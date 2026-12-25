#pragma once

#include "types.h"
#include "main/code_02012314.h"
struct Unkov003_020f40f4;

struct Unkov003_020f0b38;
class IDrawableListener;
struct Unk020b7988;

struct Unkov003_020f4354X;
struct Unkov003_020f4300_2;
struct Unkov003_020f4288X;
struct Unkov003_020f40f4_2;
struct Unkov003_0211e22c_17;
struct Unkov003_020f3968Z;

typedef s32 (*FN)(...);

struct Unk020031ac;
struct Unk02012f04B;
struct Unkov003_020eb170C;
struct Unkov003_020eb170D;
struct Unk020291bcB;
struct Unkov003_020f3bb0Z;
struct Unkov003_020f3da0Y;
struct Unkov003_020f3da0Z;
struct Unkov003_020f3e94Z;
struct Unkov003_020f3ef4Z;
struct Unkov003_020f4404;
struct Unkov003_020f727c;
struct Unkov003_020f727cB;
struct Unkov003_020f727cC;
struct Unkov003_020f72cc;
struct Unkov003_020f7904Y;
struct Unkov003_020f7904Z;

class CCapturePokemonHPBar : public CDrawable {
public:
    virtual ~CCapturePokemonHPBar() {}
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(IDrawableListener *a1);

    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov003_020f3bb0Z {
    /* 000 */ s32 pad_00[122];
    /* 1e8 */ u16 mUnk_1e8;
};

struct Unkov003_020f3da0Y {
    /* 000 */ s32 pad_00[147];
    /* 24c */ struct Unkov003_020f3da0Z *mUnk_24c;
};

struct Unkov003_020f3da0Z {
    /* 00 */ u8 pad_00[0x3e];
    /* 3e */ u8 mUnk_3e;
};

struct Unkov003_020f3e94Z {
    /* 000 */ u8 pad_00[0x212];
    /* 212 */ u8 mUnk_212;
};

struct Unkov003_020f3ef4Z {
    /* 000 */ u8 pad_00[0x241];
    /* 241 */ u8 mUnk_241;
};

struct Unkov003_020f4404 {
    /* 000 */ u8 pad_00[0x140];
    /* 140 */ s32 mUnk_140;
    /* 144 */ u8 pad_144[0x90];
};

struct Unkov003_020f727c {
    /* 0000 */ u8 pad_00[0x2c38];
    /* 2c38 */ struct Unkov003_020f727cC *mUnk_2c38;
};

struct Unkov003_020f727cB {
    /* 0 */ u8 pad_00[0xf];
    /* f */ u8 mUnk_0f;
};

struct Unkov003_020f727cC {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ struct Unkov003_020f727cB *mUnk_20;
};

struct Unkov003_020f72cc {
    /* 000 */ u8 pad_00[0x1e6];
    /* 1e6 */ u16 mUnk_1e6;
};

struct Unkov003_020f7904Y {
    /* 000 */ struct Unkov003_020f7904Z *mUnk_00;
    /* 004 */ u8 pad_04[0x23d];
    /* 241 */ u8 mUnk_241;
    /* 242 */ u16 mUnk_242;
    /* 244 */ u8 pad_244[0x4be];
    /* 702 */ u16 mUnk_702;
    /* 704 */ u8 mUnk_704;
};

struct Unkov003_020f7904Z {
    /* 00 */ s32 pad_00[28];
    /* 70 */ s32 (*mUnk_70)(...);
};

Unkov003_020f0b38 *func_ov003_020f37b8(s32 a0, s32 a1, s32 a2, Unk020b7988 *a3, FN **a4);
Unkov003_020f0b38 *func_ov003_020f3968(s32 a0, s32 a1, s32 a2, struct Unkov003_020f3968Z *a3, FN **a4, s32 a5);
s32 func_ov003_020f3ac0(s32 a0);
s32 func_ov003_020f3b38(void *a0);
s32 func_ov003_020f3bb0(struct Unk02012f04B *a0);
s32 func_ov003_020f3c0c(struct Unk02012f04B *a0);
s32 func_ov003_020f3c80(struct Unk02012f04B *a0, struct Unkov003_020eb170C *a1);
s32 func_ov003_020f3d04(struct Unk02012f04B *a0, struct Unk020031ac *a1, struct Unkov003_020eb170D *a2, s32 a3);
s32 func_ov003_020f3da0(struct Unk02012f04B *a0, s32 a1);
void func_ov003_020f3e28(struct Unkov003_0211e22c_17 *a0);
void func_ov003_020f3e94(struct Unk02012f04B *a0, s32 a1);
s32 func_ov003_020f3ef4(struct Unk02012f04B *a0);
void func_ov003_020f3f4c(s32 a0);
s32 func_ov003_020f3fa0(struct Unk02012f04B *a0);
void func_ov003_020f3ff8(struct Unk02012f04B *a0);
void func_ov003_020f404c(void *a0, s32 a1, struct Unkov003_020f727cB *a2);
void func_ov003_020f40f4(Unkov003_020f40f4 *a0, s32 a1, s32 a2, s32 a3, u16 a4);
void func_ov003_020f4288(struct Unkov003_020f4288X *a0);
void func_ov003_020f4300(struct Unkov003_020f4300_2 *a0, s32 a1);
void func_ov003_020f4354(struct Unkov003_020f4354X *a0);
void func_ov003_020f4404(struct Unkov003_020f4404 *a0, s32 a1);

struct Unkov003_020f37b8T {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern struct Unkov003_020f37b8T data_ov003_02122194[1];

struct Unkov003_020f40f4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};
