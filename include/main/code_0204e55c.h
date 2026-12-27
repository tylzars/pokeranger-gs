#pragma once

#include "types.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"

class MenuManager;
struct Unk01ff8050B;
struct Unk0204efdc;
class CActor;
class CActorIcon;

class UnkStruct_0204e5d0 {
public:
    UnkStruct_0204e5d0();
    ~UnkStruct_0204e5d0();
    void func_0204e5d8(class MenuManager *a1, class CCommuDataManager *a2);
    void func_0204e620();
    void func_0204e640();
    void func_0204e650(char *a1, s32 a2, s32 a3, s32 a4);
    void func_0204e9e8();
    void func_0204ec14();
    void func_0204ed38();
    void func_0204ef0c(s32 a1);
    void func_0204ef24(const void *a1);

    /* 00 */ s32 mUnk_00;
    /* 04 */ class MenuManager *mUnk_04;
    /* 08 */ class CCommuDataManager *mUnk_08;
    /* 0c */ char mUnk_0c[0x40];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ u8 pad_5c[0x4];
    /* 60 */ s32 mUnk_60;
};

struct Unk0204efdc {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
};

class UnkStruct_020bd2ac : public Unk0204efdc {
public:
    UnkStruct_020bd2ac();
    ~UnkStruct_020bd2ac();
    s32 func_0204efd4();
    s32 func_0204eff4();
    struct Unk0204efdc *func_0204efcc(s32 a1);
    void func_0204efdc(s32 a1);
    void func_0204efec(s32 a1);
    s32 func_0204efe4();
};

extern UnkStruct_020bd2ac data_020bd2ac;

class CCommuFieldUpperMap : public CFieldUpperMap {
public:
    CCommuFieldUpperMap();
    virtual ~CCommuFieldUpperMap();
    virtual void ScrollAndCopyView(s32 a1, s32 a2);
    virtual void ScrollAndCopyNewTiles(s32 a1, s32 a2);
    virtual void LoadScreenFile(s32 a1);

    /* 28cc */ struct BgFiles mUnk_28cc;
    /* 2924 */ s32 mUnk_2924;
    /* 2928 */ u8 pad_2928[0x4];
};

CActorIcon *func_0204f1f8(CActorIcon *a0);
