#include "code_022a5054.h"
#include "code_022a6498.h"
#include "code_02079d64.h"
#include "code_022a8624.h"
#include "code_022a8ee4.h"
#include "string.h"
#include "code_022a6258.h"
#include "tcp_ip_stack.h"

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

void DeriveMasterSecret(HttpsState *a0) {
    u8 b2[0x10];
    u8 b1[0x10];
    u8 b0[0x10];

    ComputeLabeledDigest16(b0, (u8 *) "A", a0);
    ComputeLabeledDigest16(b1, "BB", a0);
    ComputeLabeledDigest16(b2, "CCC", a0);
    MI_CpuCopy8(b0, a0->mMasterSecret, 0x30);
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

void rcv_client_key_exchange(HttpsState *a0, u8 *a1) {
    decrypt_premaster_secret((u8 *) a0->mMasterSecret, (u8 *) a1, (struct Unkov004_022a6258 *) a0->mPrivateKey);
    DeriveMasterSecret(a0);
    AddEntryOrReplaceLongestUnused((HttpsState *) a0, 0, 0);
    DeriveBytesAndInitKeyStreamStates(a0);
    a0->mSetupState = 5;
}
