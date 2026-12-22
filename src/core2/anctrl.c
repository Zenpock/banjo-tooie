#include "core2/anctrl.h"
#include "core2/1E64F00.h"
#include "core2/1EBE020.h"
#include "gl/introsyncDll.h"

f32 func_8008A990(AnimCtrl* arg0)
{
	switch (arg0->unk1B_3)
	{
		case 0:
			return time_getDelta();
		case 1:
			return 0.033333f;
		case 2:
			return _glintrosyncDll_entrypoint_5();
		default:
			return time_getDelta();
	}
}

void func_8008AA0C(AnimCtrl* arg0)
{
	AnimCtrl_2* sp1C;
	f32 temp_f0;

	if (arg0->unk1B_6)
	{
		sp1C = func_8008AEDC(arg0);
		temp_f0 = func_8008C0D0(sp1C);
		if (temp_f0 < 1.0f)
		{
			temp_f0 += (func_8008A990(arg0) / arg0->unk10);
			if (temp_f0 >= 1.0f)
			{
				func_8008C1F0(sp1C, 1);
				temp_f0 = 1.0f;
			}
			func_8008C1E4(sp1C, temp_f0);
		}
	}
}

void func_8008AAC0(AnimCtrl* arg0)
{
	AnimCtrl_2* sp2C;
	f32 var_f2;
	f32 var_f0;

	sp2C = func_8008AEDC(arg0);
	func_8008AA0C(arg0);
	arg0->unk0 = func_8008C0C8(sp2C);
	var_f2 = func_8008A990(arg0) / anctrl_getDuration(arg0);
	if (!arg0->unk1B_7)
	{
		var_f2 = -var_f2;
	}
	var_f0 = arg0->unk0 + var_f2;
	if (var_f0 < 0.0f)
	{
		var_f0 += 1.0f;
	}
	var_f0 -= (s32)var_f0;
	func_8008C1C0(sp2C, var_f0);
}
void func_8008AB84(AnimCtrl* arg0)
{
	AnimCtrl_2* sp34;
	f32 temp_f0;
	f32 temp_f12;
	f32 var_f14;
	f32 var_f2;
	f32 sp20;

	sp34 = func_8008AEDC(arg0);
	func_8008AA0C(arg0);
	arg0->unk0 = func_8008C0C8(sp34);
	sp20 = func_8008A990(arg0);
	var_f2 = sp20 / anctrl_getDuration(arg0);
	if (!arg0->unk1B_7) {
		var_f2 = -var_f2;
	}
	var_f14 = arg0->unk0 + var_f2;
	if (arg0->unk8 <= var_f14) {
		temp_f0 = arg0->unk8 - arg0->unk4;
		temp_f12 = (var_f14 - arg0->unk4) / temp_f0;
		var_f14 = arg0->unk4 + ((temp_f12 - (s32)temp_f12) * temp_f0);
	}
	func_8008C1C0(sp34, var_f14);
}

void func_8008AC4C(AnimCtrl* arg0) {
	AnimCtrl_2* sp2C;
	f32 sp28;
	f32 var_f2;
	f32 sp20;

	sp2C = func_8008AEDC(arg0);
	func_8008AA0C(arg0);
	arg0->unk0 = func_8008C0C8(sp2C);
	sp20 = func_8008A990(arg0);
	var_f2 = sp20 / anctrl_getDuration(arg0);
	if (!arg0->unk1B_7) {
		var_f2 = -var_f2;
	}
	sp28 = arg0->unk0 + var_f2;
	if (sp28 < 0.0f) {
		sp28 = 0.0f;
		anctrl_setPlaybackType(arg0, 3);
	}
	else {
		if ((arg0->unk8 < sp28) || (sp28 > 0.999999f)) {
			if (arg0->unk8 < sp28) {
				sp28 = arg0->unk8;
			}
			if (sp28 > 0.999999f) {
				sp28 = 0.999999f;
			}
			anctrl_setPlaybackType(arg0, 3);
		}
		else {
			sp28 = sp28 - (f32)(s32)sp28;
		}
	}
	func_8008C1C0(sp2C, sp28);
}

AnimCtrl* func_8008AD80(s32 arg0) {
	AnimCtrl* sp1C;

	sp1C = heap_alloc(func_8008C0B8() + 0x1C);
	func_8008B518(sp1C, arg0);
	return sp1C;
}

void func_8008ADBC(AnimCtrl* arg0)
{
    func_8008B5E8(arg0);
    heap_free(arg0);
}

void func_8008ADE4(AnimCtrl* arg0) 
{

	switch (arg0->unk1A)
	{
		case 1:
			func_8008AC4C(arg0);
			func_8008C1CC(&arg0->unk1C, arg0->unk1B_2);
			return;
		case 2:
			func_8008AAC0(arg0);
			func_8008C1CC(&arg0->unk1C, arg0->unk1B_2);
			return;
		case 4:
			func_8008AB84(arg0);
			func_8008C1CC(&arg0->unk1C, arg0->unk1B_2);
			return;
		case 3:
			func_8008AA0C(arg0);
			func_8008C1CC(&arg0->unk1C, arg0->unk1B_2);
		case 0:
		default:
			return;
	}
}

AnimCtrl* func_8008AEB4(AnimCtrl* arg0)
{
    return defrag(arg0);
}
void anctrl_setIndex(AnimCtrl* arg0, AssetId arg1) 
{
	arg0->unk18 = arg1;
}

AnimCtrl_2* func_8008AEDC(AnimCtrl* arg0)
{
	return &arg0->unk1C;
}

void func_8008AEE4(AnimCtrl* arg0,s32 arg1) 
{
	func_8008C1D4(&arg0->unk1C,arg1);
}

void func_8008AF04(AnimCtrl* arg0,s32 arg1)
{
	func_8008C1DC(&arg0->unk1C, arg1);
}

void anctrl_reset(AnimCtrl* arg0)
{

	arg0->unk1A = 2;
	arg0->unk1B_5 = 1;
	arg0->unk0 = 0;
	arg0->unk14 = 0;
	anctrl_setSmoothTransition(arg0, 1);
	anctrl_setSubrange(arg0, 0.0f, 1.0f);
	anctrl_setDuration(arg0, 2.5678f);
	func_8008B1C8(arg0, 0.2f);
	func_8008B188(arg0, 1);
	func_8008B2E8(arg0, func_800E6A00() ? 2 : 0);
}

void func_8008AFCC(AnimCtrl* arg0)
{

	if (arg0->unk1B_5)
	{
		if ((arg0->unk1B_7) == 1)
		{
			func_8008C1C0(&arg0->unk1C, 0);
		}
		else
		{
			func_8008C1C0(&arg0->unk1C, 0.999999f);
		}
	}
	else
	{
		func_8008C1C0(&arg0->unk1C, arg0->unk14);
	}
	arg0->unk0 = func_8008C0C8(&arg0->unk1C);
}

void anctrl_start(AnimCtrl* arg0)
{
	if ((arg0->unk1B_6) && (func_8008C0C0(&arg0->unk1C) != 0))
	{
		func_8008C0AC(&arg0->unk1C);
		func_8008C1B8(&arg0->unk1C, (s16)arg0->unk18);
		func_8008AFCC(arg0);
		func_8008C1E4(&arg0->unk1C, 0);
		return;
	}
	func_8008C270(&arg0->unk1C);
	func_8008C1B8(&arg0->unk1C, (s16)arg0->unk18);
	func_8008AFCC(arg0);
	func_8008C1E4(&arg0->unk1C, 1.0f);
}

void func_8008B10C(AnimCtrl* arg0, f32 arg1) {
	func_8008C1C0(&arg0->unk1C, arg1);
}

void anctrl_setPlaybackType(AnimCtrl* arg0, s32 arg1)
{
	arg0->unk1A = arg1 & 0xFF;
	switch (arg1)
	{
		case 1:
		case 3:
			arg0->unk1B_2 = 0;
			break;
		case 2:
		case 4:
			arg0->unk1B_2 = 1;
			break;
	}
}

void func_8008B188(AnimCtrl* arg0, s32 arg1) {
	arg0->unk1B_7 = arg1;
}

void anctrl_setSmoothTransition(AnimCtrl* arg0, s32 arg1) {
	arg0->unk1B_6 = arg1;
}

void anctrl_setDuration(AnimCtrl* arg0, f32 arg1) {
	arg0->duration = arg1;
}

void func_8008B1C8(AnimCtrl* arg0, f32 arg1) {
	arg0->unk10 = arg1;
}

void anctrl_setSubrange(AnimCtrl* arg0, f32 arg1, f32 arg2)
{
	arg0->unk4 = (arg1 - (f32)(s32)arg1);
	if (arg2 != 1.0f)
	{
		arg0->unk8 = (arg2 - (f32)(s32)arg2);
		return;
	}
	arg0->unk8 = arg2;
}

void func_8008B238(AnimCtrl* arg0, f32* arg1, f32* arg2) {
	*arg1 = arg0->unk4;
	*arg2 = arg0->unk8;
}

void anctrl_setStart(AnimCtrl* arg0, f32 arg1) {
	arg0->unk1B_5 = 0;
	arg0->unk14 = arg1;
}

AssetId anctrl_getIndex(AnimCtrl* arg0) {
	return func_8008C0C0(&arg0->unk1C);
}

s32 anctrl_getPlaybackType(AnimCtrl* arg0) {
	return arg0->unk1A;
}

s32 func_8008B28C(AnimCtrl* arg0) {
	return arg0->unk1B_7;
}

u32 func_8008B29C(AnimCtrl* arg0) {
	return arg0->unk1B_6;
}

f32 anctrl_getDuration(AnimCtrl* arg0) {
	return arg0->duration;
}

f32 anctrl_getAnimTimer(AnimCtrl* arg0) {
	return func_8008C0C8(&arg0->unk1C);
}

f32 func_8008B2D4(AnimCtrl* arg0) {
	return arg0->unk0;
}

void func_8008B2DC(AnimCtrl* arg0, f32 arg1) {
	arg0->unk0 = arg1;
}

void func_8008B2E8(AnimCtrl* arg0, s32 arg1)
{
	arg0->unk1B_3 = arg1;
}

void func_8008B304(AnimCtrl* arg0)
{
	func_8008C038(&arg0->unk1C);
}

s32 anctrl_isStopped(AnimCtrl* arg0) {
	return anctrl_getPlaybackType(arg0) == 3;
}


int anctrl_isAt(AnimCtrl* arg0, f32 arg1)
{
	f32 temp_f0;
	s32 var_v0;

	temp_f0 = func_8008C0C8(&arg0->unk1C);
	if (temp_f0 == arg0->unk0)
	{
		return 0;
	}
	if (arg0->unk1B_7 == 1)
	{
		if (arg0->unk0 < temp_f0)
		{
			return arg0->unk0 <= arg1 && arg1 < temp_f0;
		}
		return arg0->unk0 <= arg1 || arg1 < temp_f0;
	}
	if (temp_f0 < arg0->unk0)
	{
		return arg1 <= arg0->unk0 && temp_f0 < arg1;
	}
	return arg1 <= arg0->unk0 || temp_f0 < arg1;
}

void func_8008B4A8(AnimCtrl* arg0, s32 arg1) {
	arg0->unk1B_2 = arg1;
}

u32 func_8008B4C4(AnimCtrl* arg0) {
	return arg0->unk1B_2;
}

s32 func_8008B4D4(AnimCtrl* arg0) {
	return func_8008C27C(&arg0->unk1C);
}

s32 func_8008B4F4(void)
{
	return func_8008C0B8() + 0x1C;
}

void func_8008B518(AnimCtrl* arg0, s32 arg1)
{
	func_8008C124(&arg0->unk1C, 1);
	arg0->unk1A = 0;
	arg0->unk18 = 0;
	arg0->unk1B_5 = 1;
	arg0->unk0 = 0.0f;
	arg0->unk14 = 0.0f;
	if (func_800E6A00() != 0)
	{
		arg0->unk1B_3 = 2;
	}
	else
	{
		arg0->unk1B_3 = 0;
	}
	arg0->unk1B_2 = 1;
	anctrl_setSubrange(arg0, 0.0f, 1.0f);
	anctrl_setDuration(arg0, 2.1234f);
	func_8008B1C8(arg0, 0.2f);
	anctrl_setSmoothTransition(arg0, 1);
	func_8008B188(arg0, 1);
}
void func_8008B5E8(AnimCtrl* arg0) {
	func_8008C0D8(&arg0->unk1C);
}