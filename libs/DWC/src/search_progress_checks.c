#include "search_progress_checks.h"
#include "access_point_error_set.h"
#include "search_list_make.h"
#include "access_point_retry_and_stealth_channel.h"
#include "access_point_search_restart.h"
#include "wireless_connection_manager.h"
#include "access_point_manager.h"
#include "search_around.h"

u32 NextSearchCheck(ACWORK *work, u32 phase) {
    switch (phase) {
        case AC_PHASE_SEARCH_AROUND:
            if (work->mFindListNum != 0 || work->mStealthChannel != 0) {
                if (DWCi_AC_MakeSearchList(AC_SEARCH_LIST_DIFFER_CHANNEL) != 0) {
                    phase = AC_PHASE_SEARCH_DIFFER_CHANNEL;
                } else {
                    phase = CheckStartStealthSearch(work);
                }
            } else if (work->mAroundCount < 1) {
                phase = SearchAround2ndLap(work);
            } else {
                phase = AC_PHASE_SEARCH_DONE;
            }
            break;
        case AC_PHASE_SEARCH_DIFFER_CHANNEL:
            phase = CheckStartStealthSearch(work);
            break;
        case AC_PHASE_SEARCH_STEALTH:
            if (work->mAroundCount < 1) {
                phase = SearchAround2ndLap(work);
            } else {
                phase = AC_PHASE_SEARCH_DONE;
            }
            break;
    }
    DWCi_AC_SearchReStart(phase);
    return phase;
}

u32 SearchEndCheck(ACWORK *work, u32 phase) {
    u8 findIndex;
    u8 findListNum;

    if (phase == AC_PHASE_ERROR) {
        return phase;
    }
    findIndex = 0;
    findListNum = work->mFindListNum;
    for (; findIndex < findListNum; findIndex++) {
        if (work->mFindList[findIndex].mState == AUTO_CONNECT_FIND_UNTRIED) {
            break;
        }
    }
    if (phase == AC_PHASE_SEARCH_DONE) {
        if (findListNum == findIndex) {
            if (findIndex == 0) {
                DWCi_AC_SetError(AC_ERROR_NO_ACCESS_POINT);
            } else {
                DWCi_AC_SetError(AC_ERROR_NONE_CONNECTED);
            }
            return AC_PHASE_ERROR;
        }
    } else {
        if (findListNum == 0) {
            return phase;
        }
        if (findListNum == findIndex) {
            return phase;
        }
        if (work->mFindList[findIndex].mRssi < 0x14) {
            return phase;
        }
    }
    work->mConnectNo = findIndex;
    if (WCM_EndSearchAsync() != 1) {
        work->mPhaseBak = phase;
        phase = AC_PHASE_CONNECT_START;
    }
    return phase;
}

u32 CheckStartStealthSearch(ACWORK *work) {
    u8 channel;
    int listNum;
    u32 nextPhase;
    if ((work->mStealthChannel != 0) && (listNum = DWCi_AC_MakeSearchList(AC_SEARCH_LIST_STEALTH), listNum != 0)) {
        channel = DWCi_AC_GetStealthChannel(0);
        work->mSearchChannel = channel;
        return AC_PHASE_SEARCH_STEALTH;
    }
    if (work->mAroundCount < 1) {
        nextPhase = SearchAround2ndLap(work);
        return nextPhase;
    }
    return AC_PHASE_SEARCH_DONE;
}
