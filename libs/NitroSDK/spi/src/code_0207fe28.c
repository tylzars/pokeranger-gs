#include "code_0207fe28.h"

int func_0207fcc8(u32 cmd, u32 data, u16 *res, void (*cb)(u32, u32 *), u32 *arg);

// Switches the light of screen 0, 1, or 2 for both; sw is 1 for on and 0 for off; sends utility command 6/7, 4/5 or 8/9.
// Returns 0xffff for any other pair.
int PM_SetBackLightAsync(u32 target, u32 sw, void (*cb)(u32, u32 *), u32 *arg) {
    u32 utilityCommand = 0;
    if (target == 0) {
        if (sw == 1) {
            utilityCommand = 6;
        }
        if (sw == 0) {
            utilityCommand = 7;
        }
    } else if (target == 1) {
        if (sw == 1) {
            utilityCommand = 4;
        }
        if (sw == 0) {
            utilityCommand = 5;
        }
    } else if (target == 2) {
        if (sw == 1) {
            utilityCommand = 8;
        }
        if (sw == 0) {
            utilityCommand = 9;
        }
    }
    if (utilityCommand == 0) {
        return 0xffff;
    }
    return func_0207fcc8(utilityCommand, 0, 0, cb, arg);
}
