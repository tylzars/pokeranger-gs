#include "ov004/ap_screen.h"
#include "types.h"
#include "ov004/code_02281b5c.h"

int func_ov004_0227d4c8(void);
void func_ov004_0228cee0(void);
void func_ov004_0227d53c(void);
BOOL IsMenuPairObjectsSliding(void);

void UpdateApButtonsIn(void) {
    if (func_ov004_0227d4c8() != -2 && IsMenuPairObjectsSliding() != 1) {
        func_ov004_0227d53c();
        func_ov004_02281b5c(func_ov004_0228cee0);
    }
}
