#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"

struct Unkov002_020eddf0Z;
struct Unkov002_020ede30Z;
struct Unkov002_020ee100Y;
struct Unkov002_020ee100Z;
struct Unkov002_020f0024X;
struct Unkov002_020f0024Y;
struct Unkov002_020f0024Z;
struct Unkov002_020f02ccZ;
struct Unkov002_020f0470Z;
struct Unkov002_020f0484Z;
struct Unkov002_020f0680X;
struct Unkov002_020f0680Y;
struct Unkov002_020f0680Z;
struct Unkov002_020f07b4Z;
struct Unkov002_020f088cZ;
struct Unkov002_020f09b4Z;

class UnkStruct_020efe6c : public UnkStruct_020ed9e8 {
public:
    UnkStruct_020efe6c();
    virtual void func_v2(s32 a1);
    virtual s32 func_v30();
    virtual s32 func_v33(s32 a1);
    virtual s32 func_v34(s32 a1);
    virtual s32 func_v35(s32 a1);
    virtual void func_v48(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);

    /* 924 */ u16 mUnk_924;
};

class UnkStruct_020f035c : public UnkStruct_020ed9e8 {
public:
    UnkStruct_020f035c();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual s32 func_v30();
    virtual void func_v31(s32 a1, s32 a2, s32 a3);
    virtual void func_v32(s32 a1, s32 a2, s32 a3, s32 a4);
    virtual s32 func_v33(s32 a1);
    virtual s32 func_v34(s32 a1);
    virtual s32 func_v35(s32 a1);
    virtual void func_v48(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);

    /* 924 */ u16 mUnk_924;
    /* 928 */ s32 mUnk_928;
};

struct Unkov002_020ee100Y {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[73];
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 pad_130[300];
    /* 5e0 */ struct Unkov002_020ee100Z *mUnk_5e0;
    /* 5e4 */ s32 pad_5e4[147];
    /* 830 */ s32 mUnk_830;
    /* 834 */ s32 pad_834[7];
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 pad_854[2];
    /* 85c */ s32 mUnk_85c;
    /* 860 */ s32 mUnk_860;
    /* 864 */ s32 mUnk_864;
    /* 868 */ s32 mUnk_868;
    /* 86c */ s32 mUnk_86c;
    /* 870 */ s32 pad_870[1];
    /* 874 */ u8 mUnk_874;
    /* 875 */ u8 mUnk_875;
    /* 876 */ u16 mUnk_876;
};

struct Unkov002_020ee100Z {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov002_020f0024X {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f0024Y {
    /* 000 */ struct Unkov002_020f0024Z *mUnk_00;
    /* 004 */ u8 pad_04[0x166];
    /* 16a */ u16 mUnk_16a;
    /* 16c */ s32 pad_16c[418];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 mUnk_7f8;
    /* 7fc */ s32 pad_7fc[74];
    /* 924 */ u16 mUnk_924;
};

struct Unkov002_020f0024Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f02ccZ {
    /* 000 */ s32 pad_00[585];
    /* 924 */ u16 mUnk_924;
};

struct Unkov002_020f0470Z {
    /* 000 */ s32 pad_00[509];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 mUnk_7f8;
    /* 7fc */ s32 mUnk_7fc;
    /* 800 */ s32 mUnk_800;
};

struct Unkov002_020f0484Z {
    /* 000 */ s32 pad_00[509];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 mUnk_7f8;
    /* 7fc */ s32 mUnk_7fc;
    /* 800 */ s32 mUnk_800;
};

struct Unkov002_020f0680X {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[17];
    /* 74 */ s32 (*mUnk_74)(...);
};

struct Unkov002_020f0680Y {
    /* 000 */ struct Unkov002_020f0680Z *mUnk_00;
    /* 004 */ s32 pad_04[510];
    /* 7fc */ s32 mUnk_7fc;
    /* 800 */ s32 pad_800[22];
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 pad_85c[51];
    /* 928 */ s32 mUnk_928;
};

struct Unkov002_020f0680Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f07b4Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f088cZ {
    /* 000 */ s32 pad_00[585];
    /* 924 */ u16 mUnk_924;
};

struct Unkov002_020f09b4Z {
    /* 000 */ s32 pad_00[534];
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 pad_85c[51];
    /* 928 */ s32 mUnk_928;
};

s32 func_ov002_020efecc(void);
s32 func_ov002_020efed4(void);
s32 func_ov002_020efedc(void);
s32 func_ov002_020efee4(void);
void func_ov002_020efeec(struct Unkov002_020f0024Y *a0, struct Unkov002_020f0024X **a1, s32 a2, s32 a3);
void func_ov002_020efefc(struct Unkov002_020f0024Y *a0, struct Unkov002_020f0024X **a1, s32 a2);
void func_ov002_020eff08(struct Unkov002_020f0024Y *a0, struct Unkov002_020f0024X **a1, s32 a2);
void func_ov002_020f02cc(struct Unkov002_020f02ccZ *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
void func_ov002_020f0470(struct Unkov002_020f0470Z *a0, s32 a1, s32 a2, s32 a3);
void func_ov002_020f0484(struct Unkov002_020f0484Z *a0, s32 a1, s32 a2, s32 a3, s32 a4);
s32 func_ov002_020f049c(struct Unkov002_020eddf0Z **a0, s32 a1);
s32 func_ov002_020f04b4(struct Unkov002_020ede30Z **a0, s32 a1);
s32 func_ov002_020f04cc(void);
void func_ov002_020f0568(struct Unkov002_020f0680Y *a0, struct Unkov002_020f0680X **a1);
void func_ov002_020f0588(struct Unkov002_020f07b4Z **a0, struct Unkov002_020f0680X **a1);
void func_ov002_020f0680(struct Unkov002_020f0680Y *a0, struct Unkov002_020f0680X **a1);
void func_ov002_020f088c(struct Unkov002_020f088cZ *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
s32 func_ov002_020f09b4(struct Unkov002_020f09b4Z *a0);
void func_ov002_020f09dc(void);

struct Unkov002_020eef28_3;
struct Unkov002_020f0934;
struct Unkov002_020f0974Z;
struct Unkov002_020eef28_3 *func_ov002_020efe6c(struct Unkov002_020eef28_3 *a0);
struct Unkov002_020eef28_3 *func_ov002_020f035c(struct Unkov002_020eef28_3 *a0);
struct Unkov002_020f0974Z *func_ov002_020f0974(struct Unkov002_020f0974Z *a0);
struct Unkov002_020f0934 *func_ov002_020f0934(struct Unkov002_020f0934 *a0);
