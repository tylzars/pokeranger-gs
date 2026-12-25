#include "types.h"
#include "ov027/code_020d4b68.h"
#include "code_020d56fc.h"
#include "code_02085048.h"
#include "code_020d63f8.h"
#include "code_02085854.h"
#include "ov027/code_020d57fc.h"

struct Unkov027_020d5e0cB_3 {
    /* 000 */ u8 pad_00[0x40];
    /* 040 */ u8 mUnk_40[0x2e4];
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ u8 pad_32c[0x4];
    /* 330 */ s32 mUnk_330;
    /* 334 */ s32 mUnk_334;
    /* 338 */ s32 (*mUnk_338)();
};

struct Unkov027_020eacb4B_3 {
    /* 0000 */ u8 pad_00[0xf20];
    /* 0f20 */ s32 mUnk_f20;
    /* 0f24 */ u16 mUnk_f24;
    /* 0f26 */ u8 pad_f26[0x2];
    /* 0f28 */ s32 mUnk_f28;
    /* 0f2c */ u16 mUnk_f2c;
    /* 0f2e */ u16 mUnk_f2e;
    /* 0f30 */ u16 mUnk_f30;
    /* 0f32 */ u16 mUnk_f32;
    /* 0f34 */ u16 mUnk_f34;
    /* 0f36 */ u16 mUnk_f36;
    /* 0f38 */ u16 mUnk_f38;
    /* 0f3a */ u8 pad_f3a[0x18];
    /* 0f52 */ u16 mUnk_f52;
    /* 0f54 */ u16 mUnk_f54;
    /* 0f56 */ u16 mUnk_f56;
    /* 0f58 */ u8 pad_f58[0x8];
    /* 0f60 */ u8 mUnk_f60[0xa0];
    /* 1000 */ struct Unkov027_020d5e0cB_3 mUnk_1000;
    /* 133c */ s32 mUnk_133c;
    /* 1340 */ u8 pad_1340[0x4];
    /* 1344 */ s32 (*mUnk_1344)();
    /* 1348 */ u16 mUnk_1348;
    /* 134a */ u16 mUnk_134a;
    /* 134c */ s32 mUnk_134c;
    /* 1350 */ u8 mUnk_1350;
    /* 1351 */ u8 mUnk_1351;
    /* 1352 */ u8 pad_1352[0x2];
    /* 1354 */ s32 mUnk_1354;
    /* 1358 */ u16 mUnk_1358;
    /* 135a */ u16 mUnk_135a;
    /* 135c */ u16 mUnk_135c;
    /* 135e */ u8 mUnk_135e;
    /* 135f */ u8 mUnk_135f;
    /* 1360 */ u8 pad_1360[0x1];
    /* 1361 */ u8 mUnk_1361;
};

s32 func_ov027_020d641c(void) {
    s32 v1;

    ((s32(*)()) func_ov027_020d5740)(3);
    v1 = ((s32(*)()) func_02085854)((*(struct Unkov027_020eacb4B_3 **) &data_ov027_020eacb4), func_ov027_020d6464, 2);
    if (v1 == 2) {
        return 1;
    }
    ((s32(*)()) func_ov027_020d5758)(v1);
    ((s32(*)()) func_ov027_020d5740)(0xa);
    return 0;
}

void func_ov027_020d6464(struct Unkov027_020d6464 *a0) {
    s32 v1;

    if (a0->mUnk_02 != 0) {
        func_ov027_020d5758(a0->mUnk_02);
        ((s32(*)()) func_ov027_020d5740)(0xa);
        return;
    }
    v1 = WM_SetIndCallback(func_ov027_020d63f8);
    if (v1 != 0) {
        func_ov027_020d5758(v1);
        ((s32(*)()) func_ov027_020d5740)(0xa);
        return;
    }
    ((s32(*)()) func_ov027_020d5740)(1);
}
