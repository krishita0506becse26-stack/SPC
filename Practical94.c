/* Question: Compress consecutive repeated characters in a string (run-length encoding) into a separate buffer. */
#include <stdio.h>
#include <string.h>

static int compress_rle(const char *src, char *dst, size_t dst_size) {
    size_t src_len = strlen(src);
    size_t out = 0;

    for (size_t i = 0; i < src_len; ) {
        char ch = src[i];
        size_t count = 1;
        while (i + count < src_len && src[i + count] == ch) {
            count++;
        }

        int written;
        if (count > 1) {
            written = snprintf(dst + out, dst_size - out, "%c%zu", ch, count);
        } else {
            written = snprintf(dst + out, dst_size - out, "%c", ch);
        }

        if (written < 0 || (size_t)written >= dst_size - out) {
            return 0;
        }
        out += (size_t)written;
        i += count;
    }

    dst[out] = '\0';
    return 1;
}

int main(void) {
    char input[200];
    char compressed[420];

    printf("Enter a string: ");
    if (fgets(input, sizeof(input), stdin) == NULL) {
        return 1;
    }

    size_t len = strlen(input);
    if (len > 0 && input[len - 1] == '\n') {
        input[len - 1] = '\0';
    }

    if (!compress_rle(input, compressed, sizeof(compressed))) {
        printf("Buffer overflow while compressing.\n");
        return 1;
    }

    printf("Compressed string: %s\n", compressed);
    return 0;
}
