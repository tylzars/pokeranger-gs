#include "ov004/value_records_next.h"
#include "types.h"

BOOL func_ov004_0229254c(void);
void func_ov004_02281b5c(void (*callback)(void));
void EnableScrollBarInput(void);
void func_ov004_022861e0(void);
void func_ov004_0227d53c(void);

void UpdateApListMessageClose(void) {
    int messageOpen;
    messageOpen = func_ov004_0229254c();
    if (messageOpen == 0) {
        func_ov004_0227d53c();
        EnableScrollBarInput();
        func_ov004_02281b5c(func_ov004_022861e0);
    }
}
