#pragma once

struct UnkStruct_0200ab40;
#include "types.h"
#include "main/code_02013b3c.h"
#include "main/code_02009e6c.h"
#include "main/code_02060000.h"

class CCaptureContext;
struct Unk020a1e78;
struct Unk02009064;
class CActor;

class CCaptureUpperNormalScreen;
struct Unk0200ac1c;
struct Unkov003_020d5604;
struct Unkov003_020d6144Y;

class CCaptureUpperClearScreen;
class UnkStruct_02112d98;

class CCaptureUpper {
public:
    CCaptureUpper();
    void func_ov003_020d59e4();
    void func_ov003_020d5a50(s32 a1);
    void func_ov003_020d5ca0();
    void func_ov003_020d5c00(s32 a1);
    void func_ov003_020d5c54(s32 a1);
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
    /* 0c */ UnkStruct_02112d98 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

// The type name in the data is CUpperScreenBase: overlay 2 holds a class of the same name and body, and both cannot be linked under one name.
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

class CCaptureUpperClearScreen : public UnkStruct_02112d98 {
public:
    virtual ~CCaptureUpperClearScreen() {}
    virtual void func_v2() {}
    virtual void func_v3() {}
    virtual void func_v4() {}
    virtual s32 func_v5() {
        return 1;
    }

    virtual void func_v6() {}
    virtual s32 func_v7() {
        return 1;
    }

    virtual void func_v8() {}
    virtual void func_v9() {}
    virtual void func_v10() {}
};

struct Unkov003_020d7698B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 pad_05[0x1];
    /* 6 */ u16 mUnk_06;
};

class CCaptureUpperNormalScreen : public UnkStruct_02112d98 {
public:
    s32 func_ov003_020d6da4();
    void func_ov003_020d7670();
    void func_ov003_020d7698(s32 a1);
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
    void func_ov003_020d6958();
    void func_ov003_020d6b74();
    void func_ov003_020d6c44();
    void func_ov003_020d6ee8();

    /* 0008 */ UnkStruct_02016094 mUnk_08;
    /* 2390 */ Unk0200a910 mUnk_2390;
    /* 23e8 */ Unk0200a910 mUnk_23e8;
    /* 2440 */ struct UnkStruct_0200ab40 *mUnk_2440[8];
    /* 2460 */ u8 pad_2460[0x40];
    /* 24a0 */ struct Unk02009064 *mUnk_24a0;
    /* 24a4 */ struct Unk02009064 *mUnk_24a4;
    /* 24a8 */ s32 mUnk_24a8;
    /* 24ac */ s32 mUnk_24ac;
    /* 24b0 */ s32 mUnk_24b0;
    /* 24b4 */ s32 mUnk_24b4;
    /* 24b8 */ s32 mUnk_24b8;
    /* 24bc */ s32 mUnk_24bc;
    /* 24c0 */ u16 mUnk_24c0[4];
    /* 24c8 */ u16 mUnk_24c8[4];
    /* 24d0 */ s32 mUnk_24d0[4];
    /* 24e0 */ s32 mUnk_24e0;
    /* 24e4 */ s32 mUnk_24e4;
    /* 24e8 */ u16 mUnk_24e8;
    /* 24ea */ u8 mUnk_24ea;
    /* 24eb */ u8 pad_24eb[0x1];
    /* 24ec */ struct Unkov003_020d7698B mUnk_24ec[4];
    /* 250c */ s32 mUnk_250c[7];
    /* 2528 */ u16 mUnk_2528;
    /* 252a */ s16 mUnk_252a;
    /* 252c */ s16 mUnk_252c;
    /* 252e */ s16 mUnk_252e;
    /* 2530 */ CCaptureContext *mUnk_2530;
    /* 2534 */ class CCapturePokemonManage *mUnk_2534;
    /* 2538 */ struct Unkov003_020d6144Y *mUnk_2538;
};

u16 *func_ov003_020d5e8c(u16 *a0, s32 a1, s32 a2, s32 a3);
