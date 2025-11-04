#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>

#define BUFFER_SIZE 1024

int main(int argc, char *argv[]) {
    if (argc != 3) {
        printf("Usage: %s <Receiver_IP> <Receiver_Port>\n", argv[0]);
        return 1;
    }

    int sockfd;
    struct sockaddr_in recv_addr;
    char buffer[BUFFER_SIZE];
    socklen_t addr_len = sizeof(recv_addr);

    sockfd = socket(AF_INET, SOCK_DGRAM, 0);
    if (sockfd < 0) {
        perror("Socket creation failed");
        exit(1);
    }

    recv_addr.sin_family = AF_INET;
    recv_addr.sin_port = htons(atoi(argv[2]));
    recv_addr.sin_addr.s_addr = inet_addr(argv[1]);

    printf("Sender started. Type messages (type 'exit' to quit):\n");

    while (1) {
        printf("You: ");
        fgets(buffer, BUFFER_SIZE, stdin);
        buffer[strcspn(buffer, "\n")] = '\0';
        sendto(sockfd, buffer, strlen(buffer), 0, (struct sockaddr*)&recv_addr, addr_len);

        if (strcmp(buffer, "exit") == 0) {
            printf("You exited. Closing connection.\n");
            break;
        }

        memset(buffer, 0, BUFFER_SIZE);
        recvfrom(sockfd, buffer, BUFFER_SIZE, 0, NULL, NULL);
        printf("Receiver: %s\n", buffer);

        if (strcmp(buffer, "exit") == 0) {
            printf("Receiver exited. Closing connection.\n");
            break;
        }
    }

    close(sockfd);
    return 0;
}
