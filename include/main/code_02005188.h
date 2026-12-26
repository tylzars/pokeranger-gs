#pragma once

#include "types.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"

struct Unk02004304;
struct Unk020059fc;

struct Unk020059fc {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 mUnk_14;
};

class CBackup : public CBackupBase {
public:
    CBackup();
    virtual ~CBackup();
    virtual s32 func_v4(s32 a1, u8 *a2, s32 a3, s32 a4);
    virtual s32 func_v5(s32 a1, u8 *a2, s32 a3, s32 a4);
    virtual s32 func_v6(s32 a1);
};

class CBackupSync : public CBackupBase {
public:
    CBackupSync();
    virtual ~CBackupSync();
    virtual s32 func_v2();
    virtual s32 func_v4(s32 a1, u8 *a2, s32 a3, s32 a4);
    virtual s32 func_v5(s32 a1, u8 *a2, s32 a3, s32 a4);
    virtual s32 func_v6(s32 a1); // advances the pending request

    /* 18 */ s32 mBackupPos;
    /* 1c */ s32 mRequest;
};

struct UnkStruct_02004304 {
    UnkStruct_02004304(s32 a1);
    ~UnkStruct_02004304();

    /* 00 */ CBackupBase *mUnk_00;
    /* 04 */ CBackup mUnk_04;
    /* 1c */ CBackupSync mUnk_1c;
    /* 3c */ u8 pad_3c[0x1c];
    /* 58 */ s32 mUnk_58;
    /* 5c */ void *mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x4];
    /* 68 */ u8 mUnk_68;
    /* 69 */ u8 pad_69[0x1];
    /* 6a */ u16 mUnk_6a;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
};

class CPowerManage {
public:
    CPowerManage() : mUnk_04(0), mUnk_08(0), mUnk_0c(NULL) {}
    ~CPowerManage() {}
    virtual void func_v0();
    virtual void func_v1();

    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 (*mUnk_0c)(...);
};

s32 func_02005188(struct Unk02004304 *a0);
s32 func_0200565c(struct Unk02004304 *a0, s32 a1);
s32 func_020056e4(struct Unk02004304 *a0);
void func_020059fc(struct Unk020059fc *a0);
