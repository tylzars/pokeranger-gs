#include "code_020792f0.h"
#include "ov004/child_wait_session.h"
#include "ov004/multiboot_parent_download.h"
#include "types.h"
#include "code_02087454.h"

s32 MB_StartParentFromIdle(u16 channel);
BOOL RegisterMultiBootFile(MBGameRegistry *gameRegistry);
void func_020793c0(void);
void SetMultiBootParentState(u16 state);

void StartMultiBootParentFromIdle(MBGameRegistry *gameRegistry, u16 channel) {
    SetMultiBootParentState(MULTIBOOT_PARENT_STATE_ACCEPTING_CHILDREN);
    if (MB_StartParentFromIdle(channel) != 0) {
        SetMultiBootParentState(MULTIBOOT_PARENT_STATE_FAILED);
        return;
    }
    if (RegisterMultiBootFile(gameRegistry) == 0) {
        func_020793c0();
    }
}
