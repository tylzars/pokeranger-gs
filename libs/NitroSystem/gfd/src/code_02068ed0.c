#include "code_02068ed0.h"
#include "cache_flush_and_invalidate.h"
#include "code_02069274.h"
#include "code_020757a8.h"
#include "code_02075988.h"
#include "code_02075ff8.h"
#include "code_020760b4.h"
#include "code_020760cc.h"
#include "code_02076130.h"
#include "code_020761cc.h"
#include "code_0207638c.h"
#include "vram_load_2d_graphics.h"
#include "code_02076170.h"

void func_02068ed0(void *a0, s32 a1, s32 a2) {
    func_02076170();
    func_020761cc(a0, a1, a2);
    func_0207630c();
}

void func_02068efc(void *a0, s32 a1, s32 a2) {
    func_02076358();
    func_0207638c(a0, a1, a2);
    func_020763f8();
}

void func_02068f28(void *a0, s32 a1, s32 a2) {
    func_0207643c();
    func_020764cc(a0, a2);
    func_020765a0();
}

void func_02068f4c(void *a0, s32 a1, s32 a2) {
    func_0207643c();
    func_02076534(a0, a2);
    func_020765a0();
}

void func_02068f70(void *a0, s32 a1, s32 a2) {
    func_02075aa8(a0, a1, a2);
}

void func_02068f7c(void *a0, s32 a1, s32 a2) {
    func_02075b68(a0, a1, a2);
}

void func_02068f88(void *a0, s32 a1, s32 a2) {
    func_02075c28(a0, a1, a2);
}

void func_02068f94(void *a0, s32 a1, s32 a2) {
    func_02075ce8(a0, a1, a2);
}

void func_02068fa0(void *a0, s32 a1, s32 a2) {
    func_020757a8(a0, a1, a2);
}

void func_02068fac(void *a0, s32 a1, s32 a2) {
    func_02075868(a0, a1, a2);
}

void func_02068fb8(void *a0, s32 a1, s32 a2) {
    func_02075928(a0, a1, a2);
}

void func_02068fc4(void *a0, s32 a1, s32 a2) {
    func_020759e8(a0, a1, a2);
}

void func_02068fd0(void *a0, s32 a1, s32 a2) {
    func_02075928(a0, a1, a2);
}

void func_02068fdc(void *a0, s32 a1, s32 a2) {
    func_020759e8(a0, a1, a2);
}

void func_02068fe8(void *a0, s32 a1, s32 a2) {
    GX_LoadOBJPltt(a0, a1, a2);
}

void func_02068ff4(void *a0, s32 a1, s32 a2) {
    GX_LoadBGPltt(a0, a1, a2);
}

void func_02069000(void *a0, s32 a1, s32 a2) {
    func_02075f00();
    func_02075f48(a0, a1, a2);
    func_02075fb4();
}

void func_0206902c(void *a0, s32 a1, s32 a2) {
    func_02075da8();
    func_02075e48(a0, a1, a2);
    func_02075eb8();
}

void func_02069058(void *a0, s32 a1, s32 a2) {
    GX_LoadOAM(a0, a1, a2);
}

void func_02069064(void *a0, s32 a1, s32 a2) {
    GX_LoadOBJ(a0, a1, a2);
}

void func_02069070(void *a0, s32 a1, s32 a2) {
    func_02075b08(a0, a1, a2);
}

void func_0206907c(void *a0, s32 a1, s32 a2) {
    func_02075bc8(a0, a1, a2);
}

void func_02069088(void *a0, s32 a1, s32 a2) {
    func_02075c88(a0, a1, a2);
}

void func_02069094(void *a0, s32 a1, s32 a2) {
    func_02075d48(a0, a1, a2);
}

void func_020690a0(void *a0, s32 a1, s32 a2) {
    func_02075808(a0, a1, a2);
}

void func_020690ac(void *a0, s32 a1, s32 a2) {
    func_020758c8(a0, a1, a2);
}

void func_020690b8(void *a0, s32 a1, s32 a2) {
    func_02075988(a0, a1, a2);
}

void func_020690c4(void *a0, s32 a1, s32 a2) {
    func_02075a48(a0, a1, a2);
}

void func_020690d0(void *a0, s32 a1, s32 a2) {
    func_02075988(a0, a1, a2);
}

void func_020690dc(void *a0, s32 a1, s32 a2) {
    func_02075a48(a0, a1, a2);
}

void func_020690e8(void *a0, s32 a1, s32 a2) {
    GXS_LoadOBJPltt(a0, a1, a2);
}

void func_020690f4(void *a0, s32 a1, s32 a2) {
    GXS_LoadBGPltt(a0, a1, a2);
}

void func_02069100(void *a0, s32 a1, s32 a2) {
    func_020760b4();
    GXS_LoadOBJExtPltt(a0, a1, a2);
    func_02076130();
}

void func_0206912c(void *a0, s32 a1, s32 a2) {
    GXS_BeginLoadBGExtPltt();
    GXS_LoadBGExtPltt(a0, a1, a2);
    GXS_EndLoadBGExtPltt();
}

void func_02069158(void *a0, s32 a1, s32 a2) {
    GXS_LoadOAM(a0, a1, a2);
}

void func_02069164(void *a0, s32 a1, s32 a2) {
    GXS_LoadOBJ(a0, a1, a2);
}

void DoTransfer_(NNSGfdVramTransferTask *a0) {
    s32 (*v1)(...);

    v1 = data_0209c900[((struct Unk02069170 *) a0)->mUnk_00];
    DC_FlushRange(((struct Unk02069170 *) a0)->mUnk_04, ((struct Unk02069170 *) a0)->mUnk_0c);
    v1(((struct Unk02069170 *) a0)->mUnk_04, ((struct Unk02069170 *) a0)->mUnk_08,
       ((struct Unk02069170 *) a0)->mUnk_0c);
}

s32 (*const data_0209c900[36])(...) = {
    (s32(*)(...)) func_02068ed0, (s32(*)(...)) func_02068efc, (s32(*)(...)) func_02068f28, (s32(*)(...)) func_02068f4c,
    (s32(*)(...)) func_02068f70, (s32(*)(...)) func_02068f7c, (s32(*)(...)) func_02068f88, (s32(*)(...)) func_02068f94,
    (s32(*)(...)) func_02068fa0, (s32(*)(...)) func_02068fac, (s32(*)(...)) func_02068fb8, (s32(*)(...)) func_02068fc4,
    (s32(*)(...)) func_02068fd0, (s32(*)(...)) func_02068fdc, (s32(*)(...)) func_02068fe8, (s32(*)(...)) func_02068ff4,
    (s32(*)(...)) func_02069000, (s32(*)(...)) func_0206902c, (s32(*)(...)) func_02069058, (s32(*)(...)) func_02069064,
    (s32(*)(...)) func_02069070, (s32(*)(...)) func_0206907c, (s32(*)(...)) func_02069088, (s32(*)(...)) func_02069094,
    (s32(*)(...)) func_020690a0, (s32(*)(...)) func_020690ac, (s32(*)(...)) func_020690b8, (s32(*)(...)) func_020690c4,
    (s32(*)(...)) func_020690d0, (s32(*)(...)) func_020690dc, (s32(*)(...)) func_020690e8, (s32(*)(...)) func_020690f4,
    (s32(*)(...)) func_02069100, (s32(*)(...)) func_0206912c, (s32(*)(...)) func_02069158, (s32(*)(...)) func_02069164};
