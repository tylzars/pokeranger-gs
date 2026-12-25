#include "code_02086158.h"
#include "code_02085fe8.h"
#include "mi_memory.h"

s32 func_02086158(WirelessMessageCallback a0, s32 a1, s32 a2, u8 *a3, u16 a4, u16 a5, u16 a6, s32 a7, s32 a8, s32 a9,
                  s32 a10) {
    struct Unk02086158 b8;

    func_02079c2c(0, &b8, 0x10);
    b8.mUnk_00 = 0x1e03;
    b8.mUnk_04 = a5;
    b8.mUnk_0a = a6;
    b8.mUnk_0c = a7;
    b8.mUnk_06 = a5;
    b8.mUnk_0d = a8;
    b8.mUnk_0e = a10;
    if (a9 != 0 && a5 != 0) {
        b8.mUnk_00 |= 4;
        b8.mUnk_08 = a5;
    }
    return WMi_StartMP(a0, a1, a2, (s32) a3, a4, &b8);
}
