#include "code_022a1e4c.h"
#include "code_022a1e2c.h"
#include "tcp_ip_stack.h"

void func_ov004_022a1d2c(IpHeader *v1, Unk022a1c48 *v2, u32 v3);
void func_ov004_022a1c48(IpHeader *v1, Unk022a1c48 *v2, u32 v3);

void func_ov004_022a1e4c(IpHeader *a0, Unk022a1c48 *a1, s32 a2) {
    if (calc_checksum(a1, a2) == 0xffff) {
        if (valid_IP((u32) (((u16) ((a0->mSourceAddressHigh >> 8) | (a0->mSourceAddressHigh << 8)) << 16) |
                            (u16) ((a0->mSourceAddressLow >> 8) | (a0->mSourceAddressLow << 8))),
                     (u32) (((u16) ((a0->mDestAddressHigh >> 8) | (a0->mDestAddressHigh << 8)) << 16) |
                            (u16) ((a0->mDestAddressLow >> 8) | (a0->mDestAddressLow << 8)))) != 0) {
            switch (a1->mUnk_00) {
                case 0:
                    func_ov004_022a1d2c(a0, a1, a2);
                    break;
                case 8:
                    func_ov004_022a1c48(a0, a1, a2);
                    break;
            }
        }
    }
}
