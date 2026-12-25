#include "code_020d0164.h"
#include "code_020792f0.h"

void func_ov027_020d00c0(s32 a0);
extern struct Unk020d0164 data_ov027_020eac80;
s32 func_ov027_020d0234(void);

s32 func_ov027_020d0164(void) {
    if (data_ov027_020eac80.mUnk_04->mUnk_1150 == 4) {
        func_020793c0();
    }
    func_ov027_020d00c0(2);
    *(u16 *) &data_ov027_020eac80.mUnk_04->mUnk_fc0.mBssid[4] = 0xffff;
    *(u16 *) &data_ov027_020eac80.mUnk_04->mUnk_fc0.mBssid[2] = 0xffff;
    *(u16 *) &data_ov027_020eac80.mUnk_04->mUnk_fc0.mBssid[0] = 0xffff;
    if (func_ov027_020d0234() == 0) {
        func_ov027_020d00c0(9);
        if (data_ov027_020eac80.mUnk_04->mUnk_117c != NULL) {
            data_ov027_020eac80.mUnk_04->mUnk_117c(4);
        }
        return 0;
    }
    data_ov027_020eac80.mUnk_04->mUnk_1158 = 2;
    if (data_ov027_020eac80.mUnk_04->mUnk_117c != NULL) {
        data_ov027_020eac80.mUnk_04->mUnk_117c(0);
    }
    return 1;
}
