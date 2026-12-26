#include "types.h"
#include "wifi_stack_bridge.h"
#include "code_022aaf18.h"
#include "code_022ab16c.h"

struct Unkov004_022ac614_2 {
    /* 0000 */ u8 pad_00[0x260];
    /* 0260 */ s32 mUnk_260;
    /* 0264 */ u8 pad_264[0x7];
    /* 026b */ u8 mUnk_26b;
    /* 026c */ u8 pad_26c[0xc94];
    /* 0f00 */ u8 mUnk_f00[0x1100];
    /* 2000 */ u8 mUnk_2000[0x144];
    /* 2144 */ u8 mUnk_2144[0x4];
};

void WcmKeepAliveAlarm(void *arg) {
    WCMi_CpsifSendNullPacket();
    WCMi_ResetKeepAliveAlarm();
}
