// FUN_0065fef0

void FUN_0065fef0(ulong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint **local_38;
  undefined1 *local_30;
  uint *local_28;
  code *local_20;
  uint *local_18;
  uint local_c;
  
  puVar1 = (undefined8 *)*param_1;
  local_c = (uint)((ulong)puVar1 >> 0x20);
  switch((uint)puVar1 & 3) {
  case 0:
    FUN_00658b40(param_2,*puVar1,puVar1[1]);
    return;
  case 1:
                    /* WARNING: Could not recover jumptable at 0x0065ffb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)((long)puVar1 + 7) + 0x20))(*(undefined8 *)((long)puVar1 - 1));
    return;
  case 2:
    local_28 = &local_c;
    local_38 = &local_18;
    local_30 = &LAB_0065dac0;
    local_20 = FUN_0065dbf0;
    local_18 = local_28;
    FUN_00658980(*param_2,param_2[1],&DAT_00164574,&local_38);
    return;
  }
  uVar2 = 0xff;
  if ((ulong)puVar1 >> 0x20 < 0x2b) {
    uVar2 = local_c;
  }
                    /* WARNING: Could not recover jumptable at 0x0065ffaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2[1] + 0x18))
            (*param_2,&DAT_00193ee8 + *(int *)(&DAT_00193ee8 + (ulong)(uVar2 & 0xff) * 4),
             *(undefined8 *)(&DAT_00193d90 + (ulong)(uVar2 & 0xff) * 8),
             *(code **)(param_2[1] + 0x18));
  return;
}

