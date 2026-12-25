#pragma once

#include "types.h"

struct Unkov003_020f7a48;
struct Unkov003_020f7dc4;
struct Unkov003_020f7c28;
class UnkStruct_ov003_020f79e8;
struct Unk01ff8050B;
struct Unk02054640V;
class UnkStruct_02052d68;
class UnkStruct_020edb9c;
struct Unkov003_020f0fa4_9;
struct Unkov003_020f752c_3;
struct Unkov003_020f7904Y;
struct Unkov003_020f7d28Y;
struct Unkov003_020f7d28Z;
struct Unkov003_020f7d70;
struct Unkov003_020f7ca8;
struct Unkov003_020f7ca8B;
struct Unk02021700B;
struct Unkov003_020f7ebc;
struct Unkov003_020f7ebcB;
struct Unkov003_020f7fe8;
struct Unkov003_020f803c;
struct Unkov003_020f803cB;
struct Unkov003_020f803cC;
struct Unkov003_020f8084;
struct Unkov003_020f8084B;
struct Unkov003_020f8084W;
struct Unkov003_020f8084X;
struct Unkov003_020f8084Y;
struct Unkov003_020f8084Z;
struct Unkov003_020f80cc;
struct Unkov003_020f80ccB;
struct Unkov003_020f8140;
struct Unkov003_020f8140B;
struct Unkov003_020f8188;
struct Unkov003_020f81bc;

struct Unkov003_020f7d28Z {
    /* 0 */ s32 pad_00[1];
};

struct Unkov003_020f7d28Y {
    /* 00 */ struct Unkov003_020f7d28Z mUnk_00[12];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

struct Unkov003_020f7ca8B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04[0x10];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov003_020f7ca8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov003_020f7ca8B *mUnk_04;
};

struct Unkov003_020f7d70 {
    Unkov003_020f7d70();
    ~Unkov003_020f7d70();

    /* 00 */ u8 pad_00[0x18];
    /* 18 */ void *mUnk_18[6];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

struct Unkov003_020f7ebc {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unkov003_020f7ebcB *mUnk_18[1];
};

struct Unkov003_020f7ebcB {
    /* 0 */ struct Unk01ff8050B *mUnk_00;
    /* 4 */ u8 pad_04[0xb];
    /* f */ u8 mUnk_0f;
};

struct Unkov003_020f7fe8 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ UnkStruct_02052d68 *mUnk_18[1];
};

struct Unkov003_020f803c {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unkov003_020f803cC *mUnk_18[6];
    /* 30 */ struct Unkov003_020f803cC *mUnk_30;
};

struct Unkov003_020f803cB {
    /* 000 */ u8 pad_00[0x124];
    /* 124 */ u16 mUnk_124;
};

struct Unkov003_020f803cC {
    /* 00 */ struct Unk01ff8050B *mUnk_00;
    /* 04 */ u8 pad_04[0xd];
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ u8 mUnk_14;
};

struct Unkov003_020f8084 {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u16 mUnk_0c[6];
    /* 18 */ struct Unkov003_020f8084B *mUnk_18[3];
    /* 24 */ UnkStruct_02052d68 *mUnk_24;
    /* 28 */ s32 pad_28[2];
    /* 30 */ struct Unkov003_020f8084B *mUnk_30;
};

struct Unkov003_020f8084W {
    /* 000 */ s32 pad_00[73];
    /* 124 */ u16 mUnk_124;
};

struct Unkov003_020f8084X {
    /* 00 */ s32 pad_00[6];
    /* 18 */ struct Unkov003_020f8084Y *mUnk_18[6];
    /* 30 */ struct Unkov003_020f8084Y *mUnk_30;
};

struct Unkov003_020f8084Y {
    /* 00 */ struct Unkov003_020f8084Z *mUnk_00;
    /* 04 */ u8 pad_04[0xd];
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ u8 mUnk_14;
};

struct Unkov003_020f8084Z {
    /* 0 */ s32 pad_00[3];
    /* c */ s32 (*mUnk_0c)(...);
};

struct Unkov003_020f80cc {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unkov003_020f80ccB *mUnk_18[6];
    /* 30 */ struct Unkov003_020f80ccB *mUnk_30;
};

struct Unkov003_020f80ccB {
    /* 00 */ struct Unk01ff8050B *mUnk_00;
    /* 04 */ u8 pad_04[0xd];
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ u8 mUnk_14;
};

struct Unkov003_020f8140 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unkov003_020f8140B *mUnk_18[6];
    /* 30 */ s32 mUnk_30;
};

struct Unkov003_020f8140B {
    /* 0 */ struct Unk01ff8050B *mUnk_00;
    /* 4 */ u8 pad_04[0xb];
    /* f */ u8 mUnk_0f;
};

struct Unkov003_020f8188 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk02054640V *mUnk_18[7];
    /* 34 */ s32 mUnk_34;
};

struct Unkov003_020f81bc {
    Unkov003_020f81bc();
    ~Unkov003_020f81bc();
    /* 000 */ u8 pad_00[0x1c0];
    /* 1c0 */ s32 mUnk_1c0;
};

extern s32 data_ov003_0211be40[];

void func_ov003_020f752c(struct Unkov003_020f0fa4_9 *a0, struct Unkov003_020f752c_3 *a1);
void func_ov003_020f7694(s32 a0);
void func_ov003_020f7904(struct Unkov003_020f7904Y *a0);
s32 func_ov003_020f79d8(s32 a0);
void func_ov003_020f7a48(struct Unkov003_020f7a48 *a0);
s32 func_ov003_020f7ae0(UnkStruct_ov003_020f79e8 *a0);
s32 func_ov003_020f7b88(u8 *a0, s32 a1, s32 a2);
s32 func_ov003_020f7c28(struct Unkov003_020f7c28 *a0);
struct Unk02021700B *func_ov003_020f7ca8(struct Unkov003_020f7ca8 *a0, s32 a1);
void func_ov003_020f7d64(struct Unkov003_020f7d70 *a0);
void func_ov003_020f7d70(struct Unkov003_020f7d70 *a0);
void func_ov003_020f7dc4(struct Unkov003_020f7dc4 *a0, s32 a1);
void func_ov003_020f7ebc(struct Unkov003_020f7ebc *a0);
void func_ov003_020f7efc(struct Unkov003_020f8084 *a0, s32 a1, u16 a2, s32 a3);
void func_ov003_020f7fe8(struct Unkov003_020f7fe8 *a0);
void func_ov003_020f803c(struct Unkov003_020f803c *a0, s32 a1, struct Unkov003_020f803cB *a2, s32 a3, s32 a4);
void func_ov003_020f8084(struct Unkov003_020f8084X *a0, s32 a1, struct Unkov003_020f8084W *a2, s32 a3, s32 a4);
void func_ov003_020f80cc(struct Unkov003_020f80cc *a0, s32 a1, UnkStruct_020edb9c *a2, void *a3, s32 a4);
s32 func_ov003_020f8114(struct Unkov003_020f8084 *a0);
void func_ov003_020f8140(struct Unkov003_020f8140 *a0);
void func_ov003_020f8188(struct Unkov003_020f8188 *a0);
