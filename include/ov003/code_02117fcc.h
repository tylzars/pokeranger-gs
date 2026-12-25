#pragma once

#include "types.h"
class CSkyPlayer;

class CStaffrollContext;
struct Unkov003_02122cd8;
struct Unk01ff8050B;
class CStaffrollScene;
struct Unkov003_0211806cB;

class CSkyGamePlayerControl {
public:
    void func_ov003_021180d4(struct Unkov003_0211806cB *a1, s32 a2);
    void func_ov003_021181a0(struct Unkov003_0211806cB *a1, s32 a2);
    s32 func_ov003_02118410();
    s32 func_ov003_021184d4();
    virtual void func_v0(struct Unkov003_0211806cB *a1);

    /* 04 */ class CSkyPlayer *mUnk_04;
    /* 08 */ struct Unkov003_02122cd8 *mUnk_08;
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

struct Unkov003_0211806cB {
    /* 000 */ u8 pad_00[0x270];
    /* 270 */ s32 mUnk_270;
    /* 274 */ u8 pad_274[0xbd4];
    /* e48 */ s32 mUnk_e48;
};

extern u8 data_ov003_0211dcf4[];
extern u8 data_ov003_0211dd58[];

s32 func_ov003_02118a6c(CStaffrollScene *a0, CStaffrollContext *a1, s32 a2);
void func_ov003_02118b80(CStaffrollScene *a0);
