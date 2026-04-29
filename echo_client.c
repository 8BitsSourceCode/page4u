#include <stdio.h>
#include <stdlib.h>
#include "echo.h"

int main(int argc, char *argv[]) {
    CLIENT *cl;
    char *server;
    char *msg;
    char **result;

    if (argc != 3) {
        printf("Usage: %s <server> <message>\n", argv[0]);
        exit(1);
    }

    server = argv[1];
    msg = argv[2];

    cl = clnt_create(server, ECHO_PROG, ECHO_VERS, "udp");

    result = echo_1(&msg, cl);

    if (result == NULL) {
        clnt_perror(cl, "call failed");
        exit(1);
    }

    printf("Echo: %s\n", *result);

    clnt_destroy(cl);
    return 0;
}
