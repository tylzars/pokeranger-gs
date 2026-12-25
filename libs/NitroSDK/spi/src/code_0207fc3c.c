#include "code_0207fc3c.h"
#include "code_0208007c.h"

void func_0207fb7c(u32 *cmd, int n);

// Locks the command, sends the handshake word and waits for its reply, switches the screens off with the LED set to 2,
// then sends the sleep word (trigger) and the key word (keyIntrData). Returns 1 when busy.
int PMi_SendSleepStart(u32 trigger, u32 keyIntrData) {
    u32 cmd[2];
    cmd[0] = 0x3006000;
    func_0207fb7c(cmd, 1);
    while (PMi_SetLCDPower(0, 2, 0, 1) != 1) {
    }
    cmd[0] = (trigger & 0xff) | 0x6200 | 0x2000000;
    cmd[1] = 0x1010000 | (u16) keyIntrData;
    func_0207fb7c(cmd, 2);
    return 0;
}
