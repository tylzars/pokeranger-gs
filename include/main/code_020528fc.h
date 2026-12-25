#pragma once

#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02012fcc.h"
#include "main/code_02051c24.h"

struct Unk020532f0;
struct Unk02053168;
struct Unk02053168B;
struct Unk02053168C;
struct Unk02053168D;
struct Unk02052da4_60;
struct Unk02052e78X_2;
struct Unk02021700B_6;
struct Unk02052cc4;
struct Unk02052bbc;
struct Unk02052a1c_58;
struct Unk02052954B;
struct Unk02052954_2;
struct Unk02052954;
class UnkStruct_020e71e0;
struct Unk01ff8050B;
struct Unk020139a0B;
struct Unk02052688;
struct Unk02052688C;
struct Unk02052688E;
struct Unk02052688F;
struct Unk02052b14;
struct Unk02052c50Y;
struct Unk02052c50Z;
struct Unk020a1e78;
class UnkStruct_02052d68;
struct Unkov003_020de9c0;
struct Unkov003_020e53f0;
struct Unkov003_020e54b8;
struct Unkov003_020e5580B;

struct Unk02052688 {
    /* 00 */ struct Unk01ff8050B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk02052688C *mUnk_18;
    /* 1c */ s32 *mUnk_1c;
    /* 20 */ struct Unk02052688E *mUnk_20;
    /* 24 */ struct Unk02052688F *mUnk_24;
    /* 28 */ u8 pad_28[0x38];
    /* 60 */ struct Unkov003_020e53f0 *mUnk_60;
};

struct Unk02052688C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02052688E {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02052688F {
    /* 0 */ struct Unkov003_020e53f0 *mUnk_00;
    /* 4 */ struct Unkov003_020e53f0 *mUnk_04;
};

struct Unk02052b14 {
    Unk02052b14();
    ~Unk02052b14();

    /* 00 */ s32 mUnk_00;
    /* 04 */ UnkStruct_02021698 mUnk_04;
};

struct Unk02052c50Y {
    /* 0 */ s32 pad_00[1];
    /* 4 */ struct Unk02052c50Z *mUnk_04;
};

struct Unk02052c50Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04[0x14];
    /* 18 */ s32 mUnk_18;
};

class UnkStruct_020e5298 : public UnkStruct_020524c8, public UnkStruct_020a29a4 {
public:
    s32 func_02052954(s32 *a1);
    void func_02052988(struct Unk020139a0B *a1);
    s32 func_ov003_020e54e4(s32 a1);
    void func_ov003_020e5580(struct Unkov003_020e5580B *a1);
    void func_ov003_020e5758(UnkStruct_020e71e0 *a1);
    s32 func_ov003_020e5e70(s32 *a1);
    void func_ov003_020e6200();
    void func_ov003_020e6550();
    void func_ov003_020e6774();
    UnkStruct_020e5298();
    virtual ~UnkStruct_020e5298();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v4(s32 a1, s32 a2);
    virtual void func_v6();
    virtual s32 func_v7();
    virtual s32 func_v9(s32 a1, s32 a2, UnkStruct_020e71e0 *a3, s32 *a4);
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);

    /* 3c */ u8 pad_3c[0x8];
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 mUnk_48;
    /* 49 */ u8 mUnk_49;
    /* 4a */ u16 mUnk_4a;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 pad_56[0x2];
    /* 58 */ s32 mUnk_58;
    /* 5c */ struct Unk02010668 *mUnk_5c;
    /* 60 */ struct Unkov003_020e54b8 *mUnk_60;
};

struct Unkov003_020e53f0 {
    /* 00 */ u8 pad_00[0x60];
    /* 60 */ s32 mUnk_60;
};

extern u16 data_020a833c[];
extern s32 data_020a8360[];
extern void (*data_020a8730[2])(void);

s32 func_02052910(struct Unk02052688 *a0, struct Unk020139a0B *a1, s32 a2);
s32 func_02052954(struct Unk02052954B *a0, struct Unk02052954_2 *a1);
s32 func_020529c4(s32 a0);
s32 func_020529d4(s32 a0);
s32 func_02052b14(struct Unk02052a1c_58 *a0);
s32 func_02052bbc(struct Unk02052bbc *a0, s32 a1, s32 a2);
s32 func_02052c50(struct Unk02052c50Y *a0);
struct Unk02021700B_6 *func_02052cc4(struct Unk02052cc4 *a0, s32 a1);
void func_02052d50(void);
void func_02052e78(struct Unk02052e78X_2 *a0, u32 a1, u8 *a2);
void func_02052f98(struct Unk02052da4_60 *a0);
void func_02053038(UnkStruct_02052d68 *a0, s32 a1);
void func_020530b4(UnkStruct_02052d68 *a0, s32 a1);
void func_02053128(UnkStruct_02052d68 *a0);
void func_02053168(struct Unk02053168 *a0, struct Unk02053168B *a1, struct Unk02053168C *a2, struct Unk02053168D *a3);
void func_020532f0(struct Unk020532f0 *a0);
