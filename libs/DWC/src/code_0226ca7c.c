#include "code_0226ca7c.h"

u8 DWCi_ConvConnectAPType(u8 apType) {
    if (apType > 2) {
        apType -= 3;
    }
    return apType;
}
