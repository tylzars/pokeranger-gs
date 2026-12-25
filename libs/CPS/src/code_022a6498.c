#include "code_022a6498.h"
#include "code_02079d64.h"
#include "code_022a8624.h"
#include "code_022a8ee4.h"
#include "string.h"

void func_ov004_022a5188(struct HttpsState *a0, s32 a1, s32 a2);
void func_ov004_022a6258(u8 *a0, u8 *a1, CPSPrivateKey *a2);
extern u8 data_ov004_022b30b8[4];
extern char data_ov004_022b30bc[4];
extern char data_ov004_022b30c0[4];

void func_ov004_022a6498(u8 *a0, u8 *a1, HttpsState *a2) {
    u8 b0[20];

    CPSi_sha1_init(&a2->mScratchHash20);
    CPSi_sha1_calc(&a2->mScratchHash20, a1, strlen(a1));
    CPSi_sha1_calc(&a2->mScratchHash20, a2->mMasterSecret, 0x30);
    CPSi_sha1_calc(&a2->mScratchHash20, a2->mOfferBlock, 0x40);
    CPSi_sha1_result(&a2->mScratchHash20, b0);
    CPSi_md5_init(&a2->mScratchHash16);
    CPSi_md5_calc(&a2->mScratchHash16, a2->mMasterSecret, 0x30);
    CPSi_md5_calc(&a2->mScratchHash16, b0, 0x14);
    CPSi_md5_result(&a2->mScratchHash16, a0);
}

void func_ov004_022a6534(HttpsState *a0) {
    u8 b2[0x10];
    u8 b1[0x10];
    u8 b0[0x10];

    func_ov004_022a6498(b0, data_ov004_022b30b8, a0);
    func_ov004_022a6498(b1, data_ov004_022b30bc, a0);
    func_ov004_022a6498(b2, data_ov004_022b30c0, a0);
    MI_CpuCopy8(b0, a0->mMasterSecret, 0x30);
}

void func_ov004_022a6594(HttpsState *a0) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v10;
    s32 v7;
    u8 b0[0x15];
    Hash20Context *v8;
    CPSMd5Ctx *v9;

    switch (a0->mCommonValue) {
        case 4:
            v2 = 0x10;
            v3 = 0x10;
            v4 = 0;
            break;
        case 5:
            v2 = 0x14;
            v3 = 0x10;
            v4 = 0;
            break;
    }
    v6 = (v2 + v3 + v4) * 2;
    v5 = 0;
    if (v6 > 0) {
        v7 = 0;
        do {
            v8 = &a0->mScratchHash20;
            CPSi_sha1_init(v8);
            b0[0] = v5 + 0x41;
            for (v10 = 0; v10 < v5 + 1; v10++) {
                CPSi_sha1_calc(v8, b0, 1);
            }
            CPSi_sha1_calc(v8, a0->mMasterSecret, 0x30);
            CPSi_sha1_calc(v8, a0->mAnswerBlock, 0x20);
            CPSi_sha1_calc(v8, a0->mOfferBlock, 0x20);
            CPSi_sha1_result(v8, b0 + 1);
            v9 = &a0->mScratchHash16;
            CPSi_md5_init(v9);
            CPSi_md5_calc(v9, a0->mMasterSecret, 0x30);
            CPSi_md5_calc(v9, b0 + 1, 0x14);
            CPSi_md5_result(v9, a0->mDerivedBytes + v7);
            v7 += 0x10;
            v5++;
        } while (v7 < v6);
    }
    if (a0->mReceivesOfferRecord != 0) {
        a0->mReceiveDigestBytes = a0->mDerivedBytes;
        a0->mReceiveKeyStreamBytes = a0->mReceiveDigestBytes + v2 * 2;
        a0->mSendDigestBytes = a0->mDerivedBytes + v2;
        a0->mSendKeyStreamBytes = a0->mSendDigestBytes + v2 + v3;
    } else {
        a0->mSendDigestBytes = a0->mDerivedBytes;
        a0->mSendKeyStreamBytes = a0->mSendDigestBytes + v2 * 2;
        a0->mReceiveDigestBytes = a0->mDerivedBytes + v2;
        a0->mReceiveKeyStreamBytes = a0->mReceiveDigestBytes + v2 + v3;
    }
    CPSi_rc4_init(a0->mReceiveKeyStreamState, a0->mReceiveKeyStreamBytes, 0x10);
    CPSi_rc4_init(a0->mSendKeyStreamState, a0->mSendKeyStreamBytes, 0x10);
}

void func_ov004_022a6760(HttpsState *a0, u8 *a1) {
    func_ov004_022a6258(a0->mMasterSecret, a1, a0->mPrivateKey);
    func_ov004_022a6534(a0);
    func_ov004_022a5188(a0, 0, 0);
    func_ov004_022a6594(a0);
    a0->mSetupState = 5;
}
