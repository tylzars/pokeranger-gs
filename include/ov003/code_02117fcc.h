#pragma once

#include "types.h"

struct Unk01ff8050B;
class UnkStruct_021185b8;
struct Unkov003_0210cf10;
struct Unkov003_0211806cB;
struct Unkov003_02118a6cW;
struct Unkov003_02118a6cX;
struct Unkov003_02118a6cY;
struct Unkov003_02118a6cZ;
struct Unkov003_02118bf8Z;
struct Unkov003_02118c10Z;

class UnkStruct_0211dcbc {
public:
    void func_ov003_021180d4(struct Unkov003_0211806cB *a1, s32 a2);
    void func_ov003_021181a0(struct Unkov003_0211806cB *a1, s32 a2);
    s32 func_ov003_02118410();
    s32 func_ov003_021184d4();
    virtual void func_v0(struct Unkov003_0211806cB *a1);

    /* 04 */ struct Unkov003_0210cf10 *mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x8];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s16 mUnk_28;
    /* 2a */ s16 mUnk_2a;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

struct Unkov003_0210cf10 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ s32 pad_04[121];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 pad_1ec[29];
    /* 260 */ u16 mUnk_260;
    /* 262 */ u8 pad_262[0x62e];
    /* 890 */ s32 mUnk_890;
    /* 894 */ s32 pad_894[3];
    /* 8a0 */ s32 mUnk_8a0;
    /* 8a4 */ s32 mUnk_8a4;
};

struct Unkov003_0211806cB {
    /* 000 */ u8 pad_00[0x270];
    /* 270 */ s32 mUnk_270;
    /* 274 */ u8 pad_274[0xbd4];
    /* e48 */ s32 mUnk_e48;
};

struct Unkov003_02118a6cW {
    /* 000 */ struct Unkov003_02118a6cX *mUnk_00;
    /* 004 */ s32 pad_04[911];
    /* e40 */ s32 mUnk_e40;
    /* e44 */ s32 mUnk_e44;
    /* e48 */ s32 pad_e48[1];
    /* e4c */ s32 mUnk_e4c;
};

struct Unkov003_02118a6cX {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 pad_08[4];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov003_02118a6cY {
    /* 00 */ s32 pad_00[4];
    /* 10 */ struct Unkov003_02118a6cZ **mUnk_10;
};

struct Unkov003_02118a6cZ {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 pad_0c[2];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov003_02118bf8Z {
    /* 0 */ s32 pad_00[3];
    /* c */ s32 (*mUnk_0c)(...);
};

struct Unkov003_02118c10Z {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 (*mUnk_10)(...);
};

extern u8 data_ov003_0211dcf4[];
extern u8 data_ov003_0211dd58[];

s32 func_ov003_02118a6c(struct Unkov003_02118a6cY *a0, struct Unkov003_02118a6cW *a1, s32 a2);
void func_ov003_02118b80(UnkStruct_021185b8 *a0);
