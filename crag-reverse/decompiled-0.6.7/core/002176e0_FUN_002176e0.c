// FUN_002176e0

void FUN_002176e0(undefined8 *param_1,int *param_2)

{
  ulong local_88;
  undefined1 *local_80;
  code *pcStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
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
  
  local_80 = (undefined1 *)&local_88;
  if (*param_2 != -1) {
    (*(code *)PTR_memcpy_00713ae8)(param_1,param_2,0x108);
    return;
  }
  local_88 = *(ulong *)(param_2 + 2);
  pcStack_78 = FUN_0065fef0;
                    /* try { // try from 0021771f to 00217754 has its CatchHandler @ 002177e3 */
  FUN_00651c70(local_20,&DAT_00161a14,&local_80);
  FUN_0021b680(&local_80,0x1f7,"slot_guard_error",0x10,local_20);
  local_24 = 4;
  if ((1 < ((uint)local_88 & 3) - 2) && ((local_88 & 3) != 0)) {
    (**(code **)(local_88 + 0x17))(local_88 - 1);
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
  param_1[4] = uStack_68;
  param_1[1] = local_80;
  param_1[2] = pcStack_78;
  *param_1 = 0xffffffffffffffff;
  return;
}

