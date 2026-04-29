#include "echo.h"

char **echo_1_svc(char **msg, struct svc_req *req) {
    static char *result;
    result = *msg;
    return &result;
}
