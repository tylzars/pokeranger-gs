#include "code_022a4eb8.h"
#include "code_022a33fc.h"
#include "code_022a34b4.h"
#include "code_022a3454.h"
#include "code_022a4b40.h"


s32 func_ov004_022a4eb8(const u8 *a0, s32 a1, s32 a2) {
    s32 v1;

    if (a1 == 0) {
        return -1;
    }
    CPS_SocUse();
    CPS_SocDatagramMode();
    func_ov004_022a3454(0, 0x35, a1);
    v1 = ((s32(*)()) func_ov004_022a4b40)(a0, 1, a2, 0, 0);
    CPS_SocRelease();
    return v1;
}
