#include "code_0207fd90.h"

int func_0207fcc8(u32 cmd, u32 data, u16 *res, void (*cb)(u32, u32 *), u32 *arg);

// status 1, 2, 3 sends utility command 1, 3, 2; any other value returns 0xffff.
int PMi_SetLEDAsync(u32 status, void (*cb)(u32, u32 *), u32 *arg) {
    u32 utilityCommand;
    switch (status) {
        case 1:
            utilityCommand = 1;
            break;
        case 3:
            utilityCommand = 2;
            break;
        case 2:
            utilityCommand = 3;
            break;
        default:
            utilityCommand = 0;
            break;
    }
    if (utilityCommand == 0) {
        return 0xffff;
    }
    return func_0207fcc8(utilityCommand, 0, 0, cb, arg);
}
