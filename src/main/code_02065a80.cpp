#include "main/code_02065a80.h"
#include "types.h"

s32 UnkStruct_02065970::func_02065a80(s32 a) {
    union Unk02065a80A w;

    if (mUnk_20 != 0) {
        mUnk_20--;
        return 0x10;
    }
    while (a-- != 0) {
        if (mUnk_00 == NULL) {
            return 2;
        }
        w.mUnk_00_W = *mUnk_00++;
        switch (w.mUnk_00_B.mUnk_00) {
            case 0:
                break;
            case 2:
                switch (w.mUnk_00_B.mUnk_01) {
                    case 0:
                        mUnk_20 = w.mUnk_00_B.mUnk_02;
                        return 4;
                    case 1:
                        return 1;
                    case 2:
                        func_02065970();
                        break;
                    case 3:
                        mUnk_20 = *mUnk_04++;
                        return 4;
                    case 4:
                        if (*mUnk_04++) {
                            mUnk_20 = *mUnk_04++ - 1;
                            return 4;
                        }
                        break;
                }
                break;
            case 8:
                switch (w.mUnk_00_B.mUnk_01) {
                    case 1:
                        if (*mUnk_04++) {
                            mUnk_00 += w.mUnk_00_B.mUnk_02;
                        }
                        break;
                    case 2:
                        if (!*mUnk_04++) {
                            mUnk_00 += w.mUnk_00_B.mUnk_02;
                        }
                        break;
                    case 3:
                        if (*mUnk_04++) {
                            mUnk_00 += w.mUnk_00_B.mUnk_02;
                            return 4;
                        }
                        break;
                    case 4:
                        if (!*mUnk_04++) {
                            mUnk_00 += w.mUnk_00_B.mUnk_02;
                            return 4;
                        }
                        break;
                    case 5:
                        if (*mUnk_04++) {
                            mUnk_00 += w.mUnk_00_B.mUnk_02;
                            *--mUnk_04 = 1;
                        }
                        break;
                    case 6:
                        if (!*mUnk_04++) {
                            mUnk_00 += w.mUnk_00_B.mUnk_02;
                            *--mUnk_04 = 0;
                        }
                        break;
                    case 7:
                        if (mUnk_04[0] == mUnk_04[1]) {
                            mUnk_00 += w.mUnk_00_B.mUnk_02;
                            mUnk_04 += 2;
                        } else {
                            mUnk_04++;
                        }
                        break;
                    default:
                    case 0:
                        mUnk_00 += w.mUnk_00_B.mUnk_02;
                        break;
                }
                break;
            case 10:
                if (w.mUnk_00_B.mUnk_01 == *mUnk_04) {
                    mUnk_00 += w.mUnk_00_B.mUnk_02;
                    mUnk_04++;
                }
                break;
            case 1: {
                s32 c = w.mUnk_00_B.mUnk_02 & 0x3ff;
                s32 d = (w.mUnk_00_B.mUnk_02 >> 10) & 0x3f;
                s32 b = w.mUnk_00_B.mUnk_01;
                Unk020c20cc *e = data_020c20cc[d];
                if (e == NULL) {
                    func_02065998("fsc:undef syscall page=%d\n", d, c);
                } else {
                    Unk020c20cc f = e[c];
                    if (f == NULL) {
                        func_02065998("fsc:undef syscall function page=%d id=%x\n", d, c);
                    } else {
                        mUnk_10 = f(mUnk_04, b);
                    }
                }
                if (mUnk_00 != NULL) {
                    mUnk_04 += b;
                    a++;
                }
                break;
            }
            case 4: {
                s32 b = *mUnk_00++;
                func_02065a80_inline((s32) mUnk_00);
                func_02065a80_inline((s32) mUnk_0c);
                func_02065a80_inline((s32) mUnk_14);
                mUnk_0c = mUnk_04;
                mUnk_00 += b;
                break;
            }
            case 3:
                func_02065a80_inline((s32) mUnk_00);
                func_02065a80_inline((s32) mUnk_0c);
                func_02065a80_inline((s32) mUnk_14);
                mUnk_0c = mUnk_04;
                mUnk_00 += w.mUnk_00_B.mUnk_02;
                break;
            case 5: {
                struct Unk020659f4 *b = func_020659f4(w.mUnk_00_B.mUnk_02);
                if (b != NULL) {
                    func_02065a80_inline((s32) mUnk_00);
                    func_02065a80_inline((s32) mUnk_0c);
                    func_02065a80_inline((s32) mUnk_14);
                    mUnk_00 = b->mUnk_0c->mUnk_08;
                    mUnk_14 = b->mUnk_08;
                    mUnk_0c = mUnk_04;
                }
                break;
            }
            case 6:
                mUnk_14 = (struct Unk02065a80B *) *--mUnk_08;
                mUnk_0c = (s32 *) *--mUnk_08;
                mUnk_00 = (s32 *) *--mUnk_08;
                if (w.mUnk_00_B.mUnk_01) {
                    a++;
                    mUnk_10 = *mUnk_04++;
                }
                mUnk_04 += w.mUnk_00_B.mUnk_02;
                break;
            case 7:
                mUnk_04 -= w.mUnk_00_B.mUnk_02;
                break;
            case 15:
                mUnk_04 += w.mUnk_00_B.mUnk_02;
                break;
            case 13: {
                s32 b = mUnk_04[w.mUnk_00_B.mUnk_02];
                *--mUnk_04 = b;
                break;
            }
            case 11: {
                s32 b = mUnk_0c[w.mUnk_00_B.mUnk_02];
                *--mUnk_04 = b;
                break;
            }
            case 12:
                switch (w.mUnk_00_B.mUnk_01) {
                    case 0:
                        mUnk_0c[w.mUnk_00_B.mUnk_02] = *mUnk_04++;
                        break;
                    case 1:
                        mUnk_0c[w.mUnk_00_B.mUnk_02] += *mUnk_04++;
                        break;
                    case 2:
                        mUnk_0c[w.mUnk_00_B.mUnk_02] -= *mUnk_04++;
                        break;
                }
                break;
            case 16:
                *--mUnk_04 = w.mUnk_00_B.mUnk_02;
                break;
            case 17:
                func_02065a80_inline2(*mUnk_00++);
                break;
            case 25:
                *--mUnk_04 = (s32) (mUnk_00 + (w.mUnk_00_W >> 8));
                break;
            case 26: {
                s32 b = 0;
                s32 c = w.mUnk_00_B.mUnk_02;
                s32 d;
                if (w.mUnk_00_B.mUnk_01 & 0x10) {
                    b = c * *mUnk_04++;
                }
                d = *mUnk_04++;
                switch (c) {
                    default:
                        *--mUnk_04 = *(s32 *) (b + d);
                        break;
                    case 2:
                        *--mUnk_04 = *(s16 *) (b + d);
                        break;
                    case 1:
                        *--mUnk_04 = *(s8 *) (b + d);
                        break;
                }
                break;
            }
            case 27: {
                s32 b = 0;
                s32 c = w.mUnk_00_B.mUnk_02;
                s32 d;
                s32 e;
                if (w.mUnk_00_B.mUnk_01 & 0x10) {
                    b = c * *mUnk_04++;
                }
                d = *mUnk_04++;
                e = *mUnk_04++;
                switch (w.mUnk_00_B.mUnk_01 & 0xf) {
                    case 0:
                        switch (c) {
                            case 4:
                                *(s32 *) (b + d) = e;
                                break;
                            case 2:
                                *(s16 *) (b + d) = e;
                                break;
                            case 1:
                                *(s8 *) (b + d) = e;
                                break;
                        }
                        break;
                    case 1:
                        switch (c) {
                            case 4:
                                *(s32 *) (b + d) += e;
                                break;
                            case 2:
                                *(s16 *) (b + d) += e;
                                break;
                            case 1:
                                *(s8 *) (b + d) += e;
                                break;
                        }
                        break;
                    case 2:
                        switch (c) {
                            case 4:
                                *(s32 *) (b + d) -= e;
                                break;
                            case 2:
                                *(s16 *) (b + d) -= e;
                                break;
                            case 1:
                                *(s8 *) (b + d) -= e;
                                break;
                        }
                        break;
                }
                break;
            }
            case 18:
                *--mUnk_04 = mUnk_10;
                break;
            case 19:
                *--mUnk_04 = mUnk_14->mUnk_0c + (w.mUnk_00_W >> 8);
                break;
            case 20:
                switch (w.mUnk_00_B.mUnk_02) {
                    default:
                    case 0: {
                        s32 b = mUnk_04[1] + mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                    case 2: {
                        s32 b = mUnk_04[1] * mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                    case 1: {
                        s32 b = mUnk_04[1] - mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                    case 3: {
                        s32 b = mUnk_04[1] / mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                    case 4: {
                        s32 b = mUnk_04[1] % mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                    case 5: {
                        s32 b = mUnk_04[1] & mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                    case 6: {
                        s32 b = mUnk_04[1] | mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                    case 7: {
                        s32 b = mUnk_04[1] ^ mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                    case 8:
                        *mUnk_04 = ~*mUnk_04;
                        break;
                    case 9:
                        *mUnk_04 = !*mUnk_04;
                        break;
                    case 10:
                        *mUnk_04 = -*mUnk_04;
                        break;
                }
                break;
            case 21:
                func_02065998("fsc:float operator not imprement\n");
                break;
            case 22:
                switch (w.mUnk_00_B.mUnk_02) {
                    default:
                    case 11: {
                        s32 b = mUnk_04[1] == mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                    case 12: {
                        s32 b = mUnk_04[1] != mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                    case 13: {
                        s32 b = mUnk_04[1] > mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                    case 14: {
                        s32 b = mUnk_04[1] < mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                    case 15: {
                        s32 b = mUnk_04[1] >= mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                    case 16: {
                        s32 b = mUnk_04[1] <= mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                }
                break;
            case 23:
                func_02065998("fsc:float operator not imprement\n");
                break;
            case 24:
                switch (w.mUnk_00_B.mUnk_02) {
                    default:
                    case 0: {
                        s32 b = mUnk_04[1] << mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                    case 1: {
                        s32 b = mUnk_04[1] >> mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                    case 2: {
                        s32 b = (u32) mUnk_04[1] >> mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                }
                break;
            case 28:
                func_02065998("fsc:float operator not imprement\n");
                break;
            default:
                func_02065998("fsc:unknown opcode %x\n", w.mUnk_00_W);
                return 1;
        }
        if ((s32) mUnk_04 <= (s32) mUnk_08) {
            func_02065998("fsc:stack overflow stacksize=%d\n", mUnk_18);
        }
    }
    return 8;
}
