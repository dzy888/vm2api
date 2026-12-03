// FUN_00648a60

/* WARNING: Type propagation algorithm not settling */

void FUN_00648a60(long *param_1,long param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  long local_68;
  long local_60;
  long local_58;
  
  lVar4 = *(long *)(param_2 + 0x10);
  if (lVar4 == 0) {
    local_60 = 1;
    lVar6 = *(long *)(param_2 + 0x48);
  }
  else {
    uVar5 = *(undefined8 *)(param_2 + 8);
    local_60 = (*(code *)PTR_malloc_00713ae0)(lVar4);
    if (local_60 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar4);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_60,uVar5,lVar4);
    lVar6 = *(long *)(param_2 + 0x48);
  }
  if (lVar6 == -1) {
    lVar6 = *(long *)(param_2 + 0x60);
    local_58 = -1;
  }
  else {
    local_58 = *(long *)(param_2 + 0x58);
    if (local_58 == 0) {
      local_78 = 1;
      lVar6 = *(long *)(param_2 + 0x60);
      local_58 = 0;
    }
    else {
      uVar5 = *(undefined8 *)(param_2 + 0x50);
      local_78 = (*(code *)PTR_malloc_00713ae0)(local_58);
      if (local_78 == 0) {
                    /* try { // try from 00648e45 to 00648e51 has its CatchHandler @ 00648e90 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_58);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_78,uVar5,local_58);
      lVar6 = *(long *)(param_2 + 0x60);
    }
  }
  if (lVar6 == -1) {
    local_98 = -1;
  }
  else {
    local_98 = *(long *)(param_2 + 0x70);
    if (local_98 == 0) {
      local_80 = 1;
      local_98 = 0;
    }
    else {
      uVar5 = *(undefined8 *)(param_2 + 0x68);
      local_80 = (*(code *)PTR_malloc_00713ae0)(local_98);
      if (local_80 == 0) {
                    /* try { // try from 00648e54 to 00648e60 has its CatchHandler @ 00648e8b */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_98);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_80,uVar5,local_98);
    }
  }
  uVar2 = *(undefined4 *)(param_2 + 0xa8);
  uVar3 = *(undefined4 *)(param_2 + 0xac);
  if (*(long *)(param_2 + 0x78) == -1) {
    lVar6 = *(long *)(param_2 + 0x90);
    local_68 = -1;
  }
  else {
    local_68 = *(long *)(param_2 + 0x88);
    if (local_68 == 0) {
      local_88 = 1;
      lVar6 = *(long *)(param_2 + 0x90);
      local_68 = 0;
    }
    else {
      uVar5 = *(undefined8 *)(param_2 + 0x80);
      local_88 = (*(code *)PTR_malloc_00713ae0)(local_68);
      if (local_88 == 0) {
                    /* try { // try from 00648e63 to 00648e6f has its CatchHandler @ 00648e86 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_68);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_88,uVar5,local_68);
      lVar6 = *(long *)(param_2 + 0x90);
    }
  }
  if (lVar6 == -1) {
    local_a0 = -1;
  }
  else {
    local_a0 = *(long *)(param_2 + 0xa0);
    if (local_a0 == 0) {
      local_90 = 1;
      local_a0 = 0;
    }
    else {
      uVar5 = *(undefined8 *)(param_2 + 0x98);
      local_90 = (*(code *)PTR_malloc_00713ae0)();
      if (local_90 == 0) {
                    /* try { // try from 00648e72 to 00648e7e has its CatchHandler @ 00648e81 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_a0);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_90,uVar5,local_a0);
    }
  }
  uVar1 = *(undefined1 *)(param_2 + 0xc0);
  lVar8 = *(long *)(param_2 + 0xb0);
  lVar9 = *(long *)(param_2 + 0xb8);
  lVar6 = *(long *)(param_2 + 0x28);
  lVar10 = 1;
  lVar11 = 1;
  if (lVar6 != 0) {
    uVar5 = *(undefined8 *)(param_2 + 0x20);
    lVar11 = (*(code *)PTR_malloc_00713ae0)(lVar6);
    if (lVar11 == 0) {
                    /* try { // try from 00648e27 to 00648e33 has its CatchHandler @ 00648ea8 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar6);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar11,uVar5,lVar6);
  }
  lVar7 = *(long *)(param_2 + 0x40);
  if (lVar7 != 0) {
    uVar5 = *(undefined8 *)(param_2 + 0x38);
    lVar10 = (*(code *)PTR_malloc_00713ae0)(lVar7);
    if (lVar10 == 0) {
                    /* try { // try from 00648e36 to 00648e42 has its CatchHandler @ 00648e95 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar7);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar10,uVar5,lVar7);
  }
  *param_1 = lVar4;
  param_1[1] = local_60;
  param_1[2] = lVar4;
  param_1[9] = local_58;
  param_1[10] = local_78;
  param_1[0xb] = local_58;
  param_1[0xc] = local_98;
  param_1[0xd] = local_80;
  param_1[0xe] = local_98;
  *(undefined4 *)(param_1 + 0x15) = uVar2;
  *(undefined4 *)((long)param_1 + 0xac) = uVar3;
  param_1[0xf] = local_68;
  param_1[0x10] = local_88;
  param_1[0x11] = local_68;
  param_1[0x12] = local_a0;
  param_1[0x13] = local_90;
  param_1[0x14] = local_a0;
  *(undefined1 *)(param_1 + 0x18) = uVar1;
  param_1[0x16] = lVar8;
  param_1[0x17] = lVar9;
  param_1[3] = lVar6;
  param_1[4] = lVar11;
  param_1[5] = lVar6;
  param_1[6] = lVar7;
  param_1[7] = lVar10;
  param_1[8] = lVar7;
  return;
}

