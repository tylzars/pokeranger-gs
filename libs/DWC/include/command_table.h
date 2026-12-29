#pragma once

#include "System/types.h"

struct CommandHandler;

struct CommandDispatcher;

// How one command of the session is handled: its receiver, and the size and buffer of its data.
struct CommandHandler {
    /* 0 */ void (*mReceive)();
    /* 4 */ s32 (*mGetSize)(void);
    /* 8 */ u8 *(*mGetBuffer)();
};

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

extern struct CommandDispatcher *gCommandTable;
#ifdef __cplusplus
}
#endif

s32 GetBeaconGgid(void);
void CreateCommandTable(const struct CommandHandler *table, s32 tableCount, s32 context);

#ifdef __cplusplus
extern "C" {
#endif
void FreeMemory(void *block);
#ifdef __cplusplus
}
#endif

static inline void FreeIfSet(void *block) {
    if (block != 0) {
        FreeMemory(block);
    }
}

#ifdef __cplusplus
extern "C" {
#endif

void ReleaseCommandTable(void);

#ifdef __cplusplus
}
#endif
