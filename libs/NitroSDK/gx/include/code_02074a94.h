#pragma once

#include "types.h"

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

void WriteCommandListCommand(struct CommandListWriter *info, s32 command);
void WriteCommandListParam(struct CommandListWriter *info, s32 command, s32 param);
void WriteCommandListTwoParams(struct CommandListWriter *info, s32 command, s32 firstParam, s32 secondParam);

#ifdef __cplusplus
}
#endif
