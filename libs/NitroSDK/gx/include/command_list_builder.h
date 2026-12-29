#pragma once

#include "System/types.h"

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

#ifdef __cplusplus
}
#endif
