#include "ov004/code_02284b58.h"
#include "types.h"

int func_ov004_0227d4c8(void);
BOOL IsChildWaitSessionReleased(void);
void func_ov004_02284b8c(void);
void func_ov004_02281b5c(void (*callback)(void));
void func_ov004_0227d53c(void);

void UpdateChildWaitMessageButtonsIn(void) {
    if (func_ov004_0227d4c8() != -2 && IsChildWaitSessionReleased() != 0) {
        func_ov004_0227d53c();
        func_ov004_02281b5c(func_ov004_02284b8c);
    }
}
