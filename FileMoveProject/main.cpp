#include <WinSock2.h>
#include <Windows.h>

#define FMP_packet

static int fm_startup_base() { //初始化wsapi
    WORD sockVersion = MAKEWORD(2, 2);
    WSADATA wsaData;
    return WSAStartup(sockVersion, &wsaData);
};

static int fm_cleanup_base() { //清除wsapi
    return WSACleanup();
}

static SOCKET fm_host_open() {
    //客户端->服务器

}

static int fm_host_close() {
    
}

static SOCKET fm_server_open(short port) {
    //服务器<->客户端
    SOCKET slisten = socket(AF_INET, SOCK_STREAM, IPPROTO_TCP);
    if (slisten == INVALID_SOCKET){
        return 0;
    }
    sockaddr_in sin;
    sin.sin_family = AF_INET;
    sin.sin_port = htons(port);
    sin.sin_addr.S_un.S_addr = INADDR_ANY;
    if (bind(slisten, (LPSOCKADDR)&sin, sizeof(sin)) == SOCKET_ERROR)
    {
        return 0;
    }
    //开始监听  
    if (listen(slisten, 5) == SOCKET_ERROR){
        return 0;
    }
    return slisten;
}

static int fm_server_close() {

}