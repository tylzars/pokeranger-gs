#include "code_022a60f4.h"
#include "code_02079d64.h"
#include "code_022a60e4.h"

s32 FindOfferedValueInList(u8 *a0, s32 a1, s32 a2);

void ParseOfferMessageWithThreeByteValues(HttpsState *a0, u8 *a1) {
    s32 v1;
    u16 v2;
    s32 v3;
    s32 v4;

    if (IsFirstArgumentThree(a1[0], a1[1]) != 0) {
        v1 = (a1[2] << 8) + a1[3];
        v2 = FindOfferedValueInList(a1 + 8, v1 / 3, 3);
        if (v2 != 0) {
            a0->mCommonValue = v2;
            v3 = (a1[4] << 8) + a1[5];
            v4 = (a1[6] << 8) + a1[7];
            a0->mReusedEntry = 0;
            a1 += v1 + 8 + v3;
            if (v4 >= 0x20) {
                MI_CpuCopy8(a1, a0->mOfferBlock, 0x20);
            } else {
                MI_CpuFill8(a0->mOfferBlock, 0, 0x20 - v4);
                MI_CpuCopy8(a1, a0->mAnswerBlock - v4, v4);
            }
            a0->mSetupState = 1;
        }
    }
}
