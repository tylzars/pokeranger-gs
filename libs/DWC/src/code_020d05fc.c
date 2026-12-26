#include "code_020d05fc.h"
#include "code_020792f0.h"

void func_ov027_020d00c0(s32 a0);
extern struct Unk020d0164 data_ov027_020eac80;
s32 func_ov027_020d06c0(void);

void func_ov027_020d05fc(struct WirelessMessage *a0) {
    if (a0->mResultCode != 0) {
        func_ov027_020d00c0(0xa);
        return;
    }
    func_ov027_020d00c0(0);
    if (data_ov027_020eac80.mUnk_04->mUnk_117c != NULL) {
        data_ov027_020eac80.mUnk_04->mUnk_117c(3);
    }
}

s32 func_ov027_020d0648(void) {
    data_ov027_020eac80.mUnk_04->mUnk_1154 = 0;
    data_ov027_020eac80.mUnk_08 = 0;
    return func_ov027_020d06c0() != 0;
}

void func_ov027_020d067c(struct WirelessMessage *a0) {
    if (a0->mResultCode != 8) {
        return;
    }
    func_ov027_020d00c0(9);
    if (data_ov027_020eac80.mUnk_04->mUnk_117c != NULL) {
        data_ov027_020eac80.mUnk_04->mUnk_117c(4);
    }
    OS_Terminate();
}
