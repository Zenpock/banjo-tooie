#include "gc/newpause.h"
#include "gl/dbstring.h"
#include "fx/kern.h"
#include "core1/1E2F380.h"
#include "core2/1E91790.h"
#include "core2/1EAD060.h"
#include "core2/1EC2350.h"
#include "core2/1EC3810.h"
#include "core2/1ED4E30.h"
#include "core2/1ED68A0.h"
#include "core2/1E99980.h"
#include "core2/1EABAC0.h"
#include "core2/1ED3900.h"
#include "core1/1E2D890.h"
#include "core2/1E691A0.h"
#include "core2/1E82660.h"
#include "core2/1E8F430.h"
#include "core2/1E9A960.h"
#include "core2/1EA78C0.h"
#include "core2/1EA0690.h"
#include "core2/1EA9160.h"
#include "core2/1EAAD80.h"
#include "core2/1EAF950.h"
#include "core2/1EB5E70.h"
#include "core2/1EB2840.h"
#include "core2/1EB45C0.h"
#include "core2/1EBB4F0.h"
#include "core2/1ED3900.h"
#include "core2/1EB3750.h"

#include "gc/level.h"
#include "gc/audiolist.h"


Option D_80801FE0_gcnewpause[] = {
	{ICON_C_BANJO,0,0,0,0},
	{ICON_0_GLOWBO,1,1,0,0},
	{ICON_13_BLUE_JINJO,2,1,1,0},
	{ICON_A4_CAULDRON,7,5,0xE,0}, //Open Randomizer
	{ICON_9E_DEAD_BOTTLES,4,2,0,1}
};
Option D_80802000_gcnewpause[] = {
	{ICON_C_BANJO,0,0,0,0},
	{ICON_0_GLOWBO,1,1,0,0},
	{ICON_A4_CAULDRON,7,5,0xE,0}, //Open Randomizer Menu
	{ICON_9E_DEAD_BOTTLES,4,2,0,1}
};
Option D_80802018_gcnewpause[] = {
	{ICON_C_BANJO,0,0,0,0},
	{ICON_13_BLUE_JINJO,2,1,1,0},
	{ICON_A4_CAULDRON,7,5,0xE,0}, //Open Randomizer Menu
	{ICON_9E_DEAD_BOTTLES,4,2,0,1}
};
Option D_80802030_gcnewpause[] = {
	{ICON_C_BANJO,0,0,0,0},
	{ICON_A4_CAULDRON,7,5,0xE,0}, //Open Randomizer Menu
	{ICON_9E_DEAD_BOTTLES,4,2,0,1}
};
Option D_80802044_gcnewpause[] = {
	{ICON_C_BANJO,0,0,0,0},
	{ICON_10_MUMBO,1,3,0x0,1},
	{ICON_D_KAZOOIE,2,4,0,1}
};
Option D_80802058_gcnewpause[] = {
	{ICON_C_BANJO,0,0,0,0},
	{ICON_D_KAZOOIE,1,4,0,1}
};
Option D_80802064_gcnewpause[] = {
	{ICON_C_BANJO,0,0,0,0},
	{ICON_D_KAZOOIE,1,4,0,1}
};
Option D_80802200_gcnewpause[] = { //Randomizer Menu
	{ICON_AE_JINGALING,0x8,0x6,0,0x2}, //Return to Jinjo Village
	{ICON_6F_JAMJARS,0x9,0x7,0xE,0x0}, //View Moves
	{ICON_9F_GRUNTY_TIMER,0xA,0x8,0x1,0x3}, //Perish
	{ICON_1_JIGGY,0x3,0x1,0xE,0x0}, //View Totals
	{ICON_40_HUMBA_WUMBA,0xB,0x7,0x12,0x0} //MUMBO/HUMBA
};
PauseOption D_80802070_gcnewpause[] = {
	{0x1863,0x1,ARRLEN(D_80802030_gcnewpause),D_80802030_gcnewpause},
	{0x1863,0x1,ARRLEN(D_80802000_gcnewpause),D_80802000_gcnewpause},
	{0x1863,0x1,ARRLEN(D_80802018_gcnewpause),D_80802018_gcnewpause},
	{0x1863,0x1,ARRLEN(D_80801FE0_gcnewpause),D_80801FE0_gcnewpause},
	{0x1867,0x1,ARRLEN(D_80802044_gcnewpause),D_80802044_gcnewpause},
	{0x1868,0x0,ARRLEN(D_80802058_gcnewpause),D_80802058_gcnewpause},
	{0x186E,0x0,ARRLEN(D_80802064_gcnewpause),D_80802064_gcnewpause},
	{0x1863,0x1,ARRLEN(D_80802200_gcnewpause),D_80802200_gcnewpause}
};
TotalsFlags D_808020A8_gcnewpause[] = {
	{0x10,0x5},
	{0xF,0x6},
	{0x12,0x7},
	{0x14,0x8},
	{0x15,0x9},
	{0x16,0xA},
	{0x17,0xB},
	{0x18,0xC},
	{0x19,0xD},
	{0x1A,0x4},
	{0x13,0x3},
	{0x0,0x2},
};

InventoryDisplay D_808020D8_gcnewpause[] = {//ItemID,UIPos,AbilityID 
	//3C means no ability is tied to it
	{0x49,0x11,0x3C},
	{0x4A,0x12,0x3C},
	{0x48,0x13,0x3C},
	{0x4F,0x14,0x3C},
	{0x4D,0x15,0x3C},
	{0x4B,0x16,0x3C},
	{0x4C,0x17,0x3C},
	{0x4E,0x18,0x3C},
	{0x51,0x19,0x3C},
	{0x50,0x1A,0x3C},
	{0x52,0x2B,0x3C},
	{0x53,0x2C,0x3C},
	{0x40,0x04,0x31},
	{0x41,0x05,0x2C},
	{0x42,0x07,0x2F},
	{0x43,0x06,0x2D},
	{0x44,0x08,0x2E},
	{0x46,0x03,0x09},
	{0x47,0x09,0x12}
};
s8 D_80802124_gcnewpause[] = { 0x15,0x11 };
MemorySetupStruct D_80802126_gcnewpause[] = {
	{0xD,0xA,0x7,0x5},
	{0x3,0x2,-1,-1}
};
ItemCountDisplay D_80802130_gcnewpause[] = {
	{0x1,0x8,0x1B},
	{0x2,0xC,0x1C},
	{0x4,0x3B,0x1D},
	{0x3,0xD,0x1E},
	{0x6,0x2,0x1F},
	{0x0,0x16,0x20},
	{-1,0x0,0x0}
};

AbilityTracking D_8080215C_gcnewpause[] = {
	{0x10,0x14},
	{0x10,0x15},
	{0x10,0x16},
	{0x0F,0x19},
	{0x0F,0x1A},
	{0x12,0x1B},
	{0x12,0x1C},
	{0x12,0x29},
	{0x14,0x1E},
	{0x14,0x1F},
	{0x14,0x1D},
	{0x15,0x26},
	{0x15,0x27},
	{0x15,0x28},
	{0x16,0x25},
	{0x16,0x23},
	{0x16,0x24},
	{0x17,0x21},
	{0x17,0x22},
	{0x18,0x2A},
	{0x1A,0x2C},
	{0x1A,0x2D},
	{0x1A,0x2E},
	{0x1A,0x2F},
	{0xFF,0x00},
	{0x00,0x00}
};

unk80802190 D_80802190_gcnewpause[6] = {
	{0x6E,0x23,0x0},
	{0x6E,0x91,0x0},
	{0x23,0x23,0x0},
	{0x23,0x23,0x1},
	{0x23,0x91,0x0},
	{0x23,0x91,0x1}
};
u8 D_808021B4_gcnewpause[12] = { 0,0,2,1,4,3,0,5,4,0,0,5 };
s32 D_808021C0_gcnewpause[3] = { 0x00130466,0x001D0018,0x0 };
s32 D_808021CC_gcnewpause[6] = { 0x0,0x0,0x3F000000,0x3F800000,0x3F800000,0x0 };
s32 D_808021E4_gcnewpause[7] = { 0x0,0x0,0x3ECCCCCD,0x3F800000,0x3F800000,0x0,0x0 };
//BT Moves Page 1
AbilityCheck D_BTMovesPage1[] = {
	{0x10,0x36,0x0D,0x14},
	{0x10,0x4C,0x0E,0x15},
	{0x10,0x62,0x0F,0x16},
	{0x10,0x78,0x0B,0x19},
	{0x10,0x8E,0x0C,0x1A},
	{0x10,0xA4,0x04,0x1B},
	{0x10,0xBA,0x05,0x1C},
	{0xA0,0x36,0x12,0x1D},
	{0xAB,0x4C,0x10,0x1E},
	{0x80,0x62,0x11,0x1F},
	{0xA0,0x78,0x1A,0x20},
	{0xA0,0x8E,0x13,0x21},
	{0xC5,0xA4,0x14,0x22},
	{0xA0,0xBA,0x16,0x23}
};
//BT Moves Page 2
AbilityCheck D_BTMovesPage2[] = {
	{0x10,0x36,0x17,0x24},
	{0x10,0x4C,0x15,0x25},
	{0x10,0x62,0x07,0x26},
	{0x10,0x78,0x08,0x27},
	{0x10,0x8E,0x09,0x28},
	{0x10,0xA4,0x06,0x29},
	{0x10,0xBA,0x18,0x2A},
	{0xA0,0x36,0x19,0x2B},
	{0xC0,0x4C,0x00,0x2C},
	{0xBD,0x62,0x01,0x2D},
	{0xA0,0x78,0x1B,0x30},
	{0x70,0x8E,0x02,0x2E},
	{0xA0,0xA4,0x03,0x2F},
	{0xA0,0xBA,0x1C,0x32}
};
//BK Moves Page 1
AbilityCheck D_BKMovesPage1[] = {
	{0x10,0x36,0x1D,0x0},
	{0x10,0x4C,0x1E,0x1},
	{0x10,0x62,0x1F,0x2},
	{0x10,0x78,0x20,0x4},
	{0x10,0x8E,0x21,0x5},
	{0x10,0xA4,0x22,0x6},
	{0x8D,0x36,0x23,0x7},
	{0x8D,0x4C,0x24,0x8},
	{0x8D,0x62,0x25,0x9},
	{0x8D,0x78,0x26,0xA},
	{0x8D,0x8E,0x27,0xB},
	{0x8D,0xA4,0x41,0x31}
};
//BK Moves Page 2
AbilityCheck D_BKMovesPage2[] = {
	{0x10,0x36,0x29,0xD},
	{0x10,0x4C,0x2A,0xE},
	{0x10,0x62,0x2B,0xF},
	{0x8D,0x36,0x2C,0x10},
	{0x8D,0x4C,0x2D,0x11},
	{0x8D,0x62,0x2E,0x12},
	{0x8D,0x78,0x28,0xC}
};

FlagCheck D_MUMBO_HUMBAPAGE[] = {
	{0x10,0x36,0x2F,0x1,FLAG_37F_PAID_GLOWBO_MUMBO_MT},
	{0x8D,0x36,0x30,0x2,FLAG_0D6_PAID_GLOWBO_WUMBA_MT},
	{0x10,0x4C,0x31,0x3,FLAG_380_PAID_GLOWBO_MUMBO_GGM},
	{0x8D,0x4C,0x32,0x4,FLAG_0D7_PAID_GLOWBO_WUMBA_GGM},
	{0x10,0x62,0x33,0x5,FLAG_381_PAID_GLOWBO_MUMBO_WW},
	{0x8D,0x62,0x34,0x6,FLAG_0D8_PAID_GLOWBO_WUMBA_WW},
	{0x10,0x78,0x35,0x7,FLAG_382_PAID_GLOWBO_MUMBO_JRL},
	{0x8D,0x78,0x36,0x8,FLAG_0D9_PAID_GLOWBO_WUMBA_JRL},
	{0x10,0x8E,0x37,0x9,FLAG_383_PAID_GLOWBO_MUMBO_TDL},
	{0x8D,0x8E,0x38,0xA,FLAG_0DA_PAID_GLOWBO_WUMBA_TDL}
};
FlagCheck D_MUMBO_HUMBAPAGE2[] = {
	{0x10,0x36,0x39,0xB,FLAG_387_PAID_GLOWBO_MUMBO_GI},
	{0x8D,0x36,0x3A,0xC,FLAG_0DB_PAID_GLOWBO_WUMBA_GI},
	{0x10,0x4C,0x3B,0xD,FLAG_384_PAID_GLOWBO_MUMBO_HFP},
	{0x8D,0x4C,0x3C,0xE,FLAG_0DC_PAID_GLOWBO_WUMBA_HFP},
	{0x10,0x62,0x3D,0xF,FLAG_385_PAID_GLOWBO_MUMBO_CCL},
	{0x8D,0x62,0x3E,0x10,FLAG_0DD_PAID_GLOWBO_WUMBA_CCL},
	{0x10,0x78,0x3F,0x11,FLAG_386_PAID_GLOWBO_MUMBO_IoH},
	{0x8D,0x78,0x40,0x12,FLAG_0DE_PAID_GLOWBO_WUMBA_IoH}
};
void* D_80802218_gcnewpause[] = { D_BTMovesPage1,D_BTMovesPage2,D_BKMovesPage1,D_BKMovesPage2,D_MUMBO_HUMBAPAGE,D_MUMBO_HUMBAPAGE2 };


u8 elementSizes[] = {ARRLEN(D_BTMovesPage1),ARRLEN(D_BTMovesPage2),ARRLEN(D_BKMovesPage1),ARRLEN(D_BKMovesPage2),ARRLEN(D_MUMBO_HUMBAPAGE),ARRLEN(D_MUMBO_HUMBAPAGE2)};
extern u8 D_8012762D;
extern u32 D_80127658;
//Setup Pause Menu
PauseState* gcnewpause_entrypoint_0(u32 arg0)
{
	u8 dummy[0x8];
	PauseState* pauseMemory;
	u32 index;
	pauseMemory = heap_alloc(_gcnewoption_entrypoint_2() + 0x34);
	bzero(pauseMemory, 0x34);
	pauseMemory->unkC = arg0;
	func_80800534_gcnewpause(pauseMemory, 1U);
	pauseMemory->HeaderAndButtonOffset += D_80802124_gcnewpause[0];
	pauseMemory->HeaderAndButtonOffset += D_80802124_gcnewpause[1];
	for (index = 0; index < ARRLEN(D_80802126_gcnewpause); index++)
	{
		pauseMemory->HeaderAndButtonOffset += D_80802126_gcnewpause[index].a1;
		pauseMemory->HeaderAndButtonOffset += D_80802126_gcnewpause[index].a2;
		pauseMemory->HeaderAndButtonOffset += D_80802126_gcnewpause[index].a3;
		pauseMemory->HeaderAndButtonOffset += D_80802126_gcnewpause[index].a4;
	}

	return pauseMemory;
}

//Close and Free Pause Menu
void gcnewpause_entrypoint_1(PauseState* a0)
{
	func_80800534_gcnewpause(a0, 0x4);
	heap_free(a0);
}

//#ifndef NONMATCHING
//#pragma GLOBAL_ASM("asm/nonmatchings/overlays/gcnewpause/gcnewpause/gcnewpause_entrypoint_2.s")
//#else
//Functionality update
u32 gcnewpause_entrypoint_2(PauseState* pauseMenu) {
	u32 PageHeaderState;
	u32 F2COutput;
	f32 joystick[2]; //X and Y of the Joystick I tried a struct but this matched better

	func_800D2574();
	func_800C0438();
	func_800E8A68();
	switch (pauseMenu->PageIndex - 0x1)
	{
	case 0x0: //Startup Change Page to Main Page
		func_80800534_gcnewpause(pauseMenu, 0x2);
		break;
	case 0x1: //Main Page
		if (func_80015FA0(pauseMenu->unkC) == 1 && _gcnewoption_entrypoint_37(&pauseMenu->optionState, 0x1) != 0)
		{
			pauseMenu->unk3 = 0;
		}
		if (pauseMenu->unkE != 0 && timer_reachedZero(&pauseMenu->Timer) != 0)
		{
			func_80801E08_gcnewpause(pauseMenu, &pauseMenu->optionState);
		}
		func_80800E10_gcnewpause(pauseMenu, pauseMenu->unk3);
		_gcnewoption_entrypoint_0(&pauseMenu->optionState);
		break;
	case 0x2: //Totals Pages
		func_80016068(pauseMenu->unkC, &joystick);
		timer_reachedZero(&pauseMenu->Timer);
		if (pauseMenu->SoundEffectTimerPageOpen != 0)
		{
			pauseMenu->SoundEffectTimerPageOpen--;
			if (pauseMenu->SoundEffectTimerPageOpen == 0)
			{
				_gcaudiolist_entrypoint_1(0x2, 0x4650);
			}
		}
		if (pauseMenu->CanExitPage == 0 && pauseMenu->unk3 == 1)
		{
			if (func_80015FA0(pauseMenu->unkC) == 1)
			{
				func_808015F8_gcnewpause(pauseMenu, 0x1);
			}
			else
			{
				if (func_80016B30(pauseMenu->unkC, 1) == 1)
				{
					func_808015F8_gcnewpause(pauseMenu, 0x0);
				}
				else
				{
					if (pauseMenu->CanMoveLeft != 0 && joystick[0] < (-0.75f) && pauseMenu->Timer == 0) //Move Page Left if possible
					{
						func_8080162C_gcnewpause(pauseMenu, -1);
					}
					else if (pauseMenu->CanMoveRight != 0 && 0.75f < joystick[0] && pauseMenu->Timer == 0) //Move Page Right if possible
					{
						func_8080162C_gcnewpause(pauseMenu, 1);
					}
				}
			}
		}

		PageHeaderState = func_80801330_gcnewpause(pauseMenu, pauseMenu->SubPage, (pauseMenu->CanExitPage == 0 && pauseMenu->unk3 == -1) ? 1 : pauseMenu->unk3);

		func_80801580_gcnewpause(pauseMenu);
		F2COutput = func_80800F2C_gcnewpause(pauseMenu, pauseMenu->SubPage, pauseMenu->unk3);
		if (pauseMenu->CanExitPage == 0 && pauseMenu->unk3 == -1 && F2COutput == 0)
		{
			pauseMenu->unk3 = 0;
			pauseMenu->CanMoveRight = 0;
			pauseMenu->CanMoveLeft = 0;
			F2COutput = 1;
			_gcaudiolist_entrypoint_1(5, 0x4650);
		}
		if (F2COutput == 0)
		{
			if (PageHeaderState == 0)
			{
				if (pauseMenu->CanExitPage != 0)
				{
					func_808017C8_gcnewpause(pauseMenu, func_80801718_gcnewpause(pauseMenu->SubPage, pauseMenu->CanExitPage));
					pauseMenu->CanExitPage = 0;
					pauseMenu->unk3 = 1;
					pauseMenu->Timer = 0.2f;
					_gcaudiolist_entrypoint_1(2, 0x4650);
					break;
				}
				else
				{
					if (pauseMenu->unk4 != 0)
					{
						pauseMenu->ExitType = 1;
						break;
					}
					else
					{
						func_80800534_gcnewpause(pauseMenu, 2);
					}
				}

			}
			else
			{
				break;
			}
		}
		else
		{
			break;
		}
		break;

	case 0x4:
		func_80801CDC_gcnewpause(pauseMenu);
		if (timer_reachedZero(&pauseMenu->Timer) != 0)
		{
			pauseMenu->GameOverFadingIn = 0;
			func_800FCAE0(0x12, 0, 0xc8);
			func_800FCA90(0x12);
			func_800A7AD4(1, 0);
			pauseMenu->ExitType = 2;
			_gcfrontend_entrypoint_13();
			break;
		}
		break;
	default:
		if (func_80015FA0(pauseMenu->unkC) == 1)
		{
			pauseMenu->ExitType = 1;
		}
	case 0x3:
		break;
	}
	return ((pauseMenu->ExitType ^ 1) == 0);
}
//#endif
//Draw UI
void gcnewpause_entrypoint_3(GraphicsBuffers* arg0, PauseState* pauseMenu)
{
	u8 temp_v0;
	int index = 0;
	temp_v0 = pauseMenu->PageIndex;
	switch (temp_v0)
	{
	case 2: //Draw Options
		_gcnewoption_entrypoint_1(&pauseMenu->optionState, arg0);
		break;
	case 5: //Draw Gameover
		func_80801DA0_gcnewpause(pauseMenu, arg0);
		break;
	case 3:
		if (pauseMenu->SubPage == 0x12|| pauseMenu->SubPage == 0x13)
		{
			for (index = 0; index < elementSizes[pauseMenu->SubPage - 0xE]; index++)
			{
				FlagCheck checkBox = ((FlagCheck*)D_80802218_gcnewpause[pauseMenu->SubPage - 0xE])[index];
				char* titleString = _gldbstring_entrypoint_1(pauseMenu->movesTextPointer, checkBox.DialogIndex);

				if (flag_getValue(checkBox.PaidFlag))
				{
					graphics_setSimpleTextColors(0x4F, 0xF4, 0x2F);//GREEN
				}
				else if (collectable_isCollected(checkBox.GlowboFlag, 3) && checkBox.GlowboFlag != 0x12|| checkBox.GlowboFlag == 0x12 && flag_getValue(FLAG_056_STATE_MEGA_GLOWBO))
				{
					graphics_setSimpleTextScale(0.9f);
					graphics_setSimpleTextColors(0xFF, 0xFF, 0x0);//YELLOW
				}
				else
				{
					graphics_setSimpleTextScale(0.8f);
					graphics_setSimpleTextColors(0xFF, 0x44, 0x3F);//RED
				}

				graphics_addSimpleText(checkBox.x, checkBox.y, titleString);
				_fxdialog_entrypoint_1(checkBox.x, checkBox.y);
				_fxdialog_entrypoint_2(0.60546875f);
				_fxdialog_entrypoint_3(&D_80127658, (8.0f * strlen(titleString)) + 3.078125f, 0, 0xFF);
				graphics_setSimpleTextScale(1.0f);
			}
			break;
		}
		if (pauseMenu->SubPage >= 0xE)
		{
			for (index = 0; index < elementSizes[pauseMenu->SubPage - 0xE]; index++)
			{
				AbilityCheck ability = ((AbilityCheck*)D_80802218_gcnewpause[pauseMenu->SubPage - 0xE])[index];
				char* titleString = _gldbstring_entrypoint_1(pauseMenu->movesTextPointer, ability.DialogIndex);

				if (ability_getValue(ability.AbilityId))
				{
					graphics_setSimpleTextColors(0x4F, 0xF4, 0x2F);
				}
				else
				{
					graphics_setSimpleTextScale(0.85f);
					graphics_setSimpleTextColors(0xFF, 0x44, 0x3F);
				}

				graphics_addSimpleText(ability.x, ability.y, titleString);
				_fxdialog_entrypoint_1(ability.x, ability.y);
				_fxdialog_entrypoint_2(0.60546875f);
				_fxdialog_entrypoint_3(&D_80127658, (8.0f * strlen(titleString)) + 3.078125f, 0, 0xFF);
				graphics_setSimpleTextScale(1.0f);
			}
		}
		break;
	}
	func_80801410_gcnewpause(pauseMenu, arg0);
	func_808012CC_gcnewpause(pauseMenu, arg0);
}

//Change Page
void func_80800534_gcnewpause(PauseState* pauseMenu, u32 targetPage)
{

	if (targetPage != pauseMenu->PageIndex) //Ensure our current page is not the target page
	{
		switch (pauseMenu->PageIndex)  //This handles destroying stuff from specific pages
		{
		case 2: //Main Option Page
			func_80800E10_gcnewpause(pauseMenu, 0U);
			_gcnewoption_entrypoint_7(&pauseMenu->optionState);
			break;
		case 3: //Any Totals Page
			_gldbstring_free(0x1864U);
			pauseMenu->textPointer = NULL;
			pauseMenu->movesTextPointer = NULL;
			func_8080152C_gcnewpause(pauseMenu);
			break;
		}
		switch (targetPage) 
		{
			case 1: //Setup Page
			{
				func_800FC348(0, 0x7D0, 2);
				func_800FEC60(1);
				func_800FC124(0x24);
				func_80800DE0_gcnewpause(1.1f);
				func_800C06C4();
				func_80018634();
				if (game_isReplayMinigame() != 0)
				{
					pauseMenu->ActivePauseMenuVariant = 4;
				}
				else if (game_isMultiplayer() != 0)
				{
					if (func_800A946C() == 1)
					{
						pauseMenu->ActivePauseMenuVariant = 5;
					}
					else
					{
						pauseMenu->ActivePauseMenuVariant = 6;
					}
				}
				else
				{
					pauseMenu->ActivePauseMenuVariant = 0;
					if (func_80801EF0_gcnewpause((s32)pauseMenu) != 0)
					{
						pauseMenu->ActivePauseMenuVariant += 1;
					}
					if (func_80801F18_gcnewpause((u32)pauseMenu) != 0)
					{
						pauseMenu->ActivePauseMenuVariant += 2;
					}
				}
				break;
			}
			case 2: //Main Option Page
				func_80800A08_gcnewpause(pauseMenu);
				pauseMenu->unk3 = D_80802070_gcnewpause[pauseMenu->ActivePauseMenuVariant].unk3;
				break;
			case 3: //Totals Page
			{
				pauseMenu->unk3 = 1;
				pauseMenu->CanExitPage = 0;
				pauseMenu->Timer = 0.2f;
				func_80801660_gcnewpause(pauseMenu);
				func_8080136C_gcnewpause(pauseMenu);
				_gcaudiolist_entrypoint_1(4U, 0x4650U);
				pauseMenu->SoundEffectTimerPageOpen = 0xB;
				break;
			}
			case 4: //Close Pause Menu
			{
				func_800FECB8(1);
				switch (pauseMenu->ExitType)
				{
				case 1:
					func_800C0710();
					func_80800DE0_gcnewpause(0.9f);
					func_800FC348(-1, 0x7D0, 2);
					func_800FC1A8();
					break;
				case 2:
				case 3:
				case 4:
					func_800FC348(-1, 0x7D0, 2);
					func_800FC1A8();
					func_800FE4E4();
					break;
				}
				break;
			}
			case 5: //GameOver
			{
				pauseMenu->Timer = 5.0f; //Set The amount of time in seconds to wait before the grunty fade out
				func_800FCAE0(0x24, 0, 0x7D0);
				func_800FCA90(0x24);
				func_800FC660(0x12);
				func_80801CCC_gcnewpause(pauseMenu);
				break;
			}
		}
		pauseMenu->PageIndex = (u8)targetPage;
	}
}
//Callback Function for interfacing with option menu
void gcnewpause_entrypoint_4(u32 arg0, OptionState* arg1, u32 arg2, u32 arg3)
{
	PauseState* pauseMenu;

	pauseMenu = (PauseState*)(((u8*)arg1) - 0x34);
	switch (arg3)
	{
	case 0: //Setup Option Text
		func_80800C54_gcnewpause(pauseMenu, arg1);
		break;

	case 3: //Execute Button Function
		func_80800CE4_gcnewpause(pauseMenu, arg1, arg2);
		break;

	case 4: //Handle any Are You Sure Popups/Start Closing Options Page
	{
		u32 failed = 0;
		switch (map_getCurrent())
		{
			default:
				break;
			case MAP_161_CCL_RACE:
			case MAP_16F_GGM_RACE_1:
			case MAP_170_GGM_RACE_2:
			case MAP_DE_WW_DODGEM_1V1:
			case MAP_DF_WW_DODGEM_1V2:
			case MAP_E0_WW_DODGEM_1V3:
			case MAP_124_WW_SAUCER_OF_PERIL:
			case MAP_13B_WW_CRAZY_CASTLE_SOP:
			case MAP_13C_WW_STAR_SPINNER_SOP:
				failed = 1;
		}
		if (D_80802070_gcnewpause[pauseMenu->ActivePauseMenuVariant].options[arg2].AreYouSure == 2 && (activePlayer_getTransformation() != TRANSFORM_1_BK || failed != 0)) //Ensure We Are Banjo and kazooie Otherwise we cannot use this option
		{
			//Play Failure Sound
			func_800172D4(0x1, 0xF);
			break;
		}
		if (D_80802070_gcnewpause[pauseMenu->ActivePauseMenuVariant].options[arg2].AreYouSure == 3 && (failed !=0)) //If we are in a minigame we cannot use this option
		{
			//Play Failure Sound
			func_800172D4(0x1, 0xF);
			break;
		}
	}
		if ((D_80802070_gcnewpause[pauseMenu->ActivePauseMenuVariant].options[arg2].AreYouSure == 0) || (pauseMenu->unkE != 0))
		{
			if (_gcnewoption_entrypoint_37(arg1, 0))
			{
				if ((pauseMenu->unkE) == pauseMenu->unk11)
				{
					_gcaudiolist_entrypoint_0(6);
				}

				pauseMenu->unk3 = 0;
				pauseMenu->unkE = 0;
			}
		}
		else //If we have a confirmation warning
			if (_gcnewoption_entrypoint_38(arg1, 0) != 0)
			{
				if (D_80802070_gcnewpause[pauseMenu->ActivePauseMenuVariant].options[arg2].Function == 2)
				{
					func_800FC6B0(0xE);
					func_800D389C();
				}
				pauseMenu->LastOptionSelected = arg2;
				pauseMenu->unkE = 7;
				func_80801E08_gcnewpause(pauseMenu, &pauseMenu->optionState);
			}
		break;

	case 5: //Press B to Go Back

		if ((pauseMenu->unkE == 0) && pauseMenu->unk13 == 0)
		{
			if ((_gcnewoption_entrypoint_37(arg1, 1) != 0))
			{
				pauseMenu->unk3 = 0;
			}
		}
		else
		{
			if (_gcnewoption_entrypoint_39(arg1) != 0)
			{
				if (pauseMenu->unkE == ((u8)pauseMenu->unk11))
				{
					_gcaudiolist_entrypoint_0(7);
				}
				pauseMenu->unkE = 0;
				_gcnewoption_entrypoint_12(arg1, arg2, D_80802070_gcnewpause[pauseMenu->ActivePauseMenuVariant].options[arg2].Text);
			}
		}

		if (pauseMenu->unk13 != 0) //Exit Randomizer Options
		{
			_gcnewoption_entrypoint_7(arg1);
			pauseMenu->ActivePauseMenuVariant = pauseMenu->unk13 - 1;
			pauseMenu->LastOptionSelected = 0;
			pauseMenu->unk13 = 0;
			pauseMenu->PageIndex = 1;
			break;
		}

		break;

	case 2: //Try and Close Pause Menu
		pauseMenu->ExitType = 1;
		break;

	}

}

void func_80800A08_gcnewpause(PauseState* pauseMenu)
{
	s32 i;
	s32 optionSize;
	s32 menuVariant;
	Option* options;

	bzero(&pauseMenu->optionState, _gcnewoption_entrypoint_2());
	_gcnewoption_entrypoint_5(&pauseMenu->optionState, _gcnewpause_entrypoint_4, 0U, D_80802070_gcnewpause[pauseMenu->ActivePauseMenuVariant].Dialog, 0);
	_gcnewoption_entrypoint_10(&pauseMenu->optionState, 2U);

	optionSize = D_80802070_gcnewpause[pauseMenu->ActivePauseMenuVariant].Size;
	options = D_80802070_gcnewpause[pauseMenu->ActivePauseMenuVariant].options;
	_gcnewoption_entrypoint_8(&pauseMenu->optionState, optionSize);
	_gcnewoption_entrypoint_9(&pauseMenu->optionState, optionSize);
	_gcnewoption_entrypoint_46(&pauseMenu->optionState, pauseMenu->unkC);

	for (i = 0; i < optionSize; i++)
	{
		// @fake to swap s0 and s1
		if ((!pauseMenu->ActivePauseMenuVariant) && (!pauseMenu->ActivePauseMenuVariant)) {}
		_gcnewoption_entrypoint_31(&pauseMenu->optionState, i, options[i].Icon);
	}
	_gcnewoption_entrypoint_36(&pauseMenu->optionState);
	menuVariant = pauseMenu->ActivePauseMenuVariant;

	if ((menuVariant != 5) && (menuVariant == 6))
	{
		unk80802190 sp5C[6] = D_80802190_gcnewpause;
		u8 sp50[12] = D_808021B4_gcnewpause;
		s32 s1;
		s32 a0;

		a0 = _gcstatusDll_entrypoint_11();
		a0 = sp50[pauseMenu->unkC * 3 + a0 - 2];
		i = sp5C[a0].unk0;
		s1 = sp5C[a0].unk2;

		if (sp5C[a0].unk4 != 0)
		{
			_gcnewoption_entrypoint_49(&pauseMenu->optionState, 1U);
		}

		_gcnewoption_entrypoint_40(&pauseMenu->optionState, i, s1, 0x14U, 0.6f, 0.6f);
		pauseMenu->ConfirmTextStart = 5;
		pauseMenu->unk11 = 5;
		pauseMenu->ConfirmTextEnd = 8;
	}
	else
	{
		_gcnewoption_entrypoint_40(&pauseMenu->optionState, 0x3C, 0x25, 0x1AU, 0.65f, 0.99f);
		pauseMenu->ConfirmTextStart = 5;
		pauseMenu->unk11 = 6;
		pauseMenu->ConfirmTextEnd = 7;
	}
	_gcnewoption_entrypoint_42(&pauseMenu->optionState, 0.1f);
	_gcnewoption_entrypoint_11(&pauseMenu->optionState);
}

void func_80800C54_gcnewpause(PauseState* arg0, OptionState* arg1)
{
	s32 index;
	Option* options;
	u8 var_s1;
	s32 size;
	size = D_80802070_gcnewpause[arg0->ActivePauseMenuVariant].Size;
	options = D_80802070_gcnewpause[arg0->ActivePauseMenuVariant].options;
	index = 0;
	for (index; index < size; index++)
	{
		_gcnewoption_entrypoint_12(arg1, index, options[index].Text);
	}
	_gcnewoption_entrypoint_41(arg1, arg0->LastOptionSelected);
}

//Execute Button Function
void func_80800CE4_gcnewpause(PauseState* pauseMenu, OptionState *arg1, s32 selectedOption)
{
	Option* new_var;
	new_var = D_80802070_gcnewpause[pauseMenu->ActivePauseMenuVariant].options;
	switch (new_var[selectedOption].Function)
	{
	case 0: //Return
		pauseMenu->ExitType = 1;
		break;

	case 1: //Open a Totals Page
		func_808017C8_gcnewpause(pauseMenu, (new_var[selectedOption].SubOption < 0xE) ? (new_var[selectedOption].SubOption) : (func_808011BC_gcnewpause()));
		func_80800534_gcnewpause(pauseMenu, 3U);
		break;

	case 2: //Game Over
		func_80800534_gcnewpause(pauseMenu, 5U);
		break;

	case 3: //Restart Game
		pauseMenu->ExitType = 3;
		_gcfrontend_entrypoint_11();
		break;

	case 4: //Back to File Select
		pauseMenu->ExitType = 4;
		_gcfrontend_entrypoint_12();
		break;

	case 5: //Open Randomizer Options
		_gcnewoption_entrypoint_7(arg1);
		pauseMenu->unk13 = pauseMenu->ActivePauseMenuVariant + 1;
		pauseMenu->ActivePauseMenuVariant = 7;
		pauseMenu->PageIndex = 1;
		break;
	case 6: //Return to Jinjo Village
		func_800A7990(MAP_142_JV_JINJO_VILLAGE, 0x3, 0x2);
		break;
	case 7: //View Moves
		func_808017C8_gcnewpause(pauseMenu, new_var[selectedOption].SubOption);
		func_80800534_gcnewpause(pauseMenu, 3U);
		break;
	case 8: //Perish
		pauseMenu->ExitType = 1;
		{
			u32 deathState = 0x41;
			if (activePlayer_getTransformation() == TRANSFORM_9_FIRSTPERSON)
			{
				deathState = 0xDC;
			}
			bs_setState(character_getPlayerState(character_getActiveIndex()), deathState);
		}
		break;
	}

	pauseMenu->LastOptionSelected = (u8)selectedOption;
}

void func_80800DE0_gcnewpause(f32 a0)
{
	func_800C4B64(a0);
	func_800C4AF0(0, &D_808021C0_gcnewpause);
}

//Draw Main Screen Non Option UI
void func_80800E10_gcnewpause(PauseState* pauseMenu, u32 a1)
{
	func_8080105C_gcnewpause(0xC, 0x7, a1, 0x0);
	//Show Health
	func_8008FBE0(a1);
	//Show Air
	func_800CF7F4(a1);
	if (a1 != 0)
	{
		//Display the Jiggy Value
		func_800D2498(0xD6, func_800D035C(0x1), 0);
		//Display Note Value
		func_800D2498(0xD0, func_800D035C(0x6), 0);
	}
	else
	{
		//Hide Jiggy UI Immediately
		func_800D284C(0xD6);
		//Hide Note UI Immediately
		func_800D284C(0xD0);
	}
}


s32 func_80800EA8_gcnewpause(PauseState* arg0, u32 arg1)
{
	s32 sp24;
	s32 sp20;
	s32 temp_v0;
	sp24 = func_8080105C_gcnewpause(0U, 0xCU, arg1, 1U);
	temp_v0 = inventory_getValue(0x54);
	sp20 = temp_v0;
	if ((temp_v0 != 0) && (func_8080190C_gcnewpause((u32)sp20, 0x2F, func_800D27A4(func_800D1C5C(0x54)), 5U, arg1) != 0))
	{
		sp24 = 1;
	}
	return sp24;
}

//Determine what to draw for totals subpages
s32 func_80800F2C_gcnewpause(PauseState* arg1, u32 arg2, u32 arg3)
{
	s32 temp;
	PauseState* new_var;
	switch (arg2)
	{
		new_var = arg1;

	case 0:
		return func_80800EA8_gcnewpause(arg1, arg3);

	case 1:
		return func_80800FA8_gcnewpause(arg3);
	case 2:
		return func_80801AF8_gcnewpause(arg3);
		//BT MOVE PAGES
	case 0xE:
	case 0xF:
		return 0;
		//BK MOVE PAGES
	case 0x10:
	case 0x11:
		return 0;
		//MUMBO/HUMBA PAGES
	case 0x12: 
	case 0x13:
		return 0;
	default:
		return func_808019A4_gcnewpause(func_808016A4_gcnewpause(arg2), arg3);
	}
}

s32 func_80800FA8_gcnewpause(u32 arg0) {
	s32 temp_s2;
	s32 temp_s3;
	s32 var_s3 = 0;
	u32 temp_v0;
	u32 index;

	var_s3 = 0;
	for (index = 0; index != 9; index++)
	{
		if (1) {}
		temp_v0 = collectable_getNumJinjoCollectedColor(index);
		if (temp_v0 != 0)
		{
			temp_s2 = func_800D27A4(index + 0xE1);
			if (func_80801844_gcnewpause(temp_v0, func_800D129C(index), index + 0x11, temp_s2, 1, arg0) != 0)
			{
				var_s3 = 1;
			}
		}
	}
	return var_s3;
}

//Display the Inventory Counts For Ability Dependent Items
s32 func_8080105C_gcnewpause(s32 a0, s32 a1, u32 a2, u32 a3)
{
	s32 temp_s0;
	s32 temp_v0_2;
	u32 temp_v0_3;
	u32 new_var;
	s32 index;
	u8 temp_a0;
	u8 temp_s3;
	u32 ret;
	ret = a0 + a1;
	ret = 0;

	for (index = a0; index < (a0 + a1); index++)
	{
		if ((D_808020D8_gcnewpause[index].AbilityID != 0x3C) && (ability_getValue(D_808020D8_gcnewpause[index].AbilityID) == 0))
		{
			continue;
		}
		new_var = inventory_getValue(D_808020D8_gcnewpause[index].PropID);
		if (a3 != 0)
		{
			if (new_var == 0)
			{
				continue;
			}
		}
		temp_s3 = D_808020D8_gcnewpause[index].uiPosition;
		temp_v0_2 = func_800D1C5C(D_808020D8_gcnewpause[index].PropID);
		temp_s0 = func_800D27A4(temp_v0_2);
		temp_v0_3 = func_800D28E8(temp_v0_2);
		if (temp_v0_3 == 1)
		{
			if (func_80801844_gcnewpause(new_var, func_800D1A6C(D_808020D8_gcnewpause[index].PropID), temp_s3, temp_s0, 1, a2) != 0)
			{
				ret = 1;
				continue;
			}
		}
		else
			if (func_8080190C_gcnewpause(new_var, temp_s3, temp_s0, temp_v0_3, a2) != 0)
			{
				ret = 1;
			}
	}


	return ret;
}

//Try and go to the subpage for the current level when opening view totals
u32 func_808011BC_gcnewpause(void)
{
	TotalsFlags* var_v0;
	s32 var_v1;
	s32 temp_v0;
	s32 var_a0;
	u32 var_a1;

	temp_v0 = map_getCurrent();
	if ((temp_v0 == MAP_D0_CHUFFYS_CAB) || (temp_v0 == MAP_121_INSIDE_CHUFFY_WAGON))
	{
		var_a1 = _chchuffycont_entrypoint_3();
	}
	else
	{
		var_a1 = D_8012762D;
	}
	var_a0 = 0;
	var_v1 = D_808020A8_gcnewpause[var_a0].unk1;
	while (D_808020A8_gcnewpause[var_a0].unk1 != 0)
	{

		if (var_a1 == D_808020A8_gcnewpause[var_a0].unk1)
		{
			break;
		}
		var_a0++;
	}
	return D_808020A8_gcnewpause[var_a0].SubPage;
}

u8 func_80801248_gcnewpause(s16* a0, u8* a1, u32 a2) {
	u8 temp_t1;
	u8 var_v1;

	var_v1 = 1;
	if (a2 == 1)
	{
		if (*a1 < 0xAU)
		{
			*a0 += D_80802124_gcnewpause[*a1];
			*a1 += 1;
		}
	}
	else if (*a1 > 0)
	{
		temp_t1 = *a1 - 1;
		*a1 = temp_t1;
		*a0 -= D_80802124_gcnewpause[temp_t1 & 0xFF];
	}
	else
	{
		var_v1 = 0;
	}
	return var_v1;
}
//Draw Page Titles
void func_808012CC_gcnewpause(PauseState* pauseMenu, GraphicsBuffers* a1)
{
	char* Version = "V.1 . 2 .0"; //I dont know where the kerning option is so I'm doing it manually
	if (pauseMenu->DrawPageHeader != 0)
	{
		_fxkern_entrypoint_2();
		graphics_setTextPattern(0xC28);
		if (pauseMenu->SubPage < 0xE)
			_fxkern_entrypoint_1(a1, pauseMenu->pageTitleOffset + 0x20, _gldbstring_entrypoint_1(pauseMenu->textPointer, pauseMenu->SubPage));
		else if (pauseMenu->SubPage < 0x10) //BT
			_fxkern_entrypoint_1(a1, pauseMenu->pageTitleOffset + 0x20, _gldbstring_entrypoint_1(pauseMenu->textPointer, 0xE));
		else if (pauseMenu->SubPage < 0x12)//BK
			_fxkern_entrypoint_1(a1, pauseMenu->pageTitleOffset + 0x20, _gldbstring_entrypoint_1(pauseMenu->textPointer, 0xF));
		else //MUMBO/HUMBA
			_fxkern_entrypoint_1(a1, pauseMenu->pageTitleOffset + 0x20, _gldbstring_entrypoint_1(pauseMenu->textPointer, 0x10));
	}
	else
	{
		_fxkern_entrypoint_2();
		graphics_setTextPattern(0xC27);
		_fxkern_entrypoint_0(a1, 0x15, 0xBA, Version);
		func_80801844_gcnewpause(_world_getJiggyRequirement(0x1A), _world_getJiggyRequirement(0x1B), 0x2B, func_800D27A4(0x63), 1, pauseMenu->unk3);
	}
	return;
}

u8 func_80801330_gcnewpause(PauseState* pauseMenu, u32 a1, u32 a2)
{
	pauseMenu->DrawPageHeader = func_80801248_gcnewpause((&(pauseMenu->pageTitleOffset)), &(pauseMenu->MovePageHeaderTrigger), a2);
	return pauseMenu->DrawPageHeader;
}

void func_8080136C_gcnewpause(PauseState* pauseMenu)
{
	s16 temp_t7;
	u8 temp_v0;
	u8 temp_v0_2;

	temp_v0 = func_800E8B74(0xB59);
	pauseMenu->ShowBButton = temp_v0;
	func_800E8D28(temp_v0 & 0xFF, 0.6f);
	func_800E8D5C(pauseMenu->ShowBButton, &D_808021CC_gcnewpause, 3);
	temp_v0_2 = func_800E8B74(0xB57);
	pauseMenu->JoystickIndicator = temp_v0_2;
	func_800E8D28(temp_v0_2 & 0xFF, 0.8f);
	func_800E8D5C(pauseMenu->JoystickIndicator, &D_808021E4_gcnewpause, 3);
	pauseMenu->MoveRightJoystickTrigger = 0;
	pauseMenu->MoveLeftJoystickTrigger = 0;
	temp_t7 = -pauseMenu->HeaderAndButtonOffset;
	pauseMenu->RightJoystickPos = temp_t7;
	pauseMenu->LeftJoystickPos = temp_t7;
	pauseMenu->B_Button_Pos = temp_t7;
	pauseMenu->MoveBButtonTrigger = 0;
}

//Draw Joystick and Buttons
void func_80801410_gcnewpause(PauseState* pauseMenu, GraphicsBuffers* arg1)
{
	Coords2D sp30;
	ImageStruct* imageData;
	s32 sp28;
	s32 pad;

	if (pauseMenu->ShowBButton != 0)
	{
		sp30.x = 0x260;
		sp30.y = (-pauseMenu->B_Button_Pos * 4) + 0x340;
		imageData = asset_load(ASSET_B59_SPRITE_B_BUTTON);

		sp28 = func_800E8C58(pauseMenu->ShowBButton);
		draw_2D_Image(arg1, imageData, sp28, &sp30);
	}

	if (pauseMenu->JoystickIndicator != 0)
	{
		imageData = asset_load(ASSET_B57_SPRITE_ANALOG_STICK);
		sp28 = func_800E8C58(pauseMenu->JoystickIndicator);

		sp30.x = 0x78;
		sp30.y = (-pauseMenu->LeftJoystickPos * 4) + 0x340;
		func_800E2568(imageData->unk8 * -4, imageData->unkA * 4);
		draw_2D_Image(arg1, imageData, sp28, &sp30);

		sp30.x = 0x448;
		sp30.y = (-pauseMenu->RightJoystickPos * 4) + 0x340;
		draw_2D_Image(arg1, imageData, sp28, &sp30);
	}
}

void func_8080152C_gcnewpause(PauseState* pauseMenu)
{
	if (pauseMenu->ShowBButton != 0)
	{
		func_800E8C08(pauseMenu->ShowBButton);
		pauseMenu->ShowBButton = 0;
	}
	if (pauseMenu->JoystickIndicator != 0)
	{
		func_800E8C08(pauseMenu->JoystickIndicator);
		pauseMenu->JoystickIndicator = 0;

	}
}

void func_80801580_gcnewpause(PauseState* pauseMenu)
{
	s32 a2;
	if (pauseMenu->unk3 != 0 || pauseMenu->CanExitPage != 0)
	{
		a2 = 1;
	}
	else
	{
		a2 = 0;
	}
	func_80801248_gcnewpause(&(pauseMenu->B_Button_Pos), &(pauseMenu->MoveBButtonTrigger), a2);
	func_80801248_gcnewpause(&(pauseMenu->LeftJoystickPos), &(pauseMenu->MoveLeftJoystickTrigger), pauseMenu->CanMoveLeft);
	func_80801248_gcnewpause(&(pauseMenu->RightJoystickPos), &(pauseMenu->MoveRightJoystickTrigger), pauseMenu->CanMoveRight);
}

void func_808015F8_gcnewpause(PauseState* pauseMenu, u32 a1)
{
	pauseMenu->unk4 = a1;
	pauseMenu->unk3 = -1;
	pauseMenu->SoundEffectTimerPageOpen = 0x0;
	_gcaudiolist_entrypoint_1(0x3, 0x4650);
}

void func_8080162C_gcnewpause(PauseState* pauseMenu, u32 a1)
{
	pauseMenu->CanExitPage = a1;
	pauseMenu->unk3 = -1;
	pauseMenu->SoundEffectTimerPageOpen = 0x0;
	_gcaudiolist_entrypoint_1(0x3, 0x4650);
}

//Setup the File for the Page titles
void func_80801660_gcnewpause(PauseState* pauseMenu)
{
	pauseMenu->textPointer = _gldbstring_entrypoint_0(pauseMenu->textPointer, 0x1864);
	pauseMenu->movesTextPointer = _gldbstring_entrypoint_0(pauseMenu->textPointer, 0x18BB);
	pauseMenu->pageTitleOffset = -pauseMenu->HeaderAndButtonOffset;
	pauseMenu->MovePageHeaderTrigger = 0;
}

//Get the level for the subpage
s32 func_808016A4_gcnewpause(s32 a0)
{
	u32 index;
	for (index = 0; D_808020A8_gcnewpause[index].unk1 != 0; index++)
	{
		if (D_808020A8_gcnewpause[index].SubPage == a0)
		{
			break;
		}
	}
	return D_808020A8_gcnewpause[index].unk1;
}
//Can See Totals Page For a Given Level
s32 func_808016F0_gcnewpause(s32 a0)
{
	return _gclevel_entrypoint_3(func_808016A4_gcnewpause(a0));
}
//Return the subpage you can go to when trying to go to a page from a direction
s32 func_80801718_gcnewpause(s32 subPage, s32 movementDirection) {
	s32 temp_v0;
	s32 var_s0;

	temp_v0 = subPage + movementDirection;
	var_s0 = temp_v0;

	if (movementDirection < 0) //Moving Left
	{
		if (var_s0 == 0xD) //Check if the next page would be 0xD and return the current page which indicates you cannot go in that direction
		{
			var_s0 = subPage;
			return var_s0;
		}
		for (var_s0; var_s0 >= 3; var_s0--)
		{
			if (func_808016F0_gcnewpause(var_s0) != 0)
			{
				break;
			}
		}
		if (var_s0 < 2) //Check if the next page would be 0x2 and return the current page which indicates you cannot go in that direction
		{
			var_s0 = subPage;
		}
		if (var_s0 == 0x11) //Check if the next page would be 0x12 and return the current page which indicates you cannot go in that direction
		{
			var_s0 = subPage;
		}
	}
	else if (movementDirection > 0) //Moving Right
	{
		for (var_s0; var_s0 < 0xE; var_s0++)
		{
			if (func_808016F0_gcnewpause(var_s0) != 0) //If we can access the next level page, break
			{
				break;
			}
		}
		if (var_s0 == 0xE) //Check if the next page would be 0xE and return the current page which indicates you cannot go in that direction
		{
			var_s0 = subPage;
		}
		if (var_s0 == 0x12) //Check if the next page would be 0x12 and return the current page which indicates you cannot go in that direction
		{
			var_s0 = subPage;
		}
		if (var_s0 == 0x14)
		{
			var_s0 = subPage;
		}
	}
	return var_s0;
}

//Set Subpage
void func_808017C8_gcnewpause(PauseState* pauseMenu, u32 subPageTarget)
{
	u32 temp;
	temp = subPageTarget;
	pauseMenu->SubPage = subPageTarget & 0xff;
	if ((pauseMenu->SubPage == 0) || (pauseMenu->SubPage == 1)) //If we're on the Objects and Items Page/Jinjo Page disable the left/right movement
	{
		pauseMenu->CanMoveRight = 0;
		pauseMenu->CanMoveLeft = 0;
	}
	else //Check if we can move in either direction and enable the left/right movement if we can
	{
		pauseMenu->CanMoveLeft = (func_80801718_gcnewpause(pauseMenu->SubPage, -1) != pauseMenu->SubPage);
		pauseMenu->CanMoveRight = (func_80801718_gcnewpause(pauseMenu->SubPage, 1) != pauseMenu->SubPage);
	}
}

//Draw Item Counts for Level Pages
s32 func_80801844_gcnewpause(u32 arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4, u32 arg5)
{
	if (arg5 == 1) {
		if (arg1 != 0) {
			func_800FA9B4(arg2,arg1);
			func_800FA708(arg0, (s32)arg2, (s32)arg3, (u32)arg4);
			return 1;
		}
		func_800FAAB4((s32)arg2, (s32)arg3);
		return 1;
	}
	if (arg5 == -1U) {
		func_800FAAB4((s32)arg2, (s32)arg3);
		return func_800FA934((s32)arg2, (s32)arg3) == 0;
	}
	func_800FA818((s32)arg2, (s32)arg3);
	return func_800FA8E8((s32)arg2, (s32)arg3) == 1;
}

//Draw Game Totals Inventory Items UI and the timer on non level pages
s32 func_8080190C_gcnewpause(u32 arg0, s32 arg1, s32 arg2, u32 arg3, u32 arg4)
{
	if (arg4 == 1) {
		func_800FA708(arg0, arg1, arg2, arg3);
		return 1;
	}
	if (arg4 == -1) {
		func_800FAAB4((s32)arg1, (s32)arg2);
		return func_800FA934((s32)arg1, (s32)arg2) == 0;
	}
	func_800FA818((s32)arg1, (s32)arg2);
	return func_800FA8E8((s32)arg1, (s32)arg2) == 1;
}

s32 func_808019A4_gcnewpause(u32 arg0, u32 arg1)
{
	u32 temp_s1;
	u32 temp_v0;
	u32 var_s5;
	u32 temp_a1;
	u32 index = 0;

	var_s5 = 0;
	while (D_80802130_gcnewpause[index].itemType != -1)
	{
		temp_s1 = collectable_getCollectedInLevel(D_80802130_gcnewpause[index].itemType, arg0);
		temp_a1 = collectable_getTotalInLevel(D_80802130_gcnewpause[index].itemType, arg0);
		if (((arg1 != 1) || (temp_s1 != 0)) && (func_80801844_gcnewpause(temp_s1, temp_a1, D_80802130_gcnewpause[index].uiPosition, D_80802130_gcnewpause[index].itemIcon, 6, arg1) != 0))
		{
			var_s5 = 1;
		}
		index++;
	}
	if (func_8080190C_gcnewpause(func_800DADEC(arg0), 0x22, 0x1B, 4, arg1) != 0)
	{
		var_s5 = 1;
	}
	temp_v0 = func_80801C3C_gcnewpause(arg0);
	temp_s1 = temp_v0;
	if (((arg1 != 1) || (temp_s1 != 0)) && (func_80801844_gcnewpause(temp_s1, func_80801BF0_gcnewpause((u32)arg0), 0x21, 0x1E, 6, arg1) != 0))
	{
		var_s5 = 1;
	}
	return var_s5;
}

//Show Game Total Values
s32 func_80801AF8_gcnewpause(u32 arg0)
{
	s16 var_a0;
	s32 temp_v0_2;
	s32 var_s3;
	u32 temp_v0;
	u32 index = 0;

	var_s3 = 0;
	var_a0 = D_80802130_gcnewpause[index].itemType;
	while (D_80802130_gcnewpause[index].itemType != -1)
	{
		temp_v0 = func_800D035C(D_80802130_gcnewpause[index].itemType);

		if (temp_v0 != 0 && (func_8080190C_gcnewpause(temp_v0, D_80802130_gcnewpause[index].uiPosition, D_80802130_gcnewpause[index].itemIcon, 5U, (s32)arg0) != 0))
		{
			var_s3 = 1;
		}
		var_a0 = D_80802130_gcnewpause[index].itemType;
		index++;
	}
	if (func_8080190C_gcnewpause(func_800DAD10(), 0x22, 0x1B, 4U, (s32)arg0) != 0)
	{
		var_s3 = 1;
	}
	temp_v0_2 = func_80801C3C_gcnewpause(0);
	if ((temp_v0_2 != 0) && (func_8080190C_gcnewpause((u32)temp_v0_2, 0x21, 0x1E, 5U, (s32)arg0) != 0))
	{
		var_s3 = 1;
	}
	return var_s3;
}

//Get The Max Amount of Moves for a page
u32 func_80801BF0_gcnewpause(u32 a0)
{
	u32 MoveCount = 0;
	u32 index = 0;
	while (D_8080215C_gcnewpause[index].SubPageToShow != -1)
	{
		if (a0 == 0x0 || D_8080215C_gcnewpause[index].SubPageToShow == a0)
		{
			MoveCount++;
		}
		index++;
	}
	return MoveCount;
}

//Get The Collected Moves for the Jamjars Fraction in the totals page
s32 func_80801C3C_gcnewpause(s32 a0)
{
	s32 MoveCount = 0;
	u32 index = 0;
	while (D_8080215C_gcnewpause[index].SubPageToShow != -1)
	{
		if (a0 == 0x0 || D_8080215C_gcnewpause[index].SubPageToShow == a0)
		{
			if (ability_getValue(D_8080215C_gcnewpause[index].AbilityId))
			{
				MoveCount++;
			}
		}
		index++;
	}
	return MoveCount;
}

//Set Gameover initial state
void func_80801CCC_gcnewpause(PauseState* pauseMenu)
{
	pauseMenu->GameOverTransparency = 0;
	pauseMenu->GameOverFadingIn = 0x1;
}

//Handle the Fade in/out speed of the gameover text
void func_80801CDC_gcnewpause(PauseState* pauseMenu)
{
	f32 speed = time_getDelta();
	s16 temp_v0;
	if (pauseMenu->GameOverFadingIn != 0) {
		temp_v0 = pauseMenu->GameOverTransparency;
		if (temp_v0 < 0xFF) {
			pauseMenu->GameOverTransparency = temp_v0 + (speed * 200.0f);
		}
		temp_v0 = pauseMenu->GameOverTransparency;
		if (temp_v0 >= 0x100) {
			pauseMenu->GameOverTransparency = 0xFF;
		}
	}
	else {
		temp_v0 = pauseMenu->GameOverTransparency;
		if (temp_v0 > 0) {
			pauseMenu->GameOverTransparency = temp_v0 - (speed * 200.0f);
		}
		temp_v0 = pauseMenu->GameOverTransparency;
		if (temp_v0 < 0) {
			pauseMenu->GameOverTransparency = 0;
		}
	}
}

//Draw Gameover Text
void func_80801DA0_gcnewpause(PauseState* pauseMenu, u32 a1)
{
	f32 coord[2];
	coord[0] = 152.0f;
	coord[1] = 171.0f;

	func_800DF410(pauseMenu->GameOverTransparency);
	func_800DF944(a1, coord, 0.0f, 0.25f, 0, 1, asset_load(0x640));
}

//Handle Switching between are you sure and the button prompts
void func_80801E08_gcnewpause(PauseState* pauseMenu, OptionState* a1)
{
	pauseMenu->unkE = pauseMenu->unkE + 1;

	if (pauseMenu->unkE >= pauseMenu->ConfirmTextEnd)
	{
		pauseMenu->unkE = pauseMenu->ConfirmTextStart;
	}

	_gcnewoption_entrypoint_12(a1, pauseMenu->LastOptionSelected, pauseMenu->unkE);
	pauseMenu->Timer = 1.5f;
}

//Is there any inventory items between a0 and a1
s32 func_80801E80_gcnewpause(s32 a0, s32 a1)
{
	s32 s0 = 0;
	for (s0 = a0; s0 < a0 + a1; s0++)
	{
		if (inventory_getValue(D_808020D8_gcnewpause[s0].PropID) != 0)
		{
			return 0x1;
		}

	}
	return 0x0;
}

s32 func_80801EF0_gcnewpause(s32 a0)
{
	return func_80801E80_gcnewpause(0, 0xC);
}

//Check if any Jinjo is collected
u32 func_80801F18_gcnewpause(u32 a0)
{
	u32 s0;
	for (s0 = 0; s0 < 9; s0++)
	{
		if (collectable_getNumJinjoCollectedColor(s0) != 0)
		{
			return 0x1;
		}
	}
	return 0x0;
}