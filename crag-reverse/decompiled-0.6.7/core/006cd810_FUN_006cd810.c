// FUN_006cd810

/* WARNING: Removing unreachable block (ram,0x006cd874) */

void FUN_006cd810(long *param_1)

{
  undefined4 *puVar1;
  undefined4 local_1b8;
  undefined2 local_1b4;
  undefined1 local_1b2;
  uint local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  long local_28;
  uint local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  local_1b4 = 0x5249;
  local_1b8 = 0x44504d54;
  local_1b2 = 0;
  FUN_006bbc40(&local_28,&local_1b8);
  if (local_28 == -2) {
    if ((1 < (local_20 & 3) - 2) && ((local_20 & 3) != 0)) {
      (**(code **)(CONCAT44(uStack_1c,local_20) + 0x17))(CONCAT44(uStack_1c,local_20) + -1);
    }
  }
  else {
    local_38 = local_20;
    uStack_34 = uStack_1c;
    uStack_30 = uStack_18;
    uStack_2c = uStack_14;
    if (local_28 != -1) {
      param_1[1] = CONCAT44(uStack_1c,local_20);
      param_1[2] = CONCAT44(uStack_14,uStack_18);
      *param_1 = local_28;
      return;
    }
  }
  puVar1 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
  if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,4);
  }
  *puVar1 = 0x706d742f;
  *param_1 = 4;
  param_1[1] = (long)puVar1;
  param_1[2] = 4;
  return;
}

