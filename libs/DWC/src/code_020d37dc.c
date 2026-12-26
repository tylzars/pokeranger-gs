#include "code_020d37dc.h"
#include "code_020d4848.h"
#include "code_020d665c.h"
#include "code_020d2f00.h"

s32 func_ov027_020d5148(void);
s32 func_ov027_020d5eec(void);
s32 func_ov027_020d52f0(void);
s32 func_ov027_020d503c(s32 a0);
s32 func_ov027_020d536c(void);
s32 func_ov027_020d5f50(void);
u32 func_ov027_020d14e8(u16 a0);
s32 func_ov027_020d5344(u16 a0);
s32 func_ov027_020d2cac(void);
s32 func_ov027_020d2844(struct Unkov027_020d2510D *a0);
void func_ov027_020d26dc(struct Unkov027_020d2510D *a0, u8 *a1, s32 a2, s32 a3);
void func_ov027_020d2878(struct Unkov027_020d2510D *a0);
s32 func_ov027_020d275c(struct Unkov027_020d2510D *a0, void *a1, s32 a2);
void func_ov027_020d2014(void);
void func_ov027_020d4ef4(void);
s32 func_ov027_020d3660(void);
void func_ov027_020d1ce0(u16 a0);
void func_ov027_020d5654(void);
void func_ov027_020d4f64(void);
void func_ov027_020d29e0(void);
void func_ov027_020d370c(void);
s32 func_ov027_020d1da4(void);
s32 func_ov027_020d1e48(void);
void func_02001124(void *a0);
void func_ov027_020d5524(void);
s32 func_ov027_020d18cc(void);
void func_ov027_020d269c(struct Unkov027_020d2510B *a0);
void func_ov027_020d11a0(void);

s32 func_ov027_020d37dc(void) {
    s32 v1;

    v1 = data_ov027_020eaca8.mWork->mRelayState;
    if (v1 == 2) {
        return 1;
    }
    if (v1 == 3) {
        v1 = 0;
    }
    return v1;
}

void func_ov027_020d3804(void) {
    s32 v1;

    v1 = 0;
    if (data_ov027_020eaca8.mWork != 0) {
        if (func_ov027_020d2cac() >= 0x13) {
            v1 = 1;
        } else if (func_ov027_020d18cc() != 0) {
            v1 = 1;
        }
    }
    if (v1 == 0) {
        return;
    }
    func_ov027_020d5524();
    func_ov027_020d11a0();
    data_ov027_020eaca8.mUpdated = 0;
    if (data_ov027_020eaca8.mWork->mParentRecvRingData != 0) {
        func_02001124(data_ov027_020eaca8.mWork->mParentRecvRingData);
        data_ov027_020eaca8.mWork->mParentRecvRingData = 0;
    }
    if (data_ov027_020eaca8.mWork->mCommandBuf != 0) {
        func_02001124(data_ov027_020eaca8.mWork->mCommandBuf);
        data_ov027_020eaca8.mWork->mCommandBuf = 0;
    }
    if (data_ov027_020eaca8.mWork->mRecvRingData != 0) {
        func_02001124(data_ov027_020eaca8.mWork->mRecvRingData);
        data_ov027_020eaca8.mWork->mRecvRingData = 0;
    }
    if (data_ov027_020eaca8.mWork->mRelayRingData != 0) {
        func_02001124(data_ov027_020eaca8.mWork->mRelayRingData);
        data_ov027_020eaca8.mWork->mRelayRingData = 0;
    }
    func_ov027_020d269c(&data_ov027_020eaca8.mWork->mParentSendQueue);
    func_ov027_020d269c(&data_ov027_020eaca8.mWork->mSendQueue);
    if (data_ov027_020eaca8.mWork != 0) {
        func_02001124(data_ov027_020eaca8.mWork);
    }
    data_ov027_020eaca8.mWork = 0;
}

void func_ov027_020d3940(void) {
    if (data_ov027_020eaca8.mWork == 0 || data_ov027_020eaca8.mUpdated == 0) {
        return;
    }
    func_ov027_020d443c();
    if (func_ov027_020d52f0() == 0 && func_ov027_020d503c(0) != 0 || func_ov027_020d536c() != 0) {
        func_ov027_020d3cf4();
    }
    data_ov027_020eaca8.mUpdated = 0;
}

void func_ov027_020d39a0(void) {
    if (func_ov027_020d1e48() == 0) {
        return;
    }
    if (func_ov027_020d52f0() == 0) {
        if (func_ov027_020d1da4() == 0) {
            func_ov027_020d3804();
        }
    } else {
        func_ov027_020d3804();
    }
}

s32 func_ov027_020d39d8(void) {
    func_ov027_020d2014();
    func_ov027_020d29e0();
    if (data_ov027_020eaca8.mWork != 0) {
        if (data_ov027_020eaca8.mWork->mUnk_686 == 0) {
            data_ov027_020eaca8.mUpdated = 0;
            func_ov027_020d370c();
            func_ov027_020d3ae0();
            data_ov027_020eaca8.mWork->mUnk_624 &= 0x8000;
            if (func_ov027_020d37dc() == 0) {
                func_ov027_020d4ef4();
            }
            if (func_ov027_020d52f0() == 0 && func_ov027_020d503c(0) != 0 || func_ov027_020d536c() != 0) {
                func_ov027_020d3f28();
            }
            if (func_ov027_020d52f0() == 0 || func_ov027_020d37dc() == 1 || func_ov027_020d536c() != 0) {
                func_ov027_020d4f64();
            }
            data_ov027_020eaca8.mUpdated = 1;
        }
        func_ov027_020d1ce0(data_ov027_020eaca8.mWork->mConnectedBitmap);
        if (func_ov027_020d52f0() == 0) {
            func_ov027_020d3660();
        }
        func_ov027_020d39a0();
    } else {
        func_ov027_020d1ce0(0);
    }
    func_ov027_020d5654();
    func_ov027_020d3940();
    return 1;
}

void func_ov027_020d3ae0(void) {
    struct Unkov027_020d37dcF *v1;
    struct Unkov027_020d37dcF *v2;

    if (data_ov027_020eaca8.mWork->mFirstSend != 0) {
        if (func_ov027_020d2cac() >= 0x13) {
            return;
        }
        if ((func_ov027_020d5f50() != 4 || func_ov027_020d503c(func_ov027_020d52f0()) == 0) &&
            func_ov027_020d536c() == 0) {
            return;
        }
        data_ov027_020ea9e0.mSendState = 0;
        func_ov027_020d443c();
        if (data_ov027_020ea9e0.mSendState == 0) {
            return;
        }
        data_ov027_020eaca8.mWork->mFirstSend = 0;
        return;
    }
    if (func_ov027_020d2cac() >= 0x13) {
        return;
    }
    if ((func_ov027_020d5f50() != 4 || func_ov027_020d503c(func_ov027_020d52f0()) == 0) && func_ov027_020d536c() == 0) {
        return;
    }
    if (data_ov027_020ea9e0.mSendState != 4) {
        return;
    }
    v1 = data_ov027_020eaca8.mWork;
    if (v1->mUnansweredSendCount > 3) {
        return;
    }
    func_ov027_020d4848(v1->mSendBuf[v1->mSendBufIndex]);
    v2 = data_ov027_020eaca8.mWork;
    func_ov027_020d4848(v2->mSendBuf[1 - v2->mSendBufIndex]);
    data_ov027_020ea9e0.mSendState = 0;
    func_ov027_020d443c();
}

s32 func_ov027_020d3c00(s32 a0) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v1;
    struct Unkov027_020d37dcF *v6;

    v1 = 0;
    v2 = func_ov027_020d5344(func_ov027_020d2cac());
    v3 = func_ov027_020d14e8(func_ov027_020d2cac()) + 1;
    for (v4 = 0; v4 < v3; v4++) {
        func_ov027_020d2878(&data_ov027_020eaca8.mWork->mRelayRing[v4]);
        if (func_ov027_020d503c((u16) v4) != 0) {
            data_ov027_020eaca8.mWork->mUnk_154[a0][v4 * v2] = 0xe;
        }
        v6 = data_ov027_020eaca8.mWork;
        func_ov027_020d275c(&v6->mRelayRing[v4], &v6->mUnk_154[a0][v4 * v2], v2);
        if (data_ov027_020eaca8.mWork->mUnk_154[a0][v4 * v2] == 0xe) {
            v1++;
        }
    }
    if (v1 == v3) {
        return 0;
    }
    return 1;
}

void func_ov027_020d3cf4(void) {
    s32 n;
    s32 m;
    s32 i;

    if (!data_ov027_020eaca8.mWork) {
        return;
    }
    if (func_ov027_020d2cac() >= 0x13) {
        return;
    }
    n = func_ov027_020d5344(func_ov027_020d2cac());
    m = func_ov027_020d14e8(func_ov027_020d2cac()) + 1;
    if (data_ov027_020ea9e0.mParentSendState != 2 && data_ov027_020ea9e0.mParentSendState != 0) {
        return;
    }
    data_ov027_020ea9e0.mParentSendState++;
    if (func_ov027_020d37dc() == 1) {
        func_ov027_020d3c00(data_ov027_020eaca8.mWork->mParentSendBufIndex);
    }
    if (func_ov027_020d5f50() == 4 && !func_ov027_020d536c()) {
        if (func_ov027_020d665c(data_ov027_020eaca8.mWork->mUnk_154[data_ov027_020eaca8.mWork->mParentSendBufIndex],
                                (s32) 0xc0, (s32) 0xe, (s32) func_ov027_020d441c) == 0) {
            data_ov027_020ea9e0.mParentSendState--;
        }
    }
    if (data_ov027_020ea9e0.mParentSendState == 1 || data_ov027_020ea9e0.mParentSendState == 3) {
        for (i = 0; i < m; i++) {
            if (func_ov027_020d503c((u16) i) != 0) {
                data_ov027_020eaca8.mWork->mUnansweredParentSendCount[i]++;
            } else if (func_ov027_020d536c() && i == 0) {
                data_ov027_020eaca8.mWork->mUnansweredParentSendCount[i]++;
            }
        }
        func_ov027_020d4070(0, data_ov027_020eaca8.mWork->mUnk_154[data_ov027_020eaca8.mWork->mParentSendBufIndex], 0xc0);
        data_ov027_020eaca8.mWork->mParentSendBufIndex = 1 - data_ov027_020eaca8.mWork->mParentSendBufIndex;
    }
    for (i = 0; i < m; i++) {
        if (func_ov027_020d503c((u16) i) == 0 && func_ov027_020d37dc() == 1) {
            data_ov027_020eaca8.mWork->mUnk_154[data_ov027_020eaca8.mWork->mParentSendBufIndex][i * n] = 0xff;
        }
    }
    if (func_ov027_020d5f50() != 4 || func_ov027_020d536c()) {
        data_ov027_020ea9e0.mParentSendState++;
    }
}

void func_ov027_020d3f28(void) {
    s32 i;

    if (data_ov027_020eaca8.mWork->mFirstSend != 0 && (func_ov027_020d5f50() == 4 || func_ov027_020d536c())) {
        func_ov027_020d3cf4();
        if (data_ov027_020ea9e0.mParentSendState == 2) {
            data_ov027_020eaca8.mWork->mFirstSend = 0;
            return;
        }
    }
    if (func_ov027_020d5f50() != 4 && !func_ov027_020d536c()) {
        return;
    }
    if (data_ov027_020ea9e0.mParentSendState != 4) {
        return;
    }
    for (i = 1; i < 8; i++) {
        if (func_ov027_020d503c((u16) i) != 0) {
            if (data_ov027_020eaca8.mWork->mUnansweredParentSendCount[i] > 3) {
                return;
            }
        } else if (i == 0 && func_ov027_020d536c()) {
            if (data_ov027_020eaca8.mWork->mUnansweredParentSendCount[0] > 3) {
                return;
            }
        }
    }
    if (func_ov027_020d37dc() == 0) {
        func_ov027_020d4980(
            (struct Unkov027_020d4980 *) data_ov027_020eaca8.mWork->mUnk_154[data_ov027_020eaca8.mWork->mParentSendBufIndex]);
        func_ov027_020d4980((struct Unkov027_020d4980 *) (struct Unkov027_020d37dc *)
                                data_ov027_020eaca8.mWork->mUnk_154[1 - data_ov027_020eaca8.mWork->mParentSendBufIndex]);
    }
    data_ov027_020ea9e0.mParentSendState = 0;
    func_ov027_020d3cf4();
}

void func_ov027_020d4070(s32 a0, u8 *a1, s32 a2) {
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unkov027_020d37dcF *v3;
    struct Unkov027_020d37dcF *v12;

    data_ov027_020eaca8.mWork->mUnansweredSendCount--;
    if (a1 == 0) {
        return;
    }
    if (*a1 == 0xb) {
        if (func_ov027_020d37dc() == 1) {
            return;
        }
        a1++;
    } else if (func_ov027_020d37dc() == 0) {
        return;
    }
    v3 = data_ov027_020eaca8.mWork;
    if (v3->mAwaitingParentStart != 0 && (*a1 & 1) != 0) {
        return;
    }
    v3->mAwaitingParentStart = 0;
    if (func_ov027_020d37dc() == 1) {
        v6 = func_ov027_020d5344(func_ov027_020d2cac());
        v7 = func_ov027_020d14e8(func_ov027_020d2cac()) + 1;
        for (v8 = 0; v8 < v7; v8++) {
            if (*a1 == 0xff) {
                data_ov027_020eaca8.mWork->mConnectedBitmap &= ~(1 << v8);
            } else {
                data_ov027_020eaca8.mWork->mConnectedBitmap |= 1 << v8;
            }
            if (*a1 == 0xff) {
                a1 += v6;
            } else if (*a1 == 0xe) {
                a1 += v6;
            } else {
                v12 = data_ov027_020eaca8.mWork;
                if (v12->mAwaitingStart[v8] != 0 && (*a1 & 1) != 0) {
                    a1 += v6;
                } else {
                    a1++;
                    func_ov027_020d26dc(&v12->mRecvRing[v8], a1, v6 - 1, 0x5e6);
                    a1 += v6 - 1;
                    data_ov027_020eaca8.mWork->mAwaitingStart[v8] = 0;
                }
            }
        }
        return;
    }
    data_ov027_020eaca8.mWork->mConnectedBitmap = a1[1];
    data_ov027_020eaca8.mWork->mConnectedBitmap <<= 8;
    data_ov027_020eaca8.mWork->mConnectedBitmap += a1[2];
    func_ov027_020d26dc(&data_ov027_020eaca8.mWork->mParentRecvRing, a1 + 4, a1[3], 0x5ff);
}

void func_ov027_020d425c(s32 a0, u8 *a1, s32 a2) {
    if (data_ov027_020eaca8.mWork->mSkipFirst[a0] != 0) {
        data_ov027_020eaca8.mWork->mUnansweredParentSendCount[a0]--;
        data_ov027_020eaca8.mWork->mSkipFirst[a0] = 0;
        return;
    }
    func_ov027_020d42ac(a0, a1, a2);
}

void func_ov027_020d42ac(s32 a0, u8 *a1, s32 a2) {
    s32 *v1;
    u8 *v2;
    s32 v3;
    u8 *v4;

    v1 = data_ov027_020eaca8.mWork->mUnansweredParentSendCount;
    v1[a0] = v1[a0] - 1;
    if (!a1) {
        return;
    }
    v2 = data_ov027_020eaca8.mWork->mAwaitingStart;
    if (v2[a0] != 0 && (*a1 & 1) != 0) {
        return;
    }
    v2[a0] = 0;
    if (func_ov027_020d37dc() == 1) {
        v3 = func_ov027_020d5344(func_ov027_020d2cac());
        func_ov027_020d14e8(func_ov027_020d2cac());
        if ((*a1 & 2) == 0) {
            func_ov027_020d26dc(&data_ov027_020eaca8.mWork->mRelayRing[a0], a1, v3, 0x65e);
        }
        v4 = data_ov027_020eaca8.mWork->mRecvCount;
        v4[a0] = v4[a0] + 1;
        return;
    }
    func_ov027_020d4650(a1, a0);
    if ((*a1 & 2) != 0) {
        return;
    }
    if (func_ov027_020d2844(&data_ov027_020eaca8.mWork->mRecvRing[a0]) < 0xb) {
        return;
    }
    func_ov027_020d26dc(&data_ov027_020eaca8.mWork->mRecvRing[a0], a1 + 1, 0xb, 0x66e);
}

void func_ov027_020d43fc(s32 a0) {
    if (a0 == 0) {
        return;
    }
    data_ov027_020ea9e0.mSendState = data_ov027_020ea9e0.mSendState + 1;
}

void func_ov027_020d441c(s32 a0) {
    if (a0 == 0) {
        return;
    }
    data_ov027_020ea9e0.mParentSendState = data_ov027_020ea9e0.mParentSendState + 1;
}

void func_ov027_020d443c(void) {
    s32 v3;
    struct Unkov027_020d37dcF *v6;
    struct Unkov027_020d37dcF *v7;
    struct Unkov027_020d37dcF *v8;

    if (data_ov027_020eaca8.mWork == 0) {
        return;
    }
    if (func_ov027_020d2cac() >= 0x13) {
        return;
    }
    v3 = func_ov027_020d5344(func_ov027_020d2cac());
    func_ov027_020d14e8(func_ov027_020d2cac());
    if (func_ov027_020d536c() != 0) {
        if (data_ov027_020ea9e0.mSendState == 2 || data_ov027_020ea9e0.mSendState == 0) {
            data_ov027_020ea9e0.mSendState++;
            func_ov027_020d43fc(1);
            v6 = data_ov027_020eaca8.mWork;
            func_ov027_020d42ac(0, v6->mSendBuf[v6->mSendBufIndex], (u16) v3);
            v7 = data_ov027_020eaca8.mWork;
            v7->mSendBufIndex = 1 - v7->mSendBufIndex;
            v8 = data_ov027_020eaca8.mWork;
            v8->mUnansweredSendCount++;
            return;
        }
    }
    if (func_ov027_020d5f50() != 4) {
        return;
    }
    if (func_ov027_020d503c(func_ov027_020d52f0()) == 0) {
        func_ov027_020d52f0();
        return;
    }
    if (data_ov027_020ea9e0.mSendState != 2 && data_ov027_020ea9e0.mSendState != 0) {
        return;
    }
    if (func_ov027_020d52f0() != 0) {
        u8 v4 = data_ov027_020ea9e0.mSendState;
        v6 = data_ov027_020eaca8.mWork;
        data_ov027_020ea9e0.mSendState = v4 + 1;
        if (func_ov027_020d665c(v6->mSendBuf[v6->mSendBufIndex], (u16) v3, 0xe,
                                (s32) func_ov027_020d43fc) == 0) {
            data_ov027_020ea9e0.mSendState--;
            return;
        }
        v7 = data_ov027_020eaca8.mWork;
        v7->mSendBufIndex = 1 - v7->mSendBufIndex;
        v8 = data_ov027_020eaca8.mWork;
        v8->mUnansweredSendCount++;
    } else {
        if ((func_ov027_020d5eec() & 0xfffe) == 0) {
            return;
        }
        data_ov027_020ea9e0.mSendState++;
        func_ov027_020d43fc(1);
        v6 = data_ov027_020eaca8.mWork;
        func_ov027_020d42ac(0, v6->mSendBuf[v6->mSendBufIndex], (u16) v3);
        v7 = data_ov027_020eaca8.mWork;
        v7->mSendBufIndex = 1 - v7->mSendBufIndex;
        v8 = data_ov027_020eaca8.mWork;
        v8->mUnansweredSendCount++;
    }
}

s32 func_ov027_020d4650(u8 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    data_ov027_020eaca8.mWork->mUnk_60c[a1] = 0;
    v1 = *a0;
    if ((v1 & 0x10) == 0x10) {
        v2 = (u8) (v1 & 0xc);
        if (v2 == 0) {
            data_ov027_020eaca8.mWork->mUnk_60c[a1] |= 0x40;
        } else if (v2 == 4) {
            data_ov027_020eaca8.mWork->mUnk_60c[a1] |= 0x80;
        } else if (v2 == 8) {
            data_ov027_020eaca8.mWork->mUnk_60c[a1] |= 0x20;
        } else if (v2 == 0xc) {
            data_ov027_020eaca8.mWork->mUnk_60c[a1] |= 0x10;
        }
        data_ov027_020eaca8.mWork->mUnk_61c[a1] = (*a0 >> 5) & 7;
    }
    return 1;
}

s32 func_ov027_020d4738(u8 *a0) {
    struct Unkov027_020d37dcF *v1;
    s32 v2;
    s32 v3;

    if (data_ov027_020eaca8.mWork->mUnk_626 != 0) {
        return 0;
    }
    if (func_ov027_020d5148() == 0) {
        return 0;
    }
    v1 = data_ov027_020eaca8.mWork;
    v2 = v1->mUnk_67d;
    if (v2 != 0) {
        v1->mUnk_67d = v2 - 1;
    }
    v3 = data_ov027_020eaca8.mWork->mUnk_624;
    if ((v3 & 0x40) != 0) {
        a0[0] = a0[0] | 0x10;
        data_ov027_020eaca8.mWork->mUnk_67d = 8;
    } else if ((v3 & 0x80) != 0) {
        a0[0] = a0[0] | 0x14;
        data_ov027_020eaca8.mWork->mUnk_67d = 8;
    } else if ((v3 & 0x20) != 0) {
        a0[0] = a0[0] | 0x18;
        data_ov027_020eaca8.mWork->mUnk_67d = 8;
    } else if ((v3 & 0x10) != 0) {
        a0[0] = a0[0] | 0x1c;
        data_ov027_020eaca8.mWork->mUnk_67d = 8;
    }
    a0[0] = a0[0] | (data_ov027_020eaca8.mWork->mUnk_627 << 5) & 0xff;
    return 0;
}
