#pragma once

#include "types.h"
#include "main/code_020422a4.h"

struct Unk020441bcZ;
class CCommuDataManager;

struct Unk020441bcZ {
    /* 000 */ s32 pad_00[117];
    /* 1d4 */ class UnkStruct_020bcf34 *mUnk_1d4;
};

extern s32 data_020a4bcc[];
extern s32 data_020a4bf0[];
extern s32 data_020a4c14[];
extern s32 data_020a4c40[];
extern s32 data_020a4c6c[];
extern s32 data_020a4ca0[];

void func_02043c74(u8 a0, u16 a1);
void func_02043f14(s32 a0, u8 a1, s32 a2);
void func_02043f8c(void);
s32 func_02044134(s32 a0, s32 a1, s32 a2);
s32 func_020441bc(struct Unk020441bcZ *a0, s32 a1);
