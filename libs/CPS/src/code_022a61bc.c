#include "code_022a5054.h"
#include "code_022a61bc.h"
#include "code_02079d64.h"
#include "code_022a60e4.h"
#include "tcp_ip_stack.h"

s32 FindOfferedValueInList(u8 *a0, s32 a1, s32 a2);

void ParseOfferMessage(HttpsState *a0, u8 *a1) {
    u8 n;
    u16 v;

    if (IsFirstArgumentThree(a1[0], a1[1]) != 0) {
        MI_CpuCopy8(a1 + 2, a0->mOfferBlock, 0x20);
        n = a1[0x22];
        a1 += 0x23;
        if (n != 0x20) {
            a0->mReusedEntry = 0;
        } else {
            MI_CpuCopy8(a1, a0->mDerivedBytes, 0x20);
            ReuseHttpsEntryBySessionId((HttpsState *) a0);
        }
        a1 += n;
        v = FindOfferedValueInList(a1 + 2, ((a1[0] << 8) + a1[1]) / 2, 2);
        a0->mCommonValue = v;
        if (v != 0) {
            a0->mSetupState = 1;
        }
    }
}
