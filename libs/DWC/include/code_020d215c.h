#pragma once

#include "types.h"
#include "code_020d2664.h"

struct PacketCursor;

// The place in a packet that is being filled and the room left.
struct PacketCursor {
    /* 0 */ u8 *mCursor;
    /* 4 */ s32 mRemaining;
};

#ifdef __cplusplus
extern "C" {
#endif

struct SendItem *func_ov027_020d2124(struct SendQueue *a0);
s32 func_ov027_020d215c(struct SendQueue *a0);
s32 func_ov027_020d2198(struct SendItem **a0);
s32 func_ov027_020d21d8(struct PacketCursor *a0, u8 a1);
s32 func_ov027_020d2204(struct SendItem *a0, struct PacketCursor *a1);
s32 func_ov027_020d22c0(struct SendItem *a0, struct PacketCursor *a1, struct RingBuffer *a2,
                        s32 a3);
s32 func_ov027_020d241c(struct SendQueue *a0, s32 a1, u8 *a2, s32 a3, s32 a4, s32 a5);

#ifdef __cplusplus
}
#endif
