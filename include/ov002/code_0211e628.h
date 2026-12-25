#pragma once

#include "types.h"
#include "main/code_02055f40.h"

struct Unk01ff8050B;
class UnkStruct_020fb120;
struct Unkov002_020dd998;
struct Unkov002_020dd998B;
struct Unkov002_020ddbd0U;
struct Unkov002_020ddbd0V;
struct Unkov002_020ddbd0W;
struct Unkov002_020ddbd0X;
struct Unkov002_020ddbd0Y;
struct Unkov002_020de2b0U;
struct Unkov002_020de2b0V;
struct Unkov002_020de2b0W;
struct Unkov002_020de2b0X;
struct Unkov002_020de2b0Y;
struct Unkov002_020de2b0Z;
struct Unkov002_020f7d84;
struct Unkov002_020fe91cB;
struct Unkov002_020fe91cC;
struct Unkov002_020fe91cD;
struct Unkov002_0211de58;
struct Unkov002_0211e698B;
struct Unkov002_0211e698C;
struct Unkov002_0211e6a8B;
struct Unkov002_0211e6a8C;
struct Unkov002_0211e778B;
struct Unkov002_0211e778C;
struct Unkov002_0211e788B;
struct Unkov002_0211e788C;
struct Unkov002_0211e798B;
struct Unkov002_0211e798C;
struct Unkov002_0211e7b0B;
struct Unkov002_0211e7bcB;
struct Unkov002_0211e7d4B;
struct Unkov002_0211e7e0Y;
struct Unkov002_0211e7e0Z;
struct Unkov002_0211e7f4Y;
struct Unkov002_0211e7f4Z;
struct Unkov002_0211e888Y;
struct Unkov002_0211e888Z;
struct Unkov002_0211e8e8Y;
struct Unkov002_0211e8e8Z;
struct Unkov002_0211e914Y;
struct Unkov002_0211e914Z;
struct Unkov002_0211e948Y;
struct Unkov002_0211e948Z;
struct Unkov002_0211e9b8B;
struct Unkov002_0211ea54B;
struct Unkov002_0211ead4B;
struct Unkov002_0211eaecY;
struct Unkov002_0211eaecZ;
struct Unkov002_0211eb10Y;
struct Unkov002_0211eb10Z;
struct Unkov002_0211eb20Z;
struct Unkov002_0211eb3cB;
struct Unkov002_0211eb3cC;
struct Unkov002_0211ed5cB;
struct Unkov002_0211eda8;
struct Unkov002_0211ee5cY;
struct Unkov002_0211f1ecZ;
struct Unkov002_0211f234Z;
struct Unkov002_0211f258Z;
struct Unkov002_02126264B;
struct Unkov002_0212669c;

struct Unkov002_020dd998 {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ s32 mUnk_74;
    /* 78 */ struct Unkov002_020dd998B *mUnk_78[1];
};

struct Unkov002_020dd998B {
    /* 00 */ struct Unk01ff8050B *mUnk_00;
    /* 04 */ u8 pad_04[0xc0];
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
};

struct Unkov002_020ddbd0W {
    /* 0 */ s32 pad_00[10];
};

struct Unkov002_020ddbd0V {
    /* 0 */ struct Unkov002_020ddbd0W mUnk_00[1];
};

struct Unkov002_020ddbd0U {
    /* 000 */ s32 pad_00[21];
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 pad_58[8];
    /* 078 */ struct Unkov002_020ddbd0X *mUnk_78[182];
    /* 350 */ struct Unkov002_020ddbd0V mUnk_350;
};

struct Unkov002_020ddbd0X {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ s32 pad_04[525];
    /* 838 */ struct Unkov002_020ddbd0Y *mUnk_838;
};

struct Unkov002_020ddbd0Y {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x49];
    /* 55 */ u8 mUnk_55;
};

struct Unkov002_020de2b0U {
    /* 000 */ s32 pad_00[27];
    /* 06c */ s32 mUnk_6c;
    /* 070 */ s32 pad_70[2];
    /* 078 */ struct Unkov002_020de2b0Y *mUnk_78[137];
    /* 29c */ struct Unkov002_020de2b0V *mUnk_29c[1];
};

struct Unkov002_020de2b0V {
    /* 000 */ struct Unkov002_020de2b0X *mUnk_00;
    /* 004 */ s32 pad_04[375];
    /* 5e0 */ struct Unkov002_020de2b0W *mUnk_5e0;
};

struct Unkov002_020de2b0W {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov002_020de2b0X {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov002_020de2b0Y {
    /* 0 */ struct Unkov002_020de2b0Z *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_020de2b0Z {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov002_020fe91cC {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

struct Unkov002_020fe91cD {
    /* 0 */ u8 pad_00[0x28];
};

struct Unkov002_020f7d84 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x38];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 pad_4c[0x594];
    /* 5e0 */ struct Unk01ff8050B *mUnk_5e0;
    /* 5e4 */ s32 mUnk_5e4;
    /* 5e8 */ u8 pad_5e8[0x1e4];
    /* 7cc */ s32 mUnk_7cc;
    /* 7d0 */ s32 mUnk_7d0;
    /* 7d4 */ u8 pad_7d4[0x34];
    /* 808 */ s32 mUnk_808;
    /* 80c */ s32 mUnk_80c;
    /* 810 */ u8 pad_810[0x28];
    /* 838 */ struct Unkov002_020fe91cB *mUnk_838;
    /* 83c */ s32 mUnk_83c;
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 mUnk_844;
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 mUnk_854;
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 mUnk_85c;
    /* 860 */ u8 pad_860[0x16];
    /* 876 */ u16 mUnk_876;
    /* 878 */ u8 pad_878[0x228];
    /* aa0 */ struct Unkov002_020fe91cC mUnk_aa0;
    /* aa2 */ u8 pad_aa2[0x102];
    /* ba4 */ s32 mUnk_ba4;
    /* ba8 */ s32 mUnk_ba8;
    /* bac */ s32 mUnk_bac;
    /* bb0 */ s32 mUnk_bb0;
    /* bb4 */ u16 mUnk_bb4;
    /* bb6 */ u16 mUnk_bb6;
    /* bb8 */ u16 mUnk_bb8;
    /* bba */ u8 pad_bba[0x2];
    /* bbc */ s32 mUnk_bbc;
    /* bc0 */ s32 mUnk_bc0;
    /* bc4 */ u8 mUnk_bc4;
    /* bc5 */ u8 mUnk_bc5;
    /* bc6 */ u8 pad_bc6[0x2];
    /* bc8 */ s32 mUnk_bc8;
    /* bcc */ s32 mUnk_bcc;
    /* bd0 */ u8 mUnk_bd0;
    /* bd1 */ u8 mUnk_bd1;
    /* bd2 */ u8 mUnk_bd2;
    /* bd3 */ u8 mUnk_bd3;
    /* bd4 */ u16 mUnk_bd4;
    /* bd6 */ u8 pad_bd6[0x2];
    /* bd8 */ struct Unkov002_020fe91cD mUnk_bd8;
    /* c00 */ u8 mUnk_c00;
    /* c01 */ u8 pad_c01[0x3];
    /* c04 */ s32 mUnk_c04;
    /* c08 */ UnkStruct_020fb120 mUnk_c08;
};

struct Unkov002_020fe91cB {
    /* 00 */ u8 pad_00[0x3f];
    /* 3f */ u8 mUnk_3f;
};

struct Unkov002_0211e698B {
    /* 000 */ u8 pad_00[0x838];
    /* 838 */ struct Unkov002_0211e698C *mUnk_838;
};

struct Unkov002_0211e698C {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ u16 mUnk_14;
};

struct Unkov002_0211e6a8B {
    /* 000 */ u8 pad_00[0x838];
    /* 838 */ struct Unkov002_0211e6a8C *mUnk_838;
};

struct Unkov002_0211e6a8C {
    /* 00 */ u8 pad_00[0x16];
    /* 16 */ u16 mUnk_16;
};

struct Unkov002_0211e778B {
    /* 000 */ u8 pad_00[0x838];
    /* 838 */ struct Unkov002_0211e778C *mUnk_838;
};

struct Unkov002_0211e778C {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_0211e788B {
    /* 000 */ u8 pad_00[0x838];
    /* 838 */ struct Unkov002_0211e788C *mUnk_838;
};

struct Unkov002_0211e788C {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
};

struct Unkov002_0211e798B {
    /* 000 */ u8 pad_00[0x838];
    /* 838 */ struct Unkov002_0211e798C *mUnk_838;
    /* 83c */ u8 pad_83c[0x390];
    /* bcc */ s32 mUnk_bcc;
};

struct Unkov002_0211e798C {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ u16 mUnk_2c;
};

struct Unkov002_0211e7b0B {
    /* 000 */ u8 pad_00[0xbcc];
    /* bcc */ s32 mUnk_bcc;
};

struct Unkov002_0211e7bcB {
    /* 000 */ u8 pad_00[0x7dc];
    /* 7dc */ s32 mUnk_7dc;
};

struct Unkov002_0211e7d4B {
    /* 000 */ u8 pad_00[0xbc0];
    /* bc0 */ s32 mUnk_bc0;
};

struct Unkov002_0211e7e0Y {
    /* 0 */ struct Unkov002_0211e7e0Z *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_0211e7e0Z {
    /* 000 */ s32 pad_00[758];
    /* bd8 */ s32 mUnk_bd8[1];
};

struct Unkov002_0211e7f4Y {
    /* 0 */ struct Unkov002_0211e7f4Z *mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov002_0211e7f4Z {
    /* 000 */ s32 pad_00[758];
    /* bd8 */ s32 mUnk_bd8[1];
};

struct Unkov002_0211e888Y {
    /* 0 */ struct Unkov002_0211e888Z *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_0211e888Z {
    /* 0000 */ s32 pad_00[1029];
    /* 1014 */ u16 mUnk_1014[1];
};

struct Unkov002_0211e8e8Y {
    /* 0 */ struct Unkov002_0211e8e8Z *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_0211e8e8Z {
    /* 000 */ s32 pad_00[768];
    /* c00 */ u8 mUnk_c00;
};

struct Unkov002_0211e914Y {
    /* 0 */ struct Unkov002_0211e914Z *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_0211e914Z {
    /* 000 */ u8 pad_00[0xbd1];
    /* bd1 */ u8 mUnk_bd1;
};

struct Unkov002_0211e948Y {
    /* 0 */ struct Unkov002_0211e948Z *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_0211e948Z {
    /* 000 */ s32 pad_00[79];
    /* 13c */ s32 mUnk_13c;
};

struct Unkov002_0211e9b8B {
    /* 000 */ u8 pad_00[0x85f];
    /* 85f */ s8 mUnk_85f;
};

struct Unkov002_0211ea54B {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 mUnk_24;
};

struct Unkov002_0211ead4B {
    /* 000 */ u8 pad_00[0x85f];
    /* 85f */ u8 mUnk_85f;
};

struct Unkov002_0211eaecY {
    /* 0 */ struct Unkov002_0211eaecZ *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_0211eaecZ {
    /* 000 */ u8 pad_00[0xbd2];
    /* bd2 */ u8 mUnk_bd2;
};

struct Unkov002_0211eb10Y {
    /* 0 */ struct Unkov002_0211eb10Z *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_0211eb10Z {
    /* 000 */ s32 pad_00[529];
    /* 844 */ s32 mUnk_844;
};

struct Unkov002_0211eb20Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_0211eb3cB {
    /* 000 */ u8 pad_00[0x838];
    /* 838 */ struct Unkov002_0211eb3cC *mUnk_838;
};

struct Unkov002_0211eb3cC {
    /* 00 */ u8 pad_00[0x56];
    /* 56 */ u16 mUnk_56;
};

struct Unkov002_0211ed5cB {
    /* 00 */ u8 pad_00[0x55];
    /* 55 */ u8 mUnk_55;
};

struct Unkov002_0211eda8 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov002_0211ee5cY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[4];
};

struct Unkov002_0211f1ecZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_0211f234Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_0211f258Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_02126264B {
    /* 000 */ u8 pad_00[0x838];
    /* 838 */ struct Unkov002_0211ed5cB *mUnk_838;
};

struct Unkov002_0212669c {
    /* 00 */ u8 pad_00[0x52];
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 mUnk_53;
    /* 54 */ u8 pad_54[0x20];
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ u16 mUnk_7c;
    /* 7e */ u8 pad_7e[0x2];
    /* 80 */ s32 mUnk_80;
    /* 84 */ u8 pad_84[0x14];
    /* 98 */ s32 mUnk_98;
    /* 9c */ u16 mUnk_9c;
    /* 9e */ u8 pad_9e[0x2];
    /* a0 */ s32 mUnk_a0;
};

extern struct Unkov002_02126264B *data_ov002_02126264[];
extern struct Unkov002_0212669c data_ov002_0212669c;

s32 func_ov002_0211e680(void);
s32 func_ov002_0211e698(struct Unkov002_0211e698B **a0);
s32 func_ov002_0211e6a8(struct Unkov002_0211e6a8B **a0);
s32 func_ov002_0211e778(struct Unkov002_0211e778B **a0);
s32 func_ov002_0211e788(struct Unkov002_0211e788B **a0);
s32 func_ov002_0211e798(struct Unkov002_0211e798B **a0);
s32 func_ov002_0211e7b0(struct Unkov002_0211e7b0B **a0);
s32 func_ov002_0211e7bc(struct Unkov002_0211e7bcB **a0);
s32 func_ov002_0211e7d4(struct Unkov002_0211e7d4B **a0);
s32 func_ov002_0211e7e0(struct Unkov002_0211e7e0Y *a0);
s32 func_ov002_0211e7f4(struct Unkov002_0211e7f4Y *a0);
s32 func_ov002_0211e888(struct Unkov002_0211e888Y *a0);
s32 func_ov002_0211e8e8(struct Unkov002_0211e8e8Y *a0);
s32 func_ov002_0211e8f8(struct Unk01ff8050B ***a0);
s32 func_ov002_0211e914(struct Unkov002_0211e914Y *a0);
s32 func_ov002_0211e948(struct Unkov002_0211e948Y *a0);
s32 func_ov002_0211e958(s32 a0);
void func_ov002_0211e9a4(s32 *a0);
s32 func_ov002_0211e9b8(struct Unkov002_0211e9b8B **a0);
s32 func_ov002_0211ea54(struct Unkov002_0211ea54B **a0);
s32 func_ov002_0211ea6c(struct Unkov002_0211de58 *a0);
s32 func_ov002_0211ea8c(struct Unkov002_020f7d84 **a0);
s32 func_ov002_0211eaa0(struct Unkov002_020f7d84 **a0);
void func_ov002_0211eab4(void);
s32 func_ov002_0211ead4(struct Unkov002_0211ead4B **a0);
s32 func_ov002_0211eaec(struct Unkov002_0211eaecY *a0);
s32 func_ov002_0211eb10(struct Unkov002_0211eb10Y *a0);
s32 func_ov002_0211eb20(struct Unkov002_0211eb20Z *a0);
s32 func_ov002_0211eb3c(struct Unkov002_0211eb3cB **a0);
s32 func_ov002_0211ec74(s32 a0);
void *func_ov002_0211ec84(void);
s32 func_ov002_0211ec94(void);
s32 func_ov002_0211ec9c(void);
s32 func_ov002_0211eca4(void);
void func_ov002_0211ecac(void);
void func_ov002_0211ecc0(void);
s32 func_ov002_0211ed1c(void);
s32 func_ov002_0211ed5c(s32 *a0);
s32 func_ov002_0211ee14(void);
s32 func_ov002_0211ee1c(void);
s32 func_ov002_0211ee5c(struct Unkov002_0211eda8 *a0);
s32 func_ov002_0211ee80(void);
s32 func_ov002_0211ee88(void);
struct Unkov002_0211ee90;
s32 func_ov002_0211ee90(struct Unkov002_0211ee90 *a0);
s32 func_ov002_0211ef94(s32 *a0);
s32 func_ov002_0211f030(void);
s32 func_ov002_0211f1cc(s32 *a0);
s32 func_ov002_0211f1ec(struct Unkov002_0211f1ecZ *a0);
s32 func_ov002_0211f210(struct Unkov002_0211eda8 *a0);
s32 func_ov002_0211f234(struct Unkov002_0211f234Z *a0);
s32 func_ov002_0211f258(struct Unkov002_0211f258Z *a0);
s32 func_ov002_0211f274(struct Unkov002_0211eda8 *a0);
void func_ov002_0211f2b0(void);
s32 func_ov002_0211f2c4(void);
s32 func_ov002_0211f2dc(struct Unkov002_0211eda8 *a0);

struct Unkov002_0211e6b8;
struct Unkov002_0211e70c;
struct Unkov002_0211e80c;
struct Unkov002_0211e924;
struct Unkov002_0211e9c8B;
struct Unkov002_0211ea04;
struct Unkov002_0211eda8_2;
struct Unkov002_0211ede4;
struct Unkov002_0211ee24;
struct Unkov002_0211ee40;
struct Unkov002_0211ef40;
struct Unkov002_0211efac;
struct Unkov002_0211f054;
struct Unkov002_0211f078;
struct Unkov002_0211f0ec;
struct Unkov002_0211f160;

/* script system calls */
s32 func_ov002_0211e628(s32 *a0);
s32 func_ov002_0211e6b8(struct Unkov002_0211e6b8 *a0);
s32 func_ov002_0211e70c(struct Unkov002_0211e70c *a0);
s32 func_ov002_0211e80c(struct Unkov002_0211e80c *a0);
s32 func_ov002_0211e8a0(s32 *a0);
s32 func_ov002_0211e924(struct Unkov002_0211e924 *a0);
s32 func_ov002_0211e96c(s32 *a0);
void func_ov002_0211e9c8(struct Unkov002_0211e9c8B **a0);
s32 func_ov002_0211ea04(struct Unkov002_0211ea04 *a0);
s32 func_ov002_0211ecd4(void);
s32 func_ov002_0211eda8(struct Unkov002_0211eda8_2 *a0);
s32 func_ov002_0211ede4(struct Unkov002_0211ede4 *a0);
s32 func_ov002_0211ee24(struct Unkov002_0211ee24 *a0);
s32 func_ov002_0211ee40(struct Unkov002_0211ee40 *a0);
s32 func_ov002_0211ef40(struct Unkov002_0211ef40 *a0);
s32 func_ov002_0211efac(struct Unkov002_0211efac *a0);
s32 func_ov002_0211f054(struct Unkov002_0211f054 *a0);
s32 func_ov002_0211f078(struct Unkov002_0211f078 *a0);
s32 func_ov002_0211f0ec(struct Unkov002_0211f0ec *a0);
s32 func_ov002_0211f160(struct Unkov002_0211f160 *a0);
