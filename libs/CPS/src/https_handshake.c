#include "https_handshake.h"
#include "https_session_cache.h"
#include "cpu_byte_fill_copy.h"
#include "argument_value_check.h"
#include "tcp_ip_stack.h"
#include "big_byte_conversion.h"
#include "certificate_authority_and_parsing.h"
#include "sha1_rc4_and_big_add_subtract.h"
#include "big_multiply.h"
#include "big_divide.h"
#include "md5_calls_and_schedule_word.h"
#include "string.h"
#include "memory_copy_fill_and_search.h"
#include "offered_value_search.h"
#include "montgomery_power.h"
#include "expected_records_read.h"
#include "https_session_upkeep.h"

void ParseOfferMessage(HttpsState *httpsState, u8 *message) {
    u8 idLength;
    u16 offeredValue;

    if (IsFirstArgumentThree(message[0], message[1]) != 0) {
        MI_CpuCopy8(message + 2, httpsState->mOfferBlock, sizeof(httpsState->mOfferBlock));
        idLength = message[0x22];
        message += 0x23;
        if (idLength != 0x20) {
            httpsState->mReusedEntry = 0;
        } else {
            MI_CpuCopy8(message, httpsState->mDerivedBytes, sizeof(gHttpsEntries[0].mSessionId));
            ReuseHttpsEntryBySessionId(httpsState);
        }
        message += idLength;
        offeredValue = FindOfferedValueInList(message + 2, ((message[0] << 8) + message[1]) / 2, 2);
        httpsState->mCommonValue = offeredValue;
        if (offeredValue != 0) {
            httpsState->mSetupState = HTTPS_SETUP_OFFER_RECEIVED;
        }
    }
}

void decrypt_premaster_secret(u8 *secret, u8 *encrypted, CPSPrivateKey *privateKey) {
    s32 digitCount;
    u16 *workBase;
    u16 *keyPart;
    u16 *recombined;
    u16 *residueP;
    u16 *residueQ;
    u16 *prime;
    u16 *plain;
    u16 *divisionWork;

    if (privateKey == NULL || privateKey->mModulusLength == 0) {
        return;
    }
    digitCount = privateKey->mModulusLength * 2 / 2 + 1;
    workBase = CPSiAlloc(digitCount * 0x14);
    if (workBase == NULL) {
        return;
    }
    keyPart = workBase + digitCount;
    recombined = keyPart + digitCount;
    residueP = recombined + digitCount;
    residueQ = residueP + digitCount;
    prime = residueQ + digitCount;
    plain = prime + digitCount;
    divisionWork = plain + digitCount;
    CPSi_big_from_char(workBase, encrypted, privateKey->mModulusLength, digitCount);
    CPSi_big_from_char(keyPart, privateKey->mExponent1, privateKey->mExponent1Length, digitCount);
    CPSi_big_from_char(prime, privateKey->mPrime1, privateKey->mPrime1Length, digitCount);
    {
        s32 savedPriority = LowerSslThreadPriority();

        CPSi_big_montpower(residueP, workBase, keyPart, digitCount, prime);
        CPSi_big_from_char(keyPart, privateKey->mExponent2, privateKey->mExponent2Length, digitCount);
        CPSi_big_from_char(prime, privateKey->mPrime2, privateKey->mPrime2Length, digitCount);
        CPSi_big_montpower(residueQ, workBase, keyPart, digitCount, prime);
        RestoreSslThreadPriority(savedPriority);
    }
    CPSi_big_sub(workBase, residueP, residueQ, digitCount);
    CPSi_big_from_char(keyPart, privateKey->mCoefficient, privateKey->mCoefficientLength, digitCount);
    CPSi_big_mult(recombined, workBase, keyPart, digitCount);
    CPSi_big_from_char(keyPart, privateKey->mPrime2, privateKey->mPrime2Length, digitCount);
    CPSi_big_mult(workBase, recombined, keyPart, digitCount);
    CPSi_big_add(recombined, workBase, residueQ, digitCount);
    CPSi_big_from_char(keyPart, privateKey->mModulus, privateKey->mModulusLength, digitCount);
    if (CPSi_big_sign(recombined, digitCount) < 0) {
        CPSi_big_negate(recombined, digitCount);
        CPSi_big_div(NULL, recombined, keyPart, plain, digitCount, divisionWork);
        CPSi_big_sub(plain, keyPart, plain, digitCount);
    } else {
        CPSi_big_div(NULL, recombined, keyPart, plain, digitCount, divisionWork);
    }
    CPSi_char_from_big(secret, plain, 0x30, digitCount);
    CPSiFree(workBase);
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
    u8 digestCCC[0x10];
    u8 digestBB[0x10];
    u8 digestA[0x10];

    ComputeLabeledDigest16(digestA, (u8 *) "A", httpsState);
    ComputeLabeledDigest16(digestBB, "BB", httpsState);
    ComputeLabeledDigest16(digestCCC, "CCC", httpsState);
    MI_CpuCopy8(digestA, httpsState->mMasterSecret, sizeof(httpsState->mMasterSecret));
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
        case CIPHER_SUITE_RSA_RC4_MD5:
            digestLength = 0x10;
            keyStreamLength = 0x10;
            extraLength = 0;
            break;
        case CIPHER_SUITE_RSA_RC4_SHA:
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
    httpsState->mSetupState = HTTPS_SETUP_KEYS_DERIVED;
}

void ComputeLabeledMessageDigest16(HttpsState *httpsState, u8 *digest, u32 fromOtherSide) {
    u8 padBytes[0x30];

    if ((httpsState->mReceivesOfferRecord ^ fromOtherSide) != 0) {
        CPSi_md5_calc(&httpsState->mMessageHash16, "SRVR", 4);
    } else {
        CPSi_md5_calc(&httpsState->mMessageHash16, "CLNT", 4);
    }
    CPSi_md5_calc(&httpsState->mMessageHash16, httpsState->mMasterSecret, 0x30);
    MI_CpuFill8(padBytes, 0x36, sizeof(padBytes));
    CPSi_md5_calc(&httpsState->mMessageHash16, padBytes, 0x30);
    CPSi_md5_result(&httpsState->mMessageHash16, digest);
    CPSi_md5_init(&httpsState->mMessageHash16);
    CPSi_md5_calc(&httpsState->mMessageHash16, httpsState->mMasterSecret, 0x30);
    MI_CpuFill8(padBytes, 0x5c, sizeof(padBytes));
    CPSi_md5_calc(&httpsState->mMessageHash16, padBytes, 0x30);
    CPSi_md5_calc(&httpsState->mMessageHash16, digest, 0x10);
    CPSi_md5_result(&httpsState->mMessageHash16, digest);
}

void ComputeLabeledMessageDigest20(HttpsState *httpsState, u8 *digest, u32 fromOtherSide) {
    u8 padBytes[0x28];

    if ((httpsState->mReceivesOfferRecord ^ fromOtherSide) != 0) {
        CPSi_sha1_calc(&httpsState->mMessageHash20, "SRVR", 4);
    } else {
        CPSi_sha1_calc(&httpsState->mMessageHash20, "CLNT", 4);
    }
    CPSi_sha1_calc(&httpsState->mMessageHash20, httpsState->mMasterSecret, 0x30);
    MI_CpuFill8(padBytes, 0x36, sizeof(padBytes));
    CPSi_sha1_calc(&httpsState->mMessageHash20, padBytes, 0x28);
    CPSi_sha1_result(&httpsState->mMessageHash20, digest);
    CPSi_sha1_init(&httpsState->mMessageHash20);
    CPSi_sha1_calc(&httpsState->mMessageHash20, httpsState->mMasterSecret, 0x30);
    MI_CpuFill8(padBytes, 0x5c, sizeof(padBytes));
    CPSi_sha1_calc(&httpsState->mMessageHash20, padBytes, 0x28);
    CPSi_sha1_calc(&httpsState->mMessageHash20, digest, 0x14);
    CPSi_sha1_result(&httpsState->mMessageHash20, digest);
}

void CheckMessageDigestsAndSetState(HttpsState *httpsState, u8 *receivedDigests) {
    u8 computedDigest[0x14];

    MI_CpuCopy8(&httpsState->mMessageHash16, &httpsState->mScratchHash16, sizeof(httpsState->mScratchHash16));
    ComputeLabeledMessageDigest16(httpsState, computedDigest, 1);
    MI_CpuCopy8(&httpsState->mScratchHash16, &httpsState->mMessageHash16, sizeof(httpsState->mMessageHash16));
    if (memcmp(receivedDigests, computedDigest, 0x10) != 0) {
        httpsState->mSetupState = HTTPS_SETUP_FAILED;
        return;
    }
    MI_CpuCopy8(&httpsState->mMessageHash20, &httpsState->mScratchHash20, sizeof(httpsState->mScratchHash20));
    ComputeLabeledMessageDigest20(httpsState, computedDigest, 1);
    MI_CpuCopy8(&httpsState->mScratchHash20, &httpsState->mMessageHash20, sizeof(httpsState->mMessageHash20));
    if (memcmp(receivedDigests + 0x10, computedDigest, 0x14) != 0) {
        httpsState->mSetupState = HTTPS_SETUP_FAILED;
    } else {
        httpsState->mSetupState = HTTPS_SETUP_DIGESTS_MATCHED;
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
        case CIPHER_SUITE_RSA_RC4_MD5:
            payloadLength -= 0x10;
            record[3] = payloadLength >> 8;
            record[4] = payloadLength;
            CPSi_md5_init(&httpsState->mScratchHash16);
            CPSi_md5_calc(&httpsState->mScratchHash16, httpsState->mReceiveDigestBytes, 0x10);
            MI_CpuFill8(padBytes, 0x36, sizeof(padBytes));
            CPSi_md5_calc(&httpsState->mScratchHash16, padBytes, 0x30);
            CPSi_md5_calc(&httpsState->mScratchHash16, httpsState->mReceiveRecordCount, 8);
            CPSi_md5_calc(&httpsState->mScratchHash16, record, 1);
            CPSi_md5_calc(&httpsState->mScratchHash16, record + 3, payloadLength + 2);
            CPSi_md5_result(&httpsState->mScratchHash16, computedDigest);
            CPSi_md5_init(&httpsState->mScratchHash16);
            CPSi_md5_calc(&httpsState->mScratchHash16, httpsState->mReceiveDigestBytes, 0x10);
            MI_CpuFill8(padBytes, 0x5c, sizeof(padBytes));
            CPSi_md5_calc(&httpsState->mScratchHash16, padBytes, 0x30);
            CPSi_md5_calc(&httpsState->mScratchHash16, computedDigest, 0x10);
            CPSi_md5_result(&httpsState->mScratchHash16, computedDigest);
            digestLength = 0x10;
            break;
        case CIPHER_SUITE_RSA_RC4_SHA:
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
        httpsState->mSetupState = HTTPS_SETUP_FAILED;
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
        case CIPHER_SUITE_RSA_RC4_MD5:
            CPSi_md5_init(&httpsState->mScratchHash16);
            CPSi_md5_calc(&httpsState->mScratchHash16, httpsState->mSendDigestBytes, 0x10);
            MI_CpuFill8(padBytes, 0x36, sizeof(padBytes));
            CPSi_md5_calc(&httpsState->mScratchHash16, padBytes, 0x30);
            CPSi_md5_calc(&httpsState->mScratchHash16, httpsState->mSendRecordCount, 8);
            CPSi_md5_calc(&httpsState->mScratchHash16, record, 1);
            CPSi_md5_calc(&httpsState->mScratchHash16, record + 3, payloadLength + 2);
            CPSi_md5_result(&httpsState->mScratchHash16, payload + payloadLength);
            CPSi_md5_init(&httpsState->mScratchHash16);
            CPSi_md5_calc(&httpsState->mScratchHash16, httpsState->mSendDigestBytes, 0x10);
            MI_CpuFill8(padBytes, 0x5c, sizeof(padBytes));
            CPSi_md5_calc(&httpsState->mScratchHash16, padBytes, 0x30);
            CPSi_md5_calc(&httpsState->mScratchHash16, payload + payloadLength, 0x10);
            CPSi_md5_result(&httpsState->mScratchHash16, payload + payloadLength);
            payloadLength += 0x10;
            break;
        case CIPHER_SUITE_RSA_RC4_SHA:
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
