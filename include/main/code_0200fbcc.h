#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "code_0206a008.h"
#include "code_02069f44.h"

#include "main/code_0200910c.h"
#include "main/code_02010000.h"

class CFieldCompanionState;
#include "main/code_0200c14c.h"

struct Unk0200fbcc;
class CActorDLCell;
struct Unk01ff8050B;
struct AcfHeader;
struct Unk02010668;
struct Unk0200ee10;
struct Unk0200f478;
struct Unk0200fe58C;
struct Unk0200da64C;
struct Unk0200f448;
struct Unk02010a20T;
struct Unk02010a20V;
struct Unk02010a20W;
struct Unk02010a20Y;
struct Unk020114d4;
struct Unk0205f25c;
struct Unk0205f2b4;

struct Unk0200fe58C {
    CActorDLCell *func_ov003_0210a200_inline(s32 a1) {
        return mUnk_0c != 0 ? mUnk_0c[a1] : 0;
    }

    /* 00 */ s32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ CActorDLCell **mUnk_08;
    /* 0c */ CActorDLCell **mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk02010a20V {
    /* 0 */ s32 pad_00[5];
};

struct Unk02010a20W {
    /* 0 */ s32 pad_00[2];
};

struct Unk02010a20Y {
    /* 0 */ s32 pad_00[2];
};

class CCellData {
public:
    CCellData() {
        mUnk_04 = 0;
        mUnk_08 = 0;
        mUnk_0c = 0;
    }
    virtual ~CCellData() {}
    virtual void func_v2(class IDrawableListener *a1, s32 a2) = 0;
    virtual void func_v3(class CTextureVramBlock *a1) = 0;
    CCellData *func_0201366c(u16 *a1);

    /* 04 */ u32 mUnk_04;
    /* 08 */ u16 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

class CActorG2dCell : public CCellData {
public:
    CActorG2dCell(NNSG2dCellDataWithBR *a1) : mUnk_10(a1) {
        mUnk_04 = a1->mNumOAMAttrs;
    }
    virtual ~CActorG2dCell();
    virtual void func_v2(class IDrawableListener *a1, s32 a2);
    virtual void func_v3(class CTextureVramBlock *a1);

    void *operator new(unsigned long a, void *b) {
        return b;
    }

    /* 10 */ NNSG2dCellDataWithBR *mUnk_10;
};

class CActorDLCell : public CCellData {
public:
    void *operator new(unsigned long a, void *b) {
        return b;
    }

    CActorDLCell(void *a1, s32 a2, u16 a3);
    virtual ~CActorDLCell();
    virtual void func_v2(class IDrawableListener *a1, s32 a2);
    virtual void func_v3(class CTextureVramBlock *a1);
    BOOL func_ov003_0210a200_inline() {
        return mUnk_08 != 0;
    }

    /* 10 */ struct CommandListBuffer mUnk_10;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

s32 func_0200fbcc(struct Unk0200fbcc *a0, struct AcfHeader **a1, struct Unk0200ee10 *a2, s32 a3, s32 a4, s32 a5,
                  s32 *a6, s32 *a7, CActorG2dCell *a8, s32 a9);
struct Unk02010668 *func_0200feac(NNSG2dBinaryFileHeader *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7,
                                  s32 a8, s32 a9);
s32 func_0201009c(struct AcfHeader **a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void *func_0201025c(struct AcfHeader **a0, u32 a1);
void func_0201027c(CTextureBase **a0, NNSG2dCharacterData *a1, s32 a2);
void func_0201029c(CTextureBase **a0);
void func_020102c8(struct Unk0200f478 *a0, NNSG2dPaletteData *a1);
void **func_02010448(void **a0);
