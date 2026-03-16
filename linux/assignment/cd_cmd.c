#include <stdio.h>
#include <unistd.h>

int main(int argc, char *argv[]) {
    if (argc < 2) {
        printf("Usage: cd <directory>\n");
        return 1;
    }

    if (chdir(argv[1]) != 0) {
        perror("cd failed");
        return 1;
    }

    printf("Changed directory to %s\n", argv[1]);
    return 0;
}

