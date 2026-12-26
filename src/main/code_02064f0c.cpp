#include "unk_plain_types.h"
#include "main/code_020646d4.h"
#include "code_02078944.h"
#include "code_0208dcd8.h"
#include "code_02090620.h"
#include "code_02090988.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0202b3ec.h"
#include "main/code_02056bc8.h"
#include "main/code_02062d28.h"
#include "stream_write_and_wide_string_conversion.h"
#include "code_0208dc20.h"
#include "main/code_020667e0.h"
#include "main/code_020674b8.h"
#include "main/code_02067948.h"
#include "main/code_02053fac.h"
#include "types.h"
#include "main/data_020a96b0.h"

Unk02064f0cZ data_020c1c74;

Unk02064f0cZ::Unk02064f0cZ() {

    mUnk_00[0] = -1;
    mUnk_04 = -1;
    for (u32 v1 = 0; v1 < 9; v1++) {
        mUnk_08[v1] = -1;
    }
    mUnk_2c = 0;
    mUnk_30 = 0;
}

s32 Unk02064f0cZ::func_02064f40(s32 a1) {
    u32 v1;

    for (v1 = 0; v1 < 9; v1++) {
        if (mUnk_08[v1] < 0) {
            mUnk_08[v1] = a1;
            return 1;
        }
    }
    return 0;
}

Unk02064f0cZ::~Unk02064f0cZ() {}
