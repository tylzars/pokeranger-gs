#include "code_020d00c0.h"

extern struct Unk020d0164 data_ov027_020eac80;

void func_ov027_020d00c0(s32 a0) {
    if (data_ov027_020eac80.mUnk_00 != NULL) {
        data_ov027_020eac80.mUnk_00(data_ov027_020ea97c, data_ov027_020ea954[data_ov027_020eac80.mUnk_04->mUnk_1150]);
    }
    data_ov027_020eac80.mUnk_04->mUnk_1150 = a0;
    if (data_ov027_020eac80.mUnk_00 != NULL) {
        data_ov027_020eac80.mUnk_00(data_ov027_020ea984, data_ov027_020ea954[data_ov027_020eac80.mUnk_04->mUnk_1150]);
    }
}

void func_ov027_020d0140(s32 a0) {
    if ((u32) (data_ov027_020eac80.mUnk_04->mUnk_1150 - 9) > 1) {
        data_ov027_020eac80.mUnk_04->mUnk_1154 = a0;
    }
}

char *data_ov027_020ea954[10] = {
    "mywh_SYSSTATE_STOP",
    "mywh_SYSSTATE_IDLE",
    "mywh_SYSSTATE_SCANNING",
    "mywh_SYSSTATE_BUSY",
    "mywh_SYSSTATE_CONNECTED",
    "mywh_SYSSTATE_DATASHARING",
    "mywh_SYSSTATE_KEYSHARING",
    "mywh_SYSSTATE_MEASURECHANNEL",
    "mywh_SYSSTATE_CONNECT_FAIL",
    "mywh_SYSSTATE_ERROR",
};
char data_ov027_020ea97c[8] = "%s -> ";
char data_ov027_020ea984[4] = "%s\n";

struct Unk020d0164 data_ov027_020eac80;
