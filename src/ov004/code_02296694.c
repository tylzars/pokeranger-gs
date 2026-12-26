#include "ov004/messages.h"
#include "registers.h"
#include "ov004/code_022965e4.h"
#include "types.h"
#include "code_020724c8.h"
#include "code_020744a4.h"
#include "code_0207699c.h"
#include "os_interrupt.h"

void *func_ov004_022975e8(u32 size, s32 alignment);
extern BlendBrightnessFadeSlot *gBlendBrightnessFadeSlots;
void func_020793c0(void);

void InitBlendBrightnessFadeSlotsFaded(void) {
    gBlendBrightnessFadeSlots = func_ov004_022975e8(0x18, 4);
    G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 0x3f, 0x10);
    G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, 0x3f, 0x10);
}
