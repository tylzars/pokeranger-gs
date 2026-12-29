#pragma once

#include "socket_and_https_types.h"

struct SOCPollFD;

#ifdef __cplusplus
extern "C" {
#endif

// SOCPollFD.mEvents and mReturnedEvents
#define SOCKET_POLL_READABLE 1
#define SOCKET_POLL_WRITABLE 8
#define SOCKET_POLL_CONNECT_FAILED 0x20
#define SOCKET_POLL_NOT_CONNECTED 0x40
#define SOCKET_POLL_INVALID 0x80

struct SOCPollFD {
    /* 0 */ SOCLSocket *mSocket;
    /* 4 */ s16 mEvents;
    /* 6 */ s16 mReturnedEvents;
};

s32 SOC_Poll(struct SOCPollFD *entries, u32 entryCount, s64 ticksLeft);

#ifdef __cplusplus
}
#endif
