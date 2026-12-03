// FUN_004b1280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004b1280(int *param_1)

{
  undefined4 *puVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  ulong uVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  char cVar13;
  uint uVar14;
  undefined4 *puVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  short sVar19;
  short sVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  long in_FS_OFFSET;
  undefined1 auVar24 [16];
  
  lVar16 = *(long *)(param_1 + 10);
  uVar5 = *(ulong *)(param_1 + 0x14);
  if (*param_1 != 1) {
    if (lVar16 != uVar5 - (uVar5 >> 2)) {
      return 0;
    }
    if (lVar16 == 0) {
      *(undefined2 *)(param_1 + 0x16) = 7;
      puVar15 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x20);
      uVar12 = _UNK_00152d1c;
      uVar11 = _UNK_00152d18;
      uVar10 = _UNK_00152d14;
      uVar9 = _DAT_00152d10;
      if (puVar15 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(2,0x20);
      }
      *puVar15 = _DAT_00152d10;
      puVar15[1] = uVar10;
      puVar15[2] = uVar11;
      puVar15[3] = uVar12;
      puVar15[4] = uVar9;
      puVar15[5] = uVar10;
      puVar15[6] = uVar11;
      puVar15[7] = uVar12;
      if (uVar5 != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x12));
      }
      *(undefined4 **)(param_1 + 0x12) = puVar15;
      param_1[0x14] = 8;
      param_1[0x15] = 0;
      lVar16 = (*(code *)PTR_malloc_00713ae0)(0x270);
      if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(8,0x270);
      }
      uVar8 = *(undefined8 *)(param_1 + 8);
                    /* try { // try from 004b14cb to 004b14d4 has its CatchHandler @ 004b1569 */
      FUN_002848e0(uVar8,0);
      if (*(long *)(param_1 + 6) != 0) {
        (*(code *)PTR_free_00713af8)(uVar8);
      }
      param_1[6] = 6;
      param_1[7] = 0;
      *(long *)(param_1 + 8) = lVar16;
      param_1[10] = 0;
      param_1[0xb] = 0;
      return 0;
    }
LAB_004b1505:
    cVar13 = FUN_004b15a0(param_1,uVar5 * 2);
    if (cVar13 == '\0') {
      return 0;
    }
    return 1;
  }
  if (uVar5 <= (ulong)(lVar16 * 5)) {
    param_1[0] = 0;
    param_1[1] = 0;
    goto LAB_004b1505;
  }
  if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
    auVar24 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
  }
  else {
    auVar24 = FUN_006d1ac0();
    *(long *)(in_FS_OFFSET + -0x10) = auVar24._8_8_;
    *(undefined1 *)(in_FS_OFFSET + -8) = 1;
  }
  *(long *)(in_FS_OFFSET + -0x18) = auVar24._0_8_ + 1;
  param_1[0] = 2;
  param_1[1] = 0;
  *(undefined1 (*) [16])(param_1 + 2) = auVar24;
  uVar12 = _UNK_00152d1c;
  uVar11 = _UNK_00152d18;
  uVar10 = _UNK_00152d14;
  uVar9 = _DAT_00152d10;
  puVar6 = *(undefined4 **)(param_1 + 0x12);
  uVar17 = uVar5 * 4 - 4;
  puVar15 = puVar6;
  if (0x1b < uVar17) {
    uVar17 = (uVar17 >> 2) + 1;
    uVar18 = uVar17 & 0xfffffffffffffff8;
    puVar15 = puVar6 + uVar18;
    uVar21 = 0;
    do {
      puVar1 = puVar6 + uVar21;
      *puVar1 = uVar9;
      puVar1[1] = uVar10;
      puVar1[2] = uVar11;
      puVar1[3] = uVar12;
      puVar1 = puVar6 + uVar21 + 4;
      *puVar1 = uVar9;
      puVar1[1] = uVar10;
      puVar1[2] = uVar11;
      puVar1[3] = uVar12;
      uVar21 = uVar21 + 8;
    } while (uVar18 != uVar21);
    if (uVar17 == uVar18) goto LAB_004b134f;
  }
  do {
    *puVar15 = 0xffff;
    puVar15 = puVar15 + 1;
  } while (puVar15 != puVar6 + uVar5);
LAB_004b134f:
  if (lVar16 == 0) {
    return 0;
  }
  lVar7 = *(long *)(param_1 + 8);
  uVar2 = *(ushort *)(param_1 + 0x16);
  lVar22 = lVar7;
  sVar19 = 0;
  do {
    lVar23 = lVar22 + 0x68;
    uVar14 = FUN_00290710(param_1,lVar22 + 0x40);
    *(short *)(lVar22 + 0x60) = (short)uVar14;
    uVar18 = 0;
    uVar17 = (ulong)(uVar14 & uVar2);
    while( true ) {
      do {
        uVar21 = uVar17;
        uVar17 = 0;
      } while (uVar5 <= uVar21);
      if (*(short *)(puVar6 + uVar21) == -1) {
        *(short *)(puVar6 + uVar21) = sVar19;
        goto LAB_004b1385;
      }
      uVar17 = uVar21;
      sVar20 = sVar19;
      if (((int)uVar21 - (uint)(*(ushort *)((long)puVar6 + uVar21 * 4 + 2) & uVar2) & (uint)uVar2) <
          uVar18) break;
      uVar18 = uVar18 + 1;
      uVar17 = uVar21 + 1;
    }
    while( true ) {
      do {
        uVar21 = uVar17;
        uVar17 = 0;
      } while (uVar5 <= uVar21);
      sVar4 = *(short *)(puVar6 + uVar21);
      if (sVar4 == -1) break;
      uVar3 = *(ushort *)((long)puVar6 + uVar21 * 4 + 2);
      *(short *)(puVar6 + uVar21) = sVar20;
      *(short *)((long)puVar6 + uVar21 * 4 + 2) = (short)uVar14;
      uVar17 = uVar21 + 1;
      sVar20 = sVar4;
      uVar14 = (uint)uVar3;
    }
    *(short *)(puVar6 + uVar21) = sVar20;
LAB_004b1385:
    *(short *)((long)puVar6 + uVar21 * 4 + 2) = (short)uVar14;
    lVar22 = lVar23;
    sVar19 = sVar19 + 1;
    if (lVar23 == lVar16 * 0x68 + lVar7) {
      return 0;
    }
  } while( true );
}

