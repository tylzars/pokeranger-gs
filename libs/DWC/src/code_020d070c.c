#include "code_020d070c.h"
#include "code_020792f0.h"
#include "code_02085048.h"
#include "code_020858dc.h"

s32 func_ov027_020d0818(void);
extern struct BeaconDownloadControl data_ov027_020eac80;
void func_ov027_020d00c0(s32 a0);
void func_ov027_020d05fc(struct WirelessMessage *a0);
s32 func_ov027_020d0164(void);
void func_ov027_020d067c(struct WirelessMessage *a0);
void func_ov027_020d0140(s32 a0);

void func_ov027_020d070c(struct WirelessMessage *a0) {
    s32 v1;

    if (a0->mResultCode != 0) {
        func_ov027_020d0140(a0->mResultCode);
        func_ov027_020d00c0(0xa);
        return;
    }
    v1 = WM_SetIndCallback(func_ov027_020d067c);
    if (v1 != 0) {
        func_ov027_020d0140(v1);
        func_ov027_020d00c0(0xa);
        return;
    }
    func_ov027_020d00c0(1);
    data_ov027_020eac80.mRadioInitialized = 1;
    func_ov027_020d0164();
}

s32 func_ov027_020d0770(void) {
    if (data_ov027_020eac80.mBeaconDownload->mState != 1) {
        OS_Terminate();
    }
    func_ov027_020d00c0(3);
    if (WM_End(func_ov027_020d05fc) != 2) {
        func_ov027_020d00c0(9);
        if (data_ov027_020eac80.mBeaconDownload->mEventCallback != NULL) {
            data_ov027_020eac80.mBeaconDownload->mEventCallback(4);
        }
        return 0;
    }
    return 1;
}

s32 func_ov027_020d07e8(void) {
    if (data_ov027_020eac80.mBeaconDownload->mState == 1) {
        return func_ov027_020d0770();
    }
    return func_ov027_020d0818();
}
