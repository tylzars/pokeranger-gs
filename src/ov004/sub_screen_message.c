#include "ov004/sub_screen_message.h"
#include "types.h"

extern u8 gSubScreenMessageShown;
void func_ov004_02296e60(u32 index);

BOOL HideSubScreenMessage(void) {
    if (gSubScreenMessageShown == 0) {
        return 0;
    }
    func_ov004_02296e60(1);
    gSubScreenMessageShown = 0;
    return 1;
}
