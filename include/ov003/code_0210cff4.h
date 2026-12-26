#pragma once

#include "types.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
struct Unkov003_0210d198;

class CSkyPlayer;
struct Unk020031ac;

struct Unkov003_0210d198_5;
struct Unkov003_02122cd8;
struct Unkov003_0211e4dc;
struct Unk020126e4B;
struct Unkov003_0210d198X;
struct Unkov003_0210d198Y;
struct Unkov003_0210d1f0Y;
struct Unkov003_0210d338Y;
struct Unkov003_0210d938Y;
struct Unkov003_0210d938Z;
struct Unkov003_0210d99c;
struct Unkov003_0210d9d8;
struct Unkov003_0210d9d8B;
struct Unkov003_0210daacY;
struct Unkov003_0210daacZ;
struct Unkov003_0210dae4Y;
struct Unkov003_0210db94;
struct Unkov003_0210dbccZ;
struct Unkov003_0210dc38Z;

struct Unk020126e4B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
};

struct Unkov003_0210d198X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

class UnkStruct_0210d70c : public CSkyActor {
public:
    /* 258 */ u8 pad_258[0xa];
    /* 262 */ u16 mUnk_262;
    /* 264 */ u8 pad_264[0x1c];
    /* 280 */ struct Vec3 mUnk_280;
    /* 28c */ u8 pad_28c[0x604];
    /* 890 */ s32 mUnk_890;
    /* 894 */ s32 mUnk_894;
    /* 898 */ u8 pad_898[0x1c];
    /* 8b4 */ u8 mUnk_8b4[0x1e8];
    /* a9c */ s32 mUnk_a9c;
};

struct Unkov003_0210d938Y {
    /* 000 */ s32 pad_00[122];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 pad_1ec[52];
    /* 2bc */ struct Unkov003_0210d938Z *mUnk_2bc;
};

struct Unkov003_0210d938Z {
    /* 000 */ s32 pad_00[487];
    /* 79c */ s32 mUnk_79c;
};

struct Unkov003_0210d99c {
    /* 000 */ u8 pad_00[0x1e8];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x20];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ u8 pad_210[0x4];
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x40];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0xc];
    /* 26c */ s32 mUnk_26c;
    /* 270 */ u8 pad_270[0x3c];
    /* 2ac */ s32 mUnk_2ac;
    /* 2b0 */ u8 pad_2b0[0xc];
    /* 2bc */ s32 mUnk_2bc;
    /* 2c0 */ u8 pad_2c0[0x5d0];
    /* 890 */ s32 mUnk_890;
    /* 894 */ u8 pad_894[0x18];
    /* 8ac */ s32 mUnk_8ac;
    /* 8b0 */ s32 mUnk_8b0;
};

struct Unkov003_0210d9d8 {
    /* 000 */ u8 pad_00[0x1d8];
    /* 1d8 */ struct Unkov003_0210d9d8B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x7c];
    /* 258 */ s32 mUnk_258;
    /* 25c */ u8 pad_25c[0x6];
    /* 262 */ s16 mUnk_262;
    /* 264 */ u8 pad_264[0x14];
    /* 278 */ s32 mUnk_278;
    /* 27c */ u8 pad_27c[0x4];
    /* 280 */ s32 mUnk_280;
    /* 284 */ u8 pad_284[0x4];
    /* 288 */ s32 mUnk_288;
    /* 28c */ u8 pad_28c[0xc];
    /* 298 */ s32 mUnk_298;
    /* 29c */ u8 pad_29c[0x4];
    /* 2a0 */ s32 mUnk_2a0;
};

struct Unkov003_0210d9d8B {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ s32 mUnk_5c;
};

struct Unkov003_0210daacY {
    /* 000 */ s32 pad_00[122];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 pad_1ec[27];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 pad_25c[24];
    /* 2bc */ struct Unkov003_0210daacZ *mUnk_2bc;
};

struct Unkov003_0210daacZ {
    /* 000 */ s32 pad_00[122];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov003_0210d288B;
s32 func_ov003_0210d4b4(Unkov003_0210dbccZ *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_ov003_0210d70c(void *a0, struct Unkov003_02122cd8 *a1, struct Unkov003_0211e4dc *a2);
s32 func_ov003_0210d938(struct Unkov003_0210d938Y *a0, struct Unkov003_0210d938Z *a1, s32 a2);
Unkov003_0210d198 *func_ov003_0210d978(Unkov003_0210d198 *a0, Unkov003_0210a16c *a1);
void func_ov003_0210d99c(struct Unkov003_0210d99c *a0);
s32 func_ov003_0210d9d8(struct Unkov003_0210d9d8 *a0, s32 a1);
void func_ov003_0210daac(struct Unkov003_0210daacY *a0);
void func_ov003_0210dae4(struct Unkov003_0210dae4Y *a0, s32 a1, s32 a2);
void func_ov003_0210db94(struct Unkov003_0210db94 *a0, s32 a1, s32 a2);
void func_ov003_0210dbcc(struct Unkov003_0210dbccZ *a0, s32 a1);
void func_ov003_0210dc38(struct Unkov003_0210dc38Z *a0);

struct Unkov003_021044a0B;

struct Unkov003_0210d198 {
    /* 000 */ struct Unkov003_021044a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ u8 mUnk_b0[0x12c];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x14];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ u8 pad_210[0x4];
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x28];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x2];
    /* 262 */ u16 mUnk_262;
    /* 264 */ u8 pad_264[0x10];
    /* 274 */ struct Unkov003_02113f94B mUnk_274;
};
