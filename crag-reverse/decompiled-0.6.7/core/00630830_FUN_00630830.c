// FUN_00630830

void FUN_00630830(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  long *plVar22;
  code *pcVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_80;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  lVar9 = param_2[6];
  local_b8 = 1;
  lVar29 = 1;
  if (lVar9 != 0) {
    uVar10 = param_2[5];
    lVar29 = (*(code *)PTR_malloc_00713ae0)(lVar9);
    if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar9);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar29,uVar10,lVar9);
  }
  lVar11 = param_2[9];
  if (lVar11 != 0) {
    uVar10 = param_2[8];
    local_b8 = (*(code *)PTR_malloc_00713ae0)(lVar11);
    if (local_b8 == 0) {
                    /* try { // try from 00630cfe to 00630d0d has its CatchHandler @ 00630dca */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar11);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_b8,uVar10,lVar11);
  }
  lVar12 = param_2[0xc];
  local_a0 = 1;
  local_98 = 1;
  if (lVar12 != 0) {
    uVar10 = param_2[0xb];
    local_98 = (*(code *)PTR_malloc_00713ae0)(lVar12);
    if (local_98 == 0) {
                    /* try { // try from 00630d10 to 00630d1f has its CatchHandler @ 00630dc5 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar12);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_98,uVar10,lVar12);
  }
  lVar13 = param_2[0xf];
  if (lVar13 != 0) {
    uVar10 = param_2[0xe];
    local_a0 = (*(code *)PTR_malloc_00713ae0)(lVar13);
    if (local_a0 == 0) {
                    /* try { // try from 00630d22 to 00630d33 has its CatchHandler @ 00630dc0 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar13);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_a0,uVar10,lVar13);
  }
  uVar2 = *(undefined1 *)(param_2 + 0x2f);
  uVar3 = *(undefined1 *)((long)param_2 + 0x179);
                    /* try { // try from 00630967 to 00630973 has its CatchHandler @ 00630dcf */
  FUN_00647d50(&local_48,param_2[0x11],param_2[0x12]);
  uVar4 = *(undefined1 *)((long)param_2 + 0x17a);
  uVar10 = param_2[0x1c];
  uVar6 = *(undefined4 *)(param_2 + 0x1d);
  uVar14 = param_2[0x2a];
  if (param_2[0x16] == -1) {
    lVar30 = param_2[0x19];
    local_80 = -1;
  }
  else {
    local_80 = param_2[0x18];
    if (local_80 == 0) {
      local_a8 = 1;
      lVar30 = param_2[0x19];
      local_80 = 0;
    }
    else {
      uVar15 = param_2[0x17];
      local_a8 = (*(code *)PTR_malloc_00713ae0)(local_80);
      if (local_a8 == 0) {
                    /* try { // try from 00630d4a to 00630d5b has its CatchHandler @ 00630d77 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_80);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_a8,uVar15,local_80);
      lVar30 = param_2[0x19];
    }
  }
  if (lVar30 == -1) {
    lVar30 = -1;
  }
  else {
    lVar30 = param_2[0x1b];
    if (lVar30 == 0) {
      local_b0 = 1;
      lVar30 = 0;
    }
    else {
      uVar15 = param_2[0x1a];
      local_b0 = (*(code *)PTR_malloc_00713ae0)(lVar30);
      if (local_b0 == 0) {
                    /* try { // try from 00630d5e to 00630d6f has its CatchHandler @ 00630d72 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar30);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_b0,uVar15,lVar30);
    }
  }
  lVar16 = param_2[0x15];
  if (lVar16 == 0) {
    lVar28 = 1;
  }
  else {
    uVar15 = param_2[0x14];
    lVar28 = (*(code *)PTR_malloc_00713ae0)(lVar16);
    if (lVar28 == 0) {
                    /* try { // try from 00630d36 to 00630d47 has its CatchHandler @ 00630d7c */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar16);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar28,uVar15,lVar16);
  }
  uVar5 = *(undefined1 *)((long)param_2 + 0x17b);
  uVar15 = param_2[0x1e];
  uVar7 = *(undefined4 *)(param_2 + 0x1f);
  uVar24 = param_2[0x2b];
  uVar25 = param_2[0x2c];
  uVar17 = *param_2;
  uVar18 = param_2[1];
  uVar19 = param_2[2];
  uVar20 = param_2[3];
  uVar26 = param_2[0x2d];
  uVar27 = param_2[0x2e];
  uVar21 = param_2[0x20];
  uVar8 = *(undefined4 *)(param_2 + 0x21);
  plVar22 = (long *)param_2[0x29];
  LOCK();
  lVar1 = *plVar22;
  *plVar22 = *plVar22 + 1;
  UNLOCK();
  if (*plVar22 == 0 || SCARRY8(lVar1,1) != *plVar22 < 0) {
                    /* WARNING: Does not return */
    pcVar23 = (code *)invalidInstructionException();
    (*pcVar23)();
  }
  param_1[4] = lVar9;
  param_1[5] = lVar29;
  param_1[6] = lVar9;
  param_1[7] = lVar11;
  param_1[8] = local_b8;
  param_1[9] = lVar11;
  param_1[10] = lVar12;
  param_1[0xb] = local_98;
  param_1[0xc] = lVar12;
  param_1[0xd] = lVar13;
  param_1[0xe] = local_a0;
  param_1[0xf] = lVar13;
  *(undefined1 *)(param_1 + 0x2f) = uVar2;
  *(undefined1 *)((long)param_1 + 0x179) = uVar3;
  param_1[0x12] = local_38;
  param_1[0x10] = local_48;
  param_1[0x11] = uStack_40;
  *(undefined1 *)((long)param_1 + 0x17a) = uVar4;
  param_1[0x1c] = uVar10;
  *(undefined4 *)(param_1 + 0x1d) = uVar6;
  param_1[0x2a] = uVar14;
  param_1[0x16] = local_80;
  param_1[0x17] = local_a8;
  param_1[0x18] = local_80;
  param_1[0x19] = lVar30;
  param_1[0x1a] = local_b0;
  param_1[0x1b] = lVar30;
  param_1[0x13] = lVar16;
  param_1[0x14] = lVar28;
  param_1[0x15] = lVar16;
  *(undefined1 *)((long)param_1 + 0x17b) = uVar5;
  param_1[0x1e] = uVar15;
  *(undefined4 *)(param_1 + 0x1f) = uVar7;
  param_1[0x2b] = uVar24;
  param_1[0x2c] = uVar25;
  *param_1 = uVar17;
  param_1[1] = uVar18;
  param_1[2] = uVar19;
  param_1[3] = uVar20;
  param_1[0x2d] = uVar26;
  param_1[0x2e] = uVar27;
  param_1[0x20] = uVar21;
  *(undefined4 *)(param_1 + 0x21) = uVar8;
  uVar10 = param_2[0x22];
  uVar14 = param_2[0x23];
  uVar15 = param_2[0x24];
  uVar17 = param_2[0x25];
  uVar18 = param_2[0x26];
  uVar19 = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x22] = uVar10;
  param_1[0x23] = uVar14;
  param_1[0x24] = uVar15;
  param_1[0x25] = uVar17;
  param_1[0x26] = uVar18;
  param_1[0x27] = uVar19;
  param_1[0x29] = plVar22;
  return;
}

