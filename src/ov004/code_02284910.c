#include "ov004/code_02284910.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_02284960.h"
#include "ov004/code_022849c4.h"
#include "ov004/code_02296714.h"
#include "types.h"

void func_ov004_02284910(void) {
    func_ov004_022849c4();
    func_ov004_02284920();
}

void func_ov004_02284920(void) {}

void func_ov004_02284924(void) {
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) UpdateTimedMessageRelease));
}
