#include "ov027/code_020db13c.h"
#include "main/code_02003ca0.h"
#include "main/code_0205ea50.h"
#include "ov027/code_020dafac.h"
#include "main/code_0203e6e4.h"
#include "ov027/code_020df458.h"

s32 UnkStruct_020dae58::func_ov027_020db13c() {
    if (func_ov027_020db1e8(0) != 0 && func_ov027_020db1e8(1) != 0 && func_ov027_020db1e8(2) != 0 &&
        func_ov027_020db1e8(6) != 0) {
        return 1;
    }
    return 0;
}

s32 UnkStruct_020dae58::func_ov027_020db19c() {
    if (func_ov027_020db1e8(3) != 0 && func_ov027_020db1e8(4) != 0 && func_ov027_020db1e8(5) != 0) {
        return 1;
    }
    return 0;
}

s32 UnkStruct_020dae58::func_ov027_020db1e8(s32 a1) {
    if (func_0205f06c(&data_020bd358, a1) != 0 || func_ov027_020db0a8(a1) == 0) {
        return 1;
    }
    return 0;
}

s32 UnkStruct_020dae58::func_ov027_020db22c() {
    if (func_ov027_020db290(0) != 0 || func_ov027_020db290(1) != 0 || func_ov027_020db290(2) != 0 ||
        func_ov027_020db290(3) != 0) {
        return 1;
    }
    return 0;
}

s32 UnkStruct_020dae58::func_ov027_020db290(s32 a1) {
    struct Unk020bd358 *v1;

    v1 = &data_020bd358;
    if (a1 == 3) {
        if (func_0205edb0(v1, 3) != 0 || func_0205edb0(v1, 4) != 0 || func_0205edb0(v1, 5) != 0 ||
            func_0205edb0(v1, 6) != 0) {
            return 1;
        }
        return 0;
    }
    return func_0205edb0(v1, a1);
}

s32 UnkStruct_020dae58::func_ov027_020db30c() {
    if (func_ov027_020db370(0) != 0 || func_ov027_020db370(1) != 0 || func_ov027_020db370(2) != 0 ||
        func_ov027_020db370(3) != 0) {
        return 1;
    }
    return 0;
}

s32 UnkStruct_020dae58::func_ov027_020db370(s32 a1) {
    struct Unk020bd358 *v1;
    s32 v2;

    v1 = &data_020bd358;
    if (a1 == 3) {
        v2 = func_0205ef30(v1, 3) != 0 || func_0205ef30(v1, 4) != 0 || func_0205ef30(v1, 5) != 0 ||
             func_0205ef30(v1, 6) != 0;
        if (v2 == 0 && func_ov027_020db290(3) != 0) {
            return 1;
        }
        return 0;
    }
    if (func_0205ef30(v1, a1) == 0 && func_ov027_020db290(a1) != 0) {
        return 1;
    }
    return 0;
}

s32 UnkStruct_020dae58::func_ov027_020db43c() {
    s32 v1;
    s32 v2;

    v1 = -1;
    for (v2 = 3; v2 <= 6; v2++) {
        if (func_0205edb0(&data_020bd358, v2) != 0) {
            v1 = v2 - 3;
            break;
        }
    }
    if (v1 < 0 || v1 > 3) {
        v1 = 0;
    }
    return v1;
}

// non-matching: sched: 2 words differ (first +0x4c)
void UnkStruct_020dae58::func_ov027_020db490(s32 *a1, s32 a2) {
    s32 v4;
    s32 v1;
    s32 v3;
    s32 v2;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = a2 + (a2 << 1);
    while (v3 < 7 && v2 < 3) {
        if ((v3 < 3 || v3 > 5) && func_ov027_020db0a8(v3) != 0) {
            if (v1 >= v4) {
                a1[v2] = v3;
                v2++;
            } else {
                v1++;
            }
        }
        v3++;
    }
    if (v2 >= 3) {
        return;
    }
    for (; v2 < 3; v2++) {
        a1[v2] = -1;
    }
}

s32 UnkStruct_020dae58::func_ov027_020db514() {
    s32 v1;
    s32 v2;

    v1 = 0;
    for (v2 = 0; v2 < 7; v2++) {
        if ((v2 < 3 || v2 > 5) && func_ov027_020db0a8(v2) != 0) {
            v1++;
        }
    }
    return v1;
}

// non-matching: sched: 2 words differ (first +0x3c)
void UnkStruct_020dae58::func_ov027_020db55c(s32 *a1, s32 a2) {
    s32 v4;
    s32 v1;
    s32 v3;
    s32 v2;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = a2 + (a2 << 1);
    while (v3 < 4 && v2 < 3) {
        if (func_ov027_020db290(v3) != 0) {
            if (v1 >= v4) {
                a1[v2] = v3;
                v2++;
            } else {
                v1++;
            }
        }
        v3++;
    }
    if (v2 >= 3) {
        return;
    }
    for (; v2 < 3; v2++) {
        a1[v2] = 5;
    }
}

s32 UnkStruct_020dae58::func_ov027_020db5d0() {
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = 0;
    do {
        if (func_ov027_020db290(v2) != 0) {
            v1++;
        }
        v2++;
    } while (v2 < 4);
    return v1;
}

void UnkStruct_020dae58::func_ov027_020db608(s32 a1, s32 a2) {
    if (a2 != 0) {
        func_ov027_020db65c(a1);
        return;
    }
    func_ov027_020df91c((struct Unkov027_020dfe50 *) &mUnk_23d0, (struct Unkov027_020df91cB *) &a1,
                        Unkov027_020df91cC());
}
