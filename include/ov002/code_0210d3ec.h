#pragma once

#include "main/code_020422a4.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020d4140.h"
#include "ov002/code_020eccb0.h"
#include "ov002/code_02101bac.h"
#include "ov002/code_021131dc.h"
#include "types.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_0210b420.h"

struct Unk020aa0c8;

class UnkStruct_0204ba58 {
public:
    UnkStruct_0204ba58();
    virtual void func_v0(s32 a);
    void func_0204baec(struct UnkStruct_020dad98 *a);
    void func_0204bb00(s32 a, s32 b);
    void func_0204bb5c();
    void func_0204bbf4();

    /* 04 */ u8 pad_04[0x2c];
};

class UnkStruct_0204c1c8 {
public:
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    void func_0204c16c(s32 a, s32 b);
    void func_0204c1c8();
    void func_0204c244();
};

class UnkStruct_02124f90 : public UnkStruct_02012934 {
public:
    virtual ~UnkStruct_02124f90();
    virtual void func_v9(s32 a, UnkStruct_020422a4 *b);
};

class UnkStruct_0210cd90 : public UnkStruct_020d3fe4 {
public:
    virtual ~UnkStruct_0210cd90();
    virtual void func_v2(struct Unk020d6408G *a);
    virtual void func_v4(s32 a, UnkStruct_020422a4 *b);
    virtual void func_v36(s32 a);
    virtual s32 func_v37();
    virtual void func_v38(s32 a);
    virtual UnkStruct_0210b420 *func_v39(s32 a);
    virtual void func_v40(s32 a, s32 b);
    virtual s32 func_v41(s32 a);
    virtual void func_v42(UnkStruct_020422a4 *a, s32 b);
    void func_ov002_0210f8fc(s32 a, s32 b);
    void func_ov002_0210fa18();

    /* 237c */ struct UnkStruct_02012934 *mUnk_237c;
    /* 2380 */ u8 mUnk_2380;
    /* 2381 */ u8 pad_2381[0x3];
    /* 2384 */ s32 mUnk_2384;
    /* 2388 */ s32 mUnk_2388;
    /* 238c */ u8 pad_238c[0x14];
    /* 23a0 */ s32 mUnk_23a0;
    /* 23a4 */ u8 pad_23a4[0x4];
    /* 23a8 */ s32 mUnk_23a8;
    /* 23ac */ s32 mUnk_23ac;
    /* 23b0 */ u8 pad_23b0[0x84];
    /* 2434 */ UnkStruct_0204c1c8 *mUnk_2434;
    /* 2438 */ u8 pad_2438[0x3260];
    /* 5698 */ UnkStruct_02121a5c *mUnk_5698;
    /* 569c */ UnkStruct_0204ba58 *mUnk_569c;
    /* 56a0 */ UnkStruct_02002078 mUnk_56a0;
};

extern const struct Unk020d4140B data_ov002_0211fb94;
extern UnkStruct_020ed510B data_ov002_021298fc;
extern UnkStruct_02012934 data_ov002_02129960;
extern UnkStruct_02124f90 data_ov002_0212c590;
extern UnkStruct_02124f90 data_ov002_0212c838;
extern UnkStruct_02012934 data_ov002_0212c968;

void func_02000eb8(class UnkStruct_02000d58 *a, s32 b);
void func_02052d50(void);
