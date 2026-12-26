#include "code_02274d3c_types.h"
#include "code_0229fdc4.h"
#include "code_020792f0.h"
#include "code_020779a0.h"
#include "ov004/code_02298b10.h"
#include "code_0229ff20.h"
#include "code_0208d04c.h"
#include "code_0229f8c8.h"
#include "code_0229fe78.h"
#include "ov004/code_02299604.h"
#include "code_0229fcb8.h"
#include "code_022a01b4.h"
#include "code_022a746c.h"
#include "ov004/code_0229a2b4.h"
#include "ov004/code_0229b970.h"
#include "code_022a0224.h"
#include "types.h"

s32 (*gHttpFree)(...);

const char gHttpBoundaryTemplate[] = "--t9Sf4yfjf1RtvDu3AA";
u8 gHttpEntropy[0x20];

struct HttpRequest *CreateHttpRequest(char *a0, s32 a1, u8 *a2, s32 a3, void (*a4)(...), struct Unkov004_0229cd9c *a5) {
    s32 v1;
    struct HttpResponse *v5;
    s32 v7;
    s32 v8;
    struct Unkov004_0229a0acB *v9;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    char v21;
    s32 v25;
    char *v22;
    char *v16;
    struct HttpRequest *v2;
    s32 v27;
    char v28;
    s32 v29;
    s32 v30;
    char *v31;
    s32 v32;
    s32 v35;
    s32 v36;
    s32 v38;

    v1 = a1;
    v2 = 0;
    if (a1 != 0 && a1 != 1 && a1 != 2) {
        gHttpError = 0xb;
        goto l1;
    }
    if (a3 == 0) {
        gHttpError = 0xb;
        goto l1;
    }
    v2 = (struct HttpRequest *) gHttpAlloc(sizeof(struct HttpRequest), 4);
    if (v2 == 0) {
        gHttpError = 1;
        goto l1;
    }
    ClearHttpMemory(v2, sizeof(struct HttpRequest));
    v5 = (struct HttpResponse *) gHttpAlloc(sizeof(struct HttpResponse), 4);
    v2->mResponse = v5;
    if (v5 == 0) {
        gHttpError = 1;
        goto l1;
    }
    ClearHttpMemory(v5, sizeof(struct HttpResponse));
    v2->mResponse->mBody = a2;
    v2->mResponse->mBodyBufferSize = a3;
    v7 = GetHttpStringLength(a0);
    if (v7 <= 7) {
        gHttpError = 4;
        goto l1;
    }
    v8 = 7;
    v2->mPort = 0x50;
    if (CompareHttpStringNoCase(a0, "http://", v8) != 0) {
        if (CompareHttpStringNoCase(a0, "https://", 8) != 0) {
            gHttpError = 4;
            goto l1;
        }
        v2->mUseSsl = 1;
        v2->mPort = 0x1bb;
        v8 = 8;
    }
    v7 -= v8;
    v16 = a0 + v8;
    if (v7 <= 0) {
        gHttpError = 4;
        goto l1;
    }
    v17 = 0;
    v18 = v17;
    v19 = v17;
    while (v17 < v7 && (v20 = v16[v17]) != 0x2f) {
        if (v19 == 2) {
            v19--;
        } else if (v19 == 1) {
            v21 = ReadHexNumber(v16 + (v17 - 1), 2);
            v19--;
            if (v21 < 0) {
                gHttpError = 4;
                goto l1;
            }
            if (v21 == 0x2f) {
                v18--;
                break;
            }
        } else if (v20 == 0x25) {
            v19 = 2;
            v18++;
        }
        v17++;
    }
    if (v19 != 0) {
        gHttpError = 4;
        goto l1;
    }
    v22 = (char *) gHttpAlloc(v8 + v7 - (v18 << 1) + 1, 4);
    v2->mUrl = v22;
    if (v22 == 0) {
        gHttpError = 1;
        goto l1;
    }
    CopyHttpData(v22, a0, v8);
    v18 = 0;
    v25 = v18;
    v19 = v18;
    v27 = v18;
    for (; v18 < v7; v18++) {
        if (v19 == 2) {
            v19--;
        } else if (v19 == 1) {
            v28 = ReadHexNumber(v16 + (v18 - 1), 2);
            v19--;
            v2->mUrl[v25 + v8 - 1] = v28;
            if (v28 == 0x2f) {
                v27 = 1;
            }
        } else {
            v29 = v16[v18];
            if (v29 == 0x2f) {
                v27 = 1;
            }
            if (v27 == 0 && v29 == 0x25) {
                v19 = 2;
            } else {
                v2->mUrl[v25 + v8] = v29;
            }
            v25++;
        }
    }
    v2->mUrl[v8 + v25] = 0;
    v31 = v2->mUrl + v8;
    for (v30 = 0; v30 < v25; v30++) {
        v32 = v31[v30];
        if (v32 == 0x2f || v32 == 0x3a) {
            v2->mHostEnd = v30 + v8;
            break;
        }
    }
    if (v30 == v25) {
        v2->mHostEnd = v30 + v8;
        v2->mPathStart = v30 + v8;
    } else if (v31[v30] == 0x2f) {
        v2->mPathStart = v2->mHostEnd;
    } else if (v31[v30] == 0x3a) {
        for (; v30 < v25; v30++) {
            if (v31[v30] == 0x2f) {
                v2->mPathStart = v30 + v8;
                break;
            }
        }
        if (v30 == v25) {
            v2->mPathStart = v30 + v8;
        } else {
            v35 = v2->mHostEnd + 1;
            v36 = ReadDecimalIgnoringOthers(v2->mUrl + v35, v2->mPathStart - v35);
            if (v36 < 0) {
                v36 = v2->mPort;
            } else if (v36 > 0xffff) {
                gHttpError = 4;
                goto l1;
            }
            v2->mPort = (u16) v36;
        }
    }
    if (v2->mUseSsl != 0) {
        v38 = v2->mHostEnd - v8;
        v2->mHttpsState = (struct Unkov004_0229a0acB *) gHttpAlloc(sizeof(struct Unkov004_0229a0acB), 4);
        if (v2->mHttpsState == 0) {
            gHttpError = 1;
            goto l1;
        }
        ClearHttpMemory(v2->mHttpsState, sizeof(struct Unkov004_0229a0acB));
        v2->mHttpsState->mHost = (char *) gHttpAlloc(v38 + 1, 4);
        if (v2->mHttpsState->mHost == 0) {
            gHttpError = 1;
            goto l1;
        }
        CopyHttpData(v2->mHttpsState->mHost, v2->mUrl + v8, v38);
        v2->mHttpsState->mHost[v38] = 0;
    }
    CopyHttpData(v2->mBoundary, gHttpBoundaryTemplate, sizeof(v2->mBoundary));
    v2->mCallbackParam = a5;
    v2->mMethod = v1;
    v2->mCallback = a4;
    return v2;

l1:
    if (v2 != 0) {
        v9 = v2->mHttpsState;
        if (v9 != 0) {
            if (v9->mHost != 0) {
                gHttpFree(v9->mHost);
            }
            gHttpFree(v2->mHttpsState);
        }
        if (v2->mUrl != 0) {
            gHttpFree(v2->mUrl);
        }
        if (v2->mResponse != 0) {
            gHttpFree(v2->mResponse);
        }
        gHttpFree(v2);
    }
    return 0;
}

s32 DeleteHttpRequestAndResponse(struct HttpRequest *a0) {
    gHttpFree(a0->mResponse);
    return DeleteHttpRequest(a0);
}

void FreeHttpFields(struct HttpField *a0) {
    struct HttpField *v1;
    struct HttpField *v2;
    struct HttpField *v3;

    v1 = a0;
    if (!v1) {
        return;
    }
    do {
        v2 = v1->mPrev;
        if (v1 != v2) {
            v3 = v2->mPrev;
            gHttpFree(v2);
            v1->mPrev = v3;
        } else {
            gHttpFree(v1);
            v1 = 0;
        }
    } while (v1);
}

s32 DeleteHttpRequest(struct HttpRequest *a0) {
    struct Unkov004_0229a0acB *v1;

    FreeHttpFields(a0->mHeaders);
    FreeHttpFields(a0->mPostFields);
    v1 = a0->mHttpsState;
    if (v1) {
        if (v1->mHost != 0) {
            gHttpFree(v1->mHost);
        }
        gHttpFree(a0->mHttpsState);
    }
    gHttpFree(a0->mUrl);
    gHttpFree(a0);
    return 1;
}

s32 StartHttpRequest(struct HttpRequest *a0) {
    s32 v1;
    struct HttpField *v2;
    s32 v3;

    if (a0->mStarted != 0) {
        gHttpError = 0xb;
        return -1;
    }
    v1 = a0->mMethod;
    if (v1 == 1) {
        v2 = a0->mPostFields;
        if (v2 == 0) {
            gHttpError = 0xb;
            return -1;
        }
    }
    LockHttpMutex();
    v3 = QueueHttpRequest(a0);
    if (v3 >= 0) {
        a0->mStarted = 1;
        WakeHttpThread();
    } else {
        gHttpError = 1;
    }
    UnlockHttpMutex();
    return v3;
}

void CancelHttpRequests(void) {
    struct HttpQueueEntry *v1;
    struct HttpQueueEntry *v2;

    LockHttpMutex();
    v1 = gHttpCurrentEntry;
    if (v1 && v1->mRequest->mCanceled == 0) {
        v1->mRequest->mCanceled = 1;
        v2 = gHttpCurrentEntry;
        ShutdownHttpSocket(v2->mRequest, v2->mSocket);
    }
    CancelAllQueuedHttpRequests();
    UnlockHttpMutex();
}

s32 ResolveHttpHost(struct HttpRequest *a0) {
    char *v1;
    s32 v2;
    s32 v3;
    char *v4;
    s32 v5;
    u32 v6;
    s32 v7;
    u32 b0;

    v1 = a0->mUrl;
    v2 = a0->mHostEnd;
    v3 = v1[v2];
    v1[v2] = 0;
    v4 = a0->mUrl;
    v5 = a0->mUseSsl != 0 ? 8 : 7;
    if (SOC_InetAtoN((char *) (&v4[v5]), &b0) != 0) {
        v7 = b0;
    } else {
        v6 = SOCL_Resolve(&v4[v5]);
        if (v6 == 0) {
            return 0;
        }
        v7 = (v6 << 0x18) & 0xff000000 | ((v6 << 8) & 0xff0000 | ((v6 >> 0x18) & 0xff | (v6 >> 8) & 0xff00));
    }
    a0->mUrl[a0->mHostEnd] = v3;
    return v7;
}

void DeleteHttpResponse(struct HttpResponse *a0) {
    struct HttpHeaderBlock *v1;
    struct HttpHeaderBlock *v2;

    while ((v1 = a0->mHeaderBlocks) != 0) {
        v2 = v1->mNext;
        gHttpFree(v1);
        a0->mHeaderBlocks = v2;
    }
    if (a0->mUnk_10) {
        gHttpFree(a0->mUnk_10);
    }
    if (a0->mHeaderValue) {
        gHttpFree(a0->mHeaderValue);
    }
    gHttpFree(a0);
}

s32 LocateHttpHeaderValue(struct HttpResponse *a0, const char *a1, s32 *a2) {
    s32 b0;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = FindNextHttpHeaderLine(a0, 0xc, a0->mHeaderLength, &b0);
    while (v1 > 0) {
        v2 = FindNextHttpHeaderLine(a0, v1, a0->mHeaderLength, &b0);
        if (b0 > 0 && CompareHttpHeaderText(a0, v1, b0, a1, 0) == 0) {
            if (b0 + 1 < a0->mHeaderLength) {
                v3 = FindNextHttpHeaderLine(a0, b0 + 1, a0->mHeaderLength, 0);
                if (v3 <= 0) {
                    v4 = a0->mHeaderLength;
                } else if (v3 < 2) {
                    return -1;
                } else {
                    v4 = v3 - 2;
                }
                v3 = SkipHttpHeaderSpaces(a0, b0 + 1, v4);
                if (v3 < 0) {
                    v3 = v4;
                }
                *a2 = v3;
                return v4 - v3;
            }
            return 0;
        }
        v1 = v2;
    }
    return -1;
}

s32 GetHttpHeaderValue(struct HttpResponse *a0, char *a1, char **a2) {
    s32 v1;
    char *v2;
    char *v3;
    s32 b0;

    if (a0->mSucceeded == 0) {
        return -1;
    }
    if (a0->mHeaderValue) {
        gHttpFree(a0->mHeaderValue);
        a0->mHeaderValue = 0;
    }
    v1 = LocateHttpHeaderValue(a0, a1, &b0);
    if (v1 >= 0) {
        v3 = (char *) gHttpAlloc(v1 + 1, 4);
        a0->mHeaderValue = v3;
        v3[v1] = 0;
        CopyHttpHeaderBytes(a0, a0->mHeaderValue, b0, v1);
        *a2 = a0->mHeaderValue;
        return v1;
    }
    if (CompareHttpString("HTTPSTATUSCODE", a1) != 0) {
        return -1;
    }
    v2 = (char *) gHttpAlloc(4, 4);
    a0->mHeaderValue = v2;
    v2[3] = 0;
    CopyHttpHeaderBytes(a0, a0->mHeaderValue, 9, 3);
    *a2 = a0->mHeaderValue;
    return 3;
}

s32 GetHttpBody(struct HttpResponse *a0, char **a1) {
    if (a0->mSucceeded == 0 || a0->mBodyLength == 0) {
        return -1;
    }
    *a1 = (char *) a0->mBody;
    return a0->mBodyLength;
}

s32 IgnoreHttpCertDate(s32 a0) {
    if ((a0 & 0x8000) != 0) {
        a0 &= ~0x8000;
    }
    return a0;
}

void MixHttpRandomEntropy(void) {
    OS_GetLowEntropyData(gHttpEntropy);
    MixBytesIntoRandomState(gHttpEntropy, 0x20);
}

s32 OpenHttpSocket(struct HttpRequest *a0) {
    s32 v1;

    v1 = SOC_Socket(2, 1, 0);
    if (v1 >= 0 && a0->mUseSsl != 0) {
        MixHttpRandomEntropy();
        a0->mHttpsState->mAuthorities = (struct CPSCaInfo **) a0->mAuthorities;
        a0->mHttpsState->mAuthorityCount = a0->mAuthorityCount;
        a0->mHttpsState->mCheckFlagsCallback = (s32(*)(s32)) IgnoreHttpCertDate;
        if (SetSocketSsl(v1, a0->mHttpsState) < 0) {
            SOC_Close(v1);
            v1 = -1;
        }
    }
    return v1;
}

s32 CloseHttpSocket(struct HttpRequest *a0, s32 a1) {
    return SOC_Close(a1);
}

void FinishCloseHttpSocket(s32 a0, s32 a1) {
    if (SOC_Close(a1) != -0x1a) {
        return;
    }
    do {
        OS_Sleep(0x1f4);
    } while (SOC_Close(a1) == -0x1a);
}

s32 ConnectHttpSocket(struct HttpRequest *a0, s32 a1, s32 a2, s32 a3) {
    u16 v1;
    SOCSockAddrIn b0;

    v1 = a3;
    b0.mLen = 8;
    b0.mFamily = 2;
    b0.mPort = (v1 >> 8) & 0xff | (v1 << 8) & 0xff00;
    b0.mAddr = a2;
    if (SOC_Connect((SOCLSocket *) a1, &b0) < 0) {
        return a0->mCanceled != 0 ? 0xfffffc16 : -0x3e9;
    }
    return 0;
}

s32 ReceiveHttpData(struct HttpRequest *a0, s32 a1, void *a2, s32 a3, s32 a4) {
    s32 v1;

    v1 = SOC_Recv(a1, a2, a3, a4);
    if (v1 >= 0) {
        return v1;
    }
    if (a0->mCanceled != 0) {
        return 0xfffffc16;
    }
    return v1 == -0x38 ? 0 : -0x3e9;
}

s32 SendHttpData(struct HttpRequest *a0, s32 a1, void *a2, s32 a3, s32 a4) {
    s32 v1;

    v1 = SOC_Send(a1, a2, a3, a4);
    if (v1 >= 0) {
        return v1;
    }
    if (a0->mCanceled != 0) {
        return 0xfffffc16;
    }
    return v1 == -0x38 ? 0 : -0x3e9;
}

struct HttpRequest *ShutdownHttpSocket(struct HttpRequest *a0, s32 a1) {
    if (a1 < 0) {
        return a0;
    }
    return SOC_Shutdown(a1, 2);
}

s32 CompareHttpString(const char *a0, const char *a1) {
    return CompareStrings(a0, a1);
}
