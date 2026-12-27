#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0200fbcc.h"
#include "main/code_0204f000.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_0210aa8c.h"
#include "ov003/code_0210dc60.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02009e6c.h"
#include "main/code_02029ac4.h"

class IDrawableListener;
struct Unk01ff8050B;
class CSkyDirectionActor;
struct Unkov003_0210baec;

class CSkyDirectionActor : public CActor {
public:
    CSkyDirectionActor();
    virtual ~CSkyDirectionActor();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    void func_ov003_0210b998(s32 a1, s32 a2);
    void func_ov003_0210b9c4();
    void func_ov003_0210ba24(s32 a1, s32 a2);
    void func_ov003_0210ba50();
    BOOL func_ov003_02106bbc_inline() {
        return mUnk_1d8 != 0;
    }
    BOOL func_ov003_02106bbc_inline2() {
        return mUnk_1e6 != 0;
    }

    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s16 mUnk_1e4;
    /* 1e6 */ s16 mUnk_1e6;
    /* 1e8 */ s16 mUnk_1e8;
    /* 1ea */ s16 mUnk_1ea;
};

struct Unkov003_0210beb8;

struct Unkov003_0210bec8 {
    ~Unkov003_0210bec8() {}

    /* 00 */ s32 mUnk_00;
    /* 04 */ CCsv2BinData mUnk_04;
};

class CSkyPlayer : public CSkyActor {
public:
    class CDrawBlur : public CDrawable {
    public:
        CDrawBlur(CSkyPlayer *a1) {
            mUnk_0c = a1;
            mUnk_198 = 0;
            MI_CpuFill8(&mUnk_10, 0, 0x180);
        }
        virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
        virtual void func_v3(IDrawableListener *a1);

        /* 00c */ CSkyPlayer *mUnk_0c;
        void func_ov003_0210df78(s32 a1, s32 a2, s32 a3);
        void func_ov003_0210dfb8();
        void func_ov003_0210dfd4(class CActorDLCell *a1, struct Vec3 *a2);

        struct Element {
            /* 00 */ class CActorDLCell *mUnk_00;
            /* 04 */ s32 mUnk_04;
            /* 08 */ Vec3 mUnk_08;
            /* 14 */ s32 mUnk_14;
        };

        /* 010 */ Element mUnk_10[16];
        /* 190 */ s32 mUnk_190;
        /* 194 */ s32 mUnk_194;
        /* 198 */ s32 mUnk_198;
        /* 19c */ s32 mUnk_19c;
        /* 1a0 */ u16 mUnk_1a0;
        /* 1a2 */ u8 pad_1a2[0x2];
        /* 1a4 */ s32 mUnk_1a4;
    };

    CSkyPlayer();
    void func_ov003_0210c2e8(s32 a1);
    void func_ov003_0210c3ec();
    void func_ov003_0210c5ac();
    void func_ov003_0210c724();
    void func_ov003_0210c91c();
    void func_ov003_0210ccd8();
    void func_ov003_0210ce88();
    void func_ov003_0210c6e4(s32 a1);
    void func_ov003_0210dc60();
    virtual ~CSkyPlayer();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    void func_ov003_0210cff4(Unk020031acB a1, Unk020031acB a2, s32 a3);
    s32 func_ov003_0210d054();
    void func_ov003_0210d198(struct UnkS32x3 *a1, s32 a2);
    void func_ov003_0210d1f0();
    void func_ov003_0210d288(struct Unk020031ac *a1, s32 a2, s32 a3);
    void func_ov003_0210d338();
    s32 func_ov003_0210d4b4(s32 a1, s32 a2, s32 a3, s32 a4);
    void func_ov003_0210dbcc(s32 a1);
    void func_ov003_0210de04();
    void func_ov003_0210d69c();
    void func_ov003_0210c32c();
    void func_ov003_0210c534();
    BOOL func_ov003_02106bbc_inline() {
        return mUnk_258 != 3;
    }
    void func_ov003_0210dd68();
    void func_ov003_0210dea8();
    s32 func_ov003_0210d9d8(s32 a1);
    void func_ov003_0210dc38();
    s32 func_ov003_0210c9dc();
    void func_ov003_0210caf0();
    s32 func_ov003_0210cbb4();
    void func_ov003_0210cf10(s32 a1);
    void func_ov003_0210c870(const struct UnkU8x2 *v2);
    s32 func_ov003_0210d938(class CSkyEnemyObject *a1, s32 a2);
    CSkyPlayer *func_ov003_0210d978(class CSkyEnemyObject *a1);
    void func_ov003_0210d99c();
    void func_ov003_0210daac();
    void func_ov003_0210dae4(s32 a1, s32 a2);
    void func_ov003_0210db94(s32 a1, s32 a2);
    void func_ov003_0210dce8(s32 a1, s32 a2);
    void func_ov003_0210df34(s32 a1, s32 a2);

    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u16 mUnk_260;
    /* 262 */ s16 mUnk_262;
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 mUnk_270;
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 mUnk_278;
    /* 27c */ s32 mUnk_27c;
    /* 280 */ struct Vec3 mUnk_280;
    /* 28c */ s32 mUnk_28c;
    /* 290 */ s32 mUnk_290;
    /* 294 */ s32 mUnk_294;
    /* 298 */ s32 mUnk_298;
    /* 29c */ s32 mUnk_29c;
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 mUnk_2ac;
    /* 2b0 */ s32 mUnk_2b0;
    /* 2b4 */ s32 mUnk_2b4;
    /* 2b8 */ s32 mUnk_2b8;
    /* 2bc */ class CSkyEnemyObject *mUnk_2bc;
    /* 2c0 */ CActorIcon mUnk_2c0;
    /* 698 */ s32 mUnk_698;
    /* 69c */ s32 mUnk_69c;
    /* 6a0 */ s32 mUnk_6a0;
    /* 6a4 */ s32 mUnk_6a4;
    /* 6a8 */ s32 mUnk_6a8;
    /* 6ac */ s32 mUnk_6ac;
    /* 6b0 */ s32 mUnk_6b0;
    /* 6b4 */ s32 mUnk_6b4;
    /* 6b8 */ CActor mUnk_6b8;
    /* 88c */ u8 pad_88c[0x4];
    /* 890 */ s32 mUnk_890;
    /* 894 */ s32 mUnk_894;
    /* 898 */ s32 mUnk_898;
    /* 89c */ s32 mUnk_89c;
    /* 8a0 */ s32 mUnk_8a0;
    /* 8a4 */ s32 mUnk_8a4;
    /* 8a8 */ s32 mUnk_8a8;
    /* 8ac */ s32 mUnk_8ac;
    /* 8b0 */ s32 mUnk_8b0;
    /* 8b4 */ CSkyShadow mUnk_8b4;
    /* b14 */ s32 mUnk_b14;
    /* b18 */ s32 mUnk_b18;
    /* b1c */ s32 mUnk_b1c;
    /* b20 */ s32 mUnk_b20;
    /* b24 */ s32 mUnk_b24;
    /* b28 */ s32 mUnk_b28;
    /* b2c */ s32 mUnk_b2c;
    /* b30 */ s32 mUnk_b30;
    /* b34 */ s32 mUnk_b34;
    /* b38 */ u16 mUnk_b38;
    /* b3a */ u16 mUnk_b3a;
    /* b3c */ CDrawBlur mUnk_b3c;
};

struct Unkov003_0210baec {
    Unkov003_0210baec();
    ~Unkov003_0210baec();
    void func_ov003_0210bb3c();
    void func_ov003_0210bc7c();
    void func_ov003_0210bc88();
    void func_ov003_0210bc98(s32 a1);
    void func_ov003_0210bcb4();
    s32 func_ov003_0210bd90(const struct UnkU16x3 *a1, s32 a2, s32 a3);
    void func_ov003_0210bdd8();
    void func_ov003_0210be38(s32 a1, s32 a2);

    /* 00 */ struct Unkov003_02122cd8 *mUnk_00;
    /* 04 */ struct Unk0200a910 mUnk_04;
    /* 5c */ struct Unkov003_02102004 mUnk_5c;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
};

void func_ov003_0210be70(struct Unkov003_0210bec8 *a0);
void func_ov003_0210bea8(struct Unkov003_0210bec8 *a0);
struct Unkov003_0210beb8 *func_ov003_0210beb8(struct Unkov003_0210bec8 *a0, s32 a1);
