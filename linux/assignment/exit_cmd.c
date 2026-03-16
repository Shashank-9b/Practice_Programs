#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    int status = 0;

    if (argc > 1)
        status = atoi(argv[1]);

    printf("Exiting with status %d\n", status);
    return status;
}

