#pragma once

#include "types.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"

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
    s32 func_020043c4(s32 a1);
    s32 func_020043f8(s32 a1);
    s32 func_02004404(u32 a1);
    s32 func_0200446c(s32 a1);
    s32 func_020044a8(s32 a1);
    void func_020044f8(s32 a1);
    s32 func_02004560(s32 a1);
    void func_020045e8(s32 a1);
    s32 func_020045fc(s32 a1);
    s32 func_0200468c(s32 a1);
    void func_02004718(s32 a1);
    s32 func_0200472c();
    s32 func_02004774(s32 a1);
    s32 func_02004cf0();
    s32 func_02005044();
    void func_02005054(s32 a1);
    void func_020050b8();
    s32 func_020050fc();
    s32 func_02005188();
    s32 func_0200565c(s32 a1);
    s32 func_020056e4();

    /* 00 */ CBackupBase *mUnk_00;
    /* 04 */ CBackup mUnk_04;
    /* 1c */ CBackupSync mUnk_1c;
    /* 3c */ u8 mUnk_3c[0x8];
    /* 44 */ s32 mUnk_44[2];
    /* 4c */ u16 mUnk_4c[2];
    /* 50 */ u16 mUnk_50;
    /* 52 */ u16 mUnk_52;
    /* 54 */ u16 mUnk_54;
    /* 56 */ u16 mUnk_56;
    /* 58 */ s32 mUnk_58;
    /* 5c */ u8 *mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ u8 mUnk_68;
    /* 69 */ u8 mUnk_69;
    /* 6a */ u16 mUnk_6a;
    /* 6c */ struct Unk02005054Z *mUnk_6c;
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
    /* c */ void (*mUnk_0c)(void);
};

void func_020059fc(struct Unk020059fc *a0);
