#include "su/jiggy.h"

u16 D_808009F0_sujiggy[16] = {FLAG_39B_PROGRESS_OPENED_WORLD_HAG_1_BATTLE,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0};

JiggyData D_808008E0_sujiggy[] = {
    {0x01,0x00,0x00,0x00,0x09400CC0,0x01,0x64,0x00,0x00,0x05400B74,0x7A,0x0F,0x00,0x00,0x0391,0x0000},//MT
    {0x04,0x00,0x00,0x00,0x00000954,0x01,0x64,0x00,0x00,0x05400290,0x7B,0x0D,0x00,0x00,0x0393,0x0000},//GGM
    {0x08,0x00,0x00,0x00,0x00000B20,0x01,0x64,0x00,0x00,0x06E40A68,0x7C,0x0B,0x00,0x00,0x0489,0x0000},//WW
    {0x0E,0x00,0x00,0x00,0x0000096C,0x01,0x64,0x00,0x00,0x05400C68,0x7D,0x09,0x00,0x00,0x0392,0x0000},//JRL
    {0x14,0x00,0x00,0x00,0x0DAE0CC8,0x01,0x64,0x00,0x00,0x05400CC8,0x7E,0x07,0x00,0x00,0x0396,0x0000},//TDL
    {0x1C,0x00,0x00,0x00,0x00000DAE,0x01,0x64,0x00,0x00,0x05400004,0x7F,0x05,0x00,0x00,0x04DB,0x0000},//GI
    {0x24,0x00,0x00,0x00,0x0AF60CC0,0x01,0x64,0x00,0x00,0x05400C68,0x80,0x04,0x00,0x01,0x0394,0x0000},//HFP
    {0x2D,0x00,0x00,0x00,0x09E60004,0x01,0x64,0x00,0x00,0x05400CC8,0x81,0x03,0x00,0x01,0x0412,0x0000},//CCL
    {0x37,0x00,0x00,0x00,0x05400B98,0x01,0x64,0x00,0x00,0x05400004,0x82,0x02,0x00,0x01,0x048D,0x0000},//CK
    {0x46,0x00,0x00,0x00,0x05400480,0x01,0x64,0x00,0x00,0x05400B98,0x83,0x00,0x00,0x00,0x048D,0x0000},//HAG-1
    {0x00,0x00,0x00,0x00,0x05400B80,0x01,0x64,0x00,0x00,0x00000000,0x00,0x00,0x0F,0x00,0x0000,0x0000} 
};

s32 func_80800000_sujiggy(s32 arg0)
{
    u32 sp2C;
    u32 temp_a2;
    u32 temp_t6;

    temp_a2 = (arg0 & 0xFFFF) + 0xB0000000;
    temp_t6 = ((arg0 & 0xFFFF0000) >> 0x10);
    if (temp_a2 & 2)
    {
        temp_a2 = (temp_a2 >> 2) << 2;
        rom_read_word(temp_a2, &sp2C);
        arg0 = (sp2C & 0xFFFF0000) >> 0x10;
    }
    else
    {
        rom_read_word(temp_a2, &sp2C);
        arg0 = sp2C & 0xFFFF;
    }

    if (temp_t6 != 0)
    {
        temp_t6 += 0xB0000000;
        if (temp_t6 & 2)
        {
            temp_t6 = (temp_t6 >> 2) << 2;
            rom_read_word(temp_t6, &sp2C);
            arg0 += (sp2C & 0xFFFF0000) >> 0x10;
        }
        else
        {
            rom_read_word(temp_t6, &sp2C);
            arg0 += sp2C & 0xFFFF;
        }
    }
    return arg0 + 0xA0;
}

s32 sujiggy_entrypoint_0()
{
    return flag_getMultipleValue(FLAG_35C_JIGGYWIGGY_CHALLENGE_COMPLETION_1, 4);
}

s32 sujiggy_entrypoint_1() 
{
    return 0xB;
}

u8 world_getJiggyRequirement(s32 arg0)
{
    u8 found = 0;
    s32 i = 0;
    if (arg0 >> 24 == 0x15)
    {
        s32 type = (arg0 >> 16) & 0xFF;
        s32 flag = arg0 & 0xFFFF;

        collectable_collectItem(flag, type);
        switch (type)
        {
        case 0:
        {
            s32 jinjoColor = func_800D0CC8(flag);
            _gcgamefix_entrypoint_1(0);
            func_800D24E8(jinjoColor + 0xE1, collectable_getNumJinjoCollectedColor(jinjoColor), func_800D129C(jinjoColor));
            break;
        }
        case 2: //Honeycomb
            inventory_incrementValue(0x49);
            break;
        case 3: //Glowbo
            inventory_incrementValue(0x48);
            break;
        case 4: //Cheato
            inventory_incrementValue(0x4A);
            break;
        case 7: //Doubloon
            inventory_incrementValue(0x4E);
            break;
        case 8: //Ticket
            inventory_incrementValue(0x4D);
            break;
        }
        return 0;
    }
    switch (arg0)
    {
        default :
            return D_808008E0_sujiggy[arg0].WorldCost;
        case 0x1A: //Get how many of the goal flags have been set
            for (i = 0; i < 2; i++)
            {
                if (flag_getValue(D_808009F0_sujiggy[i]))
                {
                    found++;
                }
            }
            return found;
        case 0x1B: //Return the minimum number of goals
            return 0x1;
    }
}

f32 sujiggy_entrypoint_3(s32 arg0)
{
    return (f32)(_glreflight_entrypoint_0() & D_808008E0_sujiggy[arg0].unk9 & 0x7F);
}

s32 sujiggy_entrypoint_4(s32 arg0)
{
    return func_80800000_sujiggy(D_808008E0_sujiggy[arg0].unk4);
}

s32 sujiggy_entrypoint_5(s32 arg0)
{
    return D_808008E0_sujiggy[arg0].unk8;
}

u8 sujiggy_entrypoint_6(s32 arg0)
{
    return D_808008E0_sujiggy[arg0].unk11;
}

u8 sujiggy_entrypoint_7(s32 arg0)
{
    return D_808008E0_sujiggy[arg0].unk12;
}

void sujiggy_entrypoint_8(void)
{
    s32 sp24;
    s32 s20;
    s32 sp1C;

    sp24 = sujiggy_entrypoint_0();
    if (flag_getValue(FLAG_3E9_PHYSICAL_IoH_PineGroveDoorOpen) == 0)
    {
        flag_setMultipleValue(GFLAG_C0D_UNK, 0, 8);
        flag_setMultipleValue(FLAG5_D57_UNK, 0, 4);
    }
    flag_setValueFalse(FLAG5_D4D_UNK);
    flag_setValueTrue(FLAG5_D4E_UNK);
    if (sp24 >= 0xA)
    {
        flag_setValue(FLAG5_D49_TEMPCOPY_ATTEMPTED_JIGGYWIGGY_PUZZLE, flag_getValue(FLAG_589_ATTEMPTED_JIGGYWIGGY_SPECIAL_PUZZLE));
    }
    else
    {
        flag_setValue(FLAG5_D49_TEMPCOPY_ATTEMPTED_JIGGYWIGGY_PUZZLE, flag_getValue(FLAG_3E9_PHYSICAL_IoH_PineGroveDoorOpen));
    }
    flag_setValue(FLAG5_D74_UNK, flag_getValue(FLAG_57B_UNK));
    flag_setMultipleValue(FLAG5_D50_UNK, sp24, 4);
    flag_setValueFalse(FLAG5_D73_UNK);
    func_800FE844(2);
    func_800FE734(1);
    func_800FC6B0(0x2E);
    func_800A9B84();
    func_800A9B8C(0x151, 3);
    sp1C = sujiggy_entrypoint_4(sp24);
    demo_playDemo(DEMO_1_JIGGYWIGGY, sp1C, sujiggy_entrypoint_5(sp24));
}

void sujiggy_entrypoint_9()
{
    flag_setValueTrue(FLAG5_D4D_UNK);
}

void sujiggy_entrypoint_10(void)
{
    func_800FE844(2U);
    func_800FE734(1U);
    flag_setValueTrue(FLAG5_D4F_UNK);
    if (flag_getValue(FLAG5_D4D_UNK) != 0)
    {
        flag_setMultipleValue(FLAG5_D57_UNK, 0, 4);
    }
    else
    {
        flag_setMultipleValue(FLAG5_D57_UNK, sujiggy_entrypoint_19() + 1, 4);
    }
    func_800A9C50();
}

void sujiggy_entrypoint_11(s32 arg0)
{
    func_800FC6B0(0x2EU);
    func_800FE844(2U);
    func_800FE734(1U);
    flag_setMultipleValue(FLAG5_D57_UNK, sujiggy_entrypoint_19() + 1, 4);
    demo_playDemo(DEMO_1_JIGGYWIGGY, sujiggy_entrypoint_4(arg0), sujiggy_entrypoint_5(arg0));
}

s32 sujiggy_entrypoint_12(void)
{
    return flag_getMultipleValue(FLAG5_D50_UNK, 4);
}

s32 sujiggy_entrypoint_13()
{
    return flag_getValue(FLAG5_D4F_UNK);
}

s32 sujiggy_entrypoint_14(void)
{
    s32 sp1C;

    if (sujiggy_entrypoint_21() != 0)
    {
        if (flag_getValue(FLAG5_D4D_UNK) != 0)
        {
            sp1C = 2;
        }
        else
        {
            sp1C = 3;
        }
    }
    else if (flag_getValue(FLAG5_D4D_UNK) != 0)
    {
        sp1C = 1;
    }
    else
    {
        sp1C = 0;
    }
    flag_setMultipleValue(FLAG_35C_JIGGYWIGGY_CHALLENGE_COMPLETION_1, flag_getMultipleValue(FLAG5_D50_UNK, 4), 4);
    if (sujiggy_entrypoint_21() != 0)
    {
        flag_setValue(FLAG_589_ATTEMPTED_JIGGYWIGGY_SPECIAL_PUZZLE, flag_getValue(FLAG5_D49_TEMPCOPY_ATTEMPTED_JIGGYWIGGY_PUZZLE));
    }
    else
    {
        flag_setValue(FLAG_3E9_PHYSICAL_IoH_PineGroveDoorOpen, flag_getValue(FLAG5_D49_TEMPCOPY_ATTEMPTED_JIGGYWIGGY_PUZZLE));
    }
    flag_setValue(FLAG_57B_UNK, flag_getValue(FLAG5_D74_UNK));
    if (sp1C == 1)
    {
        func_800DA944(FLAG_35C_JIGGYWIGGY_CHALLENGE_COMPLETION_1, 4);
    }
    flag_setValueFalse(FLAG5_D4F_UNK);
    flag_setValueFalse(FLAG5_D4E_UNK);
    if (flag_getValue(FLAG5_D73_UNK) != 0)
    {
        func_800D2054(1, 0x96, sujiggy_entrypoint_24());
        flag_setValueFalse(FLAG5_D73_UNK);
    }
    return sp1C;
}

void sujiggy_entrypoint_15(s32 arg0, s32 arg1)
{
    if (flag_getValue(FLAG_58A_UNK) != 0)
    {
        _glcutDll_entrypoint_6(func_80800000_sujiggy(D_808008E0_sujiggy[arg0].unkC), arg0 + 0x7A);
        return;
    }
    if (arg1 != 0)
    {
        _glcutDll_entrypoint_6(MAP_14F_IOH_WOODED_HOLLOW, 0x67U);
        return;
    }
    flag_setValueTrue(FLAG_58A_UNK);
    _glcutDll_entrypoint_24(func_80800000_sujiggy(D_808008E0_sujiggy[arg0].unkC), 0x151, arg0 + 0x7A);
}

s32 sujiggy_entrypoint_16(void)
{
    s32 sp24;
    s32 temp_v1;
    s32 sp1C;
    s32 a1;

    sp24 = sujiggy_entrypoint_0();
    if (sujiggy_entrypoint_1() == sp24)
    {
        return 0;
    }
    sp1C = world_getJiggyRequirement(sp24);
    temp_v1 = sp1C - func_800D035C(1);
    if (temp_v1 > 0)
    {
        sp1C = temp_v1;
    }
    else
    {
        sp1C = 0;
    }
    return sp1C;
}

s32 sujiggy_entrypoint_17(void)
{
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 var_v1;

    sp24 = sujiggy_entrypoint_0();
    if (sujiggy_entrypoint_1() == sp24)
    {
        return -1;
    }
    sp1C = func_800D035C(1);
    if (sp1C >= world_getJiggyRequirement(sp24))
    {
        var_v1 = 1;
    }
    else
    {
        var_v1 = 0;
    }
    return var_v1;
}

s32 sujiggy_entrypoint_18(void) 
{
    return (sujiggy_entrypoint_19() < 3) ^ 1;
}

s32 sujiggy_entrypoint_19(void)
{
    return flag_getMultipleValue(FLAG5_D57_UNK, 4);
}

int sujiggy_entrypoint_20(s32 arg0)
{
    return (_glcutDll_entrypoint_19(arg0 + 0x7A) == 0) && (arg0 < sujiggy_entrypoint_0()) && flag_getValue(arg0 + FLAG_392_PROGRESS_OPENED_WORLD_MT) == 0;
}

s32 sujiggy_entrypoint_21(void)
{
    s32 var_v0;
    if (flag_getValue(FLAG5_D4E_UNK) != 0)
    {
        var_v0 = flag_getMultipleValue(FLAG5_D50_UNK, 4);
    }
    else
    {
        var_v0 = sujiggy_entrypoint_0();
    }
    return var_v0 >= 10;
}

u8 sujiggy_entrypoint_22(s32 arg0)
{
    return D_808008E0_sujiggy[arg0].unk13;
}

u16 sujiggy_entrypoint_23(s32 arg0) 
{
    return D_808008E0_sujiggy[arg0].unk14;
}

s32 sujiggy_entrypoint_24(void)
{
    return flag_getMultipleValue(GFLAG_C0D_UNK, 8);
}

s32 sujiggy_entrypoint_25(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = sujiggy_entrypoint_24();
    if (arg0 == 0)
    {
        return 0;
    }
    if ((temp_v0 == 0) || (arg0 < temp_v0))
    {
        flag_setMultipleValue(GFLAG_C0D_UNK, arg0, 8);
        return 2;
    }
    if (temp_v0 == arg0)
    {
        return 1;
    }
    return 0;
}
