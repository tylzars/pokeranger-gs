#pragma once

#include "types.h"
#include "code_0206ca58.h"
#include "code_0206c0ec.h"
#include "sound_archive_stream.h"
#include "main/code_02000b98.h"

class Unk02005fc4Z;
struct Unk0200696cB;
struct Unk0200747cB;
struct Unk02008f0c;
class CBGText;

class Unk02005fc4Z {
public:
    Unk02005fc4Z();
    ~Unk02005fc4Z();
    void func_02005fc4();
    void func_02006094();
    void func_020060b8();
    void func_020060c4();
    void func_020060fc();
    s32 func_0200611c(s32 a1);
    s32 func_02006154(s32 a1, s32 a2);
    void func_020061a0(s32 a1);
    void func_020061bc(s32 a1);
    void func_020061d0(s32 a1);
    void func_020061e4(s32 a1, s32 a2);
    s32 func_020061f4(s32 a1);
    s32 func_02006210(s32 a1);
    void func_02006238(s32 a1);
    s32 func_02006250(s32 a1, s32 a2);
    void func_02006284(s32 a1, s32 a2);
    void func_02006294(s32 a1);
    void func_020062bc(s32 a1, s32 a2);
    void func_0200630c(s32 a1);
    s32 func_0200631c();
    s32 func_02006338();
    void func_0200635c(s32 a1);
    void func_02006390();
    void func_020063ac();
    void func_020063c8(s32 a1);
    void func_020063f8(s32 a1);
    void func_02006434();
    /* 00 */ void *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ u8 mUnk_0c[0x94];
    /* a0 */ NNSSndHeap *mUnk_a0;
    /* a4 */ NNSSndHeap *mUnk_a4;
    /* a8 */ NNSSndHeap *mUnk_a8;
    /* ac */ NNSSndStrmPlayer *mUnk_ac;
    /* b0 */ NNSSndSeqPlayer *mUnk_b0;
    /* b4 */ NNSSndSeqPlayer *mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ NNSSndSeqPlayer *mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
};

struct Unk0200747c {
    void func_02007794();
    void func_020078c8();
    void func_020078f0(struct Unk0200747cB *a1, s32 a2, s32 a3, s32 a4, const s8 *a5, s32 a6, s32 a7);
    u8 *func_02007a30(struct Unk0200747cB *a1, const s8 *str, s32 target);
    void func_02007ae8(s32 a1, s32 a2);
    s32 func_02007af4(s32 a1);
    /* 00 */ u8 *mUnk_00;
    /* 04 */ u8 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24[4];
};

struct Unk0200747cB {
    /* 0 */ NNSG2dCharCanvas *mUnk_00;
    /* 4 */ NNSG2dFont *mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk0200696cB {
    ~Unk0200696cB() {}

    /* 00 */ NNSG2dCharCanvas mUnk_00;
    /* 18 */ struct Unk0200747cB mUnk_18;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
};

struct Unk02008cdcZ;

struct Unk02008f0c {
    Unk02008f0c();
    ~Unk02008f0c();
    void func_02008f54(s32 a1);
    void func_02008f9c(s32 a1, s32 a2);
    NNSG2dFont *func_02008fb8(s32 a1);
    s32 func_02009008(s32 a1);
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unk02008cdcZ *mUnk_04;
};

class CTextBase {
public:
    virtual ~CTextBase() {}
    virtual void func_v2(s32 a1) = 0;
    virtual void func_v3(s32 a1, s32 a2, s32 a3, s32 a4, const void *a5, s32 a6) = 0;
    virtual void func_v4(s32 a1, s32 a2, s32 a3, s32 a4, const void *a5, s32 a6, s32 a7) = 0;
    virtual u8 *func_v5(s32 a1, const void *a2, s32 a3) = 0;
    virtual s32 func_v6(s32 a1, void *a2) = 0;
    virtual void func_v7(s32 a1, s32 a2) = 0;
    virtual void func_v8(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) = 0;
    virtual s32 func_v9(s32 a1) = 0;
    virtual void func_v10(s32 a1) = 0;
    virtual void func_v11(s32 a1, s32 a2) = 0;
};

class CBGText : public CTextBase {
public:
    CBGText();
    virtual ~CBGText();
    virtual void func_v2(s32 a1);
    virtual void func_v3(s32 a1, s32 a2, s32 a3, s32 a4, const void *a5, s32 a6);
    virtual void func_v4(s32 a1, s32 a2, s32 a3, s32 a4, const void *a5, s32 a6, s32 a7);
    virtual u8 *func_v5(s32 a1, const void *a2, s32 a3);
    virtual s32 func_v6(s32 a1, void *a2);
    virtual void func_v7(s32 a1, s32 a2);
    virtual void func_v8(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    virtual s32 func_v9(s32 a1);
    virtual void func_v10(s32 a1);
    virtual void func_v11(s32 a1, s32 a2);
    virtual void func_v12(s32 a1);
    void func_02006544(s32 a1, s32 a2, s32 a3);
    void func_02006818(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
    void *func_02006b38(s32 a1);
    u16 *func_02006bac(s32 a1);
    void func_0200650c();

    /* 04 */ struct Unk0200696cB *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk0200747c mUnk_18;
};

extern u8 data_020a2048[];
extern class CPowerManage data_020aa6f8;
extern struct Unk02008f0c data_020aa750;

s32 func_02005f5c(void);
void func_02005f74(void);
void func_02005f88(u32 a0);
void func_02005f98(void (*a0)(void));
s32 func_02006448(s8 *a0, u8 *a1, s32 a2);
CBGText *func_020064ac(CBGText *a0);
void **func_020064c4(void **a0);
