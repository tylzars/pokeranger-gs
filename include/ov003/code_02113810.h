#pragma once

#include "types.h"
#include "ov003/code_02112c34.h"

struct Unkov003_02114090;
struct Unkov003_02113f38;
struct Unkov003_02113c1c;
struct Unkov003_02113f94;
struct Unk020a1e78;
class CSkyUpperFreeMap;
struct Unkov003_0211e4dc;

class CSkyUpperEventFlight : public CSkyUpperFreeFlight {
public:
    CSkyUpperEventFlight();
    virtual ~CSkyUpperEventFlight();
    virtual s32 func_v5();
    virtual s32 func_v7();
};

void func_ov003_02113810(s32 a0);
s32 func_ov003_02113ce4(struct Unkov003_02113c1c *a0);
void func_ov003_02113d3c(s32 a0);
void func_ov003_02113f38(struct Unkov003_02113f38 *a0);
void func_ov003_02113f74(s32 a0);
void func_ov003_02113f94(struct Unkov003_02113f94 *a0, s32 a1);
void func_ov003_02113f84(struct Unkov003_02113f94 *a0, struct Unkov003_0211e4dc *a1);
void func_ov003_021140a8(s32 a0);
void func_ov003_02113f94(struct Unkov003_02113f94 *a0, s32 a1);
void func_ov003_02114090(struct Unkov003_02114090 *a0);
void func_ov003_021140b8(struct Unkov003_02113f94 *a0, s32 a1, s32 a2);
