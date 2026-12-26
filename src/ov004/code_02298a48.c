#include "ov004/code_02298698.h"
#include "code_0207699c.h"
#include "code_020805dc.h"
#include "os_interrupt.h"
#include "ov004/code_0227ff70.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_02296554.h"
#include "ov004/code_02297e1c.h"
#include "ov004/code_02297538.h"
#include "ov004/messages.h"
#include "ov004/code_02297ef4_ov004.h"
#include "ov004/code_02274d3c_2.h"
#include "code_02275880.h"
#include "ov004/nvram_new_wifi_info.h"
#include "ov004/code_02298b10.h"

s32 InitHttpClient(s32 (*a0)(), s32 (*a1)(), s32 a2) {
    s32 v1;

    gHttpClientInitialized.mUnk_08 = (int (*)(...))(a0);
    gHttpClientInitialized.mUnk_0c = (int (*)(...))(a1);
    gHttpClientInitialized.mUnk_04 = 0;
    gHttpClientInitialized.mUnk_1c = 0;
    gHttpClientInitialized.mUnk_20 = 0;
    gHttpClientInitialized.mUnk_10 = 0;
    gHttpClientInitialized.mUnk_14 = 0;
    if (InitHttpMutex() == 0) {
        gHttpClientInitialized.mUnk_04 = 9;
        return 0;
    }
    v1 = gHttpClientInitialized.mUnk_08(0x2000, 8);
    gHttpClientInitialized.mUnk_18 = v1;
    if (v1 == 0) {
        gHttpClientInitialized.mUnk_04 = 1;
        NopHttpClient();
        return 0;
    }
    if (StartHttpThread(a2, v1) == 0) {
        gHttpClientInitialized.mUnk_04 = 9;
        gHttpClientInitialized.mUnk_0c(gHttpClientInitialized.mUnk_18);
        NopHttpClient();
        return 0;
    }
    gHttpClientInitialized.mUnk_00 = 1;
    return 1;
}
