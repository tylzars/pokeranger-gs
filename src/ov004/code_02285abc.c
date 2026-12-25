#include "ov004/code_02285abc.h"
#include "types.h"

void StopSoundSeq(void);
void StartSoundSeq(u32 index);
extern u8 gValueRecordsShowNext;
void func_ov004_02281b5c(void (*callback)(void));
void StartValueRecordsClose(void);

void StartValueRecordsCloseWithoutNext(void) {
    StopSoundSeq();
    StartSoundSeq(7);
    gValueRecordsShowNext = 0;
    func_ov004_02281b5c(StartValueRecordsClose);
}
