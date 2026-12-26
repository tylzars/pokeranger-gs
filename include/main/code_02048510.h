#pragma once

#include "types.h"
#include "main/code_02041f14.h"

struct Unk0212282c;

class CCommuWireless : public CCommuDataManager {
public:
    CCommuWireless();
    virtual ~CCommuWireless();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual s32 func_v7(s32 a1);
    virtual s32 func_v8(u8 *a1);
    virtual void func_v9(s32 a1);
    virtual void func_v11();
    virtual s32 func_v12();
    virtual s32 func_v13();
    virtual s32 func_v14();
    virtual s32 func_v16();
    virtual s32 func_v17();
    virtual void func_v19();
    virtual void func_v20();
    virtual void func_v21(s32 a1);
    virtual s32 func_v29();
    virtual void func_v30(s32 a1, s32 a2);
    virtual s32 func_v31(s32 a1);
    virtual struct Unk020422a4N *func_v32(s32 a1);
    virtual struct Unk020422a4N *func_v33();
    virtual struct Unk020422a4N *func_v34();
    void func_020487c8(s32 a1);
    void func_0204872c();
    void func_020487d8();
    void func_020488ec();
    void func_02048988();
    void func_020489f4();

    /* 1d8 */ u8 pad_1d8[0x6c];
    /* 244 */ s32 mUnk_244;
    /* 248 */ s32 mUnk_248;
    /* 24c */ s32 mUnk_24c;
    /* 250 */ s32 mUnk_250;
};

struct Unk02048ce0 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ u64 mUnk_1c;
    /* 24 */ u8 pad_24[0x4];
    /* 28 */ u8 mUnk_28;
    /* 29 */ u8 pad_29[0x3f];
};

extern u8 data_ov003_0212282c[];

struct Unk0212282c *func_02048510(void);
