// FUN_0035a7e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035a7e0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4,
                 undefined8 param_5)

{
  undefined8 uVar1;
  undefined *puVar2;
  ulong uVar3;
  
  if (param_4 == 0) {
    *param_1 = 2;
    FUN_00281130(param_5);
    return;
  }
  uVar3 = FUN_00494930(param_4,param_2,param_3,
                       "provider_startprovider_ssenative_tool_shmnative_tool_inline",0xe,param_5,0);
  if (uVar3 == 0) {
    *param_1 = 2;
    return;
  }
  if ((1 < ((uint)uVar3 & 3) - 2) && ((uVar3 & 3) != 0)) {
    (**(code **)(uVar3 + 0x17))(uVar3 - 1);
  }
  uVar1 = DAT_007067c0;
  param_1[10] = _DAT_007067b8;
  param_1[0xb] = uVar1;
  uVar1 = _DAT_007067b0;
  param_1[8] = PTR_s_session_journal_write_failed_007067a8;
  param_1[9] = uVar1;
  uVar1 = _DAT_007067a0;
  param_1[6] = _DAT_00706798;
  param_1[7] = uVar1;
  puVar2 = PTR_s_journal_fault_00706790;
  param_1[4] = _DAT_00706788;
  param_1[5] = puVar2;
  uVar1 = _DAT_00706780;
  param_1[2] = _DAT_00706778;
  param_1[3] = uVar1;
  uVar1 = _DAT_00706770;
  *param_1 = _DAT_00706768;
  param_1[1] = uVar1;
  return;
}

