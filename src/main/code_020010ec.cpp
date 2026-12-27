#include "unk_plain_types.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "code_020680f0.h"
#include "code_020687f4.h"
#include "code_0206891c.h"
#include "code_02068928.h"
#include "code_0207f908.h"
#include "registers.h"
#include "heap_expanded_allocator.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0203dee0.h"
#include "main/code_0203d9bc.h"
#include "main/code_0205ea50.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0200148c.h"
#include "main/code_02001000.h"

Unk020011cc data_020aa0c8;

void *func_020010ec(s32 a0, s32 a1) {
    data_020aa0c8.func_02001018(data_020aa0c8.mUnk_1c);
    return data_020aa0c8.func_02000edc(a0, a1);
}

void func_02001124(void *a0) {
    data_020aa0c8.func_02000ef8(a0);
}

void func_0200113c(s32 a0) {
    data_020aa0c8.func_02000ff0(a0);
}

s32 func_02001154(void) {
    return data_020aa0c8.mUnk_1c;
}

void *operator new(unsigned long a0) {
    return data_020aa0c8.func_02000edc(a0, 4);
}

void *operator new[](unsigned long a0) {
    return data_020aa0c8.func_02000edc(a0, 4);
}

void operator delete(void *a0) throw() {
    data_020aa0c8.func_02000ef8(a0);
}

void operator delete[](void *a0) throw() {
    data_020aa0c8.func_02000ef8(a0);
}
