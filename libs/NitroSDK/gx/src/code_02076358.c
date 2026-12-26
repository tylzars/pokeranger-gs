#include "types.h"
#include "graphics_hardware_startup.h"
#include "code_02076170.h"

extern const u16 data_020a0d4c[];

const u16 data_020a0d4c[8] = {0, 0x6880, 0x6890, 0x6880, 0x6894, 0, 0x6890, 0x6880};

void func_02076358(void) {
    s32 v1;
    s32 v2;

    v1 = func_02074194();
    v2 = data_020a0d4c[v1 >> 4];
    data_020c64dc[0].mUnk_0c = v1;
    data_020c64dc[0].mUnk_08 = v2 << 0xc;
}
