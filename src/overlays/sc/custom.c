#include "sc/custom.h"

char* D_80800920_sccustom = "LOTS";
char B_80800930_sccustom[0x10];
char B_80800940_sccustom[0x10];
char B_80800950_sccustom[0x10];

void func_80800000_sccustom(GraphicsBuffers* buf, s32 arg1, s32 arg2, s32 arg3, char* arg4)
{
	f32 temp_f20;
	f32 temp_f22;
	f32 temp_f26;
	f32 var_f2;
	s32 temp_s1;
	s32 strLength;
	s32 temp_s3;
	s32 var_s0;
	s32 var_v1;
	char var_a3;

	temp_s1 = _scinfobar_entrypoint_11(arg1);
	temp_f22 = _scinfobar_entrypoint_18(arg1);
	temp_s3 = _scinfobar_entrypoint_15(arg1);
	graphics_resetTextParams();
	switch (_scinfobar_entrypoint_17(arg1))
	{
		case 0:
			break;
		case 1:
			graphics_setTextColors(0x80, 0x80, 0x80);
			break;
		case 2:
			var_v1 = (func_8001211C() << 5) & 0x1FF;
			if (var_v1 >= 0x100)
			{
				var_v1 = 0x200 - var_v1;
			}
			var_v1 *= 0.5f;
			graphics_setTextColors(var_v1 + 0x7F, var_v1 + 0x7F, var_v1 + 0x7F);
			break;
	}
	temp_f26 = (24.0f * temp_f22) + 4.0f;
	var_s0 = temp_s1 < temp_f26 ? (s32)((1.0f - ((temp_f26 - temp_s1) / temp_f26)) * 255.0f) : 255;
	strLength = string_length(arg4) - 1;
	graphics_setTextAlpha(var_s0);
	func_800B7F14(buf);
	var_s0 = strLength;
	while (var_s0 >= 0)
	{
		var_f2 = 8.0f;
		var_f2 *= var_s0;
		var_f2 = var_f2 + ((24.0f * temp_f22) + 4.0f);
		if (temp_s1 < var_f2)
		{
			var_f2 = temp_s1;
		}
		if (temp_s3 == 2)
		{
			var_f2 = -var_f2;
			var_a3 = arg4[strLength - var_s0];
		}
		else
		{
			var_a3 = arg4[var_s0];
		}
		graphics_drawChar(buf, arg2 + var_f2, arg3, var_a3);
		var_s0 -= 1;
	}
	func_800B811C(buf);
}

void func_80800264_sccustom(GraphicsBuffers* buf, s32 arg1, s32 arg2, s32 arg3, char* arg4)
{
	f32 temp_f20;
	f32 temp_f22;
	f32 temp_f26;
	f32 var_f2;
	s32 temp_s1;
	s32 strLength;
	s32 temp_s3;
	s32 var_v1;
	s32 temp_v0;
	s32 var_s0;
	s32 var_s0_2;
	char var_a3;

	temp_s1 = _scinfobar_entrypoint_11(arg1);
	temp_f22 = _scinfobar_entrypoint_18(arg1);
	temp_s3 = _scinfobar_entrypoint_15(arg1);
	graphics_resetTextParams();
	switch (_scinfobar_entrypoint_17(arg1))
	{
		case 0:
			break;
		case 1:
			graphics_setTextColors(0x80U, 0x80U, 0x80U);
			break;
		case 2:
			var_v1 = (func_8001211C() << 5) & 0x1FF;
			if (var_v1 >= 0x100) {
				var_v1 = 0x200 - var_v1;
			}
			var_v1 *= 0.5f;
			graphics_setTextColors(var_v1 + 0x7F, var_v1 + 0x7F, var_v1 + 0x7F);
			break;
	}
	temp_f20 = (f32)temp_s1;
	temp_f26 = (24.0f * temp_f22) + 4.0f;
	var_s0 = temp_f20 < temp_f26 ? (s32)((1.0f - ((temp_f26 - temp_f20) / temp_f26)) * 255.0f) : 255;
	strLength = string_length(arg4) - 1;
	graphics_setTextAlpha(var_s0);
	func_800B7F14(buf);
	var_s0_2 = strLength;
	while (var_s0_2 >= 0)
	{
		var_f2 = 10.0f;
		var_f2 *= var_s0_2;
		var_f2 = temp_f26 + var_f2;
		if (temp_f20 < var_f2)
		{
			var_f2 = temp_f20;
		}
		if (temp_s3 == 2)
		{
			var_f2 = -var_f2;
			var_a3 = arg4[strLength - var_s0_2];
		}
		else
		{
			var_a3 = arg4[var_s0_2];
		}
		graphics_drawChar(buf, (s32)((f32)arg2 + var_f2), arg3, var_a3);
		var_s0_2--;
	}
	func_800B811C(buf);
}

char* func_808004C8_sccustom(s32 arg0)
{
	string_setNull(B_80800930_sccustom);
	string_IToA(B_80800930_sccustom, _scinfobar_entrypoint_19(arg0));
	return B_80800930_sccustom;
}

char* func_8080050C_sccustom(s32 arg0, char arg1)
{
	string_setNull(&B_80800940_sccustom);
	string_IToA(B_80800940_sccustom, _scinfobar_entrypoint_19(arg0));
	string_concatChar(B_80800940_sccustom, arg1);
	string_IToA(B_80800940_sccustom, _scinfobar_entrypoint_20(arg0));
	return B_80800940_sccustom;
}

void sccustom_entrypoint_0(GraphicsBuffers* buf, s32 arg1, s32 arg2, s32 arg3)
{
	func_80800000_sccustom(buf, arg1, arg2, arg3, func_808004C8_sccustom(arg1));
}

void sccustom_entrypoint_1(GraphicsBuffers* buf, s32 arg1, s32 arg2, s32 arg3)
{
	if (_scinfobar_entrypoint_19(arg1) == 0x3E7)
	{
		func_80800264_sccustom(buf, arg1, arg2, arg3, D_80800920_sccustom);
		return;
	}
	func_80800000_sccustom(buf, arg1, arg2, arg3, func_808004C8_sccustom(arg1));
}

void sccustom_entrypoint_2(GraphicsBuffers* buf, s32 arg1, s32 arg2, s32 arg3)
{
	s32 sp2C;

	sp2C = _scinfobar_entrypoint_19(arg1);
	if (_scinfobar_entrypoint_20(arg1) == sp2C)
	{
		_scinfobar_entrypoint_5(arg1, 1);
	}
	func_80800000_sccustom(buf, arg1, arg2, arg3, func_8080050C_sccustom(arg1, '/'));
}

s32 func_808006C4_sccustom(s32 arg0, char* arg1)
{
	s32 sp1C;
	f32 temp_f0;

	sp1C = string_length(arg1);
	temp_f0 = _scinfobar_entrypoint_18(arg0);

	sp1C = sp1C < 3 ? 3 : sp1C;
	sp1C--;
	return (s32)((24.0f * temp_f0) + 4.0f + (8.0f * (sp1C)));
}

void sccustom_entrypoint_3(s32 arg0) {
	func_808006C4_sccustom(arg0, func_808004C8_sccustom(arg0));
}

s32 sccustom_entrypoint_4(s32 arg0)
{
	s32 sp1C;
	f32 temp_f0;

	if (_scinfobar_entrypoint_19(arg0) == 0x3E7)
	{
		sp1C = string_length(D_80800920_sccustom);
		temp_f0 = _scinfobar_entrypoint_18(arg0);
		if (sp1C < 3)
		{
			sp1C = 3;
		}
		sp1C--;
		return (s32)((24.0f * temp_f0) + 4.0f + (10.0f * (f32)(sp1C)));
	}
	return func_808006C4_sccustom(arg0, func_808004C8_sccustom(arg0));
}


void sccustom_entrypoint_5(s32 arg0) {
	func_808006C4_sccustom(arg0, func_8080050C_sccustom(arg0, '/'));
}

char* func_8080084C_sccustom(s32 arg0)
{
	string_setNull(B_80800950_sccustom);
	time_to_string(B_80800950_sccustom, _scinfobar_entrypoint_19(arg0));
	return B_80800950_sccustom;
}

void sccustom_entrypoint_6(GraphicsBuffers* buf, s32 arg1, s32 arg2, s32 arg3) {
	func_80800000_sccustom(buf, arg1, arg2, arg3, func_8080084C_sccustom(arg1));
}

void sccustom_entrypoint_7(s32 arg0) {
	func_808006C4_sccustom(arg0, func_8080084C_sccustom(arg0));
}