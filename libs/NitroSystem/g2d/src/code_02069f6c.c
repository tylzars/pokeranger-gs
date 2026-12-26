#include "code_02069f6c.h"
#include "code_02069ec0.h"
#include "code_02069f44.h"
#include "code_02069ef8.h"
#include "types.h"
#include "screen_data_unpack.h"
#include "code_0206a008.h"

void NNS_G2dUnpackNCE(NNSG2dCellDataBank *a0) {
    s32 v1;
    u16 v2;
    NNSG2dCellDataWithBR *v3;
    NNSG2dVramTransferData *v5;
    NNSG2dVramTransferData *v6;
    struct Unk02069f6cB *v7;
    struct Unk02069f6cB *v8;

    a0->mPCellDataArrayHead += (u32) a0;
    v1 = (s32) GetPtrOamArrayHead_(a0);
    for (v2 = 0; v2 < a0->mNumCells; v2++) {
        v3 = NNS_G2dGetCellDataByIdx(a0, v2);
        v3->mPOamAttrArray = OFFSET_PTR(NNSG2dCellOAMAttrData, v3->mPOamAttrArray, v1);
    }
    v5 = a0->mPVramTransferData;
    if (v5 != 0) {
        v6 = OFFSET_PTR(NNSG2dVramTransferData, v5, (u32) a0);
        a0->mPVramTransferData = v6;
        v6->mPCellTransferDataArray = OFFSET_PTR(NNSG2dCellVramTransferData, v6->mPCellTransferDataArray, (u32) v6);
        a0->mPVramTransferData = v6;
    }
    v7 = (struct Unk02069f6cB *) a0->mExtendedData;
    if (v7 == 0) {
        return;
    }
    v8 = OFFSET_PTR(struct Unk02069f6cB, v7, (u32) a0);
    a0->mExtendedData = (u32) v8;
    RelocateExtendedCellBlock(v8);
}

struct Unk0206a0d4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x2];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
};

struct Unk0206bab4B {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ s8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ struct Unk0206bab4D *mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ struct Unk0206aaa0 *mUnk_10;
    /* 14 */ u32 mUnk_14;
};

struct Unk0206a0d4B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk0206bab4B mUnk_08;
};

void NNS_G2dUnpackBGNCG(struct Unk0206bab4B *a0);

s32 UnpackBgCharsFile(struct Unk0206a0d4 *a0, struct Unk0206bab4B **a1) {
    struct Unk0206a0d4B *v1;

    v1 = (struct Unk0206a0d4B *) FindPartByTag((NNSG2dBinaryFileHeader *) a0, 0x43484152);
    if (!v1) {
        *a1 = 0;
        return 0;
    }
    NNS_G2dUnpackBGNCG(&v1->mUnk_08);
    *a1 = &v1->mUnk_08;
    return 1;
}

void NNS_G2dUnpackNCL(struct Unk0206bab4B *a0);

void NNS_G2dUnpackBGNCG(struct Unk0206bab4B *a0) {
    a0->mUnk_14 += (u32) a0;
}

s32 GetUnpackedPaletteData(struct Unk0206a0d4 *a0, struct Unk0206bab4B **a1) {
    struct Unk0206a0d4B *v1;

    v1 = (struct Unk0206a0d4B *) FindPartByTag((NNSG2dBinaryFileHeader *) a0, 0x504c5454);
    if (!v1) {
        *a1 = 0;
        return 0;
    }
    NNS_G2dUnpackNCL(&v1->mUnk_08);
    *a1 = &v1->mUnk_08;
    return 1;
}

void NNS_G2dUnpackNCL(struct Unk0206bab4B *a0) {
    a0->mUnk_0c += (u32) a0;
}
