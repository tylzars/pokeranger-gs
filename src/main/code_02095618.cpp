#include "main/code_02095618.h"
#include "types.h"

void ExitBySwi(s32 a0) {
    SwiCall24(a0);
}
