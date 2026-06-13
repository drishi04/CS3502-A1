#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <getopt.h>

int main(int argc, char *argv[]) {
    int verbose = 0;
    int max_lines = -1;

    int opt;
    while ((opt = getopt(argc, argv, "n:v")) != -1) {
        switch (opt) {
            case 'n':
                max_lines = atoi(optarg);
                break;
            case 'v':
                verbose = 1;
                break;
            default:
                fprintf(stderr, "Usage: %s [-n max] [-v]\n", argv[0]);
                return 1;
        }
    }

    char line[4096];
    long lines = 0;
    long chars = 0;

    while (fgets(line, sizeof(line), stdin)) {
        lines++;
        chars += strlen(line);

        if (verbose)
            printf("%s", line);

        if (max_lines > 0 && lines >= max_lines)
            break;
    }

    fprintf(stderr, "\nStatistics:\n");
    fprintf(stderr, "Lines: %ld\n", lines);
    fprintf(stderr, "Characters: %ld\n", chars);

    return 0;
}
