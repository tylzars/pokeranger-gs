#include "code_02074a94.h"
#include "code_02074af8.h"
#include "code_02074b58.h"
#include "code_02074bb4.h"
#include "code_02074bf8.h"
#include "code_02074c1c.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "cpu_copy_fill.h"

void WriteCommandListCommand(struct CommandListWriter *info, s32 command) {
    if (command != 0 && ((s32) info->mCurrent & 3) != 0) {
        info->mNeedsZeroParam = 1;
    }
    *info->mCurrent = command;
}

void WriteCommandListParam(struct CommandListWriter *info, s32 command, s32 param) {
    info->mNeedsZeroParam = 0;
    *info->mCurrent = command;
    *info->mNextWord = param;
}

void WriteCommandListTwoParams(struct CommandListWriter *info, s32 command, s32 firstParam, s32 secondParam) {
    info->mNeedsZeroParam = 0;
    *info->mCurrent = command;
    info->mNextWord[0] = firstParam;
    info->mNextWord[1] = secondParam;
}

void WriteCommandListThreeParams(struct CommandListWriter *info, s32 command, s32 firstParam, s32 secondParam,
                                 s32 thirdParam) {
    info->mNeedsZeroParam = 0;
    *info->mCurrent = command;
    info->mNextWord[0] = firstParam;
    info->mNextWord[1] = secondParam;
    info->mNextWord[2] = thirdParam;
}

void WriteCommandListMultMtx43(struct CommandListWriter *info, s32 matrix) {
    info->mNeedsZeroParam = 0;
    *info->mCurrent = GEOMETRY_CMD_MATRIX_MULT_4X3;
    MI_Copy48B(matrix, info->mNextWord);
}

void AdvanceCommandList(struct CommandListWriter *info, s32 paramCount) {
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

void AddCommandListNop(struct CommandListWriter *info) {
    WriteCommandListCommand(info, GEOMETRY_CMD_NOP);
    AdvanceCommandList(info, 0);
}

void AddCommandListMtxMode(struct CommandListWriter *info, s32 mode) {
    WriteCommandListParam(info, GEOMETRY_CMD_MATRIX_MODE, mode);
    AdvanceCommandList(info, 1);
}

void AddCommandListMtxPop(struct CommandListWriter *info, s32 count) {
    WriteCommandListParam(info, GEOMETRY_CMD_MATRIX_POP, count);
    AdvanceCommandList(info, 1);
}

void AddCommandListMtxIdentity(struct CommandListWriter *info) {
    WriteCommandListCommand(info, GEOMETRY_CMD_MATRIX_IDENTITY);
    AdvanceCommandList(info, 0);
}

void AddCommandListMultMtx43(struct CommandListWriter *info, const void *matrix) {
    WriteCommandListMultMtx43(info, matrix);
    AdvanceCommandList(info, 0xc);
}

void AddCommandListScale(struct CommandListWriter *info, s32 x, s32 y, s32 z) {
    WriteCommandListThreeParams(info, GEOMETRY_CMD_MATRIX_SCALE, x, y, z);
    AdvanceCommandList(info, 3);
}

void AddCommandListTranslate(struct CommandListWriter *info, s32 x, s32 y, s32 z) {
    WriteCommandListThreeParams(info, GEOMETRY_CMD_MATRIX_TRANSLATE, x, y, z);
    AdvanceCommandList(info, 3);
}

void AddCommandListColor(struct CommandListWriter *info, s32 color) {
    WriteCommandListParam(info, GEOMETRY_CMD_COLOR, color);
    AdvanceCommandList(info, 1);
}

void AddCommandListTexCoord(struct CommandListWriter *info, s32 texS, s32 texT) {
    WriteCommandListParam(info, GEOMETRY_CMD_TEXCOORD, (u16) (s16) (texS >> 8) | (u16) (s16) (texT >> 8) << 0x10);
    AdvanceCommandList(info, 1);
}

void AddCommandListVertex(struct CommandListWriter *info, s32 x, s16 y, s32 z) {
    WriteCommandListTwoParams(info, GEOMETRY_CMD_VERTEX_16, (u16) x | (u16) y << 0x10, (u16) z);
    AdvanceCommandList(info, 2);
}

void AddCommandListVertexXy(struct CommandListWriter *info, s16 x, s16 y) {
    WriteCommandListParam(info, GEOMETRY_CMD_VERTEX_XY, (u16) x | (u16) y << 0x10);
    AdvanceCommandList(info, 1);
}

void AddCommandListVertexDiff(struct CommandListWriter *info, s16 xDiff, s16 yDiff, s32 zDiff) {
    WriteCommandListParam(info, GEOMETRY_CMD_VERTEX_DIFF,
                          (xDiff & 0x3ff) | (u32) (yDiff << 0x16) >> 0xc | (u32) (zDiff << 0x16) >> 2);
    AdvanceCommandList(info, 1);
}

void AddCommandListPolygonAttr(struct CommandListWriter *info, s32 lightMask, s32 polygonMode, s32 cullMode,
                               s32 polygonId, s32 alpha, s32 flags) {
    WriteCommandListParam(info, GEOMETRY_CMD_POLYGON_ATTR,
                          flags | (lightMask | (polygonMode << 4) | (cullMode << 6)) | (polygonId << 0x18) |
                              (alpha << 0x10));
    AdvanceCommandList(info, 1);
}

void AddCommandListTexImage(struct CommandListWriter *info, s32 texFormat, s32 texGen, s32 sizeS, s32 sizeT,
                            s32 repeatMode, s32 flipMode, s32 color0Mode, u32 address) {
    WriteCommandListParam(info, GEOMETRY_CMD_TEXTURE_PARAMS,
                          (address >> 3) | (texFormat << 0x1a) | (texGen << 0x1e) | (sizeS << 0x14) | (sizeT << 0x17) |
                              (repeatMode << 0x10) | (flipMode << 0x12) | (color0Mode << 0x1d));
    AdvanceCommandList(info, 1);
}

void AddCommandListTexPalette(struct CommandListWriter *info, u32 address, s32 texFormat) {
    s32 isFourColor;

    isFourColor = texFormat == 2;
    WriteCommandListParam(info, GEOMETRY_CMD_PALETTE_BASE, address >> 4 - isFourColor);
    AdvanceCommandList(info, 1);
}

void AddCommandListBegin(struct CommandListWriter *info, s32 primitive) {
    WriteCommandListParam(info, GEOMETRY_CMD_BEGIN_VERTICES, primitive);
    AdvanceCommandList(info, 1);
}

void AddCommandListEnd(struct CommandListWriter *info) {
    WriteCommandListCommand(info, GEOMETRY_CMD_END_VERTICES);
    AdvanceCommandList(info, 0);
}
