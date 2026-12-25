#include "code_022a32a0.h"

void func_ov004_022a0e50(void);
u8 *func_ov004_022a0d90(u32 *length);
void func_ov004_022a30dc(IpHeader *packet, u32 length);
void func_ov004_022a1b04(ArpPacket *packet, u32 length);

void tcpip(void) {
    u32 length;
    EthernetHeader *frame;

    for (;;) {
        frame = (EthernetHeader *) func_ov004_022a0d90(&length);
        if (length > 0x22) {
            switch ((u16) ((frame->mEtherType >> 8) | (frame->mEtherType << 8))) {
                case FRAME_TYPE_IPV4:
                    func_ov004_022a30dc(&frame->mIp, length - 0xe);
                    break;
                case FRAME_TYPE_ARP:
                    func_ov004_022a1b04(&frame->mArp, length - 0xe);
                    break;
            }
        }
        func_ov004_022a0e50();
    }
}
