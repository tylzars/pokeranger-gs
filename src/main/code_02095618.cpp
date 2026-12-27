#include "main/code_02095618.h"

void ExitBySwi(s32 status) {
    SwiCall24(status);
}
