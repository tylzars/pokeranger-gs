#pragma once

#include "types.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_020422a4.h"
#include "main/code_02044f34.h"
#include "main/code_02048510.h"

struct Unk02047974 {
    /* 0 */ u8 mUnk_00[0xc];
};

struct Unk02047974B {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u16 mUnk_04[4];
};

struct Unk0212282c {
    /* 0 */ u8 pad_00[2];
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 mUnk_04[1];
};

struct Unkov003_0211de04 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04[6];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20[3];
};

class CCommuWirelessScene : public CCommuScene {
public:
    CCommuWirelessScene();
    virtual ~CCommuWirelessScene();
    virtual s32 func_v13();
    virtual void func_02047974();

    /* 8ac */ u8 mUnk_8ac;
    /* 8b0 */ CCommuWireless mUnk_8b0;
    /* b04 */ u8 pad_b04[0x4];
};

extern struct Unkov003_0211de04 data_ov003_0211de04;
