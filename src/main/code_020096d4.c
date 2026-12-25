#include "main/code_020096d4.h"

void WriteSubBg1Offset(u32 offsetX, u32 offsetY) {
    reg_G2S_DB_BG1OFS = (offsetX & 0x1ff) | ((offsetY << 16) & 0x1ff0000);
}
