#pragma once

#include "types.h"
#include "main/code_0200da64.h"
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

struct Unk02047974F {
    /* 0 */ u8 pad_00[8];
    /* 8 */ s32 mUnk_08;
};

struct Unk020b99fcB {
    /* 000 */ u8 pad_000[0x890];
    /* 890 */ s32 mUnk_890;
};

struct Unk020b99fc {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x8];
    /* 1c */ struct Unk020b99fcB *mUnk_1c;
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

    /* 89c */ u8 pad_89c[0x10];
    /* 8ac */ u8 mUnk_8ac;
    /* 8b0 */ CCommuWireless mUnk_8b0;
    /* b04 */ u8 pad_b04[0x4];
};

extern char data_020a4f24[];
extern char data_020a4f50[];
extern char data_020a4f60[];
extern struct Unk020b99fc *data_020b99fc;
extern struct Unkov003_0211de04 data_ov003_0211de04;
