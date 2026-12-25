#include "ov004/code_02290b5c.h"
#include "wifi_settings_nvram_backup.h"
#include "ov004/code_02274d3c_2.h"
#include "ov004/code_022752ec_ov004.h"
#include "ov004/code_022902f8.h"
#include "ov004/code_02290c0c.h"
#include "types.h"
#include "code_02079d64.h"
#include "mi_memory.h"

void func_ov004_02290b5c(void) {
    s32 i;
    u8 *v4;
    s32 v5;
    DWCWiFiInfo b0;

    MIi_CpuClear16(0, gApStore, 0x400);
    for (i = 0; i < 3; i++) {
        gApStore->mPages[i].mEntry.mSetType = 0xff;
    }
    func_ov004_02275470(&b0);
    v4 = func_ov004_02274d6c(&b0);
    for (i = 0; i < 2; i++) {
        MI_CpuCopy8(v4, gApStore->mPages[i].mPackedWiFiInfo, 0xe);
    }
    for (v5 = 0; v5 < 4; v5++) {
        WriteApEntryToNvram(v5);
    }
}
