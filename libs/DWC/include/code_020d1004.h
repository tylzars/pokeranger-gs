#pragma once

#include "types.h"

struct CommandHandler;

struct CommandDispatcher;

// How one command of the session is handled: its receiver, and the size and buffer of its data.
struct CommandHandler {
    /* 0 */ void (*mReceive)();
    /* 4 */ s32 (*mGetSize)(void);
    /* 8 */ u8 *(*mGetBuffer)();
};

// The game's command table and the context that its handlers are given.
struct CommandDispatcher {
    /* 00 */ const struct CommandHandler *mTable;
    /* 04 */ s32 mTableCount;
    /* 08 */ s32 mContext;
    /* 0c */ u8 mReported[8];
    /* 14 */ u8 mIsCleared;
};

#ifdef __cplusplus
extern "C" {
#endif

void ReceiveCommandTableClearRequest(s32 aid);
void ReceiveCommandTableClearOrder(s32 aid, s32 size, u8 *data);
void ReceiveCommandTableClearReply(s32 aid);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern struct CommandDispatcher *gCommandTable;
#ifdef __cplusplus
}
#endif
