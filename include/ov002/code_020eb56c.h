#pragma once

#include "types.h"
#include "unk_plain_types.h"

class CActorManage;
class CFieldPartyNpcManage;

class CFieldActor;

class IFieldCollisionListener {
public:
    virtual void func_v0(CFieldActor *a1, s32 a2) {}
};

// A line or box that actors collide with, linked into one of the field's lists.
struct Unkov002_020f83c4D {
    Unkov002_020f83c4D() : mUnk_00(0), mUnk_04(0), mUnk_18(0), mUnk_1c(0) {}

    /* 00 */ struct Unkov002_020f83c4D *mUnk_00;
    /* 04 */ IFieldCollisionListener *mUnk_04;
    /* 08 */ struct UnkS32x4 mUnk_08;
    /* 18 */ u32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};
