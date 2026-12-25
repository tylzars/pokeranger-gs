#include "code_022a679c.h"
#include "code_02079d64.h"
#include "code_0208e2f0.h"
#include "code_022a8624.h"
#include "code_022a8ee4.h"

char data_ov004_022b30cc[] = "CLNT";
char data_ov004_022b30c4[] = "SRVR";

void func_ov004_022a679c(HttpsState *a0, u8 *a1, u32 a2) {
    u8 b0[0x30];

    if ((a0->mReceivesOfferRecord ^ a2) != 0) {
        CPSi_md5_calc(&a0->mMessageHash16, data_ov004_022b30c4, 4);
    } else {
        CPSi_md5_calc(&a0->mMessageHash16, data_ov004_022b30cc, 4);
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

void func_ov004_022a6878(HttpsState *a0, u8 *a1, u32 a2) {
    u8 b0[0x28];

    if ((a0->mReceivesOfferRecord ^ a2) != 0) {
        CPSi_sha1_calc(&a0->mMessageHash20, data_ov004_022b30c4, 4);
    } else {
        CPSi_sha1_calc(&a0->mMessageHash20, data_ov004_022b30cc, 4);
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

void func_ov004_022a6954(HttpsState *a0, u8 *a1) {
    u8 b0[0x14];

    MI_CpuCopy8(&a0->mMessageHash16, &a0->mScratchHash16, 0x58);
    func_ov004_022a679c(a0, b0, 1);
    MI_CpuCopy8(&a0->mScratchHash16, &a0->mMessageHash16, 0x58);
    if (memcmp(a1, b0, 0x10) != 0) {
        a0->mSetupState = 9;
        return;
    }
    MI_CpuCopy8(&a0->mMessageHash20, &a0->mScratchHash20, 0x5c);
    func_ov004_022a6878(a0, b0, 1);
    MI_CpuCopy8(&a0->mScratchHash20, &a0->mMessageHash20, 0x5c);
    if (memcmp(a1 + 0x10, b0, 0x14) != 0) {
        a0->mSetupState = 9;
    } else {
        a0->mSetupState = 6;
    }
}

void func_ov004_022a6a14(u8 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    for (v1 = 8; v1 != 0; v1--) {
        a0--;
        v2 = *a0;
        v3 = (v2 + 1) & 0xff;
        *a0 = v3;
        if (v3 != 0) {
            return;
        }
    }
}

s32 func_ov004_022a6a38(HttpsState *a0, u8 *a1, s32 a2) {
    CPSi_rc4_crypt(a0->mReceiveKeyStreamState, a1, a2);
    return a2;
}

s32 func_ov004_022a6a50(HttpsState *a0, u8 *a1) {
    u8 b1[0x14];
    u8 b0[0x30];
    s32 n;
    u32 m;

    n = func_ov004_022a6a38(a0, a1 + 5, (a1[3] << 8) + a1[4]);
    switch (a0->mCommonValue) {
        case 4:
            n -= 0x10;
            a1[3] = n >> 8;
            a1[4] = n;
            CPSi_md5_init(&a0->mScratchHash16);
            CPSi_md5_calc(&a0->mScratchHash16, a0->mReceiveDigestBytes, 0x10);
            MI_CpuFill8(b0, 0x36, 0x30);
            CPSi_md5_calc(&a0->mScratchHash16, b0, 0x30);
            CPSi_md5_calc(&a0->mScratchHash16, a0->mReceiveRecordCount, 8);
            CPSi_md5_calc(&a0->mScratchHash16, a1, 1);
            CPSi_md5_calc(&a0->mScratchHash16, a1 + 3, n + 2);
            CPSi_md5_result(&a0->mScratchHash16, b1);
            CPSi_md5_init(&a0->mScratchHash16);
            CPSi_md5_calc(&a0->mScratchHash16, a0->mReceiveDigestBytes, 0x10);
            MI_CpuFill8(b0, 0x5c, 0x30);
            CPSi_md5_calc(&a0->mScratchHash16, b0, 0x30);
            CPSi_md5_calc(&a0->mScratchHash16, b1, 0x10);
            CPSi_md5_result(&a0->mScratchHash16, b1);
            m = 0x10;
            break;
        case 5:
            n -= 0x14;
            a1[3] = n >> 8;
            a1[4] = n;
            CPSi_sha1_init(&a0->mScratchHash20);
            CPSi_sha1_calc(&a0->mScratchHash20, a0->mReceiveDigestBytes, 0x14);
            MI_CpuFill8(b0, 0x36, 0x28);
            CPSi_sha1_calc(&a0->mScratchHash20, b0, 0x28);
            CPSi_sha1_calc(&a0->mScratchHash20, a0->mReceiveRecordCount, 8);
            CPSi_sha1_calc(&a0->mScratchHash20, a1, 1);
            CPSi_sha1_calc(&a0->mScratchHash20, a1 + 3, n + 2);
            CPSi_sha1_result(&a0->mScratchHash20, b1);
            CPSi_sha1_init(&a0->mScratchHash20);
            CPSi_sha1_calc(&a0->mScratchHash20, a0->mReceiveDigestBytes, 0x14);
            MI_CpuFill8(b0, 0x5c, 0x28);
            CPSi_sha1_calc(&a0->mScratchHash20, b0, 0x28);
            CPSi_sha1_calc(&a0->mScratchHash20, b1, 0x14);
            CPSi_sha1_result(&a0->mScratchHash20, b1);
            m = 0x14;
            break;
    }
    if (memcmp(a1 + 5 + n, b1, m) != 0) {
        a0->mSetupState = 9;
    }
    func_ov004_022a6a14(a0->mReceiveRecordCount + sizeof(a0->mReceiveRecordCount));
    return n + 5;
}

s32 func_ov004_022a6c80(HttpsState *a0, u8 *a1) {
    u8 *p;
    s32 n;
    u8 b0[0x30];

    n = (a1[3] << 8) + a1[4];
    p = a1 + 5;
    switch (a0->mCommonValue) {
        case 4:
            CPSi_md5_init(&a0->mScratchHash16);
            CPSi_md5_calc(&a0->mScratchHash16, a0->mSendDigestBytes, 0x10);
            MI_CpuFill8(b0, 0x36, 0x30);
            CPSi_md5_calc(&a0->mScratchHash16, b0, 0x30);
            CPSi_md5_calc(&a0->mScratchHash16, a0->mSendRecordCount, 8);
            CPSi_md5_calc(&a0->mScratchHash16, a1, 1);
            CPSi_md5_calc(&a0->mScratchHash16, a1 + 3, n + 2);
            CPSi_md5_result(&a0->mScratchHash16, p + n);
            CPSi_md5_init(&a0->mScratchHash16);
            CPSi_md5_calc(&a0->mScratchHash16, a0->mSendDigestBytes, 0x10);
            MI_CpuFill8(b0, 0x5c, 0x30);
            CPSi_md5_calc(&a0->mScratchHash16, b0, 0x30);
            CPSi_md5_calc(&a0->mScratchHash16, p + n, 0x10);
            CPSi_md5_result(&a0->mScratchHash16, p + n);
            n += 0x10;
            break;
        case 5:
            CPSi_sha1_init(&a0->mScratchHash20);
            CPSi_sha1_calc(&a0->mScratchHash20, a0->mSendDigestBytes, 0x14);
            MI_CpuFill8(b0, 0x36, 0x28);
            CPSi_sha1_calc(&a0->mScratchHash20, b0, 0x28);
            CPSi_sha1_calc(&a0->mScratchHash20, a0->mSendRecordCount, 8);
            CPSi_sha1_calc(&a0->mScratchHash20, a1, 1);
            CPSi_sha1_calc(&a0->mScratchHash20, a1 + 3, n + 2);
            CPSi_sha1_result(&a0->mScratchHash20, p + n);
            CPSi_sha1_init(&a0->mScratchHash20);
            CPSi_sha1_calc(&a0->mScratchHash20, a0->mSendDigestBytes, 0x14);
            MI_CpuFill8(b0, 0x5c, 0x28);
            CPSi_sha1_calc(&a0->mScratchHash20, b0, 0x28);
            CPSi_sha1_calc(&a0->mScratchHash20, p + n, 0x14);
            CPSi_sha1_result(&a0->mScratchHash20, p + n);
            n += 0x14;
            break;
    }
    a1[3] = n >> 8;
    a1[4] = n;
    CPSi_rc4_crypt(a0->mSendKeyStreamState, a1 + 5, n);
    func_ov004_022a6a14(a0->mSendRecordCount + sizeof(a0->mSendRecordCount));
    return n + 5;
}
