// FUN_004db0c0

void FUN_004db0c0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5
                 )

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  uint local_58;
  uint uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined1 local_3c [12];
  
  uVar8 = param_5 == 0;
  if (param_5 < 0) {
    FUN_006517d0();
  }
  if ((bool)uVar8) {
    lVar1 = 1;
    lVar2 = *(long *)(param_1 + 0x90);
  }
  else {
    lVar1 = (*(code *)PTR_malloc_00713ae0)(param_5);
    if (lVar1 == 0) goto LAB_004db318;
    (*(code *)PTR_memcpy_00713ae8)(lVar1,param_4,param_5);
    lVar2 = *(long *)(param_1 + 0x90);
  }
  if (0 < lVar2) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x98));
  }
  *(long *)(param_1 + 0x90) = param_5;
  *(long *)(param_1 + 0x98) = lVar1;
  *(long *)(param_1 + 0xa0) = param_5;
  lVar2 = FUN_004dbc20(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40),param_2);
  if (lVar2 != 0) {
    if (param_5 == 0) {
      lVar3 = 1;
      lVar1 = *(long *)(lVar2 + 0x128);
    }
    else {
      lVar3 = (*(code *)PTR_malloc_00713ae0)(param_5);
      if (lVar3 == 0) {
LAB_004db318:
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,param_5);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar3,param_4,param_5);
      lVar1 = *(long *)(lVar2 + 0x128);
    }
    if (0 < lVar1) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar2 + 0x130));
    }
    *(long *)(lVar2 + 0x128) = param_5;
    *(long *)(lVar2 + 0x130) = lVar3;
    *(long *)(lVar2 + 0x138) = param_5;
    FUN_00657e90(local_3c);
    FUN_004956f0(&local_58,local_3c);
    if (*(long *)(lVar2 + 0x60) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar2 + 0x68));
    }
    *(undefined8 *)(lVar2 + 0x70) = local_48;
    *(uint *)(lVar2 + 0x60) = local_58;
    *(uint *)(lVar2 + 100) = uStack_54;
    *(uint *)(lVar2 + 0x68) = uStack_50;
    *(undefined4 *)(lVar2 + 0x6c) = uStack_4c;
    FUN_00657e90(&local_58);
    iVar7 = (int)local_58 >> 0xd;
    iVar6 = iVar7 + -1;
    iVar5 = 0;
    if (iVar7 < 1) {
      iVar5 = (1U - iVar7) / 400 + 1;
      iVar6 = iVar6 + iVar5 * 400;
      iVar5 = iVar5 * -0x23ab1;
    }
    lVar3 = (ulong)uStack_50 / 1000000 +
            ((long)(int)((((local_58 >> 4 & 0x1ff) + iVar5) - iVar6 / 100) + (iVar6 * 0x5b5 >> 2) +
                         (iVar6 / 100 >> 2) + -0xaf93b) * 0x15180 + (ulong)uStack_54) * 1000;
    lVar1 = 0;
    if (0 < lVar3) {
      lVar1 = lVar3;
    }
    *(long *)(lVar2 + 0x260) = lVar1;
  }
  uVar4 = FUN_004db9e0(param_1);
  if (((uVar4 == 0) || (((uint)uVar4 & 3) - 2 < 2)) || ((uVar4 & 3) == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004db315. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(uVar4 + 0x17))(uVar4 - 1);
  return;
}

