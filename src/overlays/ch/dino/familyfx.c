#include "ch/dino/familyfx.h"

extern s32 D_80800BC0_chdinofamilyfx[4];
extern s32 D_80800BD0_chdinofamilyfx;
extern s32 D_80800BF8_chdinofamilyfx;
extern s32 D_80800C20_chdinofamilyfx;

void func_80800A28_chdinofamilyfx(f32*, f32, s32, f32*);

void chdinofamilyfx_entrypoint_0(Actor* arg0)
{
	switch (func_801022E4(arg0))
	{
	case 0x3F7:
	{
		f32 sp9C[3];
		f32 sp90[3];
		s32 inDinoCave;
		if (func_80101E14(arg0, 0.04f) != 0)
		{
			func_800C4140(0x7FEDAD02U, arg0->position, 0x07D0012CU);
		}
		else if (func_80101E14(arg0, 0.17f) != 0)
		{
			func_800C4140(0x930DAD02U, arg0->position, 0x07D0012CU);
		}
		if (func_80101E14(arg0, 0.37f) != 0)
		{
			_subaddieskeleton_entrypoint_0(arg0, 0x2B, sp9C);
			func_80800A28_chdinofamilyfx(sp9C, arg0->rotation[1], 2, &D_80800BD0_chdinofamilyfx);
			func_800C4140(0xA62FA503U, arg0->position, 0x07D0012CU);
		}
		if (func_80101E14(arg0, 0.4f) != 0)
		{
			inDinoCave = map_getCurrent() == MAP_118_TDL_STYRACOSAURUS_FAMILY_CAVE;
			_subaddieskeleton_entrypoint_0(arg0, 0x10, sp90);
			func_80800A28_chdinofamilyfx(sp90, arg0->rotation[1] + 45.0f, 1, &D_80800BF8_chdinofamilyfx);
			if (inDinoCave)
			{
				func_80800A28_chdinofamilyfx(sp90, arg0->rotation[1] + 45.0f, 1, &D_80800C20_chdinofamilyfx);
			}
			_subaddieskeleton_entrypoint_0(arg0, 6, sp90);
			func_80800A28_chdinofamilyfx(sp90, arg0->rotation[1] + 135.0f, 1, &D_80800BF8_chdinofamilyfx);
			if (inDinoCave)
			{
				func_80800A28_chdinofamilyfx(sp90, arg0->rotation[1] + 135.0f, 1, &D_80800C20_chdinofamilyfx);
			}
			_subaddieskeleton_entrypoint_0(arg0, 0x14, sp90);
			func_80800A28_chdinofamilyfx(sp90, arg0->rotation[1] + 225.0f, 1, &D_80800BF8_chdinofamilyfx);
			if (inDinoCave)
			{
				func_80800A28_chdinofamilyfx(sp90, arg0->rotation[1] + 225.0f, 1, &D_80800C20_chdinofamilyfx);
			}
			_subaddieskeleton_entrypoint_0(arg0, 0x1E, sp90);
			func_80800A28_chdinofamilyfx(sp90, arg0->rotation[1] + 315.0f, 1, &D_80800BF8_chdinofamilyfx);
			if (inDinoCave)
			{
				func_80800A28_chdinofamilyfx(sp90, arg0->rotation[1] + 315.0f, 1, &D_80800C20_chdinofamilyfx);
			}
			func_800C4140(0x7FF38C4AU, arg0->position, 0x07D0012CU);
			return;
		}
		return;
	}
	case 0x14D:
	{
		s32 sp7C[4] = D_80800BC0_chdinofamilyfx;
		if ((func_80101E14(arg0, 0.34f) != 0) || (func_80101E14(arg0, 0.64f) != 0))
		{
			func_800C4140(0x99738D51U, arg0->position, 0x07D0012CU);
			return;
		}
		if (func_80101E14(arg0, 0.76f) != 0)
		{
			func_800C4140(((u32)(rand_fBounded(1.0f, 1.1f) * 1023.0f) << 0x14 << 1) + 0xDAD33, arg0->position, 0x07D0012CU);
			return;
		}
		break;
	}
	case 0x14C:
	{
		s32 inDinoCave;
		s32 inTrainStation;
		f32 sp68[3];
		f32 sp5C[3];
		f32 sp50[3];
		f32 sp44[3];
		inDinoCave = map_getCurrent() == MAP_118_TDL_STYRACOSAURUS_FAMILY_CAVE;
		inTrainStation = map_getCurrent() == MAP_114_TDL_TRAIN_STATION || inDinoCave != 0;
		if (func_80101E14(arg0, 0.49f) != 0)
		{
			_subaddieskeleton_entrypoint_0(arg0, 0x1E, sp68);
			if (inTrainStation)
			{
				func_80800A28_chdinofamilyfx(sp68, arg0->rotation[1] + 180.0f, 1, &D_80800BF8_chdinofamilyfx);
			}
			if (inDinoCave)
			{
				func_80800A28_chdinofamilyfx(sp68, arg0->rotation[1] + 180.0f, 3, &D_80800C20_chdinofamilyfx);
			}
			func_800C4140(0x7FF38C4BU, sp68, 0x07D0012CU);
			return;
		}
		if (func_80101E14(arg0, 0.72f) != 0)
		{
			_subaddieskeleton_entrypoint_0(arg0, 0x14, sp5C);
			if (inTrainStation)
			{
				func_80800A28_chdinofamilyfx(sp5C, arg0->rotation[1] + 180.0f, 1, &D_80800BF8_chdinofamilyfx);
			}
			if (inDinoCave)
			{
				func_80800A28_chdinofamilyfx(sp5C, arg0->rotation[1] + 180.0f, 3, &D_80800C20_chdinofamilyfx);
			}
			func_800C4140(0x7FF38C4BU, sp5C, 0x07D0012CU);
			return;
		}
		if (func_80101E14(arg0, 0.55f) != 0)
		{
			_subaddieskeleton_entrypoint_0(arg0, 0x10, sp50);
			if (inTrainStation)
			{
				func_80800A28_chdinofamilyfx(sp50, arg0->rotation[1] + 180.0f, 1, &D_80800BF8_chdinofamilyfx);
			}
			if (inDinoCave)
			{
				func_80800A28_chdinofamilyfx(sp50, arg0->rotation[1] + 180.0f, 3, &D_80800C20_chdinofamilyfx);
				return;
			}
		}
		else if (func_80101E14(arg0, 0.6f) != 0)
		{
			_subaddieskeleton_entrypoint_0(arg0, 6, sp44);
			if (inTrainStation)
			{
				func_80800A28_chdinofamilyfx(sp44, arg0->rotation[1] + 180.0f, 1, &D_80800BF8_chdinofamilyfx);
			}
			if (inDinoCave)
			{
				func_80800A28_chdinofamilyfx(sp44, arg0->rotation[1] + 180.0f, 3, &D_80800C20_chdinofamilyfx);
				return;
			}
		}
		break;
	}
	case 0x3F8:
	{
		s32 sp40;
		s32 sp3C;
		f32 sp30[3];
		s32 inDinoCave;
		if ((func_80101E14(arg0, 0.19f) != 0) || (func_80101E14(arg0, 0.46f) != 0))
		{
			sp40 = 0x44B;
			sp3C = 1;
		}
		else if (func_80101E14(arg0, 0.8f) != 0)
		{
			sp40 = 0x44A;
			sp3C = 2;
		}
		else
		{
			sp40 = 0;
		}
		if (sp40 != 0)
		{
			inDinoCave = map_getCurrent() == MAP_118_TDL_STYRACOSAURUS_FAMILY_CAVE;
			_subaddieskeleton_entrypoint_0(arg0, 0x10, sp30);
			func_80800A28_chdinofamilyfx(sp30, arg0->rotation[1] + 45.0f, sp3C, &D_80800BF8_chdinofamilyfx);
			if (inDinoCave)
			{
				func_80800A28_chdinofamilyfx(sp30, arg0->rotation[1] + 45.0f, 3, &D_80800C20_chdinofamilyfx);
			}
			_subaddieskeleton_entrypoint_0(arg0, 6, sp30);
			func_80800A28_chdinofamilyfx(sp30, arg0->rotation[1] + 135.0f, sp3C, &D_80800BF8_chdinofamilyfx);
			if (inDinoCave)
			{
				func_80800A28_chdinofamilyfx(sp30, arg0->rotation[1] + 135.0f, 3, &D_80800C20_chdinofamilyfx);
			}
			_subaddieskeleton_entrypoint_0(arg0, 0x14, sp30);
			func_80800A28_chdinofamilyfx(sp30, arg0->rotation[1] + 225.0f, sp3C, &D_80800BF8_chdinofamilyfx);
			if (inDinoCave)
			{
				func_80800A28_chdinofamilyfx(sp30, arg0->rotation[1] + 225.0f, 3, &D_80800C20_chdinofamilyfx);
			}
			_subaddieskeleton_entrypoint_0(arg0, 0x1E, sp30);
			func_80800A28_chdinofamilyfx(sp30, arg0->rotation[1] + 315.0f, sp3C, &D_80800BF8_chdinofamilyfx);
			if (inDinoCave)
			{
				func_80800A28_chdinofamilyfx(sp30, arg0->rotation[1] + 315.0f, 3, &D_80800C20_chdinofamilyfx);
			}
			func_800C4140((sp40 & 0x7FF) + 0x7FF38800, arg0->position, 0x07D0012CU);
		}
		if (func_80101E14(arg0, 0.65f) != 0)
		{
			func_800C4140(0x7FEDAE1FU, arg0->position, 0x07D0012CU);
		}
		break;
	}
	}
}

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/dino/familyfx/func_80800A28_chdinofamilyfx.s")
