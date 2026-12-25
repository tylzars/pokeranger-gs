#include "code_022a120c.h"
#include "code_02079d64.h"

BOOL is_multicast(u32 address);
u8 *func_ov004_022a1060(u32 address);
extern u16 CPSMyMac[3];
u32 get_targetip(u32 a0);
void func_ov004_022a0ae8(u8 *header, u32 headerLength, const void *body, u32 bodyLength);
u8 *func_ov004_022a0e94(u32 address);

void send_ether(u8 *header, u32 headerLength, void *body, u32 bodyLength, u32 addressTo, u16 type) {
    u8 *destMac;

    *(u16 *) (header - 2) = (type >> 8) | (type << 8);
    if (is_multicast(addressTo) == FALSE) {
        addressTo = get_targetip(addressTo);
        if (addressTo == 0) {
            return;
        }
        destMac = func_ov004_022a0e94(addressTo);
        if (destMac == NULL) {
            destMac = func_ov004_022a1060(addressTo);
        }
        if (destMac == NULL) {
            return;
        }
        MI_CpuCopy8(destMac, header - 0xe, 6);
    } else {
        header[-0xe] = 1;
        header[-0xd] = 0;
        header[-0xc] = 0x5e;
        header[-0xb] = (addressTo >> 16) & 0x7f;
        header[-0xa] = addressTo >> 8;
        header[-9] = addressTo;
    }
    MI_CpuCopy8(CPSMyMac, header - 8, 6);
    func_ov004_022a0ae8(header - 0xe, headerLength + 0xe, body, bodyLength);
}
