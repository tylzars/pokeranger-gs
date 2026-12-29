#include "offer_message_three_byte_parse.h"
#include "cpu_byte_fill_copy.h"
#include "argument_value_check.h"
#include "offered_value_search.h"
#include "expected_records_read.h"

void ParseOfferMessageWithThreeByteValues(HttpsState *httpsState, u8 *message) {
    s32 valueListLength;
    u16 offeredValue;
    s32 idLength;
    s32 blockLength;

    if (IsFirstArgumentThree(message[0], message[1]) != 0) {
        valueListLength = (message[2] << 8) + message[3];
        offeredValue = FindOfferedValueInList(message + 8, valueListLength / 3, 3);
        if (offeredValue != 0) {
            httpsState->mCommonValue = offeredValue;
            idLength = (message[4] << 8) + message[5];
            blockLength = (message[6] << 8) + message[7];
            httpsState->mReusedEntry = 0;
            message += valueListLength + 8 + idLength;
            if (blockLength >= 0x20) {
                MI_CpuCopy8(message, httpsState->mOfferBlock, sizeof(httpsState->mOfferBlock));
            } else {
                MI_CpuFill8(httpsState->mOfferBlock, 0, 0x20 - blockLength);
                MI_CpuCopy8(message, httpsState->mAnswerBlock - blockLength, blockLength);
            }
            httpsState->mSetupState = HTTPS_SETUP_OFFER_RECEIVED;
        }
    }
}
