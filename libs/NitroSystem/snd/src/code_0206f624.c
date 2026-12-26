#include "code_0206f624.h"
#include "code_0206e5a0.h"

void *GetStrmPlayerInfo(s32 a0);

BOOL SetupStrmPlayers(NNSSndHeap *v1) {
    s32 i;
    s32 j;
    u32 v2;
    Unk0205e63c *v3;
    void *v4;
    NNSSndStrmPlayer *v5 = sStrmPlayer;

    for (i = 0; i < 4; i++, v5++) {
        v3 = GetStrmPlayerInfo(i);
        if (v3 == 0) {
            continue;
        }
        v5->mChannelCapacity = v3->mUnk_00;
        for (j = 0; j < v3->mUnk_00; j++) {
            v5->mPlayerChannelNo[j] = v3->mUnk_01[j];
        }
        if (v1 == 0) {
            continue;
        }
        v2 = v5->mChannelCapacity << 11;
        v4 = NNS_SndHeapAlloc(v1, v2, StrmBufferDisposeCallback, v5, 0);
        if (v4 == 0) {
            return FALSE;
        }
        ForceStopStrm_(v5);
        v5->mBuffer = v4;
        v5->mBufferSize = v2;
    }
    return TRUE;
}
