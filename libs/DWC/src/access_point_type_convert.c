#include "access_point_type_convert.h"

u8 DWCi_ConvConnectAPType(u8 apType) {
    if (apType > 2) {
        apType -= 3;
    }
    return apType;
}
