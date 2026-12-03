// FUN_004f8cd0

void FUN_004f8cd0(undefined1 *param_1,long param_2,undefined8 param_3,long param_4,
                 undefined8 param_5)

{
  int iVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 (*pauVar4) [16];
  long *plVar5;
  code *pcVar6;
  uint uVar7;
  bool bVar8;
  byte bVar9;
  char cVar10;
  long *plVar11;
  undefined4 *puVar12;
  undefined2 *puVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  byte bVar17;
  uint uVar18;
  int *piVar19;
  ulong uVar20;
  long lVar21;
  uint uVar22;
  ushort uVar23;
  ulong uVar24;
  undefined8 uVar25;
  bool bVar26;
  byte bVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined8 local_158;
  undefined4 *local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  char local_100;
  undefined6 uStack_ff;
  undefined1 uStack_f9;
  undefined7 uStack_f8;
  undefined1 uStack_f1;
  undefined7 uStack_f0;
  undefined1 uStack_e9;
  undefined7 uStack_e8;
  undefined1 uStack_e1;
  long local_e0;
  long lStack_d8;
  long local_d0;
  long lStack_c8;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  int *local_a0;
  undefined1 *local_98;
  long *local_90;
  undefined8 local_88;
  undefined1 local_80 [8];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  long local_60;
  undefined8 local_58;
  long local_50;
  
  LOCK();
  plVar11 = (long *)(param_2 + 0x340);
  lVar16 = *plVar11;
  *plVar11 = *plVar11 + 1;
  UNLOCK();
  local_100 = '\x01';
  uStack_ff = 0;
  uStack_f9 = 0;
  uStack_f8 = 1;
  uStack_f1 = 0;
  local_d0 = 0;
  lStack_c8 = 2;
  local_108 = param_5;
  plVar11 = (long *)(*(code *)PTR_malloc_00713ae0)(0x60);
  if (plVar11 == (long *)0x0) {
                    /* try { // try from 004f957c to 004f958a has its CatchHandler @ 004f97d6 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x60);
  }
  plVar11[10] = local_b0;
  plVar11[0xb] = lStack_a8;
  plVar11[8] = local_c0;
  plVar11[9] = lStack_b8;
  plVar11[6] = local_d0;
  plVar11[7] = lStack_c8;
  plVar11[4] = local_e0;
  plVar11[5] = lStack_d8;
  plVar11[2] = CONCAT17(uStack_e9,uStack_f0);
  plVar11[3] = CONCAT17(uStack_e1,uStack_e8);
  *plVar11 = CONCAT17(uStack_f9,CONCAT61(uStack_ff,local_100));
  plVar11[1] = CONCAT17(uStack_f1,uStack_f8);
  LOCK();
  lVar14 = *plVar11;
  *plVar11 = *plVar11 + 1;
  UNLOCK();
  local_98 = param_1;
  if (*plVar11 == 0 || SCARRY8(lVar14,1) != *plVar11 < 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  lVar14 = *(long *)(param_2 + 0x288);
  LOCK();
  bVar26 = *(int *)(lVar14 + 0x10) == 0;
  if (bVar26) {
    *(int *)(lVar14 + 0x10) = 1;
  }
  UNLOCK();
  local_90 = plVar11;
  if (bVar26) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_004f8dd5;
LAB_004f95af:
    bVar9 = FUN_00694c00();
    bVar9 = bVar9 ^ 1;
  }
  else {
    FUN_00694de0(lVar14 + 0x10);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_004f95af;
LAB_004f8dd5:
    bVar9 = 0;
  }
  local_88 = param_3;
  if (*(char *)(lVar14 + 0x14) == '\0') {
    uVar20 = *(ulong *)(lVar14 + 0x40);
    local_a0 = (int *)(lVar14 + 0x10);
    uVar15 = FUN_0032d540(*(undefined8 *)(lVar14 + 0x38),uVar20,lVar16);
    if (*(long *)(lVar14 + 0x28) == 0) {
                    /* try { // try from 004f95f2 to 004f95fe has its CatchHandler @ 004f9696 */
      uVar20 = lVar14 + 0x38;
      FUN_0022bb40();
    }
    pauVar4 = *(undefined1 (**) [16])(lVar14 + 0x18);
    uVar2 = *(ulong *)(lVar14 + 0x20);
    bVar17 = (byte)(uVar15 >> 0x38);
    bVar27 = bVar17 >> 1;
    auVar28 = ZEXT216(CONCAT11(bVar27,bVar27));
    auVar28 = pshuflw(auVar28,auVar28,0);
    bVar26 = false;
    lVar21 = 0;
    do {
      uVar15 = uVar15 & uVar2;
      auVar3 = *(undefined1 (*) [16])(*pauVar4 + uVar15);
      auVar30[0] = -(auVar3[0] == auVar28[0]);
      auVar30[1] = -(auVar3[1] == auVar28[1]);
      auVar30[2] = -(auVar3[2] == auVar28[2]);
      auVar30[3] = -(auVar3[3] == auVar28[3]);
      auVar30[4] = -(auVar3[4] == auVar28[4]);
      auVar30[5] = -(auVar3[5] == auVar28[5]);
      auVar30[6] = -(auVar3[6] == auVar28[6]);
      auVar30[7] = -(auVar3[7] == auVar28[7]);
      auVar30[8] = -(auVar3[8] == auVar28[0]);
      auVar30[9] = -(auVar3[9] == auVar28[1]);
      auVar30[10] = -(auVar3[10] == auVar28[2]);
      auVar30[0xb] = -(auVar3[0xb] == auVar28[3]);
      auVar30[0xc] = -(auVar3[0xc] == auVar28[4]);
      auVar30[0xd] = -(auVar3[0xd] == auVar28[5]);
      bVar27 = auVar3[0xf];
      auVar30[0xe] = -(auVar3[0xe] == auVar28[6]);
      auVar30[0xf] = -(bVar27 == auVar28[7]);
      uVar23 = (ushort)(SUB161(auVar30 >> 7,0) & 1) | (ushort)(SUB161(auVar30 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar30 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar30 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar30 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar30 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar30 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar30 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar30 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar30 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar30 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar30 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar30 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar30 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar30 >> 0x77,0) & 1) << 0xe | (ushort)(auVar30[0xf] >> 7) << 0xf;
      uVar22 = (uint)uVar23;
      while (uVar23 != 0) {
        uVar18 = 0;
        for (uVar7 = uVar22; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
          uVar18 = uVar18 + 1;
        }
        uVar24 = uVar18 + uVar15 & uVar2;
        if (lVar16 == *(long *)pauVar4[-1 - uVar24]) {
          plVar5 = *(long **)(pauVar4[-1 - uVar24] + 8);
          *(long **)(pauVar4[-1 - uVar24] + 8) = plVar11;
          if (plVar5 == (long *)0x0) goto LAB_004f951c;
          uVar20 = plVar5[6];
          goto LAB_004f9370;
        }
        uVar23 = (ushort)(uVar22 - 1) & (ushort)uVar22;
        uVar22 = CONCAT22((short)(uVar22 - 1 >> 0x10),uVar23);
      }
      if (bVar26) {
LAB_004f9074:
        auVar29[0] = -(auVar3[0] == -1);
        auVar29[1] = -(auVar3[1] == -1);
        auVar29[2] = -(auVar3[2] == -1);
        auVar29[3] = -(auVar3[3] == -1);
        auVar29[4] = -(auVar3[4] == -1);
        auVar29[5] = -(auVar3[5] == -1);
        auVar29[6] = -(auVar3[6] == -1);
        auVar29[7] = -(auVar3[7] == 0xff);
        auVar29[8] = -(auVar3[8] == -1);
        auVar29[9] = -(auVar3[9] == -1);
        auVar29[10] = -(auVar3[10] == -1);
        auVar29[0xb] = -(auVar3[0xb] == -1);
        auVar29[0xc] = -(auVar3[0xc] == -1);
        auVar29[0xd] = -(auVar3[0xd] == -1);
        auVar29[0xe] = -(auVar3[0xe] == -1);
        auVar29[0xf] = -(bVar27 == 0xff);
        if ((((((((((((((((SUB161(auVar29 >> 7,0) & 1) != 0 || (SUB161(auVar29 >> 0xf,0) & 1) != 0)
                        || (SUB161(auVar29 >> 0x17,0) & 1) != 0) ||
                       (SUB161(auVar29 >> 0x1f,0) & 1) != 0) || (SUB161(auVar29 >> 0x27,0) & 1) != 0
                      ) || (SUB161(auVar29 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar29 >> 0x37,0) & 1) != 0) || (SUB161(auVar29 >> 0x3f,0) & 1) != 0)
                  || (SUB161(auVar29 >> 0x47,0) & 1) != 0) || (SUB161(auVar29 >> 0x4f,0) & 1) != 0)
                || (SUB161(auVar29 >> 0x57,0) & 1) != 0) || (SUB161(auVar29 >> 0x5f,0) & 1) != 0) ||
              (SUB161(auVar29 >> 0x67,0) & 1) != 0) || (SUB161(auVar29 >> 0x6f,0) & 1) != 0) ||
            (SUB161(auVar29 >> 0x77,0) & 1) != 0) || auVar29[0xf] < '\0') goto LAB_004f94c7;
        bVar26 = true;
      }
      else {
        uVar23 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe | (ushort)(bVar27 >> 7) << 0xf;
        if (uVar23 != 0) {
          uVar22 = 0;
          for (uVar18 = (uint)uVar23; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
            uVar22 = uVar22 + 1;
          }
          uVar20 = uVar22 + uVar15 & uVar2;
          goto LAB_004f9074;
        }
        bVar26 = false;
        uVar20 = 0;
      }
      uVar15 = uVar15 + lVar21 + 0x10;
      lVar21 = lVar21 + 0x10;
    } while( true );
  }
  if (((bVar9 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar10 = FUN_00694c00(), cVar10 == '\0')) {
    *(undefined1 *)(lVar14 + 0x14) = 1;
  }
  piVar19 = (int *)(lVar14 + 0x10);
  LOCK();
  iVar1 = *piVar19;
  *piVar19 = 0;
  UNLOCK();
  bVar8 = true;
  bVar26 = true;
  goto joined_r0x004f9556;
LAB_004f94c7:
  bVar27 = (*pauVar4)[uVar20];
  if (-1 < (char)bVar27) {
    auVar28 = *pauVar4;
    uVar22 = 0;
    for (uVar18 = (uint)(ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
                                 (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                                 (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
                                 (ushort)(SUB161(auVar28 >> 0x1f,0) & 1) << 3 |
                                 (ushort)(SUB161(auVar28 >> 0x27,0) & 1) << 4 |
                                 (ushort)(SUB161(auVar28 >> 0x2f,0) & 1) << 5 |
                                 (ushort)(SUB161(auVar28 >> 0x37,0) & 1) << 6 |
                                 (ushort)(SUB161(auVar28 >> 0x3f,0) & 1) << 7 |
                                 (ushort)(SUB161(auVar28 >> 0x47,0) & 1) << 8 |
                                 (ushort)(SUB161(auVar28 >> 0x4f,0) & 1) << 9 |
                                 (ushort)(SUB161(auVar28 >> 0x57,0) & 1) << 10 |
                                 (ushort)(SUB161(auVar28 >> 0x5f,0) & 1) << 0xb |
                                 (ushort)(SUB161(auVar28 >> 0x67,0) & 1) << 0xc |
                                 (ushort)(SUB161(auVar28 >> 0x6f,0) & 1) << 0xd |
                                 (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe |
                                (ushort)(byte)(auVar28[0xf] >> 7) << 0xf); (uVar18 & 1) == 0;
        uVar18 = uVar18 >> 1 | 0x80000000) {
      uVar22 = uVar22 + 1;
    }
    uVar20 = (ulong)uVar22;
    bVar27 = (*pauVar4)[uVar20];
  }
  bVar17 = bVar17 >> 1;
  (*pauVar4)[uVar20] = bVar17;
  pauVar4[1][uVar20 - 0x10 & uVar2] = bVar17;
  lVar21 = *(long *)(lVar14 + 0x30) - DAT_00152fa8;
  *(ulong *)(lVar14 + 0x28) = *(long *)(lVar14 + 0x28) - (ulong)(bVar27 & 1);
  *(long *)(lVar14 + 0x30) = lVar21;
  *(long *)pauVar4[-1 - uVar20] = lVar16;
  *(long **)(pauVar4[-1 - uVar20] + 8) = plVar11;
  goto LAB_004f951c;
  while( true ) {
    LOCK();
    uVar2 = plVar5[6];
    if (uVar15 == uVar2) {
      plVar5[6] = uVar15 | 2;
      uVar20 = uVar15;
    }
    else {
      uVar20 = uVar2;
    }
    UNLOCK();
    if (uVar15 == uVar2) break;
LAB_004f9370:
    uVar15 = uVar20;
    if ((uVar15 & 4) != 0) break;
  }
  if (((uint)uVar15 & 5) == 1) {
                    /* try { // try from 004f939a to 004f939c has its CatchHandler @ 004f96ad */
    (**(code **)(plVar5[4] + 0x10))(plVar5[5]);
  }
  LOCK();
  *plVar5 = *plVar5 + -1;
  UNLOCK();
  if (*plVar5 == 0) {
                    /* try { // try from 004f93a7 to 004f93ae has its CatchHandler @ 004f96a8 */
    FUN_00554190(plVar5);
  }
LAB_004f951c:
  if (((bVar9 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar10 = FUN_00694c00(), cVar10 == '\0')) {
    *(undefined1 *)(lVar14 + 0x14) = 1;
  }
  LOCK();
  iVar1 = *local_a0;
  *local_a0 = 0;
  UNLOCK();
  bVar8 = false;
  bVar26 = false;
  piVar19 = local_a0;
joined_r0x004f9556:
  if (iVar1 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar19,0x81,1);
    bVar26 = bVar8;
  }
  local_140 = 0;
  local_130 = 0;
  uVar25 = 7;
  puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
  if (puVar12 == (undefined4 *)0x0) {
LAB_004f9649:
                    /* try { // try from 004f9649 to 004f9655 has its CatchHandler @ 004f978e */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar25);
  }
  *(undefined4 *)((long)puVar12 + 3) = 0x6370726e;
  *puVar12 = 0x6e6f736a;
  local_158 = 7;
  local_148 = 7;
  local_150 = puVar12;
  puVar13 = (undefined2 *)(*(code *)PTR_malloc_00713ae0)(3);
  if (puVar13 == (undefined2 *)0x0) {
                    /* try { // try from 004f9667 to 004f9675 has its CatchHandler @ 004f975f */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,3);
  }
  *(undefined1 *)(puVar13 + 1) = 0x30;
  *puVar13 = 0x2e32;
  local_100 = '\x03';
  uStack_f8 = 3;
  uStack_f1 = 0;
  uStack_f0 = SUB87(puVar13,0);
  uStack_e9 = (undefined1)((ulong)puVar13 >> 0x38);
  uStack_e8 = 3;
  uStack_e1 = 0;
                    /* try { // try from 004f8ead to 004f8ec5 has its CatchHandler @ 004f975d */
  FUN_00553560(&local_128,&local_140,&local_158,&local_100);
  if ((char)local_128 != -1) {
                    /* try { // try from 004f8ecd to 004f8ed6 has its CatchHandler @ 004f978e */
    FUN_00281130(&local_128);
  }
  uVar25 = 2;
  puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(2);
  if (puVar12 == (undefined4 *)0x0) goto LAB_004f9649;
  *(undefined2 *)puVar12 = 0x6469;
  local_158 = 2;
  local_148 = 2;
  local_100 = '\x02';
  uStack_f8 = 0;
  uStack_f1 = 0;
  uStack_f0 = (undefined7)lVar16;
  uStack_e9 = (undefined1)((ulong)lVar16 >> 0x38);
                    /* try { // try from 004f8f20 to 004f8f38 has its CatchHandler @ 004f975b */
  local_150 = puVar12;
  FUN_00553560(&local_128,&local_140,&local_158,&local_100);
  if ((char)local_128 != -1) {
                    /* try { // try from 004f8f40 to 004f8f49 has its CatchHandler @ 004f978e */
    FUN_00281130(&local_128);
  }
  uVar25 = 6;
  puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
  if (puVar12 == (undefined4 *)0x0) goto LAB_004f9649;
  *(undefined2 *)(puVar12 + 1) = 0x646f;
  *puVar12 = 0x6874656d;
  local_158 = 6;
  local_148 = 6;
  local_150 = puVar12;
  if (param_4 == 0) {
    lVar14 = 1;
  }
  else {
    lVar14 = (*(code *)PTR_malloc_00713ae0)(param_4);
    if (lVar14 == 0) {
                    /* try { // try from 004f9678 to 004f9684 has its CatchHandler @ 004f974e */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_4);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar14,local_88,param_4);
  }
  local_100 = '\x03';
  uStack_f8 = (undefined7)param_4;
  uStack_f1 = (undefined1)((ulong)param_4 >> 0x38);
  uStack_f0 = (undefined7)lVar14;
  uStack_e9 = (undefined1)((ulong)lVar14 >> 0x38);
                    /* try { // try from 004f90be to 004f90d6 has its CatchHandler @ 004f9759 */
  uStack_e8 = uStack_f8;
  uStack_e1 = uStack_f1;
  FUN_00553560(&local_128,&local_140,&local_158,&local_100);
  if ((char)local_128 != -1) {
                    /* try { // try from 004f90de to 004f90e7 has its CatchHandler @ 004f978e */
    FUN_00281130(&local_128);
  }
  uVar25 = 6;
  puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
  if (puVar12 == (undefined4 *)0x0) goto LAB_004f9649;
  *(undefined2 *)(puVar12 + 1) = 0x736d;
  *puVar12 = 0x61726170;
  local_158 = 6;
  local_148 = 6;
                    /* try { // try from 004f9128 to 004f9136 has its CatchHandler @ 004f9757 */
  local_150 = puVar12;
  FUN_002cea30(&local_100,local_108);
  if (local_100 == -1) {
    local_128 = CONCAT17(uStack_f1,uStack_f8);
                    /* try { // try from 004f95c9 to 004f95ec has its CatchHandler @ 004f9793 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_128,&PTR_FUN_0070a488,
                 &PTR_s_src_acp_backend_rs_0070ba58);
  }
  local_128 = CONCAT17(uStack_f9,CONCAT61(uStack_ff,local_100));
  uStack_120 = CONCAT17(uStack_f1,uStack_f8);
  local_118 = CONCAT17(uStack_e9,uStack_f0);
  uStack_110 = CONCAT17(uStack_e1,uStack_e8);
                    /* try { // try from 004f915a to 004f9172 has its CatchHandler @ 004f9755 */
  FUN_00553560(&local_100,&local_140,&local_158,&local_128);
  if (local_100 != -1) {
                    /* try { // try from 004f917a to 004f9183 has its CatchHandler @ 004f978e */
    FUN_00281130(&local_100);
  }
  local_78 = local_140;
  uStack_70 = uStack_138;
  local_68 = local_130;
  local_80[0] = 5;
                    /* try { // try from 004f91a8 to 004f91bf has its CatchHandler @ 004f9750 */
  FUN_004f80a0(&local_60,param_2,local_80);
  if (local_60 == -1) {
    *(long *)(local_98 + 8) = lVar16;
    *(long **)(local_98 + 0x10) = plVar11;
    *local_98 = 0xff;
                    /* try { // try from 004f9301 to 004f930d has its CatchHandler @ 004f9728 */
    FUN_00281130(local_80);
    if (!bVar26) goto LAB_004f94ab;
    uVar20 = plVar11[6];
    do {
      uVar15 = uVar20;
      if ((uVar15 & 4) != 0) break;
      LOCK();
      uVar2 = plVar11[6];
      if (uVar15 == uVar2) {
        plVar11[6] = uVar15 | 2;
        uVar20 = uVar15;
      }
      else {
        uVar20 = uVar2;
      }
      UNLOCK();
    } while (uVar15 != uVar2);
    if (((uint)uVar15 & 5) == 1) {
                    /* try { // try from 004f934e to 004f9350 has its CatchHandler @ 004f96e2 */
      (**(code **)(plVar11[4] + 0x10))(plVar11[5]);
    }
  }
  else {
                    /* try { // try from 004f91e9 to 004f91f0 has its CatchHandler @ 004f9749 */
    FUN_004f9800(*(undefined8 *)(param_2 + 0x288),lVar16);
    local_140 = 0;
    local_130 = 0;
    uVar25 = 4;
    puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar12 == (undefined4 *)0x0) {
LAB_004f9658:
                    /* try { // try from 004f9658 to 004f9664 has its CatchHandler @ 004f9764 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar25);
    }
    *puVar12 = 0x65646f63;
    local_158 = 4;
    local_148 = 4;
    local_100 = '\x02';
    uStack_f8 = 1;
    uStack_f1 = 0;
    uStack_f0 = 0xffffffffff8300;
    uStack_e9 = 0xff;
                    /* try { // try from 004f9251 to 004f9269 has its CatchHandler @ 004f9747 */
    local_150 = puVar12;
    FUN_00553560(&local_128,&local_140,&local_158,&local_100);
    if ((char)local_128 != -1) {
                    /* try { // try from 004f9271 to 004f927a has its CatchHandler @ 004f9764 */
      FUN_00281130(&local_128);
    }
    uVar25 = 7;
    puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
    if (puVar12 == (undefined4 *)0x0) goto LAB_004f9658;
    *(undefined4 *)((long)puVar12 + 3) = 0x65676173;
    *puVar12 = 0x7373656d;
    local_158 = 7;
    local_148 = 7;
    local_150 = puVar12;
    if (local_50 == 0) {
      lVar16 = 1;
    }
    else {
      lVar16 = (*(code *)PTR_malloc_00713ae0)(local_50);
      if (lVar16 == 0) {
                    /* try { // try from 004f9687 to 004f9693 has its CatchHandler @ 004f972a */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_50);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar16,local_58,local_50);
    }
    local_100 = '\x03';
    uStack_f8 = (undefined7)local_50;
    uStack_f1 = (undefined1)((ulong)local_50 >> 0x38);
    uStack_f0 = (undefined7)lVar16;
    uStack_e9 = (undefined1)((ulong)lVar16 >> 0x38);
                    /* try { // try from 004f93d1 to 004f93e9 has its CatchHandler @ 004f9745 */
    uStack_e8 = uStack_f8;
    uStack_e1 = uStack_f1;
    FUN_00553560(&local_128,&local_140,&local_158,&local_100);
    if ((char)local_128 != -1) {
                    /* try { // try from 004f93f1 to 004f93fa has its CatchHandler @ 004f9764 */
      FUN_00281130(&local_128);
    }
    uStack_f9 = (undefined1)local_140;
    uStack_f8 = (undefined7)((ulong)local_140 >> 8);
    uStack_f1 = (undefined1)uStack_138;
    uStack_f0 = (undefined7)((ulong)uStack_138 >> 8);
    uStack_e9 = (undefined1)local_130;
    uStack_e8 = (undefined7)((ulong)local_130 >> 8);
    *local_98 = 5;
    *(ulong *)(local_98 + 1) = CONCAT17(uStack_f9,CONCAT61(uStack_ff,local_100));
    *(ulong *)(local_98 + 9) = CONCAT17(uStack_f1,uStack_f8);
    *(undefined8 *)(local_98 + 0x10) = uStack_138;
    *(undefined8 *)(local_98 + 0x18) = local_130;
    if (local_60 != 0) {
      (*(code *)PTR_free_00713af8)(local_58);
    }
                    /* try { // try from 004f9445 to 004f9451 has its CatchHandler @ 004f9740 */
    FUN_00281130(local_80);
                    /* try { // try from 004f9452 to 004f945e has its CatchHandler @ 004f9738 */
    FUN_0024e980(&local_90);
    if (!bVar26) goto LAB_004f94ab;
    uVar20 = plVar11[6];
    do {
      uVar15 = uVar20;
      if ((uVar15 & 4) != 0) break;
      LOCK();
      uVar2 = plVar11[6];
      if (uVar15 == uVar2) {
        plVar11[6] = uVar15 | 2;
        uVar20 = uVar15;
      }
      else {
        uVar20 = uVar2;
      }
      UNLOCK();
    } while (uVar15 != uVar2);
    if (((uint)uVar15 & 5) == 1) {
                    /* try { // try from 004f949a to 004f949c has its CatchHandler @ 004f9701 */
      (**(code **)(plVar11[4] + 0x10))(plVar11[5]);
    }
  }
  LOCK();
  *plVar11 = *plVar11 + -1;
  UNLOCK();
  if (*plVar11 == 0) {
                    /* try { // try from 004f94a3 to 004f94aa has its CatchHandler @ 004f9720 */
    FUN_00554190(plVar11);
  }
LAB_004f94ab:
  FUN_00281130(local_108);
  return;
}

