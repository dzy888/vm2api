// FUN_006305a0

void FUN_006305a0(undefined8 *param_1,long param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  long unaff_RBP;
  long lVar5;
  long lVar6;
  long local_88;
  long local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  lVar6 = -1;
  if (*(long *)(param_2 + 0x18) == -1) {
    lVar4 = -1;
    lVar5 = *(long *)(param_2 + 0x30);
  }
  else {
    lVar4 = *(long *)(param_2 + 0x28);
    if (lVar4 == 0) {
      local_80 = 1;
      lVar4 = 0;
      lVar5 = *(long *)(param_2 + 0x30);
    }
    else {
      uVar3 = *(undefined8 *)(param_2 + 0x20);
      local_80 = (*(code *)PTR_malloc_00713ae0)(lVar4);
      if (local_80 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar4);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_80,uVar3,lVar4);
      lVar5 = *(long *)(param_2 + 0x30);
    }
  }
  if (lVar5 == -1) {
    lVar5 = *(long *)(param_2 + 0x48);
  }
  else {
    lVar6 = *(long *)(param_2 + 0x40);
    if (lVar6 == 0) {
      local_88 = 1;
      lVar6 = 0;
      lVar5 = *(long *)(param_2 + 0x48);
    }
    else {
      uVar3 = *(undefined8 *)(param_2 + 0x38);
      local_88 = (*(code *)PTR_malloc_00713ae0)(lVar6);
      if (local_88 == 0) {
                    /* try { // try from 0063079c to 006307ad has its CatchHandler @ 006307c4 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar6);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_88,uVar3,lVar6);
      lVar5 = *(long *)(param_2 + 0x48);
    }
  }
  if (lVar5 == -1) {
    lVar5 = -1;
  }
  else {
    lVar5 = *(long *)(param_2 + 0x58);
    if (lVar5 == 0) {
      unaff_RBP = 1;
      lVar5 = 0;
    }
    else {
      uVar3 = *(undefined8 *)(param_2 + 0x50);
      unaff_RBP = (*(code *)PTR_malloc_00713ae0)(lVar5);
      if (unaff_RBP == 0) {
                    /* try { // try from 006307b0 to 006307bc has its CatchHandler @ 006307bf */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar5);
      }
      (*(code *)PTR_memcpy_00713ae8)(unaff_RBP,uVar3,lVar5);
    }
  }
                    /* try { // try from 006306d4 to 006306dd has its CatchHandler @ 006307dd */
  FUN_00647d50(&local_78,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10));
                    /* try { // try from 006306e2 to 006306eb has its CatchHandler @ 006307c9 */
  FUN_00625f80(&local_60,param_2 + 0x70);
  param_1[0x12] = local_40;
  param_1[0x13] = uStack_38;
  param_1[0x10] = local_50;
  param_1[0x11] = uStack_48;
  param_1[0xe] = local_60;
  param_1[0xf] = uStack_58;
  uVar1 = *(undefined1 *)(param_2 + 0xa0);
  uVar3 = *(undefined8 *)(param_2 + 0x60);
  uVar2 = *(undefined4 *)(param_2 + 0x68);
  param_1[3] = lVar4;
  param_1[4] = local_80;
  param_1[5] = lVar4;
  param_1[6] = lVar6;
  param_1[7] = local_88;
  param_1[8] = lVar6;
  param_1[9] = lVar5;
  param_1[10] = unaff_RBP;
  param_1[0xb] = lVar5;
  *param_1 = local_78;
  param_1[1] = uStack_70;
  param_1[2] = local_68;
  *(undefined1 *)(param_1 + 0x14) = uVar1;
  param_1[0xc] = uVar3;
  *(undefined4 *)(param_1 + 0xd) = uVar2;
  return;
}

