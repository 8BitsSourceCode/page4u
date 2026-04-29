#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <arpa/inet.h>
#include <unistd.h>

#define PORT 13

int main() {
    int sockfd;
    char buffer[1024];
    struct sockaddr_in server;
    socklen_t len = sizeof(server);

    sockfd = socket(AF_INET, SOCK_DGRAM, 0);

    server.sin_family = AF_INET;
    server.sin_port = htons(PORT);
    server.sin_addr.s_addr = inet_addr("127.0.0.1");

    sendto(sockfd, "time", 4, 0, (struct sockaddr*)&server, len);

    int n = recvfrom(sockfd, buffer, sizeof(buffer), 0, (struct sockaddr*)&server, &len);
    buffer[n] = '\0';

    printf("Date & Time: %s", buffer);

    close(sockfd);
}
