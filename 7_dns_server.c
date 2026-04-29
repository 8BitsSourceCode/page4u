#include <stdio.h>
#include <string.h>
#include <arpa/inet.h>
#include <unistd.h>

#define PORT 8053

struct dns {
    char name[50];
    char ip[50];
} table[] = {
    {"google.com", "142.250.183.14"},
    {"yahoo.com", "98.137.11.163"},
    {"facebook.com", "157.240.22.35"},
    {"example.com", "93.184.216.34"}
};

int main() {
    int sockfd, newfd, i;
    char buffer[100];
    struct sockaddr_in server, client;
    socklen_t len = sizeof(client);

    sockfd = socket(AF_INET, SOCK_STREAM, 0);

    server.sin_family = AF_INET;
    server.sin_addr.s_addr = INADDR_ANY;
    server.sin_port = htons(PORT);

    bind(sockfd, (struct sockaddr*)&server, sizeof(server));
    listen(sockfd, 5);

    newfd = accept(sockfd, (struct sockaddr*)&client, &len);

    read(newfd, buffer, sizeof(buffer));

    for (i = 0; i < 4; i++) {
        if (strcmp(buffer, table[i].name) == 0) {
            write(newfd, table[i].ip, strlen(table[i].ip));
            close(newfd);
            close(sockfd);
            return 0;
        }
    }

    write(newfd, "Not Found", 9);

    close(newfd);
    close(sockfd);
}
