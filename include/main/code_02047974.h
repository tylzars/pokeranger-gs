#pragma once

#include "types.h"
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
    /* 00 */ u8 pad_00[0x1c];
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

class UnkStruct_020478e0 {
public:
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void vfunc_08();
    virtual void vfunc_0c();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1c();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2c();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void func_02047974();

    /* 004 */ u8 pad_004[0x334];
    /* 338 */ struct Unk02047974F *mUnk_338;
    /* 33c */ s32 mUnk_33c;
    /* 340 */ s32 mUnk_340;
    /* 344 */ u8 pad_344[0x568];
    /* 8ac */ u8 mUnk_8ac;
};

extern const char data_020a4f24[];
extern const char data_020a4f50[];
extern const char data_020a4f60[];
extern struct Unk020b99fc *data_020b99fc;
extern struct Unkov003_0211de04 data_ov003_0211de04;

void func_020474c0(const char *a, ...);
struct Unk0212282c *func_02048510(void);
