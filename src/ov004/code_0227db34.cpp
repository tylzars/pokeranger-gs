#include "ov004/code_0227db34.h"
#include "ov004/code_02281b5c.h"
#include "types.h"
#include "string.h"

extern "C" u8 *BuildFilePathWithLanguage(const char *a0) {
    s32 v1;

    strncpy((char *) data_ov004_022f1950, a0, 0x3f);
    if (((const u8 *) a0)[5] == 'x') {
        return data_ov004_022f1950;
    }
    v1 = func_ov004_02281be4();
    if (((const u8 *) a0)[5] == 'y' && v1 != 0) {
        return data_ov004_022f1950;
    }
    data_ov004_022f1950[5] = data_ov004_022af4e8[v1];
    return data_ov004_022f1950;
}

const u8 data_ov004_022af4e8[8] = "jefgisk";
u8 data_ov004_022f1950[64];
