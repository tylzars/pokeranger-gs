#pragma once

#include "types.h"
#include "main/code_0200da64.h"
#include "main/code_020422a4.h"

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
    /* 08 */ u8 pad_08[0x14];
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

class UnkStruct_020478e0 : public UnkStruct_020a2738 {
public:
    UnkStruct_020478e0();
    virtual ~UnkStruct_020478e0();
    virtual s32 func_v13();
    virtual void func_02047974();

    /* 010 */ u8 pad_10[0x328];
    /* 338 */ struct Unk02047974F *mUnk_338;
    /* 33c */ s32 mUnk_33c;
    /* 340 */ s32 mUnk_340;
    /* 344 */ u8 pad_344[0x568];
    /* 8ac */ u8 mUnk_8ac;
    /* 8ad */ u8 pad_8ad[0x25b];
};

extern const char data_020a4f24[];
extern const char data_020a4f50[];
extern const char data_020a4f60[];
extern struct Unk020b99fc *data_020b99fc;
extern struct Unkov003_0211de04 data_ov003_0211de04;

struct Unk0212282c *func_02048510(void);
