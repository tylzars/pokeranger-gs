#include "code_022a24f4.h"

BOOL func_ov004_022a246c(IpHeader *ipHeader, TcpHeader *tcpHeader, u32 length);
void func_ov004_022a2380(IpHeader *a0, TcpHeader *a1, CPSSoc *a2);
BOOL valid_IP(int sourceAddress, int destAddress);
void func_0207781c(void);
CPSSoc *check_listener(const IpHeader *ipHeader, const TcpHeader *tcpHeader);

void dt_syn(IpHeader *ipHeader, TcpHeader *tcpHeader, u32 length) {
    CPSSoc *socket;

    if (valid_IP((u32) (((u16) ((ipHeader->mSourceAddressHigh >> 8) | (ipHeader->mSourceAddressHigh << 8)) << 16) |
                        (u16) ((ipHeader->mSourceAddressLow >> 8) | (ipHeader->mSourceAddressLow << 8))),
                 (u32) (((u16) ((ipHeader->mDestAddressHigh >> 8) | (ipHeader->mDestAddressHigh << 8)) << 16) |
                        (u16) ((ipHeader->mDestAddressLow >> 8) | (ipHeader->mDestAddressLow << 8)))) != 0) {
        if (func_ov004_022a246c(ipHeader, tcpHeader, length) == 0) {
            socket = check_listener(ipHeader, tcpHeader);
            if (socket != NULL) {
                func_ov004_022a2380(ipHeader, tcpHeader, socket);
                return;
            }
            func_0207781c();
            socket = check_listener(ipHeader, tcpHeader);
            if (socket != NULL) {
                func_ov004_022a2380(ipHeader, tcpHeader, socket);
            }
        }
    }
}
