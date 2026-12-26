#include "code_022a5054.h"
#include "code_022a61bc.h"
#include "code_02079d64.h"
#include "code_022a60e4.h"
#include "tcp_ip_stack.h"

s32 FindOfferedValueInList(u8 *a0, s32 a1, s32 a2);

void ParseOfferMessage(HttpsState *httpsState, u8 *message) {
    u8 idLength;
    u16 offeredValue;

    if (IsFirstArgumentThree(message[0], message[1]) != 0) {
        MI_CpuCopy8(message + 2, httpsState->mOfferBlock, 0x20);
        idLength = message[0x22];
        message += 0x23;
        if (idLength != 0x20) {
            httpsState->mReusedEntry = 0;
        } else {
            MI_CpuCopy8(message, httpsState->mDerivedBytes, 0x20);
            ReuseHttpsEntryBySessionId(httpsState);
        }
        message += idLength;
        offeredValue = FindOfferedValueInList(message + 2, ((message[0] << 8) + message[1]) / 2, 2);
        httpsState->mCommonValue = offeredValue;
        if (offeredValue != 0) {
            httpsState->mSetupState = 1;
        }
    }
}
