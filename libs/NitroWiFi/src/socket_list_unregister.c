#include "nitro_wifi_socket.h"

void SOCLi_SocketUnregisterList(SOCLSocket **head, SOCLSocket *node) {
    SOCLSocket **link = SOCLi_SocketGetNextPtr(head, node);
    if (link != NULL) {
        *link = node->mNext;
    }
}

SOCLSocket **SOCLi_SocketGetNextPtr(SOCLSocket **head, SOCLSocket *node) {
    SOCLSocket *entry = *head;
    while (entry != NULL) {
        if (entry == node) {
            return head;
        }
        head = &entry->mNext;
        entry = entry->mNext;
    }
    return NULL;
}
