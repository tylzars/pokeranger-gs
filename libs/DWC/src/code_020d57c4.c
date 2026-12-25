#include "types.h"
#include "code_020d56fc.h"
#include "ov027/code_020d57fc.h"
#include "code_020d57c4.h"

struct Unkov027_020d57c4_2 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
};

void func_ov027_020d57c4(struct Unkov027_020d57c4_2 *a0) {
    s32 v1;

    v1 = a0->mUnk_02;
    if (v1 != 0) {
        func_ov027_020d5758(v1);
        func_ov027_020d5740(9);
        return;
    }
    if (func_ov027_020d57fc() != 0) {
        return;
    }
    func_ov027_020d5740(9);
}

struct Unk02084f80 {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 pad_02[0x196];
    /* 198 */ s32 mUnk_198;
};

struct Unkov004_02291f80_8 {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u8 mUnk_06[1];
};

struct Unkov004_022afdecB_9 {
    /* 00 */ struct Unkov004_02291ae4B *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x6];
};

struct Unkov004_02291ae4_9 {
    /* 00 */ struct Unkov004_022afdecB_9 mUnk_00;
};

struct Unk02078118_9 {
    /* 000 */ u8 pad_00[0x300];
    /* 300 */ struct Unkov004_02291f80_8 mUnk_300;
    /* 307 */ u8 pad_307[0x69];
    /* 370 */ s32 (*mUnk_370)();
    /* 374 */ struct Unkov004_02291ae4_9 mUnk_374;
    /* 384 */ u8 pad_384[0x4];
    /* 388 */ u8 mUnk_388[0x9];
    /* 391 */ u8 mUnk_391;
    /* 392 */ u8 pad_392[0x2];
    /* 394 */ u8 mUnk_394[0x24];
    /* 3b8 */ u16 mUnk_3b8;
    /* 3ba */ u8 pad_3ba[0x7ce];
    /* b88 */ s64 mUnk_b88;
    /* b90 */ s32 mUnk_b90;
    /* b94 */ u8 mUnk_b94;
    /* b95 */ u8 mUnk_b95;
    /* b96 */ u8 pad_b96[0x2];
};

struct Unkov027_020d5e0cB_2 {
    /* 000 */ u8 pad_00[0x40];
    /* 040 */ u8 mUnk_40[0x2e4];
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ u8 pad_32c[0x4];
    /* 330 */ s32 mUnk_330;
    /* 334 */ s32 mUnk_334;
    /* 338 */ s32 (*mUnk_338)();
};

struct Unkov027_020eacb4B_2 {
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
    /* 1000 */ struct Unkov027_020d5e0cB_2 mUnk_1000;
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

extern struct Unkov027_020eacb4B_2 *data_ov027_020eacb4;
struct Unk02084f80 *func_02084f80();
struct Unk02078118_9 *DC_InvalidateRange();
s32 DC_FlushRange();
s32 func_02085adc();

s32 func_ov027_020d57fc(void) {
    struct Unk02084f80 *v1;
    s32 v2;

    if ((u32) (data_ov027_020eacb4->mUnk_1000.mUnk_330 - 4) <= 2) {
        return 1;
    }
    v1 = func_02084f80();
    DC_InvalidateRange(&v1->mUnk_198, 4);
    v1->mUnk_198 = 0;
    DC_FlushRange(&v1->mUnk_198, 4);
    v2 = func_02085adc(func_ov027_020d5894);
    if (v2 != 2) {
        func_ov027_020d5758(v2);
        return 0;
    }
    data_ov027_020eacb4->mUnk_1348 = 0;
    data_ov027_020eacb4->mUnk_134a = 1;
    return 1;
}
