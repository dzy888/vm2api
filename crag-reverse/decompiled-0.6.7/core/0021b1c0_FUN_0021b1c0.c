// FUN_0021b1c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0021b1c0(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 *puVar23;
  long lVar24;
  long extraout_RDX;
  
  puVar23 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x19);
  uVar16 = _UNK_0016f8f5;
  if (puVar23 == (undefined4 *)0x0) {
                    /* try { // try from 0021b2db to 0021b2e9 has its CatchHandler @ 0021b2fa */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x19);
  }
  *(ulong *)((long)puVar23 + 9) = CONCAT17(UNK_0016f8f4,CONCAT43(_UNK_0016f8f0,_DAT_0016f8ed));
  *(undefined8 *)((long)puVar23 + 0x11) = uVar16;
  uVar3 = _UNK_0016f8f0;
  uVar2 = _UNK_0016f8ec;
  uVar1 = _UNK_0016f8e8;
  *puVar23 = _DAT_0016f8e4;
  puVar23[1] = uVar1;
  puVar23[2] = uVar2;
  puVar23[3] = uVar3;
  FUN_00212ad0(puVar23,0x19);
  if (extraout_RDX == 0) {
    uVar16 = param_2[0xb];
    param_1[10] = param_2[10];
    param_1[0xb] = uVar16;
    uVar16 = param_2[9];
    param_1[8] = param_2[8];
    param_1[9] = uVar16;
    uVar1 = *(undefined4 *)param_2;
    uVar2 = *(undefined4 *)((long)param_2 + 4);
    uVar3 = *(undefined4 *)(param_2 + 1);
    uVar4 = *(undefined4 *)((long)param_2 + 0xc);
    uVar5 = *(undefined4 *)(param_2 + 2);
    uVar6 = *(undefined4 *)((long)param_2 + 0x14);
    uVar7 = *(undefined4 *)(param_2 + 3);
    uVar8 = *(undefined4 *)((long)param_2 + 0x1c);
    uVar9 = *(undefined4 *)(param_2 + 4);
    uVar10 = *(undefined4 *)((long)param_2 + 0x24);
    uVar11 = *(undefined4 *)(param_2 + 5);
    uVar12 = *(undefined4 *)((long)param_2 + 0x2c);
    uVar13 = *(undefined4 *)((long)param_2 + 0x34);
    uVar14 = *(undefined4 *)(param_2 + 7);
    uVar15 = *(undefined4 *)((long)param_2 + 0x3c);
    *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 6);
    *(undefined4 *)((long)param_1 + 0x34) = uVar13;
    *(undefined4 *)(param_1 + 7) = uVar14;
    *(undefined4 *)((long)param_1 + 0x3c) = uVar15;
    *(undefined4 *)(param_1 + 4) = uVar9;
    *(undefined4 *)((long)param_1 + 0x24) = uVar10;
    *(undefined4 *)(param_1 + 5) = uVar11;
    *(undefined4 *)((long)param_1 + 0x2c) = uVar12;
    *(undefined4 *)(param_1 + 2) = uVar5;
    *(undefined4 *)((long)param_1 + 0x14) = uVar6;
    *(undefined4 *)(param_1 + 3) = uVar7;
    *(undefined4 *)((long)param_1 + 0x1c) = uVar8;
    *(undefined4 *)param_1 = uVar1;
    *(undefined4 *)((long)param_1 + 4) = uVar2;
    *(undefined4 *)(param_1 + 1) = uVar3;
    *(undefined4 *)((long)param_1 + 0xc) = uVar4;
    (*(code *)PTR_free_00713af8)(puVar23);
    return;
  }
                    /* try { // try from 0021b210 to 0021b217 has its CatchHandler @ 0021b2ec */
  lVar24 = FUN_004ae620(param_2);
  if (0 < *(long *)(lVar24 + 0x100)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar24 + 0x108));
  }
  *(undefined8 *)(lVar24 + 0x100) = 0x19;
  *(undefined4 **)(lVar24 + 0x108) = puVar23;
  *(undefined8 *)(lVar24 + 0x110) = 0x19;
  uVar16 = param_2[0xb];
  param_1[10] = param_2[10];
  param_1[0xb] = uVar16;
  uVar16 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = uVar16;
  uVar16 = *param_2;
  uVar17 = param_2[1];
  uVar18 = param_2[2];
  uVar19 = param_2[3];
  uVar20 = param_2[4];
  uVar21 = param_2[5];
  uVar22 = param_2[7];
  param_1[6] = param_2[6];
  param_1[7] = uVar22;
  param_1[4] = uVar20;
  param_1[5] = uVar21;
  param_1[2] = uVar18;
  param_1[3] = uVar19;
  *param_1 = uVar16;
  param_1[1] = uVar17;
  return;
}

