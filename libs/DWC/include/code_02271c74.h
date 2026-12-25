#pragma once

#include "types.h"
#include "code_0226e88c.h"
#include "formatted_text_to_buffer.h"
#include "code_02068e10.h"

struct Unkov004_0226fc98C;

struct Unkov004_0226fc98C {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02[0x30];
    /* 32 */ u16 mUnk_32;
    /* 34 */ char mUnk_34;
    /* 35 */ u8 mUnk_35[0xb];
    /* 40 */ void *(*mUnk_40)(char *, s32);
    /* 44 */ void (*mUnk_44)(char *, void *, s32);
};

struct Unkov004_02270170;

struct Unkov004_022710d0F;

struct Unkov004_022710d0B {
    /* 00 */ char *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ void *(*mUnk_0c)(char *, s32);
    /* 10 */ void (*mUnk_10)(char *, void *, s32);
    /* 14 */ s32 mUnk_14;
    /* 18 */ u32 mUnk_18;
};

struct Unkov004_022710d0E {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unkov004_022710d0F *mUnk_0c;
    /* 10 */ u8 pad_10[0x2c];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ char *mUnk_40;
    /* 44 */ u8 pad_44[0x4];
    /* 48 */ s32 mUnk_48;
    /* 4c */ char *mUnk_4c;
    /* 50 */ u8 pad_50[0x14];
};

struct Unkov004_02271c74D {
    /* 0 */ struct Unkov004_022710d0D *mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov004_02271c74E {
    /* 0000 */ u8 mUnk_0000[0x1000];
    /* 1000 */ s32 mUnk_1000;
    /* 1004 */ s32 mUnk_1004;
    /* 1008 */ u8 mUnk_1008[0x100];
    /* 1108 */ DWCNetcheckParam mUnk_1108;
    /* 1114 */ char *mUnk_1114;
    /* 1118 */ char *mUnk_1118;
    /* 111c */ OSThread mUnk_111c;
    /* 11dc */ OSMutex mUnk_11dc;
};

struct Unkov004_022736a4G {
    /* 00 */ struct Unkov004_02271c74E *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Unkov004_02270170 *mUnk_14;
    /* 18 */ struct Unkov004_022710d0B mUnk_18;
    /* 34 */ struct Unkov004_0226fc98C mUnk_34;
};

struct Unkov004_022710d0D;

struct Unkov004_022710d0D {
    /* 0 */ char *mUnk_00;
    /* 4 */ char *mUnk_04;
};

struct Unkov004_02271be0B {
    /* 00 */ char *mUnk_00;
    /* 04 */ char *mUnk_04;
    /* 08 */ char *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov004_022710d0F {
    /* 000 */ u8 pad_000[0x800];
    /* 800 */ char *mUnk_800;
    /* 804 */ u8 pad_804[0xc];
    /* 810 */ s32 (*mUnk_810)(s32 a0);
    /* 814 */ u8 pad_814[0x1c];
};

struct Unkov004_02270170 {
    /* 0000 */ u8 pad_00[0x1000];
    /* 1000 */ u8 mUnk_1000;
    /* 1001 */ u8 pad_1001[0x3];
    /* 1004 */ struct Unkov004_022710d0B mUnk_1004;
    /* 1020 */ s32 mUnk_1020;
    /* 1024 */ char mUnk_1024[0x100];
    /* 1124 */ char *mUnk_1124;
    /* 1128 */ char *mUnk_1128;
    /* 112c */ s32 mUnk_112c;
    /* 1130 */ s32 mUnk_1130;
    /* 1134 */ u16 mUnk_1134;
    /* 1136 */ u8 pad_1136[2];
    /* 1138 */ struct Unkov004_022710d0E mUnk_1138;
    /* 119c */ struct Unkov004_022710d0F mUnk_119c;
    /* 19cc */ char *mUnk_19cc;
    /* 19d0 */ char *mUnk_19d0;
    /* 19d4 */ u8 mUnk_19d4[0x20];
    /* 19f4 */ s32 mUnk_19f4;
    /* 19f8 */ struct Unkov004_02271be0B mUnk_19f8;
    /* 1a08 */ struct Unkov004_02271be0B mUnk_1a08;
    /* 1a18 */ OSMutex mUnk_1a18;
    /* 1a30 */ s32 mUnk_1a30;
    /* 1a34 */ s32 mUnk_1a34;
    /* 1a38 */ struct Unkov004_022710d0D mUnk_1a38[32];
    /* 1b38 */ OSThread mUnk_1b38;
    /* 1bf8 */ OSMutex mUnk_1bf8;
    /* 1c10 */ s32 mUnk_1c10;
};

#ifdef __cplusplus
extern "C" {
#endif

u32 func_ov004_02271c74(struct Unkov004_02270170 *a0, struct Unkov004_02271be0B *a1, s32 a2);
void func_ov004_02271ccc(struct Unkov004_02270170 *a0, struct Unkov004_02271be0B *a1);
s32 func_ov004_02271d0c(struct Unkov004_02270170 *a0, struct Unkov004_02271be0B *a1, s32 a2);
s32 func_ov004_02271db4(struct Unkov004_02270170 *a0, const char *a1);
s32 func_ov004_02271f08(struct Unkov004_02270170 *a0, struct Unkov004_02271c74D *a1, const char *a2, const char *a3);
s32 func_ov004_0227205c(struct Unkov004_02270170 *a0, s32 a1);
char *func_ov004_022722fc(struct Unkov004_02270170 *a0, const char *a1);
s32 func_ov004_02272354(struct Unkov004_02270170 *a0, const char *a1, char *a2, u32 a3);
s32 func_ov004_022723a8(struct Unkov004_02270170 *a0, const char *a1, char *a2, s32 a3);
void func_ov004_022723e8(struct Unkov004_02270170 *a0, struct Unkov004_022710d0D *a1, s32 a2);
u32 func_ov004_02272470(DWCNetcheckParam *a0);
void func_ov004_02272550(void);
void func_ov004_02272648(void);
u32 func_ov004_022726b0(void);
u32 func_ov004_022726f0(void);
void func_ov004_02272708(void);

#ifdef __cplusplus
}
#endif
