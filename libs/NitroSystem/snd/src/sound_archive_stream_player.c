#include "sound_archive_stream_player.h"
#include "code_0206fa20.h"
#include "code_0206e12c.h"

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
