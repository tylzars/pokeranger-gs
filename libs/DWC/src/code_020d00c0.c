#include "code_020d00c0.h"

extern struct Unk020d0164 data_ov027_020eac80;
extern char data_ov027_020ea984[4];
extern char data_ov027_020ea97c[8];
extern char *data_ov027_020ea954[10];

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
