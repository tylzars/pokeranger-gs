#pragma once

#include "types.h"

struct CommandHandler;

struct CommandDispatcher;

// How one command of the session is handled: its receiver, and the size and buffer of its data.
struct CommandHandler {
    /* 0 */ s32 (*mUnk_00)();
    /* 4 */ s32 (*mUnk_04)(void);
    /* 8 */ s32 (*mUnk_08)();
};

// The game's command table and the context that its handlers are given.
struct CommandDispatcher {
    /* 00 */ const struct CommandHandler *mTable;
    /* 04 */ s32 mTableCount;
    /* 08 */ s32 mContext;
    /* 0c */ u8 mReported[8];
    /* 14 */ u8 mUnk_14;
};

#ifdef __cplusplus
extern "C" {
#endif

void func_ov027_020d1004(s32 a0);
void func_ov027_020d107c(s32 a0, s32 a1, u8 *a2);
void func_ov027_020d10c0(s32 a0);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern struct CommandDispatcher *data_ov027_020eac8c;
#ifdef __cplusplus
}
#endif
