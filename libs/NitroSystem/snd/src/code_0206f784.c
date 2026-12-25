#include "code_0206f784.h"

BOOL PrepareStrm(NNSSndStrmPlayer **handle, s32 playerNo, s32 priority, s32 strmNo, s32 offsetMs);
void func_0206f764(NNSSndStrmPlayer **handle);

BOOL StartStrm(NNSSndStrmPlayer **handle, s32 playerNo, s32 priority, s32 strmNo, s32 offsetMs) {
    if (!PrepareStrm(handle, playerNo, priority, strmNo, offsetMs)) {
        return FALSE;
    }
    func_0206f764(handle);
    return TRUE;
}
