#pragma once

#include "System/types.h"
#include "gx.h"

// The commands of the geometry engine that the command list writers put in a list
#define GEOMETRY_CMD_NOP 0
#define GEOMETRY_CMD_MATRIX_MODE 0x10
#define GEOMETRY_CMD_MATRIX_POP 0x12
#define GEOMETRY_CMD_MATRIX_IDENTITY 0x15
#define GEOMETRY_CMD_MATRIX_MULT_4X3 0x19
#define GEOMETRY_CMD_MATRIX_SCALE 0x1b
#define GEOMETRY_CMD_MATRIX_TRANSLATE 0x1c
#define GEOMETRY_CMD_COLOR 0x20
#define GEOMETRY_CMD_TEXCOORD 0x22
#define GEOMETRY_CMD_VERTEX_16 0x23
#define GEOMETRY_CMD_VERTEX_XY 0x25
#define GEOMETRY_CMD_VERTEX_DIFF 0x28
#define GEOMETRY_CMD_POLYGON_ATTR 0x29
#define GEOMETRY_CMD_TEXTURE_PARAMS 0x2a
#define GEOMETRY_CMD_PALETTE_BASE 0x2b
#define GEOMETRY_CMD_BEGIN_VERTICES 0x40
#define GEOMETRY_CMD_END_VERTICES 0x41
#define GEOMETRY_CMD_VIEWPORT 0x60
struct CommandListWriter {
    /* 00 */ u8 *mCurrent;
    /* 04 */ u32 *mNextWord;
    /* 08 */ u8 *mStart;
    /* 0c */ s32 mLength;
    /* 10 */ BOOL mNeedsZeroParam;
};

#ifdef __cplusplus
extern "C" {
#endif

void AddCommandListNop(struct CommandListWriter *list);
void AddCommandListScale(struct CommandListWriter *list, s32 xScale, s32 yScale, s32 zScale);
void AddCommandListVertexDiff(struct CommandListWriter *list, s16 xDiff, s16 yDiff, s32 zDiff);
void WriteCommandListCommand(struct CommandListWriter *info, s32 command);
void WriteCommandListParam(struct CommandListWriter *info, s32 command, s32 param);
void WriteCommandListTwoParams(struct CommandListWriter *info, s32 command, s32 firstParam, s32 secondParam);

void AdvanceCommandList(struct CommandListWriter *info, s32 paramCount);

#ifdef __cplusplus
}
#endif

struct CommandListWriter;

#ifdef __cplusplus
extern "C" {
#endif

void AddCommandListMtxIdentity(struct CommandListWriter *info);
void AddCommandListMultMtx43(struct CommandListWriter *info, const void *matrix);
void AddCommandListTranslate(struct CommandListWriter *info, s32 x, s32 y, s32 z);

void AddCommandListMtxMode(struct CommandListWriter *info, s32 mode);

void AddCommandListMtxPop(struct CommandListWriter *info, s32 count);

void WriteCommandListMultMtx43(struct CommandListWriter *info, s32 matrix);

void AddCommandListPolygonAttr(struct CommandListWriter *info, s32 lightMask, s32 polygonMode, s32 cullMode,
                               s32 polygonId, s32 alpha, s32 flags);
void AddCommandListTexImage(struct CommandListWriter *info, s32 texFormat, s32 texGen, s32 sizeS, s32 sizeT,
                            s32 repeatMode, s32 flipMode, s32 color0Mode, u32 address);
void AddCommandListTexPalette(struct CommandListWriter *info, u32 address, s32 texFormat);
void AddCommandListBegin(struct CommandListWriter *info, s32 primitive);
void AddCommandListEnd(struct CommandListWriter *info);

void AddCommandListColor(struct CommandListWriter *info, s32 color);
void AddCommandListTexCoord(struct CommandListWriter *info, s32 texS, s32 texT);
void AddCommandListVertex(struct CommandListWriter *info, s32 x, s16 y, s32 z);
void AddCommandListVertexXy(struct CommandListWriter *info, s16 x, s16 y);

void AddCommandListViewport(void *info, s32 firstX, s32 firstY, s32 secondX, s32 secondY);

#ifdef __cplusplus
}
#endif
