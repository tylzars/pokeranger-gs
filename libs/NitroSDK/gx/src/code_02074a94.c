#include "code_02074a94.h"
#include "types.h"
#include "code_02074af8.h"
#include "code_02074b58.h"
#include "code_02074bb4.h"
#include "code_02074bf8.h"
#include "code_02074c1c.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"

void WriteCommandListCommand(struct Unk02074ddc *info, s32 command) {
    if (command != 0 && ((s32) info->mCurrent & 3) != 0) {
        info->mNeedsZeroParam = 1;
    }
    *info->mCurrent = command;
}

void WriteCommandListParam(struct Unk02074ddc *info, s32 command, s32 param) {
    info->mNeedsZeroParam = 0;
    *info->mCurrent = command;
    *info->mNextWord = param;
}

void WriteCommandListTwoParams(struct Unk02074ddc *info, s32 command, s32 firstParam, s32 secondParam) {
    info->mNeedsZeroParam = 0;
    *info->mCurrent = command;
    info->mNextWord[0] = firstParam;
    info->mNextWord[1] = secondParam;
}

struct Unk02074af8 {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ struct Unk02074af8C *mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
};

struct Unk02074af8C {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

void func_02074af8(struct Unk02074af8 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    a0->mUnk_10 = 0;
    *a0->mUnk_00 = a1;
    a0->mUnk_04->mUnk_00 = a2;
    a0->mUnk_04->mUnk_04 = a3;
    a0->mUnk_04->mUnk_08 = a4;
}

struct Unk02074b2c_3 {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
};

s32 MI_Copy48B();

void func_02074b2c(struct Unk02074b2c_3 *a0, s32 a1) {
    a0->mUnk_10 = 0;
    *a0->mUnk_00 = 0x19;
    MI_Copy48B(a1, a0->mUnk_04);
}

void AdvanceCommandList(struct Unk02074ddc *info, s32 paramCount) {
    u8 *nextCommand;

    info->mNextWord += paramCount;
    nextCommand = info->mCurrent + 1;
    info->mCurrent = nextCommand;
    if (((s32) nextCommand & 3) != 0) {
        return;
    }
    if (info->mNeedsZeroParam != 0) {
        *info->mNextWord++ = 0;
        info->mNeedsZeroParam = 0;
    }
    info->mCurrent = (u8 *) info->mNextWord++;
}

void func_02074bb4(s32 a0) {
    WriteCommandListCommand(a0, 0);
    AdvanceCommandList((struct Unk02074ddc *) a0, 0);
}

void func_02074bd4(void *a0, s32 a1) {
    WriteCommandListParam((struct Unk02074ddc *) a0, 0x10, a1);
    AdvanceCommandList((struct Unk02074ddc *) a0, 1);
}

void AdvanceCommandList(struct Unk02074ddc *a0, s32 a1);
void WriteCommandListParam(struct Unk02074ddc *a0, s32 a1, s32 a2);

void func_02074bf8(void *a0, s32 a1) {
    WriteCommandListParam(a0, 0x12, a1);
    AdvanceCommandList(a0, 1);
}

void func_02074c1c(void *a0) {
    WriteCommandListCommand(a0, 0x15);
    AdvanceCommandList(a0, 0);
}

struct Unk02074b2c_2 {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
};

void func_02074c3c(struct Unk02074b2c_2 *a0, const void *a1) {
    func_02074b2c((struct Unk02074b2c_3 *) a0, a1);
    AdvanceCommandList((struct Unk02074ddc *) a0, 0xc);
}

void func_02074c58(s32 a0, s32 a1, s32 a2, s32 a3) {
    func_02074af8(a0, 0x1b, a1, a2, a3);
    AdvanceCommandList(a0, 3);
}

void func_02074c90(void *a0, s32 a1, s32 a2, s32 a3) {
    func_02074af8(a0, 0x1c, a1, a2, a3);
    AdvanceCommandList(a0, 3);
}

void AdvanceCommandList(struct Unk02074ddc *a0, s32 a1);
void WriteCommandListParam(struct Unk02074ddc *a0, s32 a1, s32 a2);
void WriteCommandListTwoParams(struct Unk02074ddc *a0, s32 a1, s32 a2, s32 a3);

void AddCommandListColor(void *a0, s32 a1) {
    WriteCommandListParam(a0, 0x20, a1);
    AdvanceCommandList(a0, 1);
}

void AddCommandListTexCoord(void *a0, s32 a1, s32 a2) {
    WriteCommandListParam(a0, 0x22, (u16) (s16) (a1 >> 8) | (u16) (s16) (a2 >> 8) << 0x10);
    AdvanceCommandList(a0, 1);
}

void AddCommandListVertex(void *a0, s32 a1, s16 a2, s32 a3) {
    WriteCommandListTwoParams(a0, 0x23, (u16) a1 | (u16) a2 << 0x10, (u16) a3);
    AdvanceCommandList(a0, 2);
}

void AddCommandListVertexXy(void *a0, s16 a1, s16 a2) {
    WriteCommandListParam(a0, 0x25, (u16) a1 | (u16) a2 << 0x10);
    AdvanceCommandList(a0, 1);
}

void func_02074da0(s32 a0, s32 a1, s32 a2, s32 a3) {
    WriteCommandListParam(a0, 0x28, (a1 & 0x3ff) | (u32) (a2 << 0x16) >> 0xc | (u32) (a3 << 0x16) >> 2);
    AdvanceCommandList(a0, 1);
}

void WriteCommandListCommand(struct Unk02074ddc *a0, s32 a1);
void AdvanceCommandList(struct Unk02074ddc *a0, s32 a1);
void WriteCommandListParam(struct Unk02074ddc *a0, s32 a1, s32 a2);

void AddCommandListPolygonAttr(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    WriteCommandListParam(a0, 0x29, a6 | (a1 | (a2 << 4) | (a3 << 6)) | (a4 << 0x18) | (a5 << 0x10));
    AdvanceCommandList(a0, 1);
}

void AddCommandListTexImage(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, u32 a8) {
    WriteCommandListParam(a0, 0x2a,
                          (a8 >> 3) | (a1 << 0x1a) | (a2 << 0x1e) | (a3 << 0x14) | (a4 << 0x17) | (a5 << 0x10) |
                              (a6 << 0x12) | (a7 << 0x1d));
    AdvanceCommandList(a0, 1);
}

void AddCommandListTexPalette(void *a0, u32 a1, s32 a2) {
    s32 v1;

    v1 = a2 == 2;
    WriteCommandListParam(a0, 0x2b, a1 >> 4 - v1);
    AdvanceCommandList(a0, 1);
}

void AddCommandListBegin(void *a0, s32 a1) {
    WriteCommandListParam(a0, 0x40, a1);
    AdvanceCommandList(a0, 1);
}

void AddCommandListEnd(void *a0) {
    WriteCommandListCommand(a0, 0x41);
    AdvanceCommandList(a0, 0);
}
