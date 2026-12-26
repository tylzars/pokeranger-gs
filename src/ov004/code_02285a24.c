#include "ov004/code_02285a24.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_02285530.h"
#include "ov004/code_022924f4.h"
#include "ov004/code_0229254c.h"
#include "ov004/sound_data.h"
#include "types.h"

void func_ov004_02285a24(void) {
    if (GetMessageBoxResult() != 0) {
        return;
    }
    StartSoundSeq(6);
    CloseMessageBox();
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_02285a50));
}

void func_ov004_02285a50(void) {
    if (func_ov004_0229254c() != 0) {
        return;
    }
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) StartValueRecordsClose));
}

void func_ov004_02285a70(void) {
    func_ov004_02285804();
    func_ov004_0228583c();
    func_ov004_02285840();
    if (++gValueRecordsShowNext.mUnk_02 < 0x438u) {
        return;
    }
    StopSoundSeq();
    func_ov004_02281b5c(StartValueRecordsClose);
}
