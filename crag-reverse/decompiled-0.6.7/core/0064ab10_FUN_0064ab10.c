// FUN_0064ab10

void FUN_0064ab10(undefined8 *param_1,long param_2)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long unaff_RBP;
  long unaff_R14;
  long lVar5;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  lVar5 = -1;
  if (*(long *)(param_2 + 0x30) == -1) {
    lVar4 = -1;
    lVar2 = *(long *)(param_2 + 0x48);
  }
  else {
    lVar4 = *(long *)(param_2 + 0x40);
    if (lVar4 == 0) {
      lVar4 = 0;
      lVar2 = *(long *)(param_2 + 0x48);
      unaff_R14 = 1;
    }
    else {
      unaff_RBP = *(long *)(param_2 + 0x38);
      unaff_R14 = (*(code *)PTR_malloc_00713ae0)(lVar4);
      if (unaff_R14 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar4);
      }
      (*(code *)PTR_memcpy_00713ae8)(unaff_R14,unaff_RBP,lVar4);
      lVar2 = *(long *)(param_2 + 0x48);
    }
  }
  if (lVar2 != -1) {
    lVar5 = *(long *)(param_2 + 0x58);
    if (lVar5 == 0) {
      unaff_RBP = 1;
      lVar5 = 0;
    }
    else {
      uVar3 = *(undefined8 *)(param_2 + 0x50);
      unaff_RBP = (*(code *)PTR_malloc_00713ae0)(lVar5);
      if (unaff_RBP == 0) {
                    /* try { // try from 0064ac7e to 0064ac8a has its CatchHandler @ 0064ac8d */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar5);
      }
      (*(code *)PTR_memcpy_00713ae8)(unaff_RBP,uVar3,lVar5);
    }
  }
  uVar1 = *(undefined1 *)(param_2 + 100);
  local_58 = *(undefined8 *)(param_2 + 0x60);
  uStack_50 = 0;
                    /* try { // try from 0064abea to 0064abf3 has its CatchHandler @ 0064aca1 */
  FUN_00647d50(&local_70,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10));
                    /* try { // try from 0064abfc to 0064ac05 has its CatchHandler @ 0064ac92 */
  FUN_00647d50(&local_48,*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x28));
  param_1[6] = lVar4;
  param_1[7] = unaff_R14;
  param_1[8] = lVar4;
  param_1[9] = lVar5;
  param_1[10] = unaff_RBP;
  param_1[0xb] = lVar5;
  *(undefined1 *)((long)param_1 + 100) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = (undefined4)local_58;
  *param_1 = local_70;
  param_1[1] = uStack_68;
  param_1[2] = local_60;
  param_1[3] = local_48;
  param_1[4] = uStack_40;
  param_1[5] = local_38;
  return;
}

