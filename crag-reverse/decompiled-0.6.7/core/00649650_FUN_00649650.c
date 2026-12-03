// FUN_00649650

void FUN_00649650(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  long local_58;
  
  uVar1 = *(undefined1 *)(param_2 + 0x1a);
  lVar3 = param_2[4];
  local_58 = 1;
  lVar14 = 1;
  if (lVar3 != 0) {
    uVar4 = param_2[3];
    lVar14 = (*(code *)PTR_malloc_00713ae0)(lVar3);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar3);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar14,uVar4,lVar3);
  }
  lVar5 = param_2[7];
  if (lVar5 != 0) {
    uVar4 = param_2[6];
    local_58 = (*(code *)PTR_malloc_00713ae0)(lVar5);
    if (local_58 == 0) {
                    /* try { // try from 00649a49 to 00649a55 has its CatchHandler @ 00649b40 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar5);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_58,uVar4,lVar5);
  }
  lVar6 = param_2[10];
  local_60 = 1;
  lVar13 = 1;
  if (lVar6 != 0) {
    uVar4 = param_2[9];
    lVar13 = (*(code *)PTR_malloc_00713ae0)(lVar6);
    if (lVar13 == 0) {
                    /* try { // try from 00649a58 to 00649a64 has its CatchHandler @ 00649b28 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar6);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar13,uVar4,lVar6);
  }
  lVar7 = param_2[0xd];
  if (lVar7 != 0) {
    uVar4 = param_2[0xc];
    local_60 = (*(code *)PTR_malloc_00713ae0)(lVar7);
    if (local_60 == 0) {
                    /* try { // try from 00649a67 to 00649a73 has its CatchHandler @ 00649b10 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar7);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_60,uVar4,lVar7);
  }
  uVar2 = *(undefined1 *)((long)param_2 + 0xd1);
  lVar8 = param_2[0x10];
  local_70 = 1;
  local_68 = 1;
  if (lVar8 != 0) {
    uVar4 = param_2[0xf];
    local_68 = (*(code *)PTR_malloc_00713ae0)(lVar8);
    if (local_68 == 0) {
                    /* try { // try from 00649a76 to 00649a82 has its CatchHandler @ 00649af8 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar8);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_68,uVar4,lVar8);
  }
  lVar9 = param_2[0x13];
  if (lVar9 != 0) {
    uVar4 = param_2[0x12];
    local_70 = (*(code *)PTR_malloc_00713ae0)(lVar9);
    if (local_70 == 0) {
                    /* try { // try from 00649a85 to 00649a91 has its CatchHandler @ 00649ae0 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar9);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_70,uVar4,lVar9);
  }
  uVar4 = *param_2;
  uVar10 = param_2[1];
  lVar15 = -1;
  if (param_2[0x14] == -1) {
    lVar16 = -1;
    lVar12 = param_2[0x17];
  }
  else {
    lVar16 = param_2[0x16];
    if (lVar16 == 0) {
      local_78 = 1;
      lVar16 = 0;
      lVar12 = param_2[0x17];
    }
    else {
      uVar11 = param_2[0x15];
      local_78 = (*(code *)PTR_malloc_00713ae0)(lVar16);
      if (local_78 == 0) {
                    /* try { // try from 00649a94 to 00649aa0 has its CatchHandler @ 00649acb */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar16);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_78,uVar11,lVar16);
      lVar12 = param_2[0x17];
    }
  }
  if (lVar12 != -1) {
    lVar15 = param_2[0x19];
    if (lVar15 == 0) {
      param_2 = (undefined8 *)0x1;
      lVar15 = 0;
    }
    else {
      uVar11 = param_2[0x18];
      param_2 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(lVar15);
      if (param_2 == (undefined8 *)0x0) {
                    /* try { // try from 00649aa3 to 00649aaf has its CatchHandler @ 00649ab2 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar15);
      }
      (*(code *)PTR_memcpy_00713ae8)(param_2,uVar11,lVar15);
    }
  }
  *(undefined1 *)(param_1 + 0x1a) = uVar1;
  param_1[2] = lVar3;
  param_1[3] = lVar14;
  param_1[4] = lVar3;
  param_1[5] = lVar5;
  param_1[6] = local_58;
  param_1[7] = lVar5;
  param_1[8] = lVar6;
  param_1[9] = lVar13;
  param_1[10] = lVar6;
  param_1[0xb] = lVar7;
  param_1[0xc] = local_60;
  param_1[0xd] = lVar7;
  *(undefined1 *)((long)param_1 + 0xd1) = uVar2;
  param_1[0xe] = lVar8;
  param_1[0xf] = local_68;
  param_1[0x10] = lVar8;
  param_1[0x11] = lVar9;
  param_1[0x12] = local_70;
  param_1[0x13] = lVar9;
  *param_1 = uVar4;
  param_1[1] = uVar10;
  param_1[0x14] = lVar16;
  param_1[0x15] = local_78;
  param_1[0x16] = lVar16;
  param_1[0x17] = lVar15;
  param_1[0x18] = param_2;
  param_1[0x19] = lVar15;
  return;
}

