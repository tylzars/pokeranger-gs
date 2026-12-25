#include "types.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_022890b0.h"
#include "ov004/jb3_list.h"
#include "ov004/code_02297854.h"
#include "ov004/sound_data.h"

s32 _Z19func_ov004_02281b5cPFvvE(...);
s32 _Z19func_ov004_02289594v(...);

void func_ov004_02289560(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    _Z19func_ov004_02281b5cPFvvE(_Z19func_ov004_02289594v);
}

struct Unkov004_022f1a2c_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ struct Unkov004_02297a30_2 *mUnk_08;
};

struct Unkov004_02297a30_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Unkov004_02296dfc *mUnk_14;
    /* 18 */ s32 *mUnk_18[5];
    /* 2c */ s32 *mUnk_2c;
    /* 30 */ s32 *mUnk_30;
    /* 34 */ struct Unkov004_022980f4 *mUnk_34;
    /* 38 */ struct Unkov004_02297a30_2 *mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 mUnk_40;
    /* 41 */ u8 mUnk_41;
    /* 42 */ u8 mUnk_42;
    /* 43 */ u8 mUnk_43;
    /* 44 */ u8 mUnk_44;
    /* 45 */ u8 mUnk_45;
    /* 46 */ u8 mUnk_46;
    /* 47 */ u8 mUnk_47;
};

struct Unkov004_02297a70_4 {
    /* 00 */ struct Unkov004_022866b8 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov004_02296dfc *mUnk_0c;
    /* 10 */ s32 *mUnk_10[5];
    /* 24 */ s32 *mUnk_24[5];
    /* 38 */ struct Unkov004_02297a70_4 *mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u16 mUnk_40;
    /* 42 */ u8 pad_42[0xe];
    /* 50 */ s8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 mUnk_53;
    /* 54 */ u8 mUnk_54;
    /* 55 */ u8 pad_55[0x1];
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 mUnk_57;
    /* 58 */ u8 pad_58[0x1];
    /* 59 */ u8 mUnk_59;
};

struct Unkov004_02297a30_2 *_Z19func_ov004_022898a8j(...);
s32 _Z19func_ov004_02289d28v(...);
struct Unkov004_02297a30_2 *_Z19func_ov004_022988b4iiii(...);
s32 _Z19func_ov004_0228ad70P9TaskEntryPv(...);
s32 _Z19func_ov004_0228aca8P9TaskEntryPv(...);
struct Unkov004_02297a30_2 *_Z19func_ov004_0228b050i(...);

struct Unkov004_02297a30_2 *func_ov004_022895a4(void) {
    struct Unkov004_02297a30_2 *v1;
    struct Unkov004_02297a30_2 *v2;
    struct Unkov004_02297a30_2 *v3;
    struct Unkov004_02297a30_2 *v4;
    struct Unkov004_02297a30_2 *v5;
    struct Unkov004_02297a30_2 *v6;
    struct Unkov004_02297a30_2 *v7;
    struct Unkov004_02297a30_2 *v8;
    struct Unkov004_02297a30_2 *v9;
    struct Unkov004_02297a30_2 *v10;
    struct Unkov004_02297a30_2 *v11;
    struct Unkov004_02297a30_2 *v12;
    struct Unkov004_02297a30_2 *v13;
    struct Unkov004_02297a30_2 *v14;

    v1 = (*(struct Unkov004_022f1a2c_2 *) &data_ov004_022f1a2c).mUnk_08;
    v2 = v1->mUnk_38;
    if (v2 || (v2 = (Unkov004_02297a30_2 *) (v1->mUnk_45))) {
        return v2;
    }
    v3 = (struct Unkov004_02297a30_2 *) UpdateJb3ListHit();
    if (v3) {
        return v3;
    }
    if (((s32(*)(...)) AreKeysPressed)(1) != 0) {
        return _Z19func_ov004_022898a8j((*(struct Unkov004_022f1a2c_2 *) &data_ov004_022f1a2c).mUnk_00);
    }
    if (((s32(*)(...)) AreKeysPressed)(2) != 0) {
        StartSoundSeq(7);
        (*(struct Unkov004_022f1a2c_2 *) &data_ov004_022f1a2c).mUnk_08->mUnk_40 = 0xd;
        return ((struct Unkov004_02297a30_2 * (*) (...)) _Z19func_ov004_02281b5cPFvvE)(_Z19func_ov004_02289d28v);
    }
    if (((struct Unkov004_02297a30_2 * (*) (...)) AreKeysPressedOrRepeated)(0x200)) {
        if ((*(struct Unkov004_022f1a2c_2 *) &data_ov004_022f1a2c).mUnk_04 == 0x91) {
            v4 = (Unkov004_02297a30_2 *) ((*(struct Unkov004_022f1a2c_2 *) &data_ov004_022f1a2c).mUnk_08->mUnk_47);
            if (v4) {
                return v4;
            }
            StartSoundSeq(9);
            v5 = (*(struct Unkov004_022f1a2c_2 *) &data_ov004_022f1a2c).mUnk_08;
            v5->mUnk_47 = (unsigned char) ((struct Unkov004_02297a30_2 *) 0x1);
            return v5;
        }
        StartSoundSeq(0x13);
        v6 = _Z19func_ov004_022988b4iiii(0, _Z19func_ov004_0228ad70P9TaskEntryPv, 0, 0x78);
        (*(struct Unkov004_022f1a2c_2 *) &data_ov004_022f1a2c).mUnk_08->mUnk_38 = v6;
        return v6;
    }
    if (((struct Unkov004_02297a70_4 * (*) (...)) AreKeysReleased)(0x200)) {
        v7 = (*(struct Unkov004_022f1a2c_2 *) &data_ov004_022f1a2c).mUnk_08;
        v7->mUnk_47 = 0;
        return v7;
    }
    if (((struct Unkov004_02297a30_2 * (*) (...)) AreKeysPressedOrRepeated)(0x100)) {
        if ((*(struct Unkov004_022f1a2c_2 *) &data_ov004_022f1a2c).mUnk_04 == 0) {
            v8 = (Unkov004_02297a30_2 *) ((*(struct Unkov004_022f1a2c_2 *) &data_ov004_022f1a2c).mUnk_08->mUnk_47);
            if (v8) {
                return v8;
            }
            StartSoundSeq(9);
            v9 = (*(struct Unkov004_022f1a2c_2 *) &data_ov004_022f1a2c).mUnk_08;
            v9->mUnk_47 = (unsigned char) ((struct Unkov004_02297a30_2 *) 0x1);
            return v9;
        }
        StartSoundSeq(0x13);
        v10 = _Z19func_ov004_022988b4iiii(0, _Z19func_ov004_0228aca8P9TaskEntryPv, 0, 0x78);
        (*(struct Unkov004_022f1a2c_2 *) &data_ov004_022f1a2c).mUnk_08->mUnk_38 = v10;
        return v10;
    }
    if (((struct Unkov004_02297a70_4 * (*) (...)) AreKeysReleased)(0x100)) {
        v11 = (*(struct Unkov004_022f1a2c_2 *) &data_ov004_022f1a2c).mUnk_08;
        v11->mUnk_47 = 0;
        return v11;
    }
    if (((struct Unkov004_02297a30_2 * (*) (...)) AreKeysPressedOrRepeated)(0x40)) {
        return _Z19func_ov004_0228b050i(1);
    }
    if (((struct Unkov004_02297a70_4 * (*) (...)) AreKeysReleased)(0x40)) {
        v12 = (*(struct Unkov004_022f1a2c_2 *) &data_ov004_022f1a2c).mUnk_08;
        v12->mUnk_47 = 0;
        return v12;
    }
    if (((struct Unkov004_02297a30_2 * (*) (...)) AreKeysPressedOrRepeated)(0x80)) {
        return _Z19func_ov004_0228b050i(3);
    }
    if (((struct Unkov004_02297a70_4 * (*) (...)) AreKeysReleased)(0x80)) {
        v13 = (*(struct Unkov004_022f1a2c_2 *) &data_ov004_022f1a2c).mUnk_08;
        v13->mUnk_47 = 0;
        return v13;
    }
    if (((struct Unkov004_02297a30_2 * (*) (...)) AreKeysPressedOrRepeated)(0x20)) {
        return _Z19func_ov004_0228b050i(0);
    }
    v14 = ((struct Unkov004_02297a30_2 * (*) (...)) AreKeysPressedOrRepeated)(0x10);
    if (!v14) {
        return v14;
    }
    return _Z19func_ov004_0228b050i(2);
}
