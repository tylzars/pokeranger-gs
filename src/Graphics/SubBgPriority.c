#include "Graphics/SubBgPriority.h"

void SetSubBg1Priority(s32 priority) {
    vu16 *reg = &reg_G2S_DB_BG1CNT;
    *reg = (*reg & ~3) | priority;
}

void SetSubBg0Priority(s32 priority) {
    vu16 *reg = &reg_G2S_DB_BG0CNT;
    *reg = (*reg & ~3) | priority;
}
