#include "ov004/code_0229a670.h"
#include "code_022a0224.h"
#include "ov004/code_02298b10.h"
#include "ov004/code_02299604.h"
#include "ov004/code_0229a2b4.h"
#include "ov004/code_0229b970.h"
#include "types.h"

struct HttpQueueEntry *data_ov004_022f1b3c;

const char data_ov004_022aff34[] = "Content-Disposition: form-data; name=\"";
const char data_ov004_022aff5c[] = "Content-Type: application/octet-stream\r\nContent-Transfer-Encoding: binary\r\n";

void func_ov004_0229a670(void *a0) {
    char b0[0xc];
    struct Unkov004_0229a0acB *b1;
    s32 b2;
    s32 b3;
    s32 b4;
    struct Unk022a0224Z b5;
    char b6[3];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v25;
    s32 v26;
    struct HttpRequest *v15;
    struct HttpResponse *v16;
    struct HttpQueueEntry *v17;
    struct HttpField *v18;
    struct HttpField *v19;
    struct HttpHeaderBlock *v20;
    struct HttpHeaderBlock *v21;
    struct Unkov004_0229cd9c *v22;
    void (*v23)(...);
    char v24;

    v1 = -1;
    b1 = 0;
    data_ov004_022f252c.mAddIndex = 0;
    data_ov004_022f252c.mOldestIndex = 0;
    v5 = 0;
    v3 = -1;
    v4 = -1;
    v7 = 0;
    v6 = 0;
    while (data_ov004_022f1b40 == 0) {
        func_ov004_02299084();
        v17 = func_ov004_02299054();
        if (v17) {
            v9 = v17->mId;
            v15 = v17->mRequest;
            data_ov004_022f1b3c = v17;
        } else {
            v9 = -1;
        }
        func_ov004_02299098();
        if (v9 < 0) {
            func_ov004_0229914c();
            continue;
        }
        v16 = v15->mResponse;
        if (v15->mCanceled != 0) {
            goto end;
        }
        v2 = func_ov004_02299d3c(v15);
        if (v2 == 0) {
            v8 = 4;
            goto end;
        }
        v10 = 0;
        if (v2 == v3 && v15->mPort == v4 && v15->mUseSsl == v6) {
            v10 = 1;
        }
        v4 = v15->mPort;
        v6 = v15->mUseSsl;
        v3 = v2;
        v7 &= v10;
    retry:
        v8 = 0;
        if (v1 >= 0) {
            b5.mSocket = (SOCLSocket *) v1;
            b5.mEvents = 9;
            if (func_022a0224(&b5, 1, 0xcc8d) <= 0) {
                v7 = 0;
            } else if ((b5.mReturnedEvents & 0xe0) != 0) {
                v7 = 0;
            }
        }
        if (v7 == 0) {
            if (v1 >= 0) {
                if (func_ov004_0229a12c(v15, v1) < 0) {
                    v8 = 10;
                }
                func_ov004_0229a570(v1, &b1);
                v1 = -1;
                if (v8 != 0) {
                    goto end;
                }
            }
            v1 = func_ov004_0229a0ac(v15);
            if (v1 < 0) {
                v8 = 3;
                goto end;
            }
            if (v15->mUseSsl != 0) {
                b1 = v15->mHttpsState;
                v15->mHttpsState = 0;
            }
            func_ov004_02299084();
            data_ov004_022f1b3c->mSocket = v1;
            func_ov004_02299098();
            if (v15->mCanceled != 0) {
                goto end;
            }
            if (func_ov004_0229a178(v15, v1, v2, v15->mPort) >= 0) {
                v7 = 1;
            } else {
                v7 = 0;
            }
        } else {
            if (v15->mUseSsl != 0) {
                func_ov004_0229a534(v15->mHttpsState);
                v15->mHttpsState = 0;
            }
            func_ov004_0229a08c();
            func_ov004_02299084();
            data_ov004_022f1b3c->mSocket = v1;
            func_ov004_02299098();
        }
        if (v15->mCanceled != 0) {
            goto end;
        }
        if (v7 == 0) {
            v8 = 5;
            goto end;
        }
        b2 = 0;
        v7 = 0;
        v11 = func_ov004_0229a31c(v15->mUrl);
        v8 = 10;
        switch (v15->mMethod) {
            case 0:
                v13 = func_ov004_0229a3f4(v15, v1, &b2, "GET ", 4);
                if (v13 < 0) {
                    goto end;
                }
                if (v13 == 0) {
                    goto retry;
                }
                break;
            case 1:
                v13 = func_ov004_0229a3f4(v15, v1, &b2, "POST ", 5);
                if (v13 < 0) {
                    goto end;
                }
                if (v13 == 0) {
                    goto retry;
                }
                break;
            case 2:
                v13 = func_ov004_0229a3f4(v15, v1, &b2, "HEAD ", 5);
                if (v13 < 0) {
                    goto end;
                }
                if (v13 == 0) {
                    goto retry;
                }
                break;
        }
        v12 = v15->mPathStart;
        if (v11 > v12) {
            v11 -= v12;
            if (v11 != 0) {
                v13 = func_ov004_0229a3f4(v15, v1, &b2, v15->mUrl + v12, v11);
                if (v13 < 0) {
                    goto end;
                }
                if (v13 == 0) {
                    goto retry;
                }
            }
        } else {
            v13 = func_ov004_0229a3f4(v15, v1, &b2, "/", 1);
            if (v13 < 0) {
                goto end;
            }
            if (v13 == 0) {
                goto retry;
            }
        }
        v13 = func_ov004_0229a3f4(v15, v1, &b2, " HTTP/1.1\r\n", 11);
        if (v13 < 0) {
            goto end;
        }
        if (v13 == 0) {
            goto retry;
        }
        b3 = v15->mUseSsl != 0 ? 8 : 7;
        v13 = func_ov004_0229a3f4(v15, v1, &b2, "Host: ", 6);
        if (v13 < 0) {
            goto end;
        }
        if (v13 == 0) {
            goto retry;
        }
        v11 = b3;
        v12 = v15->mHostEnd - v11;
        if (v12 != 0) {
            v13 = func_ov004_0229a3f4(v15, v1, &b2, v15->mUrl + v11, v12);
            if (v13 < 0) {
                goto end;
            }
            if (v13 == 0) {
                goto retry;
            }
        }
        v13 = func_ov004_0229a3f4(v15, v1, &b2, "\r\n", 2);
        if (v13 < 0) {
            goto end;
        }
        if (v13 == 0) {
            goto retry;
        }
        while ((v18 = (struct HttpField *) func_ov004_02298cac((struct HttpQueueEntry **) &v15->mHeaders)) != 0) {
            v12 = func_ov004_0229a31c(v18->mName);
            if (v12 != 0) {
                v13 = func_ov004_0229a3f4(v15, v1, &b2, v18->mName, v12);
                if (v13 < 0) {
                    goto end;
                }
                if (v13 == 0) {
                    goto retry;
                }
            }
            v13 = func_ov004_0229a3f4(v15, v1, &b2, ": ", 2);
            if (v13 < 0) {
                goto end;
            }
            if (v13 == 0) {
                goto retry;
            }
            v12 = func_ov004_0229a31c(v18->mValue);
            if (v12 != 0) {
                v13 = func_ov004_0229a3f4(v15, v1, &b2, v18->mValue, v12);
                if (v13 < 0) {
                    goto end;
                }
                if (v13 == 0) {
                    goto retry;
                }
            }
            v13 = func_ov004_0229a3f4(v15, v1, &b2, "\r\n", 2);
            if (v13 < 0) {
                goto end;
            }
            if (v13 == 0) {
                goto retry;
            }
            data_ov004_022f1b38(v18);
        }
        if (v15->mMethod == 1) {
            v11 = 0;
            v18 = v15->mPostFields;
            v5 = 0;
            for (v19 = v18; v19; v19 = v19->mNext) {
                if (v19->mIsBinary != 0) {
                    v5 = 1;
                    break;
                }
                if (v19 == v18->mPrev) {
                    break;
                }
            }
            if (v5 != 0) {
                while (v18) {
                    v11 += 0x16;
                    v11 += func_ov004_0229a31c(v18->mName) + 0x29;
                    if (v18->mIsBinary != 0) {
                        v11 += 0x4b;
                    }
                    v11 += 2;
                    v11 += v18->mValueLength;
                    v11 += 2;
                    if (v18 == v15->mPostFields->mPrev) {
                        break;
                    }
                    v18 = v18->mNext;
                }
                v11 += 0x18;
                v13 = func_ov004_0229a3f4(v15, v1, &b2, "Content-Type: multipart/form-data; boundary=", 0x2c);
                if (v13 < 0) {
                    goto end;
                }
                if (v13 == 0) {
                    goto retry;
                }
                v13 = func_ov004_0229a3f4(v15, v1, &b2, &v15->mBoundary[2], 0x12);
                if (v13 < 0) {
                    goto end;
                }
                if (v13 == 0) {
                    goto retry;
                }
                v13 = func_ov004_0229a3f4(v15, v1, &b2, "\r\n", 2);
                if (v13 < 0) {
                    goto end;
                }
                if (v13 == 0) {
                    goto retry;
                }
            } else {
                while (v18) {
                    v11 += func_ov004_0229b970((s8 *) v18->mName);
                    v11++;
                    v11 += func_ov004_0229b970((s8 *) v18->mValue);
                    if (v18 == v15->mPostFields->mPrev) {
                        break;
                    }
                    v18 = v18->mNext;
                    v11++;
                }
                v13 = func_ov004_0229a3f4(v15, v1, &b2, "Content-Type: application/x-www-form-urlencoded\r\n", 0x31);
                if (v13 < 0) {
                    goto end;
                }
                if (v13 == 0) {
                    goto retry;
                }
            }
            v13 = func_ov004_0229a3f4(v15, v1, &b2, "Content-Length: ", 0x10);
            if (v13 < 0) {
                goto end;
            }
            if (v13 == 0) {
                goto retry;
            }
            b3 = func_ov004_0229bbe8((struct Unkov004_0229c4e8Z *) b0, v11);
            if (b3 != 0) {
                v13 = func_ov004_0229a3f4(v15, v1, &b2, b0, b3);
                if (v13 < 0) {
                    goto end;
                }
                if (v13 == 0) {
                    goto retry;
                }
            }
            v13 = func_ov004_0229a3f4(v15, v1, &b2, "\r\n", 2);
            if (v13 < 0) {
                goto end;
            }
            if (v13 == 0) {
                goto retry;
            }
        }
        v13 = func_ov004_0229a3f4(v15, v1, &b2, "\r\n", 2);
        if (v13 < 0) {
            goto end;
        }
        if (v13 == 0) {
            goto retry;
        }
        if (v15->mMethod == 1) {
            if (v5 != 0) {
                for (v18 = v15->mPostFields; v18; v18 = v18->mNext) {
                    v13 = func_ov004_0229a3f4(v15, v1, &b2, v15->mBoundary, 0x14);
                    if (v13 < 0) {
                        goto end;
                    }
                    if (v13 == 0) {
                        goto retry;
                    }
                    v13 = func_ov004_0229a3f4(v15, v1, &b2, "\r\n", 2);
                    if (v13 < 0) {
                        goto end;
                    }
                    if (v13 == 0) {
                        goto retry;
                    }
                    v13 = func_ov004_0229a3f4(v15, v1, &b2, data_ov004_022aff34, 0x26);
                    if (v13 < 0) {
                        goto end;
                    }
                    if (v13 == 0) {
                        goto retry;
                    }
                    v12 = func_ov004_0229a31c(v18->mName);
                    if (v12 != 0) {
                        v13 = func_ov004_0229a3f4(v15, v1, &b2, v18->mName, v12);
                        if (v13 < 0) {
                            goto end;
                        }
                        if (v13 == 0) {
                            goto retry;
                        }
                    }
                    v13 = func_ov004_0229a3f4(v15, v1, &b2, "\"\r\n", 3);
                    if (v13 < 0) {
                        goto end;
                    }
                    if (v13 == 0) {
                        goto retry;
                    }
                    if (v18->mIsBinary != 0) {
                        v13 = func_ov004_0229a3f4(v15, v1, &b2, data_ov004_022aff5c, 0x4b);
                        if (v13 < 0) {
                            goto end;
                        }
                        if (v13 == 0) {
                            goto retry;
                        }
                    }
                    v13 = func_ov004_0229a3f4(v15, v1, &b2, "\r\n", 2);
                    if (v13 < 0) {
                        goto end;
                    }
                    if (v13 == 0) {
                        goto retry;
                    }
                    if (v18->mValueLength != 0) {
                        v13 = func_ov004_0229a3f4(v15, v1, &b2, v18->mValue, v18->mValueLength);
                        if (v13 < 0) {
                            goto end;
                        }
                        if (v13 == 0) {
                            goto retry;
                        }
                    }
                    v13 = func_ov004_0229a3f4(v15, v1, &b2, "\r\n", 2);
                    if (v13 < 0) {
                        goto end;
                    }
                    if (v13 == 0) {
                        goto retry;
                    }
                    if (v18 == v15->mPostFields->mPrev) {
                        break;
                    }
                }
                v13 = func_ov004_0229a3f4(v15, v1, &b2, v15->mBoundary, 0x14);
                if (v13 < 0) {
                    goto end;
                }
                if (v13 == 0) {
                    goto retry;
                }
                v13 = func_ov004_0229a3f4(v15, v1, &b2, "--\r\n", 4);
                if (v13 < 0) {
                    goto end;
                }
                if (v13 == 0) {
                    goto retry;
                }
            } else {
                for (v18 = v15->mPostFields; v18; v18 = v18->mNext) {
                    for (v26 = 0; v18->mName[v26] != 0; v26++) {
                        b3 = func_ov004_0229b9d8((struct Unkov004_0229b9d8 *) b0, v18->mName[v26]);
                        if (b3 != 0) {
                            v13 = func_ov004_0229a3f4(v15, v1, &b2, b0, b3);
                            if (v13 < 0) {
                                goto end;
                            }
                            if (v13 == 0) {
                                goto retry;
                            }
                        }
                    }
                    v13 = func_ov004_0229a3f4(v15, v1, &b2, "=", 1);
                    if (v13 < 0) {
                        goto end;
                    }
                    if (v13 == 0) {
                        goto retry;
                    }
                    for (v26 = 0; v18->mValue[v26] != 0; v26++) {
                        b3 = func_ov004_0229b9d8((struct Unkov004_0229b9d8 *) b0, v18->mValue[v26]);
                        if (b3 != 0) {
                            v13 = func_ov004_0229a3f4(v15, v1, &b2, b0, b3);
                            if (v13 < 0) {
                                goto end;
                            }
                            if (v13 == 0) {
                                goto retry;
                            }
                        }
                    }
                    if (v18 == v15->mPostFields->mPrev) {
                        break;
                    }
                    v13 = func_ov004_0229a3f4(v15, v1, &b2, "&", 1);
                    if (v13 < 0) {
                        goto end;
                    }
                    if (v13 == 0) {
                        goto retry;
                    }
                }
            }
        }
        if (b2 > 0) {
            v13 = func_ov004_0229a240(v15, v1, data_ov004_022f2574, b2, 0);
            if (v13 < 0) {
                goto end;
            }
            if (v13 == 0) {
                goto retry;
            }
        }
        v16->mHeaderLength = 0;
        b0[0] = 0;
        b0[1] = 0;
        b0[2] = 0;
        b0[3] = 0;
        v20 = v16->mHeaderBlocks;
        v8 = 7;
        b2 = 0;
        do {
            if (v15->mCanceled != 0) {
                goto end;
            }
            if (b2 < 0x400) {
                v13 = func_ov004_0229a1f4(v15, v1, &v16->mHeader[b2], 1, 0);
                b0[b2 & 3] = v16->mHeader[b2];
            } else {
                v11 = b2 & 0x1ff;
                if (v11 == 0) {
                    if (v20) {
                        v21 = (struct HttpHeaderBlock *) data_ov004_022f1b34(0x204, 4);
                        v20->mNext = v21;
                        v20 = v21;
                    } else {
                        v20 = (struct HttpHeaderBlock *) data_ov004_022f1b34(0x204, 4);
                        v16->mHeaderBlocks = v20;
                    }
                    if (!v20) {
                        v8 = 1;
                        goto end;
                    }
                    v20->mNext = 0;
                }
                v13 = func_ov004_0229a1f4(v15, v1, &v20->mData[v11], 1, 0);
                b0[b2 & 3] = v20->mData[v11];
            }
            if (v13 <= 0) {
                v8 = 10;
                goto end;
            }
            b2 += v13;
        } while (b0[(b2 - 4) & 3] != '\r' || b0[(b2 - 3) & 3] != '\n' || b0[(b2 - 2) & 3] != '\r' ||
                 b0[(b2 - 1) & 3] != '\n');
        v16->mHeaderLength = b2;
        if (v16->mHeaderLength == 0) {
            goto end;
        }
        if (func_ov004_0229946c(v16, data_ov004_022f2574, 0, 0xe) == 0) {
            goto end;
        }
        if (func_ov004_0229a2b4(data_ov004_022f2574, "HTTP/", 5) != 0 || data_ov004_022f2574[8] != ' ') {
            goto end;
        }
        if (func_ov004_0229bb50((s8 *) &data_ov004_022f2574[9], 3) < 0) {
            goto end;
        }
        if (func_ov004_0229925c(v16, 0xc, v16->mHeaderLength, &b4) < 0) {
            goto end;
        }
        v14 = func_ov004_02299e4c(v16, "Content-Length", &b3);
        if (v14 == 0) {
            v8 = 0;
            goto end;
        }
        if (v14 > 0x400) {
            goto end;
        }
        if (v14 > 0) {
            if (func_ov004_0229946c(v16, data_ov004_022f2574, b3, v14) == 0) {
                goto end;
            }
            v14 = func_ov004_0229bb50((s8 *) data_ov004_022f2574, v14);
            if (v14 < 0) {
                goto end;
            }
            v15->mContentLength = v14;
        } else {
            v15->mContentLength = -1;
        }
        v7 = func_ov004_02299e4c(v16, "Connection", &b3);
        if (v7 == 0) {
            goto end;
        }
        if (v7 < 0) {
            b6[0] = data_ov004_022f2574[5];
            b6[1] = data_ov004_022f2574[7];
            b6[2] = 0;
            if (func_ov004_0229bb50((s8 *) b6, 2) >= 11) {
                v7 = 1;
            } else {
                v7 = 0;
            }
        } else if (v7 > 0x400) {
            v7 = 0;
        } else if (func_ov004_0229939c(v16, b3, b3 + v7, "Keep-Alive", 0) == 0) {
            v7 = 1;
        } else {
            v7 = 0;
        }
        v12 = func_ov004_02299e4c(v16, "Transfer-Encoding", &b3);
        if (v12 == 0) {
            goto end;
        }
        if (v12 > 0x400) {
            v10 = 0;
        } else if (v12 > 0) {
            v10 = func_ov004_0229939c(v16, b3, b3 + v12, "chunked", ';') == 0;
        } else {
            v10 = 0;
        }
        if (v15->mMethod == 2) {
            goto end;
        }
        if (v14 >= 0) {
            while (v14 > 0 && func_ov004_02299558(v16, v16->mBodyLength) == 0) {
                v13 = func_ov004_02299594(v15, v1, v16->mBodyLength, v14, 0);
                if (v13 < 0) {
                    goto end;
                }
                if (v13 == 0) {
                    break;
                }
                v14 -= v13;
                v16->mBodyLength += v13;
            }
            if (v14 != 0) {
                if (func_ov004_02299558(v16, v16->mBodyLength) != 0) {
                    v8 = 6;
                } else {
                    v8 = 10;
                }
            } else {
                v8 = 0;
            }
            goto end;
        }
        v8 = 10;
        if (v10 != 0) {
            for (;;) {
                b0[0] = 0;
                b0[1] = 0;
                for (b2 = 0; b2 < 0x400; b2++) {
                    if (func_ov004_0229a1f4(v15, v1, &data_ov004_022f2574[b2], 1, 0) < 0) {
                        goto end;
                    }
                    v24 = data_ov004_022f2574[b2];
                    b0[b2 & 1] = v24;
                    if (v24 == ';' || (v24 == '\n' && b0[(b2 - 1) & 1] == '\r')) {
                        if (v24 == '\n') {
                            b3 = b2 - 1;
                        } else {
                            b3 = b2;
                            if (func_ov004_0229a4a8(v15, v1) <= 0) {
                                goto end;
                            }
                        }
                        if (b3 == 0) {
                            goto end;
                        }
                        v25 = func_ov004_0229ba68(data_ov004_022f2574, b3);
                        if (v25 < 0) {
                            goto end;
                        }
                        break;
                    }
                }
                if (b2 == 0x400) {
                    v8 = 7;
                    goto end;
                }
                if (v25 <= 0) {
                    break;
                }
                while (v25 > 0) {
                    v13 = func_ov004_02299594(v15, v1, v16->mBodyLength, v25, 0);
                    if (v13 <= 0) {
                        goto end;
                    }
                    v16->mBodyLength += v13;
                    v25 -= v13;
                    if (v25 == 0) {
                        if (func_ov004_0229a1f4(v15, v1, data_ov004_022f2574, 1, 0) <= 0) {
                            goto end;
                        }
                        if (func_ov004_0229a1f4(v15, v1, data_ov004_022f2574, 1, 0) <= 0) {
                            goto end;
                        }
                    }
                }
            }
            func_ov004_0229a4a8(v15, v1);
            v8 = 0;
        } else {
            while (func_ov004_02299558(v16, v16->mBodyLength) == 0) {
                v13 = func_ov004_0229956c(v15, v1, v16->mBodyLength, 0);
                if (v13 < 0) {
                    goto end;
                }
                if (v13 == 0) {
                    v8 = 0;
                    goto end;
                }
                v16->mBodyLength += v13;
                if (func_ov004_02299558(v16, v16->mBodyLength) != 0) {
                    v13 = func_ov004_0229a1f4(v15, v1, data_ov004_022f2574, 1, 0);
                    if (v13 < 0) {
                        goto end;
                    }
                    if (v13 != 0) {
                        v8 = 6;
                        goto end;
                    }
                }
            }
        }
    end:
        func_ov004_02299084();
        data_ov004_022f1b38(data_ov004_022f1b3c);
        data_ov004_022f1b3c = 0;
        func_ov004_02299098();
        if (v15->mCanceled != 0) {
            v8 = 8;
        }
        if (v1 >= 0 && (v7 == 0 || v8 != 0)) {
            if (func_ov004_0229a12c(v15, v1) < 0) {
                v8 = 10;
            }
            func_ov004_0229a570(v1, &b1);
            v1 = -1;
            v7 = 0;
        }
        if (v8 == 0) {
            v16->mSucceeded = 1;
        } else {
            v16->mSucceeded = 0;
            data_ov004_022f1b30 = v8;
        }
        v22 = v15->mCallbackParam;
        v23 = v15->mCallback;
        func_ov004_02299be4(v15);
        v23(v8, v16, v22);
    }
    if (v1 >= 0) {
        func_ov004_0229a12c(v15, v1);
        func_ov004_0229a570(v1, &b1);
    }
    func_ov004_0229a610();
}
