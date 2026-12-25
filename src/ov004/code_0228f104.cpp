#include "ov004/code_0228f104.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_0228ef48.h"
#include "ov004/code_0228f17c.h"
#include "ov004/code_02297854.h"
#include "types.h"

void func_ov004_0228f104(void) {
    if (func_ov004_0227d4c8() == -2) {
        return;
    }
    func_ov004_0227d53c();
    func_ov004_02281b5c(func_ov004_0228f12c);
}

void func_ov004_0228f12c(void) {
    func_ov004_0228f140();
    func_ov004_0228f178();
    UpdateUsbResult();
}

void func_ov004_0228f140(void) {
    BOOL v1;

    if (AreKeysPressed(2) != 0) {
        func_ov004_0227d4dc(0);
        return;
    }
    v1 = func_ov004_0228ef48();
    if (!v1) {
        return;
    }
    func_ov004_0227d4dc(0);
}

void func_ov004_0228f178(void) {}
