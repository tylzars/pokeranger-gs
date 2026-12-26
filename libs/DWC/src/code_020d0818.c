#include "types.h"
#include "code_020d00c0.h"
#include "code_020858dc.h"
#include "code_020d0848.h"

s32 func_ov027_020d0818(void) {
    s32 v1;

    func_ov027_020d00c0(3);
    v1 = WM_Reset(func_ov027_020d0848);
    if (v1 == 2) {
        return 1;
    }
    func_ov027_020d0140(v1);
    return 0;
}
