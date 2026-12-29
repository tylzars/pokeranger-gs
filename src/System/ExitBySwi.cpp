#include "System/ExitBySwi.h"

void ExitBySwi(s32 status) {
    SwiCall24(status);
}
