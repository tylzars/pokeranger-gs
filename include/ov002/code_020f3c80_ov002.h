#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"

struct Unk01ff8050B;
struct Unkov002_020eddf0Z;
struct Unkov002_020f3c80;
struct Unkov002_020f3dc4X;
struct Unkov002_020f3fb0Z;
struct Unkov002_020f4098Z;
struct Unkov002_020f460cY;
struct Unkov002_020f460cZ;
struct Unkov002_020f4780Z;
struct Unkov002_020f47bcZ;
struct Unkov002_020f482cZ;

class UnkStruct_020f4290 : public UnkStruct_020ed9e8 {
public:
    UnkStruct_020f4290();
    s32 func_ov002_020f4d20();
    virtual void func_v2(s32 a1);
    virtual void func_v29(s32 a1);
    virtual s32 func_v30();
    virtual s32 func_v33(s32 a1);
    virtual s32 func_v34(s32 a1);
    virtual s32 func_v35(s32 a1);
    virtual s32 func_v36(s32 a1);
    virtual s32 func_v38();
    virtual s32 func_v1(UnkStruct_020d3fe4 *a1, s32 a2, s32 a3);
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);
    virtual s32 func_v52();
    virtual s32 func_v53(s32 a1, s32 a2);

    /* 924 */ s32 mUnk_924;
    /* 928 */ s32 mUnk_928;
    /* 92c */ s32 mUnk_92c;
};

struct Unkov002_020f3c80 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0x81c];
    /* 820 */ s32 mUnk_820;
    /* 824 */ s32 mUnk_824;
    /* 828 */ s32 mUnk_828;
    /* 82c */ s32 mUnk_82c;
    /* 830 */ u8 pad_830[0x28];
    /* 858 */ s32 mUnk_858;
    /* 85c */ u8 pad_85c[0x8];
    /* 864 */ u32 mUnk_864;
    /* 868 */ s32 mUnk_868;
    /* 86c */ u8 pad_86c[0xb8];
    /* 924 */ u32 mUnk_924;
    /* 928 */ u32 mUnk_928;
    /* 92c */ u16 mUnk_92c;
    /* 92e */ u8 pad_92e[0x2];
    /* 930 */ s32 mUnk_930;
    /* 934 */ s32 mUnk_934;
    /* 938 */ s32 mUnk_938;
    /* 93c */ s32 mUnk_93c;
    /* 940 */ s32 mUnk_940;
    /* 944 */ s32 mUnk_944;
    /* 948 */ u32 mUnk_948;
    /* 94c */ s32 mUnk_94c;
};

struct Unkov002_020f3fb0Z {
    /* 000 */ s32 pad_00[535];
    /* 85c */ s32 mUnk_85c;
    /* 860 */ s32 mUnk_860;
    /* 864 */ s32 pad_864[1];
    /* 868 */ s32 mUnk_868;
    /* 86c */ s32 mUnk_86c;
    /* 870 */ s32 pad_870[45];
    /* 924 */ s32 mUnk_924;
    /* 928 */ s32 mUnk_928;
    /* 92c */ u16 mUnk_92c;
    /* 92e */ u8 pad_92e[0x6];
    /* 934 */ u8 mUnk_934[0x10];
    /* 944 */ s32 mUnk_944;
    /* 948 */ s32 mUnk_948;
    /* 94c */ s32 mUnk_94c;
};

struct Unkov002_020f4098Z {
    /* 000 */ s32 pad_00[534];
    /* 858 */ s32 mUnk_858;
};

struct Unkov002_020f460cY {
    /* 000 */ struct Unkov002_020f460cZ *mUnk_00;
    /* 004 */ s32 pad_04[533];
    /* 858 */ s32 mUnk_858;
};

struct Unkov002_020f460cZ {
    /* 00 */ s32 pad_00[53];
    /* d4 */ s32 (*mUnk_d4)(...);
};

struct Unkov002_020f4780Z {
    /* 000 */ s32 pad_00[534];
    /* 858 */ s32 mUnk_858;
};

struct Unkov002_020f47bcZ {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[522];
    /* 830 */ s32 mUnk_830;
    /* 834 */ s32 pad_834[7];
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 pad_854[8];
    /* 874 */ u8 mUnk_874;
};

struct Unkov002_020f482cZ {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[522];
    /* 830 */ s32 mUnk_830;
    /* 834 */ s32 pad_834[7];
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 pad_854[8];
    /* 874 */ u8 mUnk_874;
};

extern const s16 data_ov002_0211fadc[];
extern const s16 data_ov002_0211fae2[];

void func_ov002_020f3c80(void *a0, struct Unkov002_020f3dc4X **a1);
s32 func_ov002_020f3d9c(void *a0);
void func_ov002_020f3fb0(struct Unkov002_020f3fb0Z *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
s32 func_ov002_020f4098(struct Unkov002_020f4098Z *a0, s32 a1, s32 a2);
void func_ov002_020f4178(struct Unkov002_020f3c80 *a0);
void func_ov002_020f4184(struct Unkov002_020f3c80 *a0);
void func_ov002_020f4190(struct Unkov002_020f3c80 *a0);
void func_ov002_020f4308(struct Unk01ff8050B **a0, s32 a1);
s32 func_ov002_020f45d8(struct Unkov002_020eddf0Z **a0, s32 a1);
void func_ov002_020f4670(struct Unkov002_020f460cY *a0, s32 a1);
s32 func_ov002_020f4780(struct Unkov002_020f4780Z *a0);
s32 func_ov002_020f47bc(struct Unkov002_020f47bcZ *a0);
s32 func_ov002_020f482c(struct Unkov002_020f482cZ *a0);

struct Unkov002_020f4290Z;
struct Unkov002_020f4290Z *func_ov002_020f4290(struct Unkov002_020f4290Z *a0);
