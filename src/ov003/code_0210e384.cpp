#include "ov003/code_0210dc60.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02103d64.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_0210e3a4.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_0210cff4.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "ov003/code_02109db8.h"
#include "ov003/code_02102428.h"
#include "unk_virtuals.h"
#include "g3_inlines.h"
#include "main/code_02010d78.h"
#include "ov003/code_020feb94.h"

void CSkyPlayerControl::func_v0(Unkov003_0210e384 *a1) {
    s32 v1;

    v1 = a1->mUnk_270;
    if (v1 != 1 && v1 != 7 && v1 != 8) {
        return;
    }
    func_ov003_0210e3a4(a1);
}
