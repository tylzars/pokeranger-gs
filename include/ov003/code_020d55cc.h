#pragma once

struct ObjFiles;
#include "types.h"
#include "upper_screen_base.h"
#include "main/code_02013b3c.h"
#include "main/code_02009e6c.h"
#include "main/code_02060000.h"

class CCaptureContext;
struct Unk020a1e78;
struct LoadedMessageFile;
class CActor;

class CCaptureUpperNormalScreen;

class CCaptureUpperClearScreen;
class CUpperScreenBase;

class CCaptureUpperClearScreen : public CUpperScreenBase {
public:
    virtual ~CCaptureUpperClearScreen() {}
    virtual void OnLoaded() {}
    virtual void InitDisplay() {}
    virtual void InitScreen() {}
    virtual s32 LoadScreen() {
        return 1;
    }

    virtual void ReleaseScreen() {}
    virtual s32 UpdateScreen() {
        return 1;
    }

    virtual void DrawScreen() {}
    virtual void func_v9() {}
    virtual void UpdateBeforeVBlank() {}
};

struct Unkov003_020d7698B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 pad_05[0x1];
    /* 6 */ u16 mUnk_06;
};

class CCaptureUpperNormalScreen : public CUpperScreenBase {
public:
    s32 func_ov003_020d6da4();
    void func_ov003_020d7670();
    void func_ov003_020d7698(s32 a1);
    void func_ov003_020d74a0(s32 a1);
    CCaptureUpperNormalScreen();
    void func_ov003_020d6fdc();
    virtual ~CCaptureUpperNormalScreen();
    virtual void OnLoaded();
    virtual void InitDisplay();
    virtual void InitScreen();
    virtual s32 LoadScreen();
    virtual void ReleaseScreen();
    virtual s32 UpdateScreen();
    virtual void DrawScreen();
    virtual void func_v9();
    virtual void UpdateBeforeVBlank();
    void func_ov003_020d6a84();
    void func_ov003_020d73f8(s32 a1);
    void func_ov003_020d6958();
    void func_ov003_020d6b74();
    void func_ov003_020d6c44();
    void func_ov003_020d6ee8();

    /* 0008 */ MenuManager mUnk_08;
    /* 2390 */ BgFiles mUnk_2390;
    /* 23e8 */ BgFiles mUnk_23e8;
    /* 2440 */ struct ObjFiles *mUnk_2440[8];
    /* 2460 */ u8 pad_2460[0x40];
    /* 24a0 */ struct LoadedMessageFile *mUnk_24a0;
    /* 24a4 */ struct LoadedMessageFile *mUnk_24a4;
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
    /* 2538 */ CCapturePlayer *mUnk_2538;
};

u16 *func_ov003_020d5e8c(u16 *a0, s32 a1, s32 a2, s32 a3);

#include "ov003/code_020d5974.h"
