#include "ov004/code_02285abc.h"
#include "types.h"
#include "ov004/code_02281b5c.h"
#include "ov004/value_records.h"

void StopSoundSeq(void);
void StartSoundSeq(u32 index);
void StartValueRecordsClose(void);

void StartValueRecordsCloseWithoutNext(void) {
    StopSoundSeq();
    StartSoundSeq(7);
    gValueRecordsShowNext.mUnk_00 = 0;
    func_ov004_02281b5c(StartValueRecordsClose);
}
