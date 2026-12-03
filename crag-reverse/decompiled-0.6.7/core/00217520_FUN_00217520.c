// FUN_00217520

void FUN_00217520(undefined8 *param_1,int *param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  ulong local_a8;
  char *local_a0;
  undefined8 local_98;
  undefined1 *local_90;
  undefined **local_88;
  char **local_80;
  undefined1 *puStack_78;
  undefined1 **local_70;
  undefined1 *puStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined1 local_24;
  undefined2 local_23;
  undefined1 local_21;
  undefined1 local_20 [24];
  
  if (*param_2 != -1) {
    (*(code *)PTR_memcpy_00713ae8)(param_1,param_2,0x108);
    return;
  }
  local_a8 = *(ulong *)(param_2 + 2);
                    /* try { // try from 0021754b to 00217606 has its CatchHandler @ 002176a4 */
  uVar1 = FUN_006ce970(param_3,param_4);
  if (uVar1 != 0) {
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
    }
  }
  local_90 = (undefined1 *)&local_a8;
  local_a0 = "failed to spawn CRAG execution guard";
  local_98 = 0x24;
  local_88 = &PTR_LAB_00706c18;
  local_80 = &local_a0;
  puStack_78 = &LAB_0062ad60;
  local_70 = &local_90;
  puStack_68 = &LAB_0062acf0;
  FUN_00651c70(local_20,&DAT_001611c6,&local_80);
  FUN_0021b680(&local_80,0x1f7,"slot_guard_error",0x10,local_20);
  local_24 = 2;
  if ((1 < ((uint)local_a8 & 3) - 2) && ((local_a8 & 3) != 0)) {
    (**(code **)(local_a8 + 0x17))(local_a8 - 1);
  }
  param_1[0xb] = local_30;
  *(undefined4 *)(param_1 + 0xc) = local_28;
  *(undefined1 *)((long)param_1 + 100) = local_24;
  *(undefined2 *)((long)param_1 + 0x65) = local_23;
  *(undefined1 *)((long)param_1 + 0x67) = local_21;
  param_1[9] = local_40;
  param_1[10] = uStack_38;
  param_1[7] = local_50;
  param_1[8] = uStack_48;
  param_1[5] = local_60;
  param_1[6] = uStack_58;
  param_1[3] = local_70;
  param_1[4] = puStack_68;
  param_1[1] = local_80;
  param_1[2] = puStack_78;
  *param_1 = 0xffffffffffffffff;
  return;
}

