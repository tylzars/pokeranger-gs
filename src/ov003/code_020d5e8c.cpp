#include "main/code_02057ec8.h"
#include "ov003/code_020d55cc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200fbcc.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020da4c8.h"
#include "main/code_0205aab0.h"
#include "main/code_02013b3c.h"
#include "ov003/code_020d74a0.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "main/code_02016094.h"
#include "main/code_02006ae4.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "main/code_02010000.h"
#include "gx_inlines.h"

extern u8 data_ov003_0211ac8c[];

u16 *func_ov003_020d5e8c(u16 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;

    v1 = 0;
    if (a1 <= 0) {
        return a0;
    }
    v2 = a2 + (a3 << 0xc);
    do {
        v1 += 2;
        *a0 += v2;
        a0++;
    } while (v1 < a1);
    return a0;
}
