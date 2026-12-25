#include "code_0208b958.h"

s32 func_0208b90c(WMCallback a0, void *a1, u16 a2, u16 a3, u16 a4);
void func_0208a800(WirelessMessage *a0);
extern struct Unk0208b958C data_020cf500 __attribute__((aligned(32)));

int MBi_SendMP(void *data, u32 size, u32 childMask) {
    struct Unk0208b958B *v1;
    s32 v2;
    u16 v3 = size;
    u16 v4 = childMask;

    v1 = data_020cf500.mUnk_08;
    if (v1->mUnk_528 == 0 || v1->mUnk_526 == 1) {
        return 1;
    }
    switch (v1->mUnk_524) {
        case 1:
            v2 = func_0208b90c(v1->mUnk_508, data, v3, v1->mUnk_52c == 0 ? 1000 : 0, v4);
            if (v2 == 2) {
                data_020cf500.mUnk_08->mUnk_50c = 1;
            }
            return v2 == 2 ? 0 : v2;
        case 2:
            v2 = func_0208b90c((WMCallback) func_0208a800, data, v3, 0, v4);
            if (v2 == 2) {
                data_020cf500.mUnk_08->mUnk_50c = 1;
            }
            return v2 == 2 ? 0 : v2;
    }
    return 1;
}
