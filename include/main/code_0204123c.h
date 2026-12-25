#pragma once

#include "types.h"
#include "main/code_02009e6c.h"
#include "main/code_02012314.h"
#include "main/code_02012fcc.h"

struct Unk020411c4_2;
struct Unk0200bbbcY;
struct Unk0200c9e4;
struct Unk020291bcB;
struct Unk020411c4;
struct Unk020417a4Z;
struct Unk020418ac;
struct Unk020418d4Y;
struct Unk02041998;
struct Unk02041998B;
struct Unk020419e8Z;
struct Unk02041adcZ;
struct Unk02041b64X;
struct Unk02041b64Z;
struct Unk02041eb4;
struct Unkov002_02113460U;

struct Unk020411c4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x54];
    /* 5c */ struct Unk020417a4Z *mUnk_5c;
    /* 60 */ u8 pad_60[0xc];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x8];
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ u16 mUnk_94;
    /* 96 */ u8 pad_96[0x2];
    /* 98 */ s32 mUnk_98;
    /* 9c */ u16 *mUnk_9c;
    /* a0 */ u8 pad_a0[0x18];
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
};

struct Unk020417a4Z {
    /* 0 */ u16 mUnk_00[1024];
};

struct Unk02041998B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
};

struct Unk02041998 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x8];
    /* c */ struct Unk02041998B mUnk_0c;
};

struct Unk020419e8Z {
    /* 000 */ s32 pad_00[3];
    /* 00c */ u8 mUnk_0c[0x14];
    /* 020 */ s32 mUnk_20;
    /* 024 */ struct Unk0200bbbcY *mUnk_24;
    /* 028 */ u8 mUnk_28[0x14];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ struct Unkov002_02113460U *mUnk_40;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 pad_4c[0xe2];
    /* 12e */ u8 mUnk_12e;
    /* 12f */ u8 pad_12f[0x3];
    /* 132 */ u16 mUnk_132;
};

struct Unk02041adcZ {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[1];
    /* 00c */ u8 mUnk_0c[0x1c];
    /* 028 */ u8 mUnk_28[0x1c];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ s32 pad_54[54];
    /* 12c */ u16 mUnk_12c;
    /* 12e */ u8 mUnk_12e;
    /* 12f */ u8 mUnk_12f;
    /* 130 */ u8 mUnk_130;
};

struct Unk02041b64X {
    /* 000 */ s32 pad_00[8];
    /* 020 */ s32 mUnk_20;
    /* 024 */ struct Unk0200bbbcY *mUnk_24;
    /* 028 */ s32 pad_28[5];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ struct Unkov002_02113460U *mUnk_40;
    /* 044 */ struct Unk02041b64Z *mUnk_44;
    /* 048 */ struct Unk0200c9e4 *mUnk_48;
    /* 04c */ s32 pad_4c[2];
    /* 054 */ u8 mUnk_54[0x50];
    /* 0a4 */ u8 mUnk_a4[0x80];
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s16 mUnk_12c;
    /* 12e */ u8 mUnk_12e;
    /* 12f */ u8 mUnk_12f;
    /* 130 */ u8 mUnk_130;
    /* 131 */ u8 pad_131[0x1];
    /* 132 */ u16 mUnk_132;
};

struct Unk02041b64Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[1];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk02041eb4 {
    /* 00 */ u8 pad_00[0x4c];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
};

class UnkStruct_020a4b80 : public UnkStruct_020a29a4 {
public:
    UnkStruct_020a4b80() : mUnk_44(0), mUnk_48(0), mUnk_12c(0), mUnk_12e(0), mUnk_12f(0x1f), mUnk_130(0) {}
    virtual ~UnkStruct_020a4b80() {}
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);

    /* 00c */ UnkStruct_0200d254 mUnk_0c;
    /* 028 */ UnkStruct_0200d358 mUnk_28;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ u8 mUnk_54[0x50];
    /* 0a4 */ u8 mUnk_a4[0x80];
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s16 mUnk_12c;
    /* 12e */ u8 mUnk_12e;
    /* 12f */ u8 mUnk_12f;
    /* 130 */ u8 mUnk_130;
    /* 131 */ u8 pad_131[0x1];
    /* 132 */ u16 mUnk_132;
};

void func_02041454(struct Unk020411c4_2 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
u16 *func_02041734(s32 a0, u16 *a1, s32 a2, s32 a3, s32 a4, s32 a5);
u16 *func_020417a4(struct Unk020411c4 *a0, struct Unk020417a4Z *a1, s32 a2, s32 a3, s32 a4, s32 a5);
void func_020418ac(struct Unk020418ac *a0);
void func_020418d4(struct Unk020418d4Y *a0);
void func_02041998(struct Unk02041998 *a0, s32 a1, s32 a2, s32 a3, u16 a4);
void func_020419d0(void *a0, s32 a1, s32 a2);
s32 func_020419e8(struct Unk020419e8Z *a0, s32 a1, s32 a2);
void func_02041adc(struct Unk02041adcZ *a0);
void func_02041b64(struct Unk02041b64X *a0);
void func_02041d28(struct Unk02041b64X *a0);
void func_02041e98(struct Unk020419e8Z *a0, s32 a1);
void func_02041eb4(struct Unk02041eb4 *a0, s32 a1, s32 a2);
void func_02041f08(s32 *a0);
