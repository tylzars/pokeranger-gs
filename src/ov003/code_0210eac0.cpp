#include "ov003/code_0210eac0.h"
#include "main/code_02012314.h"
#include "main/code_02029ac4.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "ov003/code_0210ef20.h"
#include "unk_virtuals.h"
#include "main/code_0200e724.h"
#include "ov003/code_021018e4.h"

extern u8 data_020a28f4[];
extern u8 data_020a292c[];
extern u8 data_020a29a4[];
extern u8 data_ov003_0211d48c[];
extern u8 data_ov003_0211d4c0[];

s32 UnkStruct_0211d438::func_v8() {
    return (s32) new UnkStruct_0211d4c0;
}

void func_ov003_0210ec60(void) {}

struct Unk02010668_21 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_21 *mUnk_2c;
};

struct Unk02012934_2 {
    /* 00 */ struct Unk02012934C *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x3ff0];
};

struct Unkov003_02102218 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x48];
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
};

struct Unkov003_0210ec64 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unkov003_0210ec64C **mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x8];
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[0x4];
    /* 48 */ s32 mUnk_48;
    /* 4c */ struct Unkov003_02102218 mUnk_4c;
    /* ac */ u8 pad_ac[0x4];
    /* b0 */ s32 mUnk_b0;
};

struct Unkov003_02122df4_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x54];
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
};

struct Unkov003_0210ec64C {
    /* 000 */ struct Unkov003_0210ec64D *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x11c];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x34];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x6a];
    /* 1d2 */ u8 mUnk_1d2;
    /* 1d3 */ u8 pad_1d3[0xd];
    /* 1e0 */ struct Unkov003_02122df4_2 *mUnk_1e0;
};

struct Unkov003_0210ec64D {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 (*mUnk_1c)(...);
};

extern struct Unkov003_02122df4_2 data_ov003_02122df4;

void func_ov003_0210ec64(struct Unkov003_0210ec64 *a0, struct Unkov003_0211e4dc *a1) {
    struct Unk02010668_21 *v1;
    u32 v2;
    struct Unkov003_0210ec64C *v3;

    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0x200000;
    a0->mUnk_34 = 0;
    a0->mUnk_28 = -0x80000;
    a0->mUnk_2c = 0x80000;
    a0->mUnk_30 = 0;
    a0->mUnk_48 = 0;
    a0->mUnk_40 = 0;
    a0->mUnk_b0 = 0;
    if (!a0->mUnk_08) {
        return;
    }
    v1 = (struct Unk02010668_21 *) func_0200e724((struct Unk0200e724Z *) a1, 0x2534, -1, 7, 0, 0, 0, 0, 0, 0);
    func_ov003_02102218((struct Unkov003_02102218_2 *) &a0->mUnk_4c, (struct Unkov003_02102218B *) v1->mUnk_18, 0);
    v2 = 0;
    for (; v2 < a0->mUnk_04; v2++) {
        func_02012934((struct Unk02012934B *) a0, 0, 1);
        v3 = a0->mUnk_08[v2];
        func_02010668(v3, v1, 0);
        v3->mUnk_128 = 1;
        ((UnkVirtuals *) v3)->func_v5(1, 0);
        v3->mUnk_1d2 = 3;
        ((UnkVirtuals *) v3)->func_v7();
        v3->mUnk_08 = v2 | 0x30000000;
        v3->mUnk_1e0 = &data_ov003_02122df4;
        v3->mUnk_160 = 0x2000;
        v3->mUnk_164 = 0x2000;
    }
}

struct Unkov003_02102248_3 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov003_02102004_3 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 *mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ struct Unkov003_02102248_3 mUnk_10;
    /* 11 */ u8 pad_11[0x3f];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
};

struct Unkov003_0210eda8_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov003_0210f230 **mUnk_08;
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ struct Unkov003_02102004_3 mUnk_4c;
    /* a8 */ u8 pad_a8[0x4];
    /* ac */ s32 mUnk_ac;
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
};


void func_ov003_0210eda8(struct Unkov003_0210eda8_2 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    func_ov003_0210f1c0((UnkStruct_0211d438 *) a0);
    ((UnkStruct_0211d438 *) a0)->func_ov003_0210ee24();
    ((UnkStruct_0211d438 *) a0)->func_ov003_0210ee84();
    v1 = a0->mUnk_1c - a0->mUnk_18;
    a0->mUnk_1c = v1;
    if (v1 < 0x200000) {
        do {
            func_ov003_0210ef20((struct Unkov003_0210eda8 *) a0);
            v2 = a0->mUnk_1c + (a0->mUnk_14 << 0xc);
            a0->mUnk_1c = v2;
        } while (v2 < 0x200000);
    }
    ((UnkStruct_02012934 *) a0)->func_02012d00(a1);
    a0->mUnk_34 = 0;
    ((s32(*)(...)) func_ov003_02102004)(&a0->mUnk_4c, a1);
}

void UnkStruct_0211d438::func_ov003_0210ee24() {
    s32 v1;
    s32 v2;
    s32 v3;

    if (mUnk_40 == 0) {
        return;
    }
    v1 = mUnk_44 + 1;
    mUnk_44 = v1;
    v2 = mUnk_40;
    if (v1 >= v2) {
        mUnk_40 = 0;
        mUnk_18 = mUnk_3c;
        return;
    }
    v3 = mUnk_38;
    mUnk_18 = v3 + v1 * (mUnk_3c - v3) / v2;
}

void UnkStruct_0211d438::func_ov003_0210ee84() {
    s32 v1;
    s32 v2;
    s32 v3;

    if (mUnk_b0 == 0) {
        return;
    }
    v1 = mUnk_ac + 1;
    mUnk_ac = v1;
    v2 = mUnk_b0;
    if (v1 >= v2) {
        mUnk_b0 = 0;
        mUnk_30 = mUnk_b8;
        return;
    }
    v3 = mUnk_b4;
    mUnk_30 = v3 + v1 * (mUnk_b8 - v3) / v2;
}

struct Unkov003_0210f230_3 {
    /* 000 */ struct Unkov003_0210ef20 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x134];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 pad_1e0[0x4];
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
};

struct Unkov003_0210f230_3 *func_ov003_0210eee4(struct Unkov003_0210eda8_2 *a0) {
    u32 v2;

    for (v2 = 0; v2 < a0->mUnk_04; v2++) {
        if ((u32) ((((Unkov003_0210f230_3 **) (a0->mUnk_08))[v2])->mUnk_04 << 0x1f) >> 0x1f == 0) {
            return (((Unkov003_0210f230_3 **) (a0->mUnk_08))[v2]);
        }
    }
    return 0;
}
