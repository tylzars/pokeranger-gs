#include "code_0226ddf8.h"
#include "code_022aa5b0.h"
#include "code_022a9fb4.h"
#include "code_0226c980.h"

void *DWCi_AC_GetMemPtr(u32 name);
u32 WCM_GetPhase(void);
u32 SearchEndCheck(ACWORK *work, u32 phase);
u32 SearchAround(ACWORK *work);
u32 SearchStart(ACWORK *work);
u32 SearchStealth(ACWORK *work);
u32 SearchDifferChannel(ACWORK *work);
void DWCi_AC_SetError(u32 error);
s32 WCM_TerminateAsync(void);
void DWCi_AC_SearchReStart(u32 phase);
s32 WCM_EndSearchAsync(void);

u32 DWCi_AC_ConnectRetryAP(void) {
    ACWORK *work;
    u32 nextPhase;

    work = DWCi_AC_GetMemPtr(AC_MEM_WORK);
    nextPhase = AC_PHASE_CONNECT_RETRY;
    switch (WCM_GetPhase()) {
        case WIFI_LINK_PHASE_READY:
            nextPhase = work->mPhaseBak;
            if (work->mDuplicateFlag == 1) {
                work->mFindList[work->mConnectNo].mState = 0;
                nextPhase = AC_PHASE_CONNECT_START;
            } else if (nextPhase >= AC_PHASE_SEARCH_AROUND && nextPhase <= AC_PHASE_SEARCH_STEALTH) {
                DWCi_AC_SearchReStart(nextPhase);
            }
            break;
        case WIFI_LINK_PHASE_SEARCHING:
            WCM_EndSearchAsync();
            break;
        case WIFI_LINK_PHASE_CONNECTED:
            WCM_DisconnectAsync();
            break;
        case WIFI_LINK_PHASE_ABORT_PENDING:
            WCM_TerminateAsync();
            DWCi_AC_SetError(4);
            nextPhase = AC_PHASE_ERROR;
            break;
        case WIFI_LINK_PHASE_FAILED:
            DWCi_AC_SetError(0);
            nextPhase = AC_PHASE_ERROR;
            break;
    }
    return nextPhase;
}

u32 DWCi_AC_SearchAP(void) {
    ACWORK *work;
    u32 phase;
    u32 linkPhase;

    work = DWCi_AC_GetMemPtr(AC_MEM_WORK);
    phase = DWCi_AC_GetPhase();
    linkPhase = WCM_GetPhase();
    if (phase == AC_PHASE_STARTING_UP && linkPhase == WIFI_LINK_PHASE_READY) {
        phase = SearchStart(work);
    } else if (phase == AC_PHASE_SEARCH_DONE) {
        phase = SearchEndCheck(work, phase);
    } else if (linkPhase == WIFI_LINK_PHASE_READY || linkPhase == WIFI_LINK_PHASE_SEARCHING) {
        phase = SearchEndCheck(work, phase);
        if (phase != AC_PHASE_CONNECT_START) {
            if (phase == AC_PHASE_SEARCH_AROUND) {
                phase = SearchAround(work);
            } else if (phase == AC_PHASE_SEARCH_DIFFER_CHANNEL) {
                phase = SearchDifferChannel(work);
            } else if (phase == AC_PHASE_SEARCH_STEALTH) {
                phase = SearchStealth(work);
            }
        }
    }
    return phase;
}

void DWCi_AC_SetStealthChannel(u32 channel) {
    ACWORK *work;

    work = DWCi_AC_GetMemPtr(AC_MEM_WORK);
    if (channel > 0xd) {
        channel = 0xd;
    }
    work->mStealthChannel |= 1 << (channel - 1);
}

s8 DWCi_AC_GetStealthChannel(s32 index) {
    ACWORK *work;
    u16 mask;
    u8 channel;
    u8 found;

    work = DWCi_AC_GetMemPtr(AC_MEM_WORK);
    mask = work->mStealthChannel;
    if (mask == 0) {
        return -1;
    }
    found = channel = 0;
    for (; channel < 0xd; channel++) {
        if (BIT_IS_SET(mask, channel)) {
            if (found == index) {
                return channel;
            }
            found++;
        }
    }
    return -1;
}
