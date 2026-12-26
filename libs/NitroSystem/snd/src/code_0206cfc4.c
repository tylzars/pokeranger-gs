#include "code_0206cfc4.h"
#include "code_020680f0.h"
#include "code_0206d068.h"

void NNS_SndHandleReleaseSeq(NNSSndHandle *handle);
extern NNSSndPlayer sPlayer[32];

NNSSndSeqPlayer *NNSi_SndPlayerAllocSeqPlayer(NNSSndHandle *handle, s32 index, s32 priority) {
    NNSSndPlayer *g = &sPlayer[index];
    NNSSndSeqPlayer *p;

    if (handle->mPlayer != 0) {
        NNS_SndHandleReleaseSeq(handle);
    }
    if (g->mPlayerList.mCount >= g->mPlayableSeqCount) {
        p = NNS_FndGetNextListObject(&g->mPlayerList, 0);
        if (p == 0) {
            return 0;
        }
        if (priority < p->mPrio) {
            return 0;
        }
        ForceStopSeq(p);
    }
    p = AllocSeqPlayer(priority);
    if (p == 0) {
        return 0;
    }
    InsertPlayerList(g, p);
    p->mHandle = handle;
    handle->mPlayer = p;
    return p;
}
