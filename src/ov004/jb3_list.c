#include "ov004/code_0228ca8c.h"
#include "ov004/jb3_list.h"
#include "types.h"

void StartSoundSeq(u32 index);
u32 func_ov004_0228a9cc(void);
BOOL IsJb3ListIdEnabled(u32 listId);
void SetJb3ListSelectedId(u32 listId);
void func_ov004_022898a8(u32 listId);
void func_ov004_0228b3c8(void);
ApWorkCopy *GetApWorkCopy(void);

BOOL UpdateJb3ListHit(void) {
    int hitId;
    int idEnabled;
    GetApWorkCopy();
    hitId = func_ov004_0228a9cc();
    if (hitId == JB3_ID_NONE) {
        return 0;
    }
    idEnabled = IsJb3ListIdEnabled(hitId);
    if (idEnabled == 0) {
        StartSoundSeq(9);
        return 1;
    }
    SetJb3ListSelectedId(hitId);
    switch (hitId) {
        case JB3_ID_IP_NONE:
        case JB3_ID_IP_NOT_NONE:
        case JB3_ID_DNS_NONE:
        case JB3_ID_DNS_NOT_NONE:
            func_ov004_0228b3c8();
    }
    func_ov004_022898a8(hitId);
    return 1;
}
