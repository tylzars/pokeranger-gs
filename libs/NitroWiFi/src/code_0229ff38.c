#include "code_0229ff38.h"
#include "code_0229f9f4.h"

s32 SOCL_SetResolver(u32 firstDns, u32 secondDns);

u32 SOC_GetHostID(void) {
    return func_0204971c_inline(SOCL_GetHostID());
}

void SOC_SetResolver(u32 *firstDns, u32 *secondDns) {
    u32 secondWord = *secondDns;
    u32 firstWord = *firstDns;

    SOCL_SetResolver(func_0204971c_inline(firstWord), func_0204971c_inline(secondWord));
}
