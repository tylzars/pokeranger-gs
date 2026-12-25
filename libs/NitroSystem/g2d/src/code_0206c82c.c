#include "code_0206c82c.h"
#include "code_0206cdac.h"
#include "code_0207a7c0.h"
#include "sound_main_init_and_channel_locks.h"
#include "code_0206ca24.h"

void func_0206c91c(void);
void func_02080714(PMSleepCallbackInfo *info);
void func_0206d9e4(void);
struct Unk0206c82c data_020c2240;
struct Unk020c2280 data_020c2280[2] __attribute__((aligned(32)));
void func_0208072c(PMSleepCallbackInfo *info);

void func_0206c82c(void) {
    if (data_020c2240.mUnk_0c != 0) {
        return;
    }
    data_020c2240.mUnk_0c = 1;
    SND_Init();
    data_020c2240.mUnk_10.mCallback = BeginSleep;
    data_020c2240.mUnk_10.mArg = 0;
    data_020c2240.mUnk_1c.mCallback = (PMSleepCallback) func_0206c91c;
    data_020c2240.mUnk_1c.mArg = 0;
    func_02080714(&data_020c2240.mUnk_10);
    func_0208072c(&data_020c2240.mUnk_1c);
    func_0206ca24();
    func_0206d9e4();
    NNSi_SndPlayerInit();
    data_020c2240.mUnk_00 = -1;
    data_020c2240.mUnk_04 = 1;
}
