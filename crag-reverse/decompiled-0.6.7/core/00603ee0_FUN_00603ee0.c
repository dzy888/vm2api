// FUN_00603ee0

void FUN_00603ee0(long *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long local_78;
  long lStack_70;
  long local_68;
  undefined8 local_60;
  undefined8 local_58;
  long local_50;
  undefined1 *local_48;
  long local_40;
  undefined1 *local_38;
  long local_30;
  undefined1 *local_28;
  undefined8 *local_20;
  undefined1 *local_18;
  
  local_50 = param_2 + 0x18;
  local_40 = param_2 + 0x30;
  local_30 = param_2 + 0x48;
  local_48 = &LAB_0064aec0;
  local_38 = &LAB_0064aec0;
  local_28 = &LAB_0064aec0;
  local_20 = &local_60;
  local_18 = &LAB_0062ad60;
  local_60 = param_3;
  local_58 = param_4;
  FUN_00651c70(&local_78,&DAT_001765cf,&local_50);
  if (param_5 != (undefined8 *)0x0) {
    if ((ulong)(local_78 - local_68) < 0x20) {
                    /* try { // try from 00603fa1 to 00603fb8 has its CatchHandler @ 00603fc0 */
      FUN_002ca600(&local_78,local_68,0x20,1,1);
    }
    uVar2 = *param_5;
    uVar3 = param_5[1];
    uVar4 = param_5[3];
    puVar1 = (undefined8 *)(lStack_70 + 0x10 + local_68);
    *puVar1 = param_5[2];
    puVar1[1] = uVar4;
    *(undefined8 *)(lStack_70 + local_68) = uVar2;
    ((undefined8 *)(lStack_70 + local_68))[1] = uVar3;
    local_68 = local_68 + 0x20;
  }
  param_1[2] = local_68;
  *param_1 = local_78;
  param_1[1] = lStack_70;
  return;
}

