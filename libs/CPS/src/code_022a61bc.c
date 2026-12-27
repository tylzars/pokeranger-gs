#include "code_022a61bc.h"
#include "code_022a5054.h"
#include "code_02079d64.h"
#include "code_022a60e4.h"
#include "tcp_ip_stack.h"
#include "types.h"
#include "code_022a6ef0.h"
#include "code_022a9f14.h"
#include "code_022a5324.h"
#include "code_022a8ee4.h"
#include "code_022a9448.h"
#include "code_022a9720.h"
#include "code_022a6258.h"
#include "code_022a6498.h"
#include "code_022a8624.h"
#include "string.h"
#include "code_022a679c.h"
#include "code_0208e2f0.h"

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

void CPSi_big_montpower(u16 *a0, u16 *a1, u16 *a2, s32 a3, u16 *a4);

void decrypt_premaster_secret(u8 *secret, u8 *encrypted, CPSPrivateKey *privateKey) {
    s32 n;
    u16 *p0;
    u16 *p1;
    u16 *p2;
    u16 *p3;
    u16 *p4;
    u16 *p5;
    u16 *p6;
    u16 *p7;

    if (privateKey == NULL || privateKey->mModulusLength == 0) {
        return;
    }
    n = privateKey->mModulusLength * 2 / 2 + 1;
    p0 = CPSiAlloc(n * 0x14);
    if (p0 == NULL) {
        return;
    }
    p1 = p0 + n;
    p2 = p1 + n;
    p3 = p2 + n;
    p4 = p3 + n;
    p5 = p4 + n;
    p6 = p5 + n;
    p7 = p6 + n;
    CPSi_big_from_char(p0, encrypted, privateKey->mModulusLength, n);
    CPSi_big_from_char(p1, privateKey->mExponent1, privateKey->mExponent1Length, n);
    CPSi_big_from_char(p5, privateKey->mPrime1, privateKey->mPrime1Length, n);
    {
        s32 v = LowerSslThreadPriority();

        CPSi_big_montpower(p3, p0, p1, n, p5);
        CPSi_big_from_char(p1, privateKey->mExponent2, privateKey->mExponent2Length, n);
        CPSi_big_from_char(p5, privateKey->mPrime2, privateKey->mPrime2Length, n);
        CPSi_big_montpower(p4, p0, p1, n, p5);
        RestoreSslThreadPriority(v);
    }
    CPSi_big_sub(p0, p3, p4, n);
    CPSi_big_from_char(p1, privateKey->mCoefficient, privateKey->mCoefficientLength, n);
    CPSi_big_mult(p2, p0, p1, n);
    CPSi_big_from_char(p1, privateKey->mPrime2, privateKey->mPrime2Length, n);
    CPSi_big_mult(p0, p2, p1, n);
    CPSi_big_add(p2, p0, p4, n);
    CPSi_big_from_char(p1, privateKey->mModulus, privateKey->mModulusLength, n);
    if (CPSi_big_sign(p2, n) < 0) {
        CPSi_big_negate(p2, n);
        CPSi_big_div(NULL, p2, p1, p6, n, p7);
        CPSi_big_sub(p6, p1, p6, n);
    } else {
        CPSi_big_div(NULL, p2, p1, p6, n, p7);
    }
    CPSi_char_from_big(secret, p6, 0x30, n);
    CPSiFree(p0);
}

void ComputeLabeledDigest16(u8 *digest, u8 *label, HttpsState *httpsState) {
    u8 innerDigest[20];

    CPSi_sha1_init(&httpsState->mScratchHash20);
    CPSi_sha1_calc(&httpsState->mScratchHash20, label, strlen(label));
    CPSi_sha1_calc(&httpsState->mScratchHash20, httpsState->mMasterSecret, 0x30);
    CPSi_sha1_calc(&httpsState->mScratchHash20, httpsState->mOfferBlock, 0x40);
    CPSi_sha1_result(&httpsState->mScratchHash20, innerDigest);
    CPSi_md5_init(&httpsState->mScratchHash16);
    CPSi_md5_calc(&httpsState->mScratchHash16, httpsState->mMasterSecret, 0x30);
    CPSi_md5_calc(&httpsState->mScratchHash16, innerDigest, 0x14);
    CPSi_md5_result(&httpsState->mScratchHash16, digest);
}

void DeriveMasterSecret(HttpsState *httpsState) {
    u8 b2[0x10];
    u8 b1[0x10];
    u8 b0[0x10];

    ComputeLabeledDigest16(b0, (u8 *) "A", httpsState);
    ComputeLabeledDigest16(b1, "BB", httpsState);
    ComputeLabeledDigest16(b2, "CCC", httpsState);
    MI_CpuCopy8(b0, httpsState->mMasterSecret, 0x30);
}

void DeriveBytesAndInitKeyStreamStates(HttpsState *httpsState) {
    s32 digestLength;
    s32 keyStreamLength;
    s32 extraLength;
    s32 blockIndex;
    s32 totalLength;
    s32 repeatIndex;
    s32 outputOffset;
    u8 labelAndDigest[0x15];
    Hash20Context *scratchHash20;
    CPSMd5Ctx *scratchHash16;

    switch (httpsState->mCommonValue) {
        case 4:
            digestLength = 0x10;
            keyStreamLength = 0x10;
            extraLength = 0;
            break;
        case 5:
            digestLength = 0x14;
            keyStreamLength = 0x10;
            extraLength = 0;
            break;
    }
    totalLength = (digestLength + keyStreamLength + extraLength) * 2;
    blockIndex = 0;
    if (totalLength > 0) {
        outputOffset = 0;
        do {
            scratchHash20 = &httpsState->mScratchHash20;
            CPSi_sha1_init(scratchHash20);
            labelAndDigest[0] = blockIndex + 0x41;
            for (repeatIndex = 0; repeatIndex < blockIndex + 1; repeatIndex++) {
                CPSi_sha1_calc(scratchHash20, labelAndDigest, 1);
            }
            CPSi_sha1_calc(scratchHash20, httpsState->mMasterSecret, 0x30);
            CPSi_sha1_calc(scratchHash20, httpsState->mAnswerBlock, 0x20);
            CPSi_sha1_calc(scratchHash20, httpsState->mOfferBlock, 0x20);
            CPSi_sha1_result(scratchHash20, labelAndDigest + 1);
            scratchHash16 = &httpsState->mScratchHash16;
            CPSi_md5_init(scratchHash16);
            CPSi_md5_calc(scratchHash16, httpsState->mMasterSecret, 0x30);
            CPSi_md5_calc(scratchHash16, labelAndDigest + 1, 0x14);
            CPSi_md5_result(scratchHash16, httpsState->mDerivedBytes + outputOffset);
            outputOffset += 0x10;
            blockIndex++;
        } while (outputOffset < totalLength);
    }
    if (httpsState->mReceivesOfferRecord != 0) {
        httpsState->mReceiveDigestBytes = httpsState->mDerivedBytes;
        httpsState->mReceiveKeyStreamBytes = httpsState->mReceiveDigestBytes + digestLength * 2;
        httpsState->mSendDigestBytes = httpsState->mDerivedBytes + digestLength;
        httpsState->mSendKeyStreamBytes = httpsState->mSendDigestBytes + digestLength + keyStreamLength;
    } else {
        httpsState->mSendDigestBytes = httpsState->mDerivedBytes;
        httpsState->mSendKeyStreamBytes = httpsState->mSendDigestBytes + digestLength * 2;
        httpsState->mReceiveDigestBytes = httpsState->mDerivedBytes + digestLength;
        httpsState->mReceiveKeyStreamBytes = httpsState->mReceiveDigestBytes + digestLength + keyStreamLength;
    }
    CPSi_rc4_init(httpsState->mReceiveKeyStreamState, httpsState->mReceiveKeyStreamBytes, 0x10);
    CPSi_rc4_init(httpsState->mSendKeyStreamState, httpsState->mSendKeyStreamBytes, 0x10);
}

void rcv_client_key_exchange(HttpsState *httpsState, u8 *encryptedSecret) {
    decrypt_premaster_secret(httpsState->mMasterSecret, encryptedSecret, httpsState->mPrivateKey);
    DeriveMasterSecret(httpsState);
    AddEntryOrReplaceLongestUnused(httpsState, 0, 0);
    DeriveBytesAndInitKeyStreamStates(httpsState);
    httpsState->mSetupState = 5;
}

void ComputeLabeledMessageDigest16(HttpsState *httpsState, u8 *digest, u32 fromOtherSide) {
    u8 b0[0x30];

    if ((httpsState->mReceivesOfferRecord ^ fromOtherSide) != 0) {
        CPSi_md5_calc(&httpsState->mMessageHash16, "SRVR", 4);
    } else {
        CPSi_md5_calc(&httpsState->mMessageHash16, "CLNT", 4);
    }
    CPSi_md5_calc(&httpsState->mMessageHash16, httpsState->mMasterSecret, 0x30);
    MI_CpuFill8(b0, 0x36, 0x30);
    CPSi_md5_calc(&httpsState->mMessageHash16, b0, 0x30);
    CPSi_md5_result(&httpsState->mMessageHash16, digest);
    CPSi_md5_init(&httpsState->mMessageHash16);
    CPSi_md5_calc(&httpsState->mMessageHash16, httpsState->mMasterSecret, 0x30);
    MI_CpuFill8(b0, 0x5c, 0x30);
    CPSi_md5_calc(&httpsState->mMessageHash16, b0, 0x30);
    CPSi_md5_calc(&httpsState->mMessageHash16, digest, 0x10);
    CPSi_md5_result(&httpsState->mMessageHash16, digest);
}

void ComputeLabeledMessageDigest20(HttpsState *httpsState, u8 *digest, u32 fromOtherSide) {
    u8 b0[0x28];

    if ((httpsState->mReceivesOfferRecord ^ fromOtherSide) != 0) {
        CPSi_sha1_calc(&httpsState->mMessageHash20, "SRVR", 4);
    } else {
        CPSi_sha1_calc(&httpsState->mMessageHash20, "CLNT", 4);
    }
    CPSi_sha1_calc(&httpsState->mMessageHash20, httpsState->mMasterSecret, 0x30);
    MI_CpuFill8(b0, 0x36, 0x28);
    CPSi_sha1_calc(&httpsState->mMessageHash20, b0, 0x28);
    CPSi_sha1_result(&httpsState->mMessageHash20, digest);
    CPSi_sha1_init(&httpsState->mMessageHash20);
    CPSi_sha1_calc(&httpsState->mMessageHash20, httpsState->mMasterSecret, 0x30);
    MI_CpuFill8(b0, 0x5c, 0x28);
    CPSi_sha1_calc(&httpsState->mMessageHash20, b0, 0x28);
    CPSi_sha1_calc(&httpsState->mMessageHash20, digest, 0x14);
    CPSi_sha1_result(&httpsState->mMessageHash20, digest);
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
