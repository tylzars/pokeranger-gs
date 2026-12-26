#include "types.h"
#include "code_0206a008.h"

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

struct Unk0206a0d4B *FindPartByTag();
void NNS_G2dUnpackBGNCG(struct Unk0206bab4B *a0);

s32 UnpackBgCharsFile(struct Unk0206a0d4 *a0, struct Unk0206bab4B **a1) {
    struct Unk0206a0d4B *v1;

    v1 = FindPartByTag(a0, 0x43484152);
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

    v1 = FindPartByTag(a0, 0x504c5454);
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
