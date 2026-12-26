#include "ov004/code_0227e120.h"
#include "ov004/code_02292c80.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_02281d94_ov004.h"
#include "ov004/code_02292d70.h"
#include "ov004/code_02293450.h"
#include "ov004/code_02295e38.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_02298698.h"
#include "ov004/code_02297538.h"
#include "types.h"
#include "ov004/code_022924f4.h"
#include "gx_inlines.h"

void InitMultiBootParent(u8 *a0) {
    data_ov004_022f1aa0 = (struct Unkov004_022f1aa0 *) a0;
    func_ov004_022939c8(&data_ov004_022f1aa0->mUnk_1b160);
    data_ov004_022f1aa0->mUnk_1b140 = 0;
    data_ov004_022f1aa0->mUnk_1b144 = 0;
}
