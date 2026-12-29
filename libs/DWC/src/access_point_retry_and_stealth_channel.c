#include "access_point_retry_and_stealth_channel.h"
#include "wireless_connection_manager.h"
#include "access_point_phase_get.h"
#include "access_point_error_set.h"
#include "access_point_search_restart.h"
#include "search_around.h"
#include "search_other_channel_and_stealth.h"
#include "search_progress_checks.h"
#include "access_point_manager.h"
#include "close_network.h"

u32 DWCi_AC_ConnectRetryAP(void) {
    ACWORK *work;
    u32 nextPhase;

    work = DWCi_AC_GetMemPtr(AC_MEM_WORK);
    nextPhase = AC_PHASE_CONNECT_RETRY;
    switch (WCM_GetPhase()) {
        case WIFI_LINK_PHASE_READY:
            nextPhase = work->mPhaseBak;
            if (work->mDuplicateFlag == 1) {
                work->mFindList[work->mConnectNo].mState = AUTO_CONNECT_FIND_UNTRIED;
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
            DWCi_AC_SetError(AC_ERROR_LINK_ABORTED);
            nextPhase = AC_PHASE_ERROR;
            break;
        case WIFI_LINK_PHASE_FAILED:
            DWCi_AC_SetError(AC_ERROR_LINK_FAILED);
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
