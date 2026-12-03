// FUN_0062a7e0

void FUN_0062a7e0(long *param_1,long param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_48;
  long lStack_40;
  long local_38;
  
  lVar5 = *(long *)(param_2 + 0x10);
  lVar14 = 1;
  lVar11 = 1;
  if (lVar5 != 0) {
    uVar6 = *(undefined8 *)(param_2 + 8);
    lVar11 = (*(code *)PTR_malloc_00713ae0)(lVar5);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar5);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar11,uVar6,lVar5);
  }
  lVar7 = *(long *)(param_2 + 0x28);
  if (lVar7 != 0) {
    uVar6 = *(undefined8 *)(param_2 + 0x20);
    lVar14 = (*(code *)PTR_malloc_00713ae0)();
    if (lVar14 == 0) {
                    /* try { // try from 0062abdc to 0062abe8 has its CatchHandler @ 0062ac94 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar7);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar14,uVar6,lVar7);
  }
  if (*(long *)(param_2 + 0x60) == -1) {
    lVar12 = -1;
  }
  else {
    lVar12 = *(long *)(param_2 + 0x70);
    if (lVar12 == 0) {
      local_90 = 1;
      lVar12 = 0;
    }
    else {
      uVar6 = *(undefined8 *)(param_2 + 0x68);
      local_90 = (*(code *)PTR_malloc_00713ae0)(lVar12);
      if (local_90 == 0) {
                    /* try { // try from 0062abfa to 0062ac06 has its CatchHandler @ 0062ac80 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar12);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_90,uVar6,lVar12);
    }
  }
                    /* try { // try from 0062a8d6 to 0062a8e4 has its CatchHandler @ 0062ac99 */
  FUN_00647d50(&local_48,*(undefined8 *)(param_2 + 0x38),*(undefined8 *)(param_2 + 0x40));
  lVar8 = *(long *)(param_2 + 0x58);
  if (lVar8 == 0) {
    local_88 = 1;
  }
  else {
    uVar6 = *(undefined8 *)(param_2 + 0x50);
    local_88 = (*(code *)PTR_malloc_00713ae0)();
    if (local_88 == 0) {
                    /* try { // try from 0062abeb to 0062abf7 has its CatchHandler @ 0062ac85 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar8);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_88,uVar6,lVar8);
  }
  uVar1 = *(undefined1 *)(param_2 + 0xd5);
  uVar2 = *(undefined1 *)(param_2 + 0xd4);
  lVar13 = -1;
  lVar9 = lVar5;
  if (*(long *)(param_2 + 0x78) == -1) {
    lVar10 = -1;
    uVar3 = *(undefined2 *)(param_2 + 0xd0);
    uVar4 = *(undefined2 *)(param_2 + 0xd2);
    lVar15 = *(long *)(param_2 + 0x90);
  }
  else {
    lVar10 = *(long *)(param_2 + 0x88);
    if (lVar10 == 0) {
      local_98 = 1;
      lVar10 = 0;
      uVar3 = *(undefined2 *)(param_2 + 0xd0);
      uVar4 = *(undefined2 *)(param_2 + 0xd2);
      lVar15 = *(long *)(param_2 + 0x90);
    }
    else {
      lVar9 = *(long *)(param_2 + 0x80);
      local_98 = (*(code *)PTR_malloc_00713ae0)(lVar10);
      if (local_98 == 0) {
                    /* try { // try from 0062ac09 to 0062ac15 has its CatchHandler @ 0062ac68 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar10);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_98,lVar9,lVar10);
      uVar3 = *(undefined2 *)(param_2 + 0xd0);
      uVar4 = *(undefined2 *)(param_2 + 0xd2);
      lVar15 = *(long *)(param_2 + 0x90);
    }
  }
  if (lVar15 == -1) {
    lVar15 = *(long *)(param_2 + 0xa8);
  }
  else {
    lVar13 = *(long *)(param_2 + 0xa0);
    if (lVar13 == 0) {
      local_a0 = 1;
      lVar13 = 0;
      lVar15 = *(long *)(param_2 + 0xa8);
    }
    else {
      lVar9 = *(long *)(param_2 + 0x98);
      local_a0 = (*(code *)PTR_malloc_00713ae0)(lVar13);
      if (local_a0 == 0) {
                    /* try { // try from 0062ac18 to 0062ac24 has its CatchHandler @ 0062ac4f */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar13);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_a0,lVar9,lVar13);
      lVar15 = *(long *)(param_2 + 0xa8);
    }
  }
  if (lVar15 == -1) {
    lVar15 = -1;
  }
  else {
    lVar15 = *(long *)(param_2 + 0xb8);
    if (lVar15 == 0) {
      lVar9 = 1;
      lVar15 = 0;
    }
    else {
      uVar6 = *(undefined8 *)(param_2 + 0xb0);
      lVar9 = (*(code *)PTR_malloc_00713ae0)(lVar15);
      if (lVar9 == 0) {
                    /* try { // try from 0062ac27 to 0062ac33 has its CatchHandler @ 0062ac36 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar15);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar9,uVar6,lVar15);
    }
  }
  *param_1 = lVar5;
  param_1[1] = lVar11;
  param_1[2] = lVar5;
  param_1[3] = lVar7;
  param_1[4] = lVar14;
  param_1[5] = lVar7;
  param_1[0xc] = lVar12;
  param_1[0xd] = local_90;
  param_1[0xe] = lVar12;
  param_1[8] = local_38;
  param_1[6] = local_48;
  param_1[7] = lStack_40;
  param_1[9] = lVar8;
  param_1[10] = local_88;
  param_1[0xb] = lVar8;
  *(undefined1 *)((long)param_1 + 0xd5) = uVar1;
  *(undefined1 *)((long)param_1 + 0xd4) = uVar2;
  param_1[0xf] = lVar10;
  param_1[0x10] = local_98;
  param_1[0x11] = lVar10;
  *(undefined2 *)(param_1 + 0x1a) = uVar3;
  *(undefined2 *)((long)param_1 + 0xd2) = uVar4;
  param_1[0x12] = lVar13;
  param_1[0x13] = local_a0;
  param_1[0x14] = lVar13;
  param_1[0x15] = lVar15;
  param_1[0x16] = lVar9;
  param_1[0x17] = lVar15;
  lVar5 = *(long *)(param_2 + 200);
  param_1[0x18] = *(long *)(param_2 + 0xc0);
  param_1[0x19] = lVar5;
  return;
}

