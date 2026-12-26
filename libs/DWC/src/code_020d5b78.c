#include "code_020d5b78.h"

void func_ov027_020d6668(void);
s32 func_ov027_020d5ba8(void);
s32 func_ov027_020d5758(s32 a0);

void func_ov027_020d5b78(struct WirelessMessage *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mResultCode;
    if (v1 != 0) {
        func_ov027_020d5758(v1);
        func_ov027_020d6668();
        return;
    }
    v2 = func_ov027_020d5ba8();
    if (v2 != 0) {
        return;
    }
    func_ov027_020d6668();
}
