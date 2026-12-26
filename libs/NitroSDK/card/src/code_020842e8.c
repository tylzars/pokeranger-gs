#include "code_020842e8.h"
#include "code_020830cc.h"
#include "code_02083c0c.h"

s32 CARD_WaitRomAsync(void) {
    return CARDi_WaitAsync();
}

s32 CARDi_GetRomAccessor(void) {
    return (s32) CARDi_ReadCard;
}
