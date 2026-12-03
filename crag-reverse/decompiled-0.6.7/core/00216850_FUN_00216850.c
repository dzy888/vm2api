// FUN_00216850

void FUN_00216850(long *param_1,long *param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  ulong local_a0;
  undefined4 local_98;
  ulong *local_90;
  undefined1 *puStack_88;
  long local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  long local_60;
  long lStack_58;
  long local_50;
  long lStack_48;
  long local_40;
  long lStack_38;
  undefined1 local_30 [24];
  
  puVar4 = PTR_kill_00713b18;
  if ((int)*param_2 == 2) {
    local_a0 = param_2[1];
    local_98 = (undefined4)param_2[2];
    if (1 < param_3) {
      (*(code *)PTR_kill_00713b18)(-param_3,9);
      (*(code *)puVar4)(param_3,9);
    }
    local_90 = &local_a0;
    puStack_88 = &LAB_0062f080;
                    /* try { // try from 002168b1 to 002168e6 has its CatchHandler @ 00216968 */
    FUN_00651c70(local_30,&DAT_00163e8c,&local_90);
    FUN_0021b680(&local_90,0x1f7,&DAT_00153f50,0x10,local_30);
    (*(code *)PTR_close_00713b10)(local_98);
    if ((1 < ((uint)local_a0 & 3) - 2) && ((local_a0 & 3) != 0)) {
      (**(code **)(local_a0 + 0x17))(local_a0 - 1);
    }
    param_1[10] = local_40;
    param_1[0xb] = lStack_38;
    param_1[8] = local_50;
    param_1[9] = lStack_48;
    param_1[6] = local_60;
    param_1[7] = lStack_58;
    param_1[4] = local_70;
    param_1[5] = lStack_68;
    param_1[2] = local_80;
    param_1[3] = lStack_78;
    *param_1 = (long)local_90;
    param_1[1] = (long)puStack_88;
  }
  else {
    lVar1 = *param_2;
    lVar2 = param_2[1];
    lVar3 = param_2[3];
    param_1[3] = param_2[2];
    param_1[4] = lVar3;
    param_1[1] = lVar1;
    param_1[2] = lVar2;
    *param_1 = 2;
  }
  return;
}

