// FUN_00648f30

void FUN_00648f30(long *param_1,long param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long local_68;
  long local_58;
  long local_50;
  long local_40;
  
  uVar1 = *(undefined1 *)(param_2 + 0x7a);
  lVar3 = *(long *)(param_2 + 0x10);
  if (lVar3 == 0) {
    lVar7 = 1;
  }
  else {
    uVar4 = *(undefined8 *)(param_2 + 8);
    lVar7 = (*(code *)PTR_malloc_00713ae0)(lVar3);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar3);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar7,uVar4,lVar3);
  }
  uVar2 = *(undefined2 *)(param_2 + 0x78);
  if (*(long *)(param_2 + 0x48) == -1) {
    lVar5 = *(long *)(param_2 + 0x60);
    local_40 = -1;
  }
  else {
    local_40 = *(long *)(param_2 + 0x58);
    if (local_40 == 0) {
      local_50 = 1;
      lVar5 = *(long *)(param_2 + 0x60);
      local_40 = 0;
    }
    else {
      uVar4 = *(undefined8 *)(param_2 + 0x50);
      local_50 = (*(code *)PTR_malloc_00713ae0)(local_40);
      if (local_50 == 0) {
                    /* try { // try from 0064919b to 006491a7 has its CatchHandler @ 006491be */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_40);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_50,uVar4,local_40);
      lVar5 = *(long *)(param_2 + 0x60);
    }
  }
  if (lVar5 == -1) {
    local_68 = -1;
  }
  else {
    local_68 = *(long *)(param_2 + 0x70);
    if (local_68 == 0) {
      local_58 = 1;
      local_68 = 0;
    }
    else {
      uVar4 = *(undefined8 *)(param_2 + 0x68);
      local_58 = (*(code *)PTR_malloc_00713ae0)(local_68);
      if (local_58 == 0) {
                    /* try { // try from 006491aa to 006491b6 has its CatchHandler @ 006491b9 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_68);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_58,uVar4,local_68);
    }
  }
  lVar5 = *(long *)(param_2 + 0x28);
  lVar9 = 1;
  lVar8 = 1;
  if (lVar5 != 0) {
    uVar4 = *(undefined8 *)(param_2 + 0x20);
    lVar8 = (*(code *)PTR_malloc_00713ae0)(lVar5);
    if (lVar8 == 0) {
                    /* try { // try from 0064917d to 00649189 has its CatchHandler @ 006491d6 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar5);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar8,uVar4,lVar5);
  }
  lVar6 = *(long *)(param_2 + 0x40);
  if (lVar6 != 0) {
    uVar4 = *(undefined8 *)(param_2 + 0x38);
    lVar9 = (*(code *)PTR_malloc_00713ae0)(lVar6);
    if (lVar9 == 0) {
                    /* try { // try from 0064918c to 00649198 has its CatchHandler @ 006491c3 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar6);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar9,uVar4,lVar6);
  }
  *(undefined1 *)((long)param_1 + 0x7a) = uVar1;
  *param_1 = lVar3;
  param_1[1] = lVar7;
  param_1[2] = lVar3;
  *(undefined2 *)(param_1 + 0xf) = uVar2;
  param_1[9] = local_40;
  param_1[10] = local_50;
  param_1[0xb] = local_40;
  param_1[0xc] = local_68;
  param_1[0xd] = local_58;
  param_1[0xe] = local_68;
  param_1[3] = lVar5;
  param_1[4] = lVar8;
  param_1[5] = lVar5;
  param_1[6] = lVar6;
  param_1[7] = lVar9;
  param_1[8] = lVar6;
  return;
}

