#ifndef __CORE2_ANCTRL_H__
#define __CORE2_ANCTRL_H__

#include <ultra64.h>

#include "assets.h"


typedef struct AnimCtrl_2_s 
{
	void (*unk0)(s32, s32);
	s32 unk4;
	u8 unk8;
	s8 unk9;
	s16 unkA[2];
	s16 unkE;
	f32 unk10;
	f32 unk14;
	s16 unk18;
	u8 unk1A;
	u8 unk1B;
	u8 unk1C;
	u8 unk1D;
	u8 unk1E;
	u8 unk1F;
}AnimCtrl_2;

typedef struct anctrl_s {
	f32 unk0;
	f32 unk4;
	f32 unk8;
	f32 duration;
	f32 unk10;
	f32 unk14;
	u16 unk18;
	u8 unk1A;
	union{
		struct
		{
			u8 unk1B_7 : 1;
			u8 unk1B_6 : 1;
			u8 unk1B_5 : 1;
			u8 unk1B_3 : 2;
			u8 unk1B_2 : 1;
			u8 unk1B_1 : 1;
			u8 unk1B_0 : 1;
		};
		s8 unk1B;
	};
	AnimCtrl_2 unk1C;
} AnimCtrl;

void anctrl_setIndex(AnimCtrl *, AssetId);
void anctrl_reset(AnimCtrl *);
void anctrl_setSmoothTransition(AnimCtrl *, s32);
void anctrl_setDuration(AnimCtrl *, f32);
void anctrl_setSubrange(AnimCtrl *, f32, f32);
void anctrl_setPlaybackType(AnimCtrl *, s32);
AnimCtrl_2* func_8008AEDC(AnimCtrl*);
void func_8008B10C(AnimCtrl *, f32);
int anctrl_isAt(AnimCtrl *, f32);
void anctrl_setStart(AnimCtrl *, f32);
f32 anctrl_getAnimTimer(AnimCtrl *);
void anctrl_start(AnimCtrl *);
s32 anctrl_getPlaybackType(AnimCtrl*);
s32 anctrl_isStopped(AnimCtrl *);
AssetId anctrl_getIndex(AnimCtrl *);

void func_8008AAC0(AnimCtrl*);
void func_8008AB84(AnimCtrl*);
void func_8008AC4C(AnimCtrl*);

AnimCtrl *func_8008AD80(s32);
//Update Anim
void func_8008ADE4(AnimCtrl*);
AnimCtrl *func_8008AEB4(AnimCtrl *);
void func_8008AEE4(AnimCtrl*, s32);
void func_8008AF04(AnimCtrl*, s32);
void func_8008B1C8(AnimCtrl *, f32);
void func_8008B188(AnimCtrl *, s32);
s32 func_8008B28C(AnimCtrl *);
f32 anctrl_getDuration(AnimCtrl*);
void func_8008B2E8(AnimCtrl *, s32);
void func_8008B304(AnimCtrl*);
void func_8008B4A8(AnimCtrl*, s32);
u32 func_8008B4C4(AnimCtrl*);
s32 func_8008B4D4(AnimCtrl *);
s32 func_8008B4F4(void);
void func_8008B518(AnimCtrl*, s32);
void func_8008B5E8(AnimCtrl*);

#endif
