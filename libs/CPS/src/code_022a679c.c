#include "code_022a679c.h"
#include "code_02079d64.h"
#include "code_0208e2f0.h"
#include "code_022a8624.h"
#include "code_022a8ee4.h"

void ComputeLabeledMessageDigest16(HttpsState *a0, u8 *a1, u32 a2) {
    u8 b0[0x30];

    if ((a0->mReceivesOfferRecord ^ a2) != 0) {
        CPSi_md5_calc(&a0->mMessageHash16, "SRVR", 4);
    } else {
        CPSi_md5_calc(&a0->mMessageHash16, "CLNT", 4);
    }
    CPSi_md5_calc(&a0->mMessageHash16, a0->mMasterSecret, 0x30);
    MI_CpuFill8(b0, 0x36, 0x30);
    CPSi_md5_calc(&a0->mMessageHash16, b0, 0x30);
    CPSi_md5_result(&a0->mMessageHash16, a1);
    CPSi_md5_init(&a0->mMessageHash16);
    CPSi_md5_calc(&a0->mMessageHash16, a0->mMasterSecret, 0x30);
    MI_CpuFill8(b0, 0x5c, 0x30);
    CPSi_md5_calc(&a0->mMessageHash16, b0, 0x30);
    CPSi_md5_calc(&a0->mMessageHash16, a1, 0x10);
    CPSi_md5_result(&a0->mMessageHash16, a1);
}

void ComputeLabeledMessageDigest20(HttpsState *a0, u8 *a1, u32 a2) {
    u8 b0[0x28];

    if ((a0->mReceivesOfferRecord ^ a2) != 0) {
        CPSi_sha1_calc(&a0->mMessageHash20, "SRVR", 4);
    } else {
        CPSi_sha1_calc(&a0->mMessageHash20, "CLNT", 4);
    }
    CPSi_sha1_calc(&a0->mMessageHash20, a0->mMasterSecret, 0x30);
    MI_CpuFill8(b0, 0x36, 0x28);
    CPSi_sha1_calc(&a0->mMessageHash20, b0, 0x28);
    CPSi_sha1_result(&a0->mMessageHash20, a1);
    CPSi_sha1_init(&a0->mMessageHash20);
    CPSi_sha1_calc(&a0->mMessageHash20, a0->mMasterSecret, 0x30);
    MI_CpuFill8(b0, 0x5c, 0x28);
    CPSi_sha1_calc(&a0->mMessageHash20, b0, 0x28);
    CPSi_sha1_calc(&a0->mMessageHash20, a1, 0x14);
    CPSi_sha1_result(&a0->mMessageHash20, a1);
}

void CheckMessageDigestsAndSetState(HttpsState *httpsState, u8 *receivedDigests) {
    u8 computedDigest[0x14];

    MI_CpuCopy8(&httpsState->mMessageHash16, &httpsState->mScratchHash16, 0x58);
    ComputeLabeledMessageDigest16(httpsState, computedDigest, 1);
    MI_CpuCopy8(&httpsState->mScratchHash16, &httpsState->mMessageHash16, 0x58);
    if (memcmp(receivedDigests, computedDigest, 0x10) != 0) {
        httpsState->mSetupState = 9;
        return;
    }
    MI_CpuCopy8(&httpsState->mMessageHash20, &httpsState->mScratchHash20, 0x5c);
    ComputeLabeledMessageDigest20(httpsState, computedDigest, 1);
    MI_CpuCopy8(&httpsState->mScratchHash20, &httpsState->mMessageHash20, 0x5c);
    if (memcmp(receivedDigests + 0x10, computedDigest, 0x14) != 0) {
        httpsState->mSetupState = 9;
    } else {
        httpsState->mSetupState = 6;
    }
}

void IncrementBigEndianBytes(u8 *bytes) {
    s32 remaining;
    s32 current;
    s32 next;

    for (remaining = 8; remaining != 0; remaining--) {
        bytes--;
        current = *bytes;
        next = (current + 1) & 0xff;
        *bytes = next;
        if (next != 0) {
            return;
        }
    }
}

s32 XorReceivedBytesWithKeyStream(HttpsState *httpsState, u8 *bytes, s32 count) {
    CPSi_rc4_crypt(httpsState->mReceiveKeyStreamState, bytes, count);
    return count;
}

s32 XorReceivedRecordWithKeyStreamAndCheckDigest(HttpsState *httpsState, u8 *record) {
    u8 computedDigest[0x14];
    u8 padBytes[0x30];
    s32 payloadLength;
    u32 digestLength;

    payloadLength = XorReceivedBytesWithKeyStream(httpsState, record + 5, (record[3] << 8) + record[4]);
    switch (httpsState->mCommonValue) {
        case 4:
            payloadLength -= 0x10;
            record[3] = payloadLength >> 8;
            record[4] = payloadLength;
            CPSi_md5_init(&httpsState->mScratchHash16);
            CPSi_md5_calc(&httpsState->mScratchHash16, httpsState->mReceiveDigestBytes, 0x10);
            MI_CpuFill8(padBytes, 0x36, 0x30);
            CPSi_md5_calc(&httpsState->mScratchHash16, padBytes, 0x30);
            CPSi_md5_calc(&httpsState->mScratchHash16, httpsState->mReceiveRecordCount, 8);
            CPSi_md5_calc(&httpsState->mScratchHash16, record, 1);
            CPSi_md5_calc(&httpsState->mScratchHash16, record + 3, payloadLength + 2);
            CPSi_md5_result(&httpsState->mScratchHash16, computedDigest);
            CPSi_md5_init(&httpsState->mScratchHash16);
            CPSi_md5_calc(&httpsState->mScratchHash16, httpsState->mReceiveDigestBytes, 0x10);
            MI_CpuFill8(padBytes, 0x5c, 0x30);
            CPSi_md5_calc(&httpsState->mScratchHash16, padBytes, 0x30);
            CPSi_md5_calc(&httpsState->mScratchHash16, computedDigest, 0x10);
            CPSi_md5_result(&httpsState->mScratchHash16, computedDigest);
            digestLength = 0x10;
            break;
        case 5:
            payloadLength -= 0x14;
            record[3] = payloadLength >> 8;
            record[4] = payloadLength;
            CPSi_sha1_init(&httpsState->mScratchHash20);
            CPSi_sha1_calc(&httpsState->mScratchHash20, httpsState->mReceiveDigestBytes, 0x14);
            MI_CpuFill8(padBytes, 0x36, 0x28);
            CPSi_sha1_calc(&httpsState->mScratchHash20, padBytes, 0x28);
            CPSi_sha1_calc(&httpsState->mScratchHash20, httpsState->mReceiveRecordCount, 8);
            CPSi_sha1_calc(&httpsState->mScratchHash20, record, 1);
            CPSi_sha1_calc(&httpsState->mScratchHash20, record + 3, payloadLength + 2);
            CPSi_sha1_result(&httpsState->mScratchHash20, computedDigest);
            CPSi_sha1_init(&httpsState->mScratchHash20);
            CPSi_sha1_calc(&httpsState->mScratchHash20, httpsState->mReceiveDigestBytes, 0x14);
            MI_CpuFill8(padBytes, 0x5c, 0x28);
            CPSi_sha1_calc(&httpsState->mScratchHash20, padBytes, 0x28);
            CPSi_sha1_calc(&httpsState->mScratchHash20, computedDigest, 0x14);
            CPSi_sha1_result(&httpsState->mScratchHash20, computedDigest);
            digestLength = 0x14;
            break;
    }
    if (memcmp(record + 5 + payloadLength, computedDigest, digestLength) != 0) {
        httpsState->mSetupState = 9;
    }
    IncrementBigEndianBytes(httpsState->mReceiveRecordCount + sizeof(httpsState->mReceiveRecordCount));
    return payloadLength + 5;
}

s32 AppendDigestAndXorSentRecordWithKeyStream(HttpsState *httpsState, u8 *record) {
    u8 *payload;
    s32 payloadLength;
    u8 padBytes[0x30];

    payloadLength = (record[3] << 8) + record[4];
    payload = record + 5;
    switch (httpsState->mCommonValue) {
        case 4:
            CPSi_md5_init(&httpsState->mScratchHash16);
            CPSi_md5_calc(&httpsState->mScratchHash16, httpsState->mSendDigestBytes, 0x10);
            MI_CpuFill8(padBytes, 0x36, 0x30);
            CPSi_md5_calc(&httpsState->mScratchHash16, padBytes, 0x30);
            CPSi_md5_calc(&httpsState->mScratchHash16, httpsState->mSendRecordCount, 8);
            CPSi_md5_calc(&httpsState->mScratchHash16, record, 1);
            CPSi_md5_calc(&httpsState->mScratchHash16, record + 3, payloadLength + 2);
            CPSi_md5_result(&httpsState->mScratchHash16, payload + payloadLength);
            CPSi_md5_init(&httpsState->mScratchHash16);
            CPSi_md5_calc(&httpsState->mScratchHash16, httpsState->mSendDigestBytes, 0x10);
            MI_CpuFill8(padBytes, 0x5c, 0x30);
            CPSi_md5_calc(&httpsState->mScratchHash16, padBytes, 0x30);
            CPSi_md5_calc(&httpsState->mScratchHash16, payload + payloadLength, 0x10);
            CPSi_md5_result(&httpsState->mScratchHash16, payload + payloadLength);
            payloadLength += 0x10;
            break;
        case 5:
            CPSi_sha1_init(&httpsState->mScratchHash20);
            CPSi_sha1_calc(&httpsState->mScratchHash20, httpsState->mSendDigestBytes, 0x14);
            MI_CpuFill8(padBytes, 0x36, 0x28);
            CPSi_sha1_calc(&httpsState->mScratchHash20, padBytes, 0x28);
            CPSi_sha1_calc(&httpsState->mScratchHash20, httpsState->mSendRecordCount, 8);
            CPSi_sha1_calc(&httpsState->mScratchHash20, record, 1);
            CPSi_sha1_calc(&httpsState->mScratchHash20, record + 3, payloadLength + 2);
            CPSi_sha1_result(&httpsState->mScratchHash20, payload + payloadLength);
            CPSi_sha1_init(&httpsState->mScratchHash20);
            CPSi_sha1_calc(&httpsState->mScratchHash20, httpsState->mSendDigestBytes, 0x14);
            MI_CpuFill8(padBytes, 0x5c, 0x28);
            CPSi_sha1_calc(&httpsState->mScratchHash20, padBytes, 0x28);
            CPSi_sha1_calc(&httpsState->mScratchHash20, payload + payloadLength, 0x14);
            CPSi_sha1_result(&httpsState->mScratchHash20, payload + payloadLength);
            payloadLength += 0x14;
            break;
    }
    record[3] = payloadLength >> 8;
    record[4] = payloadLength;
    CPSi_rc4_crypt(httpsState->mSendKeyStreamState, record + 5, payloadLength);
    IncrementBigEndianBytes(httpsState->mSendRecordCount + sizeof(httpsState->mSendRecordCount));
    return payloadLength + 5;
}
