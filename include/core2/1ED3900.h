#ifndef __CORE2_1ED3900_H__
#define __CORE2_1ED3900_H__

#include "common.h"
#include "sc/infobar.h"
#include "ba/anim.h"
#include "ba/key.h"
#include "core2/1E80A70.h"
#include "core2/1E831D0.h"
#include "core2/1EAAD80.h"
#include "core2/1EB2840.h"
#include "core2/1EB45C0.h"
#include "core2/1ECD170.h"
#include "core2/1EDFED0.h"
#include "freelist.h"
#include "memory.h"
#include "overlays.h"
#include "vector.h"

void func_800FA240(s32, s32);
//UI Draw
void func_800FA508(GraphicsBuffers*);
void func_800FA608(void);
void func_800FA6B8(s32, u32, u32);
//Draw Item Tag
s32 func_800FA708(u32 amount, s32 positionSlot, s32 icon, u32 style);
void func_800FA818(s32, s32);
s32 func_800FA8E8(s32, s32);
s32 func_800FA934(s32, s32);
void func_800FA9B4(s32, u32);
void func_800FA9F4(s32, f32);
void func_800FAAB4(s32,s32);

#endif
