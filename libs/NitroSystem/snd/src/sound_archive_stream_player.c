#include "sound_archive_stream_player.h"

StrmInfo *_Z13func_0206e12ci(s32 strmNo);
BOOL func_0206fa20(NNSSndStrmPlayer **handle, StrmInfo *info, s32 playerNo, s32 priority, s32 strmNo, u32 offsetMs,
                   void (*callback)(s32 handle, s32 info, void *playerNo[], s32 priority, s32 strmNo, s32 offsetMs),
                   s32 callbackArg, BOOL (*nextCallback)(s32 handle, u32 *info, u32 *playerNo, void *priority),
                   void *nextArg);

BOOL PrepareStrm(NNSSndStrmPlayer **handle, s32 playerNo, s32 priority, s32 strmNo, s32 offsetMs) {
    StrmInfo *info = _Z13func_0206e12ci(strmNo);

    if (info == 0) {
        return FALSE;
    }
    if (priority < 0) {
        priority = info->mPriority;
    }
    if (playerNo < 0) {
        playerNo = info->mPlayerNo;
    }
    return func_0206fa20(handle, info, playerNo, priority, strmNo, offsetMs, 0, 0, 0, 0);
}
