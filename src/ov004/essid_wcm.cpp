#include "ov004/essid_wcm.h"
#include "processor_copy_and_fill_loops.h"
#include "cpu_byte_fill_copy.h"
#include "processor_interrupt_flags_and_halt.h"
#include "wireless_connection_manager.h"
#include "scan_parameter_edit.h"
#include "access_point_list.h"

WCMWork *gEssidWcmWork;
WCMWepDesc *gEssidConnectBlock;
WMBssDesc *gEssidConnectRecord;
void (*gEssidEventCallback)(s32, s32);
s32 gEssidWcmState;
u8 *gEssidSearchEssid;
u8 *gEssidSearchAddress;
s32 gEssidConnectOption;
WCMConfig *gEssidWcmConfig;
s32 gEssidSearchOption;
u8 gEssidSearchEssidBytes[0x20];
u8 gEssidSearchAddressBytes[8];

#pragma thumb on

void EssidWcmNotifyCallback(WCMNotice *notice) {
    if (notice == NULL) {
        return;
    }
    switch (notice->mNotify) {
        case WIFI_NOTIFY_STARTUP_REQUEST:
            if (notice->mResult == WIFI_REPORT_SUCCEEDED) {
                if (gEssidWcmState == CONNECTION_WCM_STATE_RETURNING_TO_IDLE) {
                    gEssidWcmState = CONNECTION_WCM_STATE_IDLE;
                    if (gEssidEventCallback != NULL) {
                        gEssidEventCallback(CONNECTION_EVENT_STARTUP_DONE, 0);
                    }
                } else if (gEssidWcmState == CONNECTION_WCM_STATE_SEARCH_PENDING) {
                    if (WCM_SearchAsync(gEssidSearchAddress, gEssidSearchEssid, gEssidSearchOption) != 3) {
                        gEssidWcmState = CONNECTION_WCM_STATE_IDLE;
                        if (gEssidEventCallback != NULL) {
                            gEssidEventCallback(CONNECTION_EVENT_REQUEST_FAILED, 0);
                        }
                    }
                } else if (gEssidWcmState == CONNECTION_WCM_STATE_CONNECT_PENDING) {
                    if (WCM_ConnectAsync(gEssidConnectRecord, gEssidConnectBlock, gEssidConnectOption) != 3) {
                        gEssidWcmState = CONNECTION_WCM_STATE_IDLE;
                        if (gEssidEventCallback != NULL) {
                            gEssidEventCallback(CONNECTION_EVENT_REQUEST_FAILED, 0);
                        }
                    }
                }
            } else {
                gEssidWcmState = CONNECTION_WCM_STATE_INITIALIZED;
                if (gEssidEventCallback != NULL) {
                    gEssidEventCallback(CONNECTION_EVENT_REQUEST_FAILED, 0);
                }
            }
            break;
        case WIFI_NOTIFY_SCAN_START_REQUEST:
            if (notice->mResult == WIFI_REPORT_SUCCEEDED) {
                if (gEssidWcmState == CONNECTION_WCM_STATE_SEARCH_PENDING) {
                    gEssidWcmState = CONNECTION_WCM_STATE_SEARCHING;
                    if (gEssidEventCallback != NULL) {
                        gEssidEventCallback(CONNECTION_EVENT_SEARCH_STARTED, 0);
                    }
                }
            } else {
                gEssidWcmState = CONNECTION_WCM_STATE_IDLE;
                if (gEssidEventCallback != NULL) {
                    gEssidEventCallback(CONNECTION_EVENT_SEARCH_START_FAILED, 0);
                }
            }
            break;
        case WIFI_NOTIFY_CONNECT_REQUEST:
            if (notice->mResult == WIFI_REPORT_SUCCEEDED) {
                if (gEssidWcmState == CONNECTION_WCM_STATE_CONNECT_PENDING) {
                    gEssidWcmState = CONNECTION_WCM_STATE_CONNECTED;
                    if (gEssidEventCallback != NULL) {
                        gEssidEventCallback(CONNECTION_EVENT_CONNECTED, 0);
                    }
                }
            } else {
                gEssidWcmState = CONNECTION_WCM_STATE_IDLE;
                if (gEssidEventCallback != NULL) {
                    gEssidEventCallback(CONNECTION_EVENT_CONNECT_FAILED, 0);
                }
            }
            break;
        case WIFI_NOTIFY_SCAN_STOP_REQUEST:
            if (notice->mResult == WIFI_REPORT_SUCCEEDED) {
                if (gEssidWcmState == CONNECTION_WCM_STATE_RETURNING_TO_IDLE) {
                    gEssidWcmState = CONNECTION_WCM_STATE_IDLE;
                    if (gEssidEventCallback != NULL) {
                        gEssidEventCallback(CONNECTION_EVENT_SEARCH_STOPPED, 0);
                    }
                } else if (gEssidWcmState == CONNECTION_WCM_STATE_SEARCH_PENDING) {
                    if (WCM_SearchAsync(gEssidSearchAddress, gEssidSearchEssid, gEssidSearchOption) != 3) {
                        gEssidWcmState = CONNECTION_WCM_STATE_IDLE;
                        if (gEssidEventCallback != NULL) {
                            gEssidEventCallback(CONNECTION_EVENT_REQUEST_FAILED, 0);
                        }
                    }
                } else if (gEssidWcmState == CONNECTION_WCM_STATE_CLEANING_UP) {
                    if (WCM_CleanupAsync() != 3) {
                        gEssidWcmState = CONNECTION_WCM_STATE_IDLE;
                        if (gEssidEventCallback != NULL) {
                            gEssidEventCallback(CONNECTION_EVENT_REQUEST_FAILED, 0);
                        }
                    }
                } else if (gEssidWcmState == CONNECTION_WCM_STATE_CONNECT_PENDING) {
                    if (WCM_ConnectAsync(gEssidConnectRecord, gEssidConnectBlock, gEssidConnectOption) != 3) {
                        gEssidWcmState = CONNECTION_WCM_STATE_IDLE;
                        if (gEssidEventCallback != NULL) {
                            gEssidEventCallback(CONNECTION_EVENT_REQUEST_FAILED, 0);
                        }
                    }
                }
            } else {
                gEssidWcmState = CONNECTION_WCM_STATE_IDLE;
                if (gEssidEventCallback != NULL) {
                    gEssidEventCallback(CONNECTION_EVENT_SEARCH_STOP_FAILED, 0);
                }
            }
            break;
        case WIFI_NOTIFY_DISCONNECT_REQUEST:
            if (notice->mResult == WIFI_REPORT_SUCCEEDED) {
                if (gEssidWcmState == CONNECTION_WCM_STATE_RETURNING_TO_IDLE) {
                    gEssidWcmState = CONNECTION_WCM_STATE_IDLE;
                    if (gEssidEventCallback != NULL) {
                        gEssidEventCallback(CONNECTION_EVENT_DISCONNECTED, 0);
                    }
                } else if (gEssidWcmState == CONNECTION_WCM_STATE_SEARCH_PENDING) {
                    if (WCM_SearchAsync(gEssidSearchAddress, gEssidSearchEssid, gEssidSearchOption) != 3) {
                        gEssidWcmState = CONNECTION_WCM_STATE_IDLE;
                        if (gEssidEventCallback != NULL) {
                            gEssidEventCallback(CONNECTION_EVENT_REQUEST_FAILED, 0);
                        }
                    }
                } else if (gEssidWcmState == CONNECTION_WCM_STATE_CLEANING_UP) {
                    if (WCM_CleanupAsync() != 3) {
                        gEssidWcmState = CONNECTION_WCM_STATE_IDLE;
                        if (gEssidEventCallback != NULL) {
                            gEssidEventCallback(CONNECTION_EVENT_REQUEST_FAILED, 0);
                        }
                    }
                } else if (gEssidWcmState == CONNECTION_WCM_STATE_CONNECT_PENDING) {
                    if (WCM_ConnectAsync(gEssidConnectRecord, gEssidConnectBlock, gEssidConnectOption) != 3) {
                        gEssidWcmState = CONNECTION_WCM_STATE_IDLE;
                        if (gEssidEventCallback != NULL) {
                            gEssidEventCallback(CONNECTION_EVENT_REQUEST_FAILED, 0);
                        }
                    }
                } else {
                    gEssidWcmState = CONNECTION_WCM_STATE_IDLE;
                }
            } else {
                gEssidWcmState = CONNECTION_WCM_STATE_IDLE;
                if (gEssidEventCallback != NULL) {
                    gEssidEventCallback(CONNECTION_EVENT_DISCONNECT_FAILED, 0);
                }
            }
            break;
        case WIFI_NOTIFY_CLEANUP_REQUEST:
            if (notice->mResult == WIFI_REPORT_SUCCEEDED) {
                if (gEssidWcmState == CONNECTION_WCM_STATE_CLEANING_UP) {
                    WCM_Finish();
                    gEssidWcmState = CONNECTION_WCM_STATE_STOPPED;
                    if (gEssidEventCallback != NULL) {
                        gEssidEventCallback(CONNECTION_EVENT_CLEANUP_DONE, 0);
                    }
                }
            } else {
                gEssidWcmState = CONNECTION_WCM_STATE_IDLE;
                if (gEssidEventCallback != NULL) {
                    gEssidEventCallback(CONNECTION_EVENT_REQUEST_FAILED, 0);
                }
            }
            break;
        case WIFI_NOTIFY_SEARCH_FOUND:
            if (gEssidWcmState == CONNECTION_WCM_STATE_SEARCHING) {
                if (gEssidEventCallback != NULL) {
                    gEssidEventCallback(CONNECTION_EVENT_SEARCH_FOUND, 0);
                }
            }
            break;
        case WIFI_NOTIFY_NONE:
        default:
            if (gEssidEventCallback != NULL) {
                gEssidEventCallback(CONNECTION_EVENT_OTHER_NOTICE, 0);
            }
            break;
    }
}

BOOL StartEssidReturnToIdle(void) {
    switch (gEssidWcmState) {
        case CONNECTION_WCM_STATE_SEARCHING:
            if (WCM_SearchAsync(NULL, NULL, 0) == 3) {
                break;
            }
            return FALSE;
        case CONNECTION_WCM_STATE_CONNECTED:
            if (WCM_DisconnectAsync() == 3) {
                break;
            }
            return FALSE;
        case CONNECTION_WCM_STATE_INITIALIZED:
            if (WCM_StartupAsync(gEssidWcmConfig, EssidWcmNotifyCallback) == 3) {
                break;
            }
            return FALSE;
        case CONNECTION_WCM_STATE_STOPPED:
        case CONNECTION_WCM_STATE_CLEANING_UP:
        case CONNECTION_WCM_STATE_IDLE:
        case CONNECTION_WCM_STATE_RETURNING_TO_IDLE:
        case CONNECTION_WCM_STATE_SEARCH_PENDING:
        case CONNECTION_WCM_STATE_CONNECT_PENDING:
        default:
            return FALSE;
    }
    return TRUE;
}

s32 CopyEssidScanRecords(WMBssDesc *records, s32 maxCount) {
    WMBssDesc *cursor;
    s32 count;
    s32 recordIndex;

    cursor = records;
    WCM_LockApList(1);
    count = WCM_CountApList();
    if (count > 0) {
        recordIndex = 0;
        if (count > 0) {
            do {
                if (recordIndex >= maxCount) {
                    break;
                }
                MIi_CpuCopy32(WCM_PointApList(recordIndex), cursor, sizeof(*cursor));
                recordIndex++;
                cursor++;
            } while (recordIndex < count);
        }
    }
    WCM_LockApList(0);
    return count;
}

BOOL StartEssidSearch(const u8 *address, const u8 *essid, s32 essidLength, s32 option) {
    OSIntrMode savedInterrupts;
    s32 i;
    u8 *cursor;

    savedInterrupts = OS_DisableInterrupts();
    gEssidSearchOption = option;
    if (address != NULL) {
        cursor = gEssidSearchAddressBytes;
        for (i = 0; i < 6; i++) {
            *cursor++ = *address++;
        }
        gEssidSearchAddress = gEssidSearchAddressBytes;
    } else {
        MI_CpuFill8(gEssidSearchAddressBytes, 0xff, 6);
        gEssidSearchAddress = (u8 *) WCM_Bssid_Any;
    }
    if (essid != NULL && essidLength > 0 && essidLength <= 0x20) {
        for (i = 0; i < essidLength; i++) {
            gEssidSearchEssidBytes[i] = *essid++;
        }
        for (; i < 0x20; i++) {
            gEssidSearchEssidBytes[i] = 0;
        }
        gEssidSearchEssid = gEssidSearchEssidBytes;
    } else {
        MI_CpuFill8(gEssidSearchEssidBytes, 0xff, sizeof(gEssidSearchEssidBytes));
        gEssidSearchEssid = (u8 *) WCM_Essid_Any;
    }
    if (gEssidWcmState == CONNECTION_WCM_STATE_IDLE) {
        if (WCM_SearchAsync(gEssidSearchAddress, gEssidSearchEssid, gEssidSearchOption) == 3) {
            gEssidWcmState = CONNECTION_WCM_STATE_SEARCH_PENDING;
            OS_RestoreInterrupts(savedInterrupts);
            return TRUE;
        }
    } else if (StartEssidReturnToIdle() == TRUE) {
        gEssidWcmState = CONNECTION_WCM_STATE_SEARCH_PENDING;
        OS_RestoreInterrupts(savedInterrupts);
        return TRUE;
    }
    OS_RestoreInterrupts(savedInterrupts);
    return FALSE;
}

BOOL EndEssidSearch(void) {
    s32 savedInterrupts;

    savedInterrupts = OS_DisableInterrupts();
    if (gEssidWcmState == CONNECTION_WCM_STATE_SEARCHING && WCM_SearchAsync(NULL, NULL, 0) == 3) {
        gEssidWcmState = CONNECTION_WCM_STATE_RETURNING_TO_IDLE;
        OS_RestoreInterrupts(savedInterrupts);
        return TRUE;
    }
    OS_RestoreInterrupts(savedInterrupts);
    return FALSE;
}

BOOL DisconnectEssid(void) {
    s32 savedInterrupts;

    savedInterrupts = OS_DisableInterrupts();
    if (gEssidWcmState == CONNECTION_WCM_STATE_CONNECTED && WCM_DisconnectAsync() == 3) {
        gEssidWcmState = CONNECTION_WCM_STATE_RETURNING_TO_IDLE;
        OS_RestoreInterrupts(savedInterrupts);
        return TRUE;
    }
    OS_RestoreInterrupts(savedInterrupts);
    return FALSE;
}

BOOL CleanupEssidWcm(void) {
    s32 savedInterrupts;

    savedInterrupts = OS_DisableInterrupts();
    if (gEssidWcmState == CONNECTION_WCM_STATE_IDLE) {
        if (WCM_CleanupAsync() != 3) {
            OS_RestoreInterrupts(savedInterrupts);
            return FALSE;
        }
        gEssidWcmState = CONNECTION_WCM_STATE_CLEANING_UP;
        OS_RestoreInterrupts(savedInterrupts);
        return TRUE;
    }
    if (StartEssidReturnToIdle() == TRUE) {
        gEssidWcmState = CONNECTION_WCM_STATE_CLEANING_UP;
        OS_RestoreInterrupts(savedInterrupts);
        return TRUE;
    }
    OS_RestoreInterrupts(savedInterrupts);
    return FALSE;
}

BOOL ConnectEssidToEntry(WMBssDesc *entry, WCMWepDesc *wepDesc, s32 option) {
    s32 savedInterrupts;

    savedInterrupts = OS_DisableInterrupts();
    gEssidConnectOption = option;
    if (wepDesc != NULL) {
        MI_CpuCopy8(wepDesc, gEssidConnectBlock, 0x50);
    } else {
        MI_CpuFill8(gEssidConnectBlock, 0, 0x50);
    }
    MIi_CpuCopy32(entry, gEssidConnectRecord, sizeof(*gEssidConnectRecord));
    if (StartEssidReturnToIdle() == TRUE) {
        gEssidWcmState = CONNECTION_WCM_STATE_CONNECT_PENDING;
        OS_RestoreInterrupts(savedInterrupts);
        return TRUE;
    }
    if (gEssidWcmState == CONNECTION_WCM_STATE_IDLE &&
        WCM_ConnectAsync(gEssidConnectRecord, gEssidConnectBlock, gEssidConnectOption) == 3) {
        gEssidWcmState = CONNECTION_WCM_STATE_CONNECT_PENDING;
        OS_RestoreInterrupts(savedInterrupts);
        return TRUE;
    }
    OS_RestoreInterrupts(savedInterrupts);
    return FALSE;
}

BOOL InitEssidWcm(void (*callback)(s32, s32), u8 *buffer, s32 size) {
    OSIntrMode savedInterrupts;

    savedInterrupts = OS_DisableInterrupts();
    gEssidConnectBlock = (WCMWepDesc *) buffer;
    gEssidWcmConfig = (WCMConfig *) (((u32) buffer + 0x53) & ~3);
    gEssidWcmWork = (WCMWork *) (((u32) gEssidWcmConfig + 0x2f) & ~0x1f);
    gEssidConnectRecord = (WMBssDesc *) (((u32) gEssidWcmWork + 0x231f) & ~0x1f);
    gEssidWcmConfig->mPbdBuffer = (u8 *) (((u32) gEssidConnectRecord + 0xdf) & ~0x1f);
    gEssidWcmConfig->mNbdBuffer = buffer + size - gEssidWcmConfig->mPbdBuffer;
    gEssidWcmConfig->mNbdMode = 0;
    gEssidWcmConfig->mDmaNo = CONNECTION_WCM_DMA_NO;
    gEssidEventCallback = callback;
    if (gEssidWcmState == CONNECTION_WCM_STATE_STOPPED) {
        if (WCM_Init(gEssidWcmWork, 0x2300) != 0) {
            OS_RestoreInterrupts(savedInterrupts);
            return FALSE;
        }
        gEssidWcmState = CONNECTION_WCM_STATE_INITIALIZED;
    }
    if (gEssidWcmState == CONNECTION_WCM_STATE_INITIALIZED) {
        if (WCM_StartupAsync(gEssidWcmConfig, EssidWcmNotifyCallback) != 3) {
            OS_RestoreInterrupts(savedInterrupts);
            return FALSE;
        }
        gEssidWcmState = CONNECTION_WCM_STATE_RETURNING_TO_IDLE;
        OS_RestoreInterrupts(savedInterrupts);
        return TRUE;
    }
    OS_RestoreInterrupts(savedInterrupts);
    return FALSE;
}

#pragma thumb off
