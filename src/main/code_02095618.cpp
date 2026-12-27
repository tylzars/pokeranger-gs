#include "main/code_02095618.h"
#include "types.h"

void ExitBySwi(s32 status) {
    SwiCall24(status);
}
