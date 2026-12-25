#pragma once

#include "types.h"
#include "main/code_02013b3c.h"
#include "main/code_02009e6c.h"
#include "main/code_02060000.h"

struct Unkov003_020d5ca0X;
struct Unkov003_0211e524;
struct Unkov003_020d5860;
struct Unkov003_020d5830_2;
struct Unkov003_020d56f4X;
struct Unk02012f04B;
struct Unk020a1e78;
class CActor;
// CUpperScreenBase of the capture overlay; it has its own name because the menu overlay defines the same methods.
class UnkStruct_02112d98 {
public:
    UnkStruct_02112d98() : mUnk_04(0) {}
    virtual ~UnkStruct_02112d98() {}
    virtual void func_v2() {}
    virtual void func_v3() {}
    virtual void func_v4() {}
    virtual s32 func_v5() {
        return 0;
    }
    virtual void func_v6() {}
    virtual s32 func_v7() {
        return 0;
    }
    virtual void func_v8() {}
    virtual void func_v9() {}
    virtual void func_v10() {}
    virtual void func_v11() {}
    virtual void func_v12() {}
    virtual s32 func_v13() {
        return 1;
    }

    /* 04 */ s32 mUnk_04;
};

class CCaptureUpperNormalScreen;
struct Unkov003_020d5604;
struct Unk0200ac1c;
struct Unkov003_020d5c54;
struct Unkov003_020d5eb8A;
struct Unkov003_020d6144Y;
struct Unkov003_0211acbc;

class CCaptureUpper {
public:
    CCaptureUpper();
    void func_ov003_020d59e4();
    void func_ov003_020d5a50(s32 a1);
    void func_ov003_020d5ca0();
    virtual ~CCaptureUpper();
    virtual void func_v2();
    virtual s32 func_v3();
    virtual void func_v4();
    virtual s32 func_v5();
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8();
    virtual void func_v9();

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_020d5eb8A *mUnk_0c;
    /* 10 */ struct Unkov003_020d5eb8A *mUnk_10;
};

class CCaptureUpperClearScreen : public UnkStruct_02112d98 {
public:
    virtual ~CCaptureUpperClearScreen() {}
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual s32 func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();
};

struct Unkov003_020d2284;

struct Unkov003_020d5eb8B {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x1];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 pad_04[0x4];
};

class CCaptureUpperNormalScreen : public UnkStruct_02112d98 {
public:
    CCaptureUpperNormalScreen();
    void func_ov003_020d6fdc();
    virtual ~CCaptureUpperNormalScreen();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual s32 func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();
    void func_ov003_020d6a84();
    void func_ov003_020d73f8(s32 a1);

    /* 0008 */ UnkStruct_02016094 mUnk_08;
    /* 2390 */ Unk0200a910 mUnk_2390;
    /* 23e8 */ Unk0200a910 mUnk_23e8;
    /* 2440 */ struct Unk0200ac1c *mUnk_2440[8];
    /* 2460 */ u8 pad_2460[0x48];
    /* 24a8 */ s32 mUnk_24a8;
    /* 24ac */ s32 mUnk_24ac;
    /* 24b0 */ s32 mUnk_24b0;
    /* 24b4 */ u8 pad_24b4[0x4];
    /* 24b8 */ s32 mUnk_24b8;
    /* 24bc */ s32 mUnk_24bc;
    /* 24c0 */ u16 mUnk_24c0[4];
    /* 24c8 */ u16 mUnk_24c8[4];
    /* 24d0 */ s32 mUnk_24d0[4];
    /* 24e0 */ s32 mUnk_24e0;
    /* 24e4 */ s32 mUnk_24e4;
    /* 24e8 */ u16 mUnk_24e8;
    /* 24ea */ u8 mUnk_24ea;
    /* 24eb */ u8 pad_24eb[0x5];
    /* 24f0 */ struct Unkov003_020d5eb8B mUnk_24f0[2];
    /* 2500 */ u8 pad_2500[0xc];
    /* 250c */ s32 mUnk_250c[7];
    /* 2528 */ u16 mUnk_2528;
    /* 252a */ s16 mUnk_252a;
    /* 252c */ s16 mUnk_252c;
    /* 252e */ s16 mUnk_252e;
    /* 2530 */ struct Unkov003_020d2284 *mUnk_2530;
    /* 2534 */ struct Unk02012f04B *mUnk_2534;
    /* 2538 */ struct Unkov003_020d6144Y *mUnk_2538;
};

struct Unkov003_020d5604 {
    /* 000 */ u8 pad_00[0x980];
    /* 980 */ u8 mUnk_980;
};

struct Unkov003_020d5eb8A {
    /* 0000 */ struct Unkov003_0211acbc *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 mUnk_08[0x154];
    /* 015c */ u8 mUnk_15c[0x2234];
    /* 2390 */ u8 mUnk_2390[0x58];
    /* 23e8 */ u8 mUnk_23e8[0x5c];
    /* 2444 */ u8 mUnk_2444[0xa0];
    /* 24e4 */ s32 mUnk_24e4;
};

struct Unkov003_0211acbc {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x10];
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
};

void func_ov003_020d5c00(struct Unkov003_0211e524 *a0, s32 a1);
s32 func_ov003_020d56f4(struct Unkov003_020d56f4X *a0, s32 a1);
void func_ov003_020d5c54(struct Unkov003_020d5c54 *a0, s32 a1);
u16 *func_ov003_020d5e8c(u16 *a0, s32 a1, s32 a2, s32 a3);
struct Unkov003_020d5610;
void func_ov003_020d5610(struct Unkov003_020d5610 *a0);
void func_ov003_020d5830(struct Unkov003_020d5830_2 *a0);
void func_ov003_020d5860(struct Unkov003_020d5860 *a0, s32 a1);
void func_ov003_020d5ca0(struct Unkov003_020d5ca0X *a0);
