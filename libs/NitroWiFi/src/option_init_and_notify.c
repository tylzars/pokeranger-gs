#include "option_init_and_notify.h"
#include "timer_alarm_queue.h"
#include "timer_alarm_cancel_and_handler.h"
#include "processor_interrupt_flags_and_halt.h"
#include "keep_alive_alarm.h"
#include "scan_parameter_edit.h"
#include "access_point_wifi_callback.h"
#include "close_network.h"

void WcmInitOption(void) {
    gWcmWork->mOption = WIFI_LINK_OPTION_SCAN_ROUND_NO_NOTICE | WIFI_LINK_OPTION_SCAN_TYPE_1 |
                        WIFI_LINK_OPTION_AUTH_NOT_SHARED_KEY | WIFI_LINK_OPTION_POWER_SAVE_ON |
                        WIFI_LINK_OPTION_CHANNELS_1_7_13;
}

u16 WcmGetNextScanChannel(u16 channel) {
    s32 offset;
    s32 candidate;
    u32 option;

    candidate = channel;
    option = gWcmWork->mOption;
    for (offset = 0; offset < 13; offset++) {
        if (option & (1 << (candidate % 13 + 1))) {
            break;
        }
        candidate++;
    }
    return (channel + offset) % 13 + 1;
}

void WcmNotify(u32 result, const void *para0, u32 para1, u32 para2) {
    s16 savedId;

    savedId = gWcmWork->mNotifyId;
    gWcmWork->mNotifyId = WIFI_NOTIFY_NONE;
    WcmNotifyEx(savedId, result, para0, para1, para2);
}

void WcmNotifyEx(s16 notify, u32 result, void *para0, u32 para1, u32 para2) {
    WCMNotice noticeRec;

    if (gWcmWork->mNotify != NULL) {
        noticeRec.mNotify = notify;
        noticeRec.mResult = result;
        noticeRec.mParameter0 = para0;
        noticeRec.mParameter1 = para1;
        noticeRec.mParameter2 = para2;
        gWcmWork->mNotify(&noticeRec);
    }
}

void WcmSetPhase(u32 phase) {
    u32 savedInterrupts;

    savedInterrupts = OS_DisableInterrupts();
    if (gWcmWork->mPhase == WIFI_LINK_PHASE_CONNECTED && phase != WIFI_LINK_PHASE_CONNECTED) {
        OS_CancelAlarm(&gWcmWork->mKeepAliveAlarm);
    }
    if (gWcmWork->mPhase != WIFI_LINK_PHASE_FAILED) {
        gWcmWork->mPhase = phase;
    }
    if (phase == WIFI_LINK_PHASE_CONNECTED) {
        OS_SetAlarm(&gWcmWork->mKeepAliveAlarm, 0x22f5341, WcmKeepAliveAlarm, NULL);
    }
    OS_RestoreInterrupts(savedInterrupts);
}

void WCMi_ResetKeepAliveAlarm(void) {
    u32 savedInterrupts;

    savedInterrupts = OS_DisableInterrupts();
    OS_CancelAlarm(&gWcmWork->mKeepAliveAlarm);
    if (gWcmWork->mPhase == WIFI_LINK_PHASE_CONNECTED) {
        OS_SetAlarm(&gWcmWork->mKeepAliveAlarm, 0x22f5341, WcmKeepAliveAlarm, NULL);
    }
    OS_RestoreInterrupts(savedInterrupts);
}
