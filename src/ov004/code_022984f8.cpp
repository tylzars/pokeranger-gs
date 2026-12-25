#include "ov004/code_022984f8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_02073958.h"
#include "code_02073bdc.h"
#include "code_02073cc4.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "code_02073fdc.h"
#include "code_02074328.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "registers.h"
#include "ov004/code_022985e8.h"

void func_ov004_022984f8(void) {
    func_02074328();
    func_0207433c();
    func_020743fc();
    func_02074410();
    func_ov004_022985e8();
    GX_SetBankForBG(gSavedBankSettings[0]);
    func_02073708(gSavedBankSettings[1]);
    func_02073858(gSavedBankSettings[2]);
    GX_SetBankForOBJExtPltt(gSavedBankSettings[3]);
    GX_SetBankForTex(gSavedBankSettings[4]);
    func_02073bdc(gSavedBankSettings[5]);
    GX_SetBankForClearImage(gSavedBankSettings[6]);
    GX_SetBankForSubBG(gSavedBankSettings[7]);
    func_02073f6c(gSavedBankSettings[8]);
    GX_SetBankForSubBGExtPltt(gSavedBankSettings[9]);
    GX_SetBankForSubOBJExtPltt(gSavedBankSettings[10]);
    GX_SetBankForLCDC(gSavedBankSettings[12]);
    reg_G2_BLDCNT = 0;
    reg_G2S_DB_BLDCNT = 0;
    *(volatile s32 *) 0x4000010 = 0;
    *(volatile s32 *) 0x4000014 = 0;
    *(volatile s32 *) 0x4000018 = 0;
    *(volatile s32 *) 0x400001c = 0;
    *(volatile s32 *) 0x4001010 = 0;
    *(volatile s32 *) 0x4001014 = 0;
    *(volatile s32 *) 0x4001018 = 0;
    *(volatile s32 *) 0x400101c = 0;
}
