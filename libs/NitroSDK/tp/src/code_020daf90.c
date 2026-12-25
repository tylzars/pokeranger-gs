#include "code_020daf90.h"

void func_02005f88(u32 commandFlgs);
int func_02061e80(TPData *result);

int TP_WaitCalibratedResult(TPData *result) {
    func_02005f88(1);
    return func_02061e80(result);
}
