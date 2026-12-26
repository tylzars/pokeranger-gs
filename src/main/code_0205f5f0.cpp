#include "unk_plain_types.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f88c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003060.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02008470.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_0205341c.h"
#include "main/code_02055f40.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "main/code_02060000.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"

UnkStruct_020bd4e8 data_020bd4e8;

inline CCsv2BinData::~CCsv2BinData() {}

void UnkStruct_020bd4e8::func_0205f5f0() {}

void UnkStruct_020bd4e8::func_0205f5f4() {
    mUnk_00.func_02002150();
}

void UnkStruct_020bd4e8::func_0205f600(s32 a1) {
    data_020aa2d4->func_v0(this, a1, 0, 0);
}

struct Unk0205f634 *UnkStruct_020bd4e8::func_0205f634(s32 a1) {
    return (struct Unk0205f634 *) mUnk_00.func_02022754(a1);
}

s32 UnkStruct_020bd4e8::func_0205f640(s32 a1) {
    struct Unk0205f634 *v1;

    v1 = func_0205f634(a1);
    return v1 ? v1->mUnk_04 : 0xa;
}

s32 UnkStruct_020bd4e8::func_0205f658(s32 a1) {
    return 0x1c0;
}

s32 UnkStruct_020bd4e8::func_0205f660(s32 a1) {
    struct Unk0205f634 *v1;

    v1 = func_0205f634(a1);
    return v1 ? v1->mUnk_06 : 1;
}

s32 UnkStruct_020bd4e8::func_0205f678(s32 a1) {
    return 0;
}

s32 UnkStruct_020bd4e8::func_0205f680(s32 a1) {
    return 0x3c;
}

s32 UnkStruct_020bd4e8::func_0205f688(s32 a1) {
    return 0;
}

s32 UnkStruct_020bd4e8::func_0205f690(s32 a1) {
    return 0;
}

s32 UnkStruct_020bd4e8::func_0205f698(s32 a1) {
    struct Unk0205f634 *v1;

    v1 = func_0205f634(a1);
    return v1 ? v1->mUnk_00 : -1;
}

UnkStruct_020bd4e8::~UnkStruct_020bd4e8() {}
