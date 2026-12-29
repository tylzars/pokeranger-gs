#include "Graphics/SubBg1Offset.h"

void SetSubBg1Offset(s32 offsetX, s32 offsetY) {
    reg_G2S_DB_BG1OFS = (offsetX & 0x1ff) | ((offsetY << 16) & 0x1ff0000);
}
