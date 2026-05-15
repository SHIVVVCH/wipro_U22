#include <iostream>
#include <unistd.h>
#include <arpa/inet.h>
#include <cstring>

using namespace std;

int main()
{
    int sockfd;
    char message[] = "Hello from Client";
    char buffer[1024] = {0};

    struct sockaddr_in server_addr;
    socklen_t addr_len = sizeof(server_addr);

    // Create UDP socket
    sockfd = socket(AF_INET, SOCK_DGRAM, 0);

    if (sockfd < 0)
    {
        perror("Socket creation failed");
        return 1;
    }

    server_addr.sin_family = AF_INET;
    server_addr.sin_port = htons(8080);
    server_addr.sin_addr.s_addr = INADDR_ANY;

    // Send message to server
    sendto(sockfd, message, strlen(message), 0,
           (struct sockaddr *)&server_addr, addr_len);

    // Receive response from server
    recvfrom(sockfd, buffer, sizeof(buffer), 0,
             (struct sockaddr *)&server_addr, &addr_len);

    cout << "Message from Server: " << buffer << endl;

    close(sockfd);

    return 0;
}