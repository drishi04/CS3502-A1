#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <getopt.h>

int main(int argc, char *argv[]) {
    char *filename = NULL;
    int buffer_size = 4096;

    int opt;
    while ((opt = getopt(argc, argv, "f:b:")) != -1) {
        switch (opt) {
            case 'f':
                filename = optarg;
                break;
            case 'b':
                buffer_size = atoi(optarg);
                break;
            default:
                fprintf(stderr, "Usage: %s [-f file] [-b size]\n", argv[0]);
                return 1;
        }
    }

    FILE *fp = stdin;

    if (filename != NULL) {
        fp = fopen(filename, "r");
        if (!fp) {
            perror("fopen");
            return 1;
        }
    }

    char *buffer = malloc(buffer_size);
    if (!buffer) {
        perror("malloc");
        return 1;
    }

    size_t bytes;
    while ((bytes = fread(buffer, 1, buffer_size, fp)) > 0) {
        fwrite(buffer, 1, bytes, stdout);
    }

    free(buffer);

    if (fp != stdin)
        fclose(fp);

    return 0;
}
