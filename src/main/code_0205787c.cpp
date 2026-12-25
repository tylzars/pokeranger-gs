#include "main/code_0205787c.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_020218b4.h"
#include "main/code_02056bc8.h"
#include "main/code_020596a0.h"
#include "main/code_0204e55c.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_0204fea8.h"

s32 data_020bd318;

s32 func_0205787c(struct Unk02057784 *a0) {
    func_0201cccc(&data_020b4da4, a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 1, 1, 1, 1);
    return 0;
}

s32 func_020578b8(struct Unk02057784 *a0) {
    func_0201cccc(&data_020b4da4, a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 2, 1, 1, 1);
    return 0;
}

void func_020578f4(void) {
    func_0201ceac((struct Unk0201ceacY *) &data_020b4da4);
}

s32 func_02057908(void) {
    func_0201cec8((struct Unk02006d08 *) &data_020b4da4);
    return 0;
}

s32 func_02057920(struct Unk02057784 *a0) {
    func_0201df04(&data_020b4da4, a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_0205793c(void) {
    func_0201d6f4(&data_020b4da4);
    return 0;
}

s32 func_02057954(void) {
    func_0201d718(&data_020b4da4);
    return 0;
}

s32 func_0205796c(s32 *a0) {
    func_0201d73c(&data_020b4da4, *a0);
    return 0;
}

s32 func_02057988(void) {
    func_0201d76c(&data_020b4da4);
    return 0;
}

s32 func_020579a0(s32 *a0) {
    func_0201d790(&data_020b4da4, *a0);
    return 0;
}

s32 func_020579bc(void) {
    func_0201d7c0(&data_020b4da4);
    return 0;
}

s32 func_020579d4(void) {
    return 0;
}

void func_020579dc(void) {
    func_0201cfa4(&data_020b4da4);
}

void func_020579f0(void) {
    func_0201d5ac(&data_020b4da4);
}

s32 func_02057a04(s32 a0) {
    data_020b617c.func_02021968(*(s32 *) ((u8 *) a0));
    return 0;
}

s32 func_02057a20(s32 a0) {
    data_020b617c.func_02021b1c(*(s32 *) ((u8 *) a0), *(s32 *) ((u8 *) a0 + 4));
    return 0;
}

s32 func_02057a3c(s32 a0) {
    data_020b617c.func_02021c30(*(s32 *) ((u8 *) a0));
    return 0;
}

s32 func_02057a58(void) {
    data_020bd318 = 0;
    return 1;
}

s32 func_02057a70(void) {
    s32 v1;

    v1 = data_020bd318;
    data_020bd318 = v1 + 1;
    return v1 >= 0x12c;
}

void func_02057a94(s32 a0) {
    if (a0 != 0) {
        *(s32 *) ((u8 *) &data_020bd31c) = a0;
        return;
    }
    *(s32 *) ((u8 *) &data_020bd31c) = (s32) new UnkStruct_0205a4dc();
}

void func_02057ad0(void) {
    UnkStruct_0205a4dc *v1;

    v1 = *(UnkStruct_0205a4dc **) &data_020bd31c;
    if (v1 == 0) {
        return;
    }
    delete v1;
    *(s32 *) ((u8 *) &data_020bd31c) = 0;
}

UnkStruct_0205a4dc::UnkStruct_0205a4dc() : mUnk_160c(0), mUnk_160d(3), mUnk_2218(NULL), mUnk_221c(NULL) {}

extern u8 data_020a28f4[];
extern u8 data_020a292c[];
extern u8 data_020a29a4[];

s32 func_02058584(...);

UnkStruct_0205a4dc::~UnkStruct_0205a4dc() {
    func_02058584();
}
