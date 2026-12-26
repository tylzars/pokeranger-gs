#include "code_02271be0.h"
#include "string.h"
#include "code_02076f0c.h"

s32 GrowHttpBuffer(struct Http *a0, struct HttpBuffer *a1, s32 a2);

s32 DWC_Http_Add_Body(struct Http *http, char *body) {
    s32 bodyLength;
    struct HttpBuffer *sendBuffer;
    s32 spaceLeft;
    s32 printed;

    sendBuffer = &http->mSendBuffer;
    bodyLength = strlen(body);
    spaceLeft = sendBuffer->mEnd - sendBuffer->mCursor;
    if (bodyLength > spaceLeft) {
        if (GrowHttpBuffer(http, sendBuffer, bodyLength - spaceLeft + 1) == 0) {
            return 1;
        }
        spaceLeft = sendBuffer->mEnd - sendBuffer->mCursor;
    }
    printed = OS_SNPrintf(sendBuffer->mCursor, spaceLeft, "%s", body);
    if (printed != bodyLength) {
        return 1;
    }
    sendBuffer->mCursor += printed;
    return 0;
}
