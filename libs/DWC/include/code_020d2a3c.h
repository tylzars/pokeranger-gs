#pragma once

#include "types.h"
#include "code_020d2934.h"

static inline s32 IsSameSixBytes(u8 *first, u8 *second) {
    s32 isSame = 1;
    u32 i;

    for (i = 0; i < 6; i++) {
        if (first[i] != second[i]) {
            isSame = 0;
            break;
        }
    }
    return isSame;
}

#ifdef __cplusplus
extern "C" {
#endif
extern u8 gJoinRequestText[];

void UpdateSessionShutDown(void);
void ReceiveJoinRequest(s32 aid, s32 size, u8 *data);
void ReceiveJoinReply(s32 aid, s32 size, u8 *data);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern u8 gJoinFullText[6];
extern u8 gJoinAcceptText[6];
#ifdef __cplusplus
}
#endif
