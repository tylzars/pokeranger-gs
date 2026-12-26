#pragma once

#include "unk_plain_types.h"
struct UnkStruct_0200ab40;
#include "types.h"
#include "main/code_020023ac.h"
#include "main/code_02009e6c.h"
#include "screen_data_unpack.h"
#include "code_02069ec0.h"

struct Unk0200b300X;
struct Unk0200ad34_2;
struct Unk01ff8050B;
struct Unk0200ad34B;
struct CG2DCell;
struct Unk0200b300D;
struct Unk0200b4c0Y;
struct Unk02016704B;

struct Unk0200b91c;
struct CG2DCell {
    CG2DCell();
    ~CG2DCell();
    s32 func_0200b300(s32 a1, struct Unk0200b300X *a2, s32 a3, s32 a4, struct UnkS32x2 *a5);
    s32 func_0200b4c0(s32 a1, struct Unk0200b91c *a2, s32 a3, s32 a4, struct UnkS32x2 *a5, s32 a6);
    void func_0200b908();
    s32 func_0200b874(s32 a1);
    s32 func_0200b888(s32 a1, s32 a2, s32 a3);
    s32 func_0200b8f8();
    s32 func_0200b95c(s32 a1, struct Unk0200b91c *a2, void *a3);
    void func_0200b29c();
    void func_0200b2c0();
    void func_0201af9c_draw(s32 x, s32 y, struct Unk0200b91c *anim);

    /* 00 */ struct UnkStruct_0200ab40 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ u16 **mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0200b300D *mUnk_2c;
    /* 30 */ u8 pad_30[0x20];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s16 mUnk_58;
    /* 5a */ s16 mUnk_5a;
    /* 5c */ u16 mUnk_5c;
    /* 5e */ u8 pad_5e[0xa];
    /* 68 */ u16 mUnk_68;
    /* 6a */ u8 mUnk_6a;
    /* 6b */ u8 mUnk_6b;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u16 mUnk_78;
    /* 7a */ u8 pad_7a[0x2];
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk0200b300D {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

struct Unk02016704B {
    /* 0 */ s32 *mUnk_00;
    /* 4 */ u8 pad_04[0x1070];
};

class CNCERFile : public CBinaryFile {
public:
    CNCERFile();
    s32 UnpackCellBankFile(NNSG2dCellDataBank **a1);
    virtual ~CNCERFile();
    virtual s32 func_v2();

    /* 18 */ NNSG2dCellDataBank *mUnk_18;
};

class CNANRFile : public CBinaryFile {
public:
    CNANRFile();
    virtual ~CNANRFile();
    virtual s32 func_v2();

    /* 18 */ AnimBank *mUnk_18;
};

struct UnkStruct_0200ab40 {
    UnkStruct_0200ab40();
    ~UnkStruct_0200ab40();
    s32 func_0200ac1c(s32 a1, s32 a2, s32 a3, s32 a4);
    s32 func_0200aca8(s32 a1, s32 a2, s32 a3, s32 a4);
    s32 func_0200af00(s32 a1, s32 a2, struct Unk0200ad34_2 *a3, s32 a4, struct UnkS32x2 *a5, struct Unk0200b4c0Y *a6,
                      s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
    s32 func_0200ad34(s32 a1, s32 a2, struct Unk0200ad34_2 *a3, s32 a4, struct UnkS32x2 *a5, s32 a6, s32 a7, s32 a8);

    /* 00 */ CNCGRFile mUnk_00;
    /* 1c */ CNCLRFile mUnk_1c;
    /* 38 */ CNCERFile mUnk_38;
    /* 54 */ CNANRFile mUnk_54;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
};

void func_0200abb8(s32 a0);
void func_0200abe0(void *a0);
void func_0200abec(s32 a0);
void func_0200abfc(s32 a0);
void func_0200ac0c(s32 a0);
s32 func_0200b0dc(void *a0, s32 a1);
s32 func_0200b110(s32 a0, s32 a1, struct Unk0200ad34_2 *a2, s32 a3);
struct CG2DCell *func_0200b248(struct CG2DCell *a0);
void func_0200b294(void *a0);
void func_0200b298(void **a0);
