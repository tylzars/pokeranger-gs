#include "ov004/code_0228bf00_ov004.h"
#include "code_020757a8.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0228ba3c.h"
#include "ov004/code_0228e75c.h"
#include "ov004/code_02291e28.h"
#include "ov004/code_022924f4.h"
#include "ov004/code_0229254c.h"
#include "ov004/code_02296714.h"
#include "ov004/code_022969a4.h"
#include "ov004/exchange_search.h"
#include "ov004/exchange_status_record.h"
#include "ov004/hl_scr.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"

void func_ov004_0228bf00(void) {
    s32 v1;

    v1 = GetExchangeOutcome();
    switch (v1) {
        default:
            return;
        case 3:
            gExchangeKeyShowNext = 1;
            StopSoundSeq();
            StoreExchangeResultForAp();
            func_ov004_02281b5c(func_ov004_0228bdc0);
            return;
        case 4:
            gExchangeKeyShowNext = 0;
            StopSoundSeq();
            StartSoundSeq(9);
            func_ov004_022921c8(0xd, 1, 1, -1, 0);
            func_ov004_0227d554();
            func_ov004_02281b5c(func_ov004_0228bfd8);
            return;
        case 5:
            gExchangeKeyShowNext = 0;
            StopSoundSeq();
            StartSoundSeq(0x12);
            func_ov004_022921c8(0xe, 1, 1, -1, 0);
            func_ov004_0227d554();
            func_ov004_02281b5c(func_ov004_0228bfd8);
            return;
    }
}
