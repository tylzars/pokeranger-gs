#include "code_020d4d18.h"
#include "code_02079d64.h"
#include "ov027/code_020d0e0c.h"
#include "code_020d5334.h"
#include "code_020d2f00.h"

s32 func_ov027_020d536c(void);
s32 func_ov027_020d6778(void);
s32 func_ov027_020d2cac(void);
void func_ov027_020d3794(s32 a0);
s32 func_ov027_020d4c34(s32 a0, u8 *a1, s32 a2);
s32 func_ov027_020d37dc(void);
s32 func_ov027_020d1d88(void);
s32 func_ov027_020d5eec(void);
s32 func_ov027_020d5f50(void);
u32 func_ov027_020d14e8(u16 a0);
s32 func_ov027_020d2818(struct Unkov027_020d2510D *a0);
void func_ov027_020d2878(struct Unkov027_020d2510D *a0);
s32 func_ov027_020d2788(struct Unkov027_020d2510D *a0);
s32 func_ov027_020d0f30(s32 a0);
s32 func_ov027_020d0ea0(s32 a0);
s32 func_ov027_020d275c(struct Unkov027_020d2510D *a0, void *a1, s32 a2);
void func_ov027_020d0e0c(s32 a0, s32 a1, s32 a2, void *a3);

void func_ov027_020d4d18(s32 a0, s32 a1, s32 a2, void *a3, struct Unkov027_020d4d18 *a4) {
    func_ov027_020d0e0c(a0, a1, a2, a3);
    a4->mCommand = 0xee;
    a4->mSize = 0xffff;
    a4->mBuf = 0;
    a4->mReceivedSize = 0;
}

void func_ov027_020d4d48(struct Unkov027_020d2510D *a0, s32 a1, void *a2, s32 a3, struct Unkov027_020d4d18 *a4) {
    s32 v4;
    s32 v3;
    s32 v1;
    s32 v5;
    s32 v7;

    if (func_ov027_020d2818(a0) == 0) {
        return;
    }
    do {
        v1 = a4->mCommand;
        if (v1 != 0xee || (v1 = func_ov027_020d2788(a0)) != 0xee) {
            v3 = a0->mReadPos;
            a4->mCommand = v1;
            v4 = a4->mSize;
            if (v4 == 0xffff) {
                v4 = func_ov027_020d0ea0(v1);
                if (data_ov027_020eaca8.mWork->mHasError != 0) {
                    return;
                }
                if (v4 == 0xffff) {
                    if (func_ov027_020d2818(a0) < 1) {
                        a0->mReadPos = v3;
                        return;
                    }
                    v5 = func_ov027_020d2788(a0);
                    v4 = func_ov027_020d2788(a0) + (v5 << 8);
                    v3 = a0->mReadPos;
                }
                a4->mSize = v4;
            }
            if (func_ov027_020d0f30(v1) != 0) {
                if (a4->mBuf == 0) {
                    a4->mBuf = func_ov027_020d0f8c(v1, a1, a4->mSize);
                }
                v7 = func_ov027_020d275c(a0, a2, v4 - a4->mReceivedSize);
                if (a4->mBuf != 0) {
                    MI_CpuCopy8(a2, a4->mBuf + a4->mReceivedSize, v7);
                }
                a4->mReceivedSize += v7;
                if (a4->mReceivedSize >= v4) {
                    func_ov027_020d4d18(a1, v1, v4, a4->mBuf, a4);
                }
            } else {
                if (func_ov027_020d2818(a0) >= v4) {
                    func_ov027_020d275c(a0, a2, v4);
                    func_ov027_020d4d18(a1, v1, v4, a2, a4);
                } else {
                    a0->mReadPos = v3;
                    return;
                }
            }
        }
    } while (func_ov027_020d2818(a0) != 0);
}

void func_ov027_020d4ef4(void) {
    struct Unkov027_020d37dcF *v1;
    s32 v2;
    s32 v3;
    struct Unkov027_020d37dcF *v4;

    v1 = data_ov027_020eaca8.mWork;
    if (v1 == 0) {
        return;
    }
    v2 = v1->mUnk_687;
    if (v2 != 0) {
        return;
    }
    func_ov027_020d2878(&v1->mParentRecvRing);
    v3 = func_ov027_020d2818(&data_ov027_020eaca8.mWork->mParentRecvRing);
    if (v3 <= 0) {
        return;
    }
    v4 = data_ov027_020eaca8.mWork;
    func_ov027_020d4d48(&v4->mParentRecvRing, 0, v4->mCommandBuf, 1, &v4->mParentRecvCommand);
}

void func_ov027_020d4f64(void) {
    struct Unkov027_020d37dcF *v1;
    s32 v3;
    s32 v2;
    struct Unkov027_020d37dcF *v5;

    v1 = data_ov027_020eaca8.mWork;
    if (v1 == 0) {
        return;
    }
    if (v1->mUnk_687 != 0) {
        return;
    }
    v2 = func_ov027_020d14e8((u16) func_ov027_020d2cac()) + 1;
    for (v3 = 0; v3 < v2; v3++) {
        func_ov027_020d2878(&data_ov027_020eaca8.mWork->mRecvRing[v3]);
        if (func_ov027_020d2818(&data_ov027_020eaca8.mWork->mRecvRing[v3]) > 0) {
            v5 = data_ov027_020eaca8.mWork;
            func_ov027_020d4d48(&v5->mRecvRing[v3], v3, v5->mCommandBuf, 0, &v5->mRecvCommand[v3]);
        }
    }
}

s32 func_ov027_020d503c(s32 a0) {
    if (!data_ov027_020eaca8.mWork) {
        return 0;
    }
    if (func_ov027_020d2cac() >= 0x13) {
        return 0;
    }
    if (func_ov027_020d5118() == 0) {
        return 0;
    }
    if (func_ov027_020d5f50() != 4) {
        return 0;
    }
    if (a0 == func_ov027_020d52f0()) {
        return 1;
    }
    if (func_ov027_020d52f0() == 0) {
        if ((func_ov027_020d5eec() & (1 << a0)) != 0) {
            return 1;
        }
    } else if ((data_ov027_020eaca8.mWork->mConnectedBitmap & (1 << a0)) != 0) {
        return 1;
    }
    return 0;
}

s32 func_ov027_020d50e4(void) {
    s32 v1;
    s32 i;

    v1 = 0;
    for (i = 0; i < 8; i++) {
        if (func_ov027_020d503c((u16) i) != 0) {
            v1++;
        }
    }
    return v1;
}

s32 func_ov027_020d5118(void) {
    if (data_ov027_020eaca8.mWork != 0 && func_ov027_020d2cac() >= 0x13) {
        return 1;
    }
    return func_ov027_020d1d88();
}

s32 func_ov027_020d5148(void) {
    struct Unkov027_020d37dcF *v1;

    v1 = data_ov027_020eaca8.mWork;
    if (!v1) {
        return 1;
    }
    return v1->mUnk_624 & 0x8000;
}

void func_ov027_020d5170(void) {
    struct Unkov027_020d37dcF *v1;
    s32 v2;
    s32 v3;

    v1 = data_ov027_020eaca8.mWork;
    if (!v1) {
        return;
    }
    v2 = v1->mRelayRequestState;
    switch (v2) {
        default:
            return;
        case 1:
            v3 = func_ov027_020d37dc() == 1
                     ? (s32) func_ov027_020d5334(0xb, (u8 *) &data_ov027_020eaca8.mWork->mRequestedRelayMode)
                     : func_ov027_020d4c34(0xb, &data_ov027_020eaca8.mWork->mRequestedRelayMode, 1);
            if (!v3) {
                return;
            }
            data_ov027_020eaca8.mWork->mRelayRequestState = 2;
            return;
        case 3:
            if (!func_ov027_020d5334(0xc, &v1->mRequestedRelayMode)) {
                return;
            }
            func_ov027_020d3794(data_ov027_020eaca8.mWork->mRequestedRelayMode);
            data_ov027_020eaca8.mWork->mRelayRequestState = 0;
            return;
    }
}

void func_ov027_020d5238(s32 a0, s32 a1, u8 *a2) {
    if (func_ov027_020d52f0() != 0) {
        return;
    }
    data_ov027_020eaca8.mWork->mRelayRequestState = 1;
    data_ov027_020eaca8.mWork->mRequestedRelayMode = *a2;
}

void func_ov027_020d5270(s32 a0, s32 a1, u8 *a2) {
    if (func_ov027_020d52f0() == 0) {
        return;
    }
    data_ov027_020eaca8.mWork->mRequestedRelayMode = *a2;
    data_ov027_020eaca8.mWork->mRelayRequestState = 3;
}

void func_ov027_020d52a8(s32 a0, s32 a1, u8 *a2) {
    if (func_ov027_020d52f0() != 0) {
        return;
    }
    if (data_ov027_020eaca8.mWork->mRelayRequestState != 2) {
        return;
    }
    func_ov027_020d3794(*a2);
    data_ov027_020eaca8.mWork->mRelayRequestState = 0;
}

s32 func_ov027_020d52f0(void) {
    if (data_ov027_020eaca8.mWork != 0 && func_ov027_020d2cac() < 0x13) {
        return func_ov027_020d536c() != 0 ? 0 : func_ov027_020d6778();
    }
    return 0;
}
