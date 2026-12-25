#include "ov004/code_0227f360.h"
#include "ov004/edit_keyboard_create.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_0227e698.h"
#include "ov004/code_0227f660.h"
#include "ov004/code_02296148.h"
#include "ov004/code_022969a4.h"
#include "types.h"
#include "code_020724c8.h"

const struct Unkov004_022af474 data_ov004_022af564[47] = {
    {4, 81},    {22, 81},   {40, 81},   {58, 81},   {76, 81},   {94, 81},   {112, 81},  {130, 81},
    {148, 81},  {166, 81},  {184, 81},  {202, 81},  {32, 103},  {50, 103},  {68, 103},  {86, 103},
    {104, 103}, {122, 103}, {140, 103}, {158, 103}, {176, 103}, {194, 103}, {212, 103}, {230, 103},
    {37, 125},  {55, 125},  {73, 125},  {91, 125},  {109, 125}, {127, 125}, {145, 125}, {163, 125},
    {181, 125}, {199, 125}, {217, 125}, {235, 125}, {45, 147},  {63, 147},  {81, 147},  {99, 147},
    {117, 147}, {135, 147}, {153, 147}, {171, 147}, {189, 147}, {207, 147}, {225, 147}};

static inline void func_ov004_0227f360_inline(OamEntry *a) {
    a->mAttr01 = a->mAttr01 & 0xc1fffcff;
}

static inline void func_ov004_0227f360_inline2(OamEntry *a, s32 x, s32 y) {
    a->mAttr01 = (a->mAttr01 & 0xfe00ff00) | (y & 0xff) | ((u32) (x << 23) >> 7);
}

static inline void func_ov004_0227f360_inline3(s32 j, s32 x, s32 y) {
    func_ov004_0227f360_inline(gEditKeyboard->mUnk_30[j]);
    func_ov004_0227f360_inline2(gEditKeyboard->mUnk_30[j], x, y);
}

static inline void func_ov004_0227f360_inline4(s32 j, s32 x, s32 y) {
    func_ov004_0227f360_inline(gEditKeyboard->mUnk_ec[j]);
    func_ov004_0227f360_inline2(gEditKeyboard->mUnk_ec[j], x, y);
}

// non-matching: order: the offsets of the byte loads of the three array initial values, the arrays laid out in another
// order vs in the order third, first, second from 12 bytes on (+0x10)
void func_ov004_0227f360(u32 a0, s32 a1, u32 a2) {
    s32 k = a1 * 12;
    Unk0227f360 b18 = {{12, 12, 12, 11, 0}};
    Unk0227f360 b13 = {{1, 1, 1, 1, 0}};
    Unk0227f360 b8 = {{0, 0, 0, 0, 2}};
    s32 j;
    s32 i;

    j = k;
    for (i = 0; i < b18.mUnk_00[a1]; i++, j++) {
        func_ov004_0227f360_inline3(j, data_ov004_022af564[j].mUnk_00, a2);
    }
    if (a1 < 4) {
        func_ov004_022970f0(gEditKeyboard->mUnk_00[a0].mUnk_00[a1], data_ov004_022af564[k].mUnk_00, a2,
                            gEditKeyboard->mUnk_104[a1], 2);
    }
    j = FX_ModS32(a1 + 3, 4);
    for (i = 0; i < b13.mUnk_00[a1]; i++) {
        func_ov004_0227f360_inline4(j, data_ov004_022af53c[j].mUnk_00, a2);
    }
    for (i = 0; i < b8.mUnk_00[a1]; i++) {
        func_ov004_02296150(gEditKeyboard->mUnk_fc[i], -1, 0, 0);
        func_ov004_02296274(gEditKeyboard->mUnk_fc[i], -1, data_ov004_022af534[i].mUnk_00, a2);
    }
}

void func_ov004_0227f5dc(int a0) {
    s32 v3;
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    gEditKeyboard->mUnk_11d = a0;
    do {
        func_ov004_0227f360(a0, v3, data_ov004_022af564[v3 * 0xc].mUnk_02);
        v3++;
    } while (v3 < 4);
    if (a0 == 2) {
        v1 = 1;
    } else if (a0 == 1) {
        v2 = 1;
    }
    SetEditKeyboardKeyHighlight(0x2f, v1);
    SetEditKeyboardKeyHighlight(0x30, v2);
}
