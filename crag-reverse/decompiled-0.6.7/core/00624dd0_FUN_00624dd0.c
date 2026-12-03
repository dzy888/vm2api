// FUN_00624dd0

void FUN_00624dd0(ulong *param_1,ulong *param_2,ulong param_3)

{
  ulong *puVar1;
  uint uVar2;
  ulong uVar3;
  
  puVar1 = (ulong *)(*(code *)PTR_malloc_00713ae0)(param_3);
  if (puVar1 == (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,param_3);
  }
  if (param_3 < 8) {
    uVar3 = 0;
    do {
      *(byte *)((long)puVar1 + uVar3) = *(byte *)((long)param_2 + uVar3) ^ 0xa7;
      uVar3 = uVar3 + 1;
LAB_00624e49:
    } while (param_3 != uVar3);
    *param_1 = param_3;
    param_1[1] = (ulong)puVar1;
    param_1[2] = param_3;
    return;
  }
  uVar2 = (uint)param_3 & 0x18;
  uVar3 = (ulong)uVar2;
  *puVar1 = *param_2 ^ 0xa7a7a7a7a7a7a7a7;
  if (uVar3 == 8) goto LAB_00624e49;
  puVar1[1] = param_2[1] ^ 0xa7a7a7a7a7a7a7a7;
  if (uVar2 == 0x10) goto LAB_00624e49;
  puVar1[2] = param_2[2] ^ 0xa7a7a7a7a7a7a7a7;
  goto LAB_00624e49;
}

