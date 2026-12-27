#pragma once

#include "types.h"
#include "code_020d2934.h"

static inline s32 ReceiveJoinRequest_inline(u8 *a, u8 *b) {
    s32 v1 = 1;
    u32 i;

    for (i = 0; i < 6; i++) {
        if (a[i] != b[i]) {
            v1 = 0;
            break;
        }
    }
    return v1;
}

#ifdef __cplusplus
extern "C" {
#endif

void UpdateSessionShutDown(void);
void ReceiveJoinRequest(s32 aid, s32 size, u8 *data);
void ReceiveJoinReply(s32 aid, s32 size, u8 *data);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern u8 data_ov027_020ea9d8[6];
extern u8 data_ov027_020ea9d0[6];
#ifdef __cplusplus
}
#endif
