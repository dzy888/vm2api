// FUN_0053cd80

void FUN_0053cd80(long param_1,undefined8 param_2,long param_3,long *param_4)

{
  int *piVar1;
  char *pcVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ushort uVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  undefined *puVar10;
  byte bVar11;
  char cVar12;
  ushort uVar13;
  int iVar14;
  ulong uVar15;
  long *plVar16;
  ulong uVar17;
  undefined1 uVar18;
  long lVar19;
  uint uVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  bool bVar24;
  byte bVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  int *local_c0;
  long local_b8;
  long local_b0;
  byte local_a8;
  
  piVar1 = (int *)(param_1 + 0x2e0);
  LOCK();
  bVar24 = *(int *)(param_1 + 0x2e0) == 0;
  if (bVar24) {
    *(int *)(param_1 + 0x2e0) = 1;
  }
  UNLOCK();
  if (bVar24) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0053d35d;
LAB_0053cdd0:
    bVar11 = 0;
    cVar12 = *(char *)(param_1 + 0x2e4);
  }
  else {
    FUN_00694de0(piVar1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0053cdd0;
LAB_0053d35d:
    bVar11 = FUN_00694c00();
    bVar11 = bVar11 ^ 1;
    cVar12 = *(char *)(param_1 + 0x2e4);
  }
  if (cVar12 != '\0') {
    uVar17 = (ulong)local_b8 >> 8;
    local_b8 = CONCAT71((int7)uVar17,bVar11);
                    /* try { // try from 0053d383 to 0053d3a9 has its CatchHandler @ 0053d433 */
    local_c0 = piVar1;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("acp pool state poisoned",0x17,&local_c0,&PTR_FUN_0070a2e8,
                 &PTR_s_src_pool_rs_0070c220);
  }
  lVar3 = *(long *)(param_1 + 0x450);
  if (lVar3 != 0) {
    uVar4 = *(undefined8 *)(param_1 + 0x458);
    uVar5 = *(undefined8 *)(param_1 + 0x460);
    uVar15 = FUN_0032d3b0(uVar4,uVar5,param_2,param_3);
    lVar19 = *(long *)(param_1 + 0x438);
    uVar17 = *(ulong *)(param_1 + 0x440);
    bVar25 = (byte)(uVar15 >> 0x39);
    auVar26 = ZEXT216(CONCAT11(bVar25,bVar25));
    auVar26 = pshuflw(auVar26,auVar26,0);
    lVar21 = 0;
    while( true ) {
      uVar15 = uVar15 & uVar17;
      auVar30 = *(undefined1 (*) [16])(lVar19 + uVar15);
      auVar27[0] = -(auVar30[0] == auVar26[0]);
      auVar27[1] = -(auVar30[1] == auVar26[1]);
      auVar27[2] = -(auVar30[2] == auVar26[2]);
      auVar27[3] = -(auVar30[3] == auVar26[3]);
      auVar27[4] = -(auVar30[4] == auVar26[4]);
      auVar27[5] = -(auVar30[5] == auVar26[5]);
      auVar27[6] = -(auVar30[6] == auVar26[6]);
      auVar27[7] = -(auVar30[7] == auVar26[7]);
      auVar27[8] = -(auVar30[8] == auVar26[0]);
      auVar27[9] = -(auVar30[9] == auVar26[1]);
      auVar27[10] = -(auVar30[10] == auVar26[2]);
      auVar27[0xb] = -(auVar30[0xb] == auVar26[3]);
      auVar27[0xc] = -(auVar30[0xc] == auVar26[4]);
      auVar27[0xd] = -(auVar30[0xd] == auVar26[5]);
      auVar27[0xe] = -(auVar30[0xe] == auVar26[6]);
      auVar27[0xf] = -(auVar30[0xf] == auVar26[7]);
      uVar13 = (ushort)(SUB161(auVar27 >> 7,0) & 1) | (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar27 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar27 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar27 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar27 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar27 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar27 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar27 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar27 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar27 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar27 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar27 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar27 >> 0x77,0) & 1) << 0xe | (ushort)(auVar27[0xf] >> 7) << 0xf;
      uVar20 = (uint)uVar13;
      if (uVar13 != 0) {
        do {
          uVar8 = 0;
          for (uVar9 = uVar20; (uVar9 & 1) == 0; uVar9 = uVar9 >> 1 | 0x80000000) {
            uVar8 = uVar8 + 1;
          }
          lVar22 = (uVar8 + uVar15 & uVar17) * -0xa8;
          if (param_3 == *(long *)(lVar19 + -0x98 + lVar22)) {
            lVar22 = lVar22 + lVar19;
            iVar14 = (*(code *)PTR_bcmp_00713b08)(param_2,*(undefined8 *)(lVar22 + -0xa0),param_3);
            if (iVar14 == 0) {
              if (*(long *)(lVar22 + -8) != *param_4) goto LAB_0053cf32;
              uVar15 = FUN_0032d3b0(uVar4,uVar5,param_2,param_3);
              bVar25 = (byte)(uVar15 >> 0x39);
              auVar26 = ZEXT216(CONCAT11(bVar25,bVar25));
              auVar26 = pshuflw(auVar26,auVar26,0);
              lVar21 = 0;
              goto LAB_0053d164;
            }
          }
          uVar13 = (ushort)(uVar20 - 1) & (ushort)uVar20;
          uVar20 = CONCAT22((short)(uVar20 - 1 >> 0x10),uVar13);
        } while (uVar13 != 0);
      }
      auVar31[0] = -(auVar30[0] == -1);
      auVar31[1] = -(auVar30[1] == -1);
      auVar31[2] = -(auVar30[2] == -1);
      auVar31[3] = -(auVar30[3] == -1);
      auVar31[4] = -(auVar30[4] == -1);
      auVar31[5] = -(auVar30[5] == -1);
      auVar31[6] = -(auVar30[6] == -1);
      auVar31[7] = -(auVar30[7] == -1);
      auVar31[8] = -(auVar30[8] == -1);
      auVar31[9] = -(auVar30[9] == -1);
      auVar31[10] = -(auVar30[10] == -1);
      auVar31[0xb] = -(auVar30[0xb] == -1);
      auVar31[0xc] = -(auVar30[0xc] == -1);
      auVar31[0xd] = -(auVar30[0xd] == -1);
      auVar31[0xe] = -(auVar30[0xe] == -1);
      auVar31[0xf] = -(auVar30[0xf] == -1);
      if ((((((((((((((((SUB161(auVar31 >> 7,0) & 1) != 0 || (SUB161(auVar31 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar31 >> 0x17,0) & 1) != 0) || (SUB161(auVar31 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar31 >> 0x27,0) & 1) != 0) || (SUB161(auVar31 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar31 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar31 >> 0x3f,0) & 1) != 0) || (SUB161(auVar31 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar31 >> 0x4f,0) & 1) != 0) || (SUB161(auVar31 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar31 >> 0x5f,0) & 1) != 0) || (SUB161(auVar31 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar31 >> 0x6f,0) & 1) != 0) || (SUB161(auVar31 >> 0x77,0) & 1) != 0) ||
          auVar31[0xf] < '\0') break;
      uVar15 = uVar15 + lVar21 + 0x10;
      lVar21 = lVar21 + 0x10;
    }
  }
LAB_0053cf32:
  if (*(long *)(param_1 + 0x4b0) != 0) {
    uVar15 = FUN_0032d3b0(*(undefined8 *)(param_1 + 0x4b8),*(undefined8 *)(param_1 + 0x4c0),param_2,
                          param_3);
    puVar10 = PTR_bcmp_00713b08;
    lVar3 = *(long *)(param_1 + 0x498);
    uVar17 = *(ulong *)(param_1 + 0x4a0);
    bVar25 = (byte)(uVar15 >> 0x39);
    auVar26 = ZEXT216(CONCAT11(bVar25,bVar25));
    auVar26 = pshuflw(auVar26,auVar26,0);
    lVar19 = 0;
    while( true ) {
      uVar15 = uVar15 & uVar17;
      auVar30 = *(undefined1 (*) [16])(lVar3 + uVar15);
      auVar28[0] = -(auVar30[0] == auVar26[0]);
      auVar28[1] = -(auVar30[1] == auVar26[1]);
      auVar28[2] = -(auVar30[2] == auVar26[2]);
      auVar28[3] = -(auVar30[3] == auVar26[3]);
      auVar28[4] = -(auVar30[4] == auVar26[4]);
      auVar28[5] = -(auVar30[5] == auVar26[5]);
      auVar28[6] = -(auVar30[6] == auVar26[6]);
      auVar28[7] = -(auVar30[7] == auVar26[7]);
      auVar28[8] = -(auVar30[8] == auVar26[0]);
      auVar28[9] = -(auVar30[9] == auVar26[1]);
      auVar28[10] = -(auVar30[10] == auVar26[2]);
      auVar28[0xb] = -(auVar30[0xb] == auVar26[3]);
      auVar28[0xc] = -(auVar30[0xc] == auVar26[4]);
      auVar28[0xd] = -(auVar30[0xd] == auVar26[5]);
      auVar28[0xe] = -(auVar30[0xe] == auVar26[6]);
      auVar28[0xf] = -(auVar30[0xf] == auVar26[7]);
      uVar13 = (ushort)(SUB161(auVar28 >> 7,0) & 1) | (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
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
               (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe | (ushort)(auVar28[0xf] >> 7) << 0xf;
      uVar20 = (uint)uVar13;
      if (uVar13 != 0) {
        do {
          uVar8 = 0;
          for (uVar9 = uVar20; (uVar9 & 1) == 0; uVar9 = uVar9 >> 1 | 0x80000000) {
            uVar8 = uVar8 + 1;
          }
          lVar21 = lVar3 + (uVar8 + uVar15 & uVar17) * -0x20;
          if ((param_3 == *(long *)(lVar21 + -0x10)) &&
             (iVar14 = (*(code *)puVar10)(param_2,*(undefined8 *)(lVar21 + -0x18),param_3),
             iVar14 == 0)) {
            if ((*(long *)(lVar21 + -8) == *param_4) &&
               (plVar16 = (long *)FUN_0021cd60(param_1 + 0x498,param_2,param_3),
               plVar16 != (long *)0x0)) {
              LOCK();
              *plVar16 = *plVar16 + -1;
              UNLOCK();
              if (*plVar16 == 0) {
                FUN_00554eb0(plVar16);
              }
            }
            goto LAB_0053d05f;
          }
          uVar13 = (ushort)(uVar20 - 1) & (ushort)uVar20;
          uVar20 = CONCAT22((short)(uVar20 - 1 >> 0x10),uVar13);
        } while (uVar13 != 0);
      }
      auVar32[0] = -(auVar30[0] == -1);
      auVar32[1] = -(auVar30[1] == -1);
      auVar32[2] = -(auVar30[2] == -1);
      auVar32[3] = -(auVar30[3] == -1);
      auVar32[4] = -(auVar30[4] == -1);
      auVar32[5] = -(auVar30[5] == -1);
      auVar32[6] = -(auVar30[6] == -1);
      auVar32[7] = -(auVar30[7] == -1);
      auVar32[8] = -(auVar30[8] == -1);
      auVar32[9] = -(auVar30[9] == -1);
      auVar32[10] = -(auVar30[10] == -1);
      auVar32[0xb] = -(auVar30[0xb] == -1);
      auVar32[0xc] = -(auVar30[0xc] == -1);
      auVar32[0xd] = -(auVar30[0xd] == -1);
      auVar32[0xe] = -(auVar30[0xe] == -1);
      auVar32[0xf] = -(auVar30[0xf] == -1);
      if ((((((((((((((((SUB161(auVar32 >> 7,0) & 1) != 0 || (SUB161(auVar32 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar32 >> 0x17,0) & 1) != 0) || (SUB161(auVar32 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar32 >> 0x27,0) & 1) != 0) || (SUB161(auVar32 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar32 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar32 >> 0x3f,0) & 1) != 0) || (SUB161(auVar32 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar32 >> 0x4f,0) & 1) != 0) || (SUB161(auVar32 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar32 >> 0x5f,0) & 1) != 0) || (SUB161(auVar32 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar32 >> 0x6f,0) & 1) != 0) || (SUB161(auVar32 >> 0x77,0) & 1) != 0) ||
          auVar32[0xf] < '\0') break;
      uVar15 = uVar15 + lVar19 + 0x10;
      lVar19 = lVar19 + 0x10;
    }
  }
LAB_0053d05f:
                    /* try { // try from 0053d066 to 0053d256 has its CatchHandler @ 0053d419 */
  FUN_0053afd0(param_1,param_1 + 0x2e8);
  if (*(long *)(param_1 + 0x450) != 0) goto LAB_0053d0f3;
  LOCK();
  bVar24 = *(int *)(param_1 + 0x650) == 0;
  if (bVar24) {
    *(int *)(param_1 + 0x650) = 1;
  }
  UNLOCK();
  if (bVar24) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0053d40d;
LAB_0053d0b6:
    local_a8 = 0;
  }
  else {
    FUN_00694de0(param_1 + 0x650);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0053d0b6;
LAB_0053d40d:
    local_a8 = FUN_00694c00();
    local_a8 = local_a8 ^ 1;
  }
  local_b8 = param_1 + 0x648;
  local_c0 = *(int **)(param_1 + 0x648);
  local_b0 = param_1 + 0x650;
  FUN_006d9e00(&local_c0);
LAB_0053d0f3:
  if (((bVar11 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar12 = FUN_00694c00(), cVar12 == '\0')) {
    *(undefined1 *)(param_1 + 0x2e4) = 1;
  }
  LOCK();
  iVar14 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar14 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
    return;
  }
  return;
LAB_0053d164:
  uVar15 = uVar15 & uVar17;
  auVar30 = *(undefined1 (*) [16])(lVar19 + uVar15);
  auVar29[0] = -(auVar30[0] == auVar26[0]);
  auVar29[1] = -(auVar30[1] == auVar26[1]);
  auVar29[2] = -(auVar30[2] == auVar26[2]);
  auVar29[3] = -(auVar30[3] == auVar26[3]);
  auVar29[4] = -(auVar30[4] == auVar26[4]);
  auVar29[5] = -(auVar30[5] == auVar26[5]);
  auVar29[6] = -(auVar30[6] == auVar26[6]);
  auVar29[7] = -(auVar30[7] == auVar26[7]);
  auVar29[8] = -(auVar30[8] == auVar26[0]);
  auVar29[9] = -(auVar30[9] == auVar26[1]);
  auVar29[10] = -(auVar30[10] == auVar26[2]);
  auVar29[0xb] = -(auVar30[0xb] == auVar26[3]);
  auVar29[0xc] = -(auVar30[0xc] == auVar26[4]);
  auVar29[0xd] = -(auVar30[0xd] == auVar26[5]);
  auVar29[0xe] = -(auVar30[0xe] == auVar26[6]);
  auVar29[0xf] = -(auVar30[0xf] == auVar26[7]);
  uVar13 = (ushort)(SUB161(auVar29 >> 7,0) & 1) | (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1 |
           (ushort)(SUB161(auVar29 >> 0x17,0) & 1) << 2 |
           (ushort)(SUB161(auVar29 >> 0x1f,0) & 1) << 3 |
           (ushort)(SUB161(auVar29 >> 0x27,0) & 1) << 4 |
           (ushort)(SUB161(auVar29 >> 0x2f,0) & 1) << 5 |
           (ushort)(SUB161(auVar29 >> 0x37,0) & 1) << 6 |
           (ushort)(SUB161(auVar29 >> 0x3f,0) & 1) << 7 |
           (ushort)(SUB161(auVar29 >> 0x47,0) & 1) << 8 |
           (ushort)(SUB161(auVar29 >> 0x4f,0) & 1) << 9 |
           (ushort)(SUB161(auVar29 >> 0x57,0) & 1) << 10 |
           (ushort)(SUB161(auVar29 >> 0x5f,0) & 1) << 0xb |
           (ushort)(SUB161(auVar29 >> 0x67,0) & 1) << 0xc |
           (ushort)(SUB161(auVar29 >> 0x6f,0) & 1) << 0xd |
           (ushort)(SUB161(auVar29 >> 0x77,0) & 1) << 0xe | (ushort)(auVar29[0xf] >> 7) << 0xf;
  uVar20 = (uint)uVar13;
  if (uVar13 != 0) {
LAB_0053d19e:
    uVar8 = 0;
    for (uVar9 = uVar20; (uVar9 & 1) == 0; uVar9 = uVar9 >> 1 | 0x80000000) {
      uVar8 = uVar8 + 1;
    }
    uVar23 = uVar8 + uVar15 & uVar17;
    lVar22 = uVar23 * -0xa8;
    if (param_3 != *(long *)(lVar19 + -0x98 + lVar22)) goto LAB_0053d1e1;
    lVar22 = lVar22 + lVar19;
    iVar14 = (*(code *)PTR_bcmp_00713b08)(param_2,*(undefined8 *)(lVar22 + -0xa0),param_3);
    if (iVar14 != 0) goto LAB_0053d1e1;
    lVar21 = ((long)(uVar23 * 0xa8) >> 3) * -0x30c30c30c30c30c3;
    uVar17 = lVar21 - 0x10U & uVar17;
    pcVar2 = (char *)(lVar19 + uVar17);
    auVar26[0] = -(*pcVar2 == -1);
    auVar26[1] = -(pcVar2[1] == -1);
    auVar26[2] = -(pcVar2[2] == -1);
    auVar26[3] = -(pcVar2[3] == -1);
    auVar26[4] = -(pcVar2[4] == -1);
    auVar26[5] = -(pcVar2[5] == -1);
    auVar26[6] = -(pcVar2[6] == -1);
    auVar26[7] = -(pcVar2[7] == -1);
    auVar26[8] = -(pcVar2[8] == -1);
    auVar26[9] = -(pcVar2[9] == -1);
    auVar26[10] = -(pcVar2[10] == -1);
    auVar26[0xb] = -(pcVar2[0xb] == -1);
    auVar26[0xc] = -(pcVar2[0xc] == -1);
    auVar26[0xd] = -(pcVar2[0xd] == -1);
    auVar26[0xe] = -(pcVar2[0xe] == -1);
    auVar26[0xf] = -(pcVar2[0xf] == -1);
    uVar6 = (ushort)(SUB161(auVar26 >> 7,0) & 1) | (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar26 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar26 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar26 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar26 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar26 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar26 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar26 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar26 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar26 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar26 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar26 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar26 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe | (ushort)(auVar26[0xf] >> 7) << 0xf;
    pcVar2 = (char *)(lVar19 + lVar21);
    auVar30[0] = -(*pcVar2 == -1);
    auVar30[1] = -(pcVar2[1] == -1);
    auVar30[2] = -(pcVar2[2] == -1);
    auVar30[3] = -(pcVar2[3] == -1);
    auVar30[4] = -(pcVar2[4] == -1);
    auVar30[5] = -(pcVar2[5] == -1);
    auVar30[6] = -(pcVar2[6] == -1);
    auVar30[7] = -(pcVar2[7] == -1);
    auVar30[8] = -(pcVar2[8] == -1);
    auVar30[9] = -(pcVar2[9] == -1);
    auVar30[10] = -(pcVar2[10] == -1);
    auVar30[0xb] = -(pcVar2[0xb] == -1);
    auVar30[0xc] = -(pcVar2[0xc] == -1);
    auVar30[0xd] = -(pcVar2[0xd] == -1);
    auVar30[0xe] = -(pcVar2[0xe] == -1);
    auVar30[0xf] = -(pcVar2[0xf] == -1);
    uVar13 = 0xf;
    if (uVar6 != 0) {
      for (; uVar6 >> uVar13 == 0; uVar13 = uVar13 - 1) {
      }
    }
    sVar7 = 0;
    for (uVar20 = (ushort)((ushort)(SUB161(auVar30 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar30 >> 0xf,0) & 1) << 1 |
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
                           (ushort)(SUB161(auVar30 >> 0x77,0) & 1) << 0xe |
                          (ushort)(auVar30[0xf] >> 7) << 0xf) | 0x10000; (uVar20 & 1) == 0;
        uVar20 = uVar20 >> 1 | 0x80000000) {
      sVar7 = sVar7 + 1;
    }
    uVar18 = 0x80;
    if ((ushort)(sVar7 + (uVar13 ^ 0xf)) < 0x10) {
      *(long *)(param_1 + 0x448) = *(long *)(param_1 + 0x448) + 1;
      uVar18 = 0xff;
    }
    *(undefined1 *)(lVar19 + lVar21) = uVar18;
    *(undefined1 *)(lVar19 + 0x10 + uVar17) = uVar18;
    *(long *)(param_1 + 0x450) = lVar3 + -1;
    lVar3 = *(long *)(lVar22 + -0xa8);
    if (lVar3 != -1) {
      uVar4 = *(undefined8 *)(lVar22 + -0xa0);
      (*(code *)PTR_memcpy_00713ae8)(&local_c0,lVar22 + -0x90,0x90);
      if (lVar3 != 0) {
        (*(code *)PTR_free_00713af8)(uVar4);
      }
      if (local_c0 != (int *)0xffffffffffffffff) {
                    /* try { // try from 0053d330 to 0053d33c has its CatchHandler @ 0053d419 */
        FUN_0027a910(&local_c0);
      }
    }
    goto LAB_0053cf32;
  }
LAB_0053d208:
  auVar33[0] = -(auVar30[0] == -1);
  auVar33[1] = -(auVar30[1] == -1);
  auVar33[2] = -(auVar30[2] == -1);
  auVar33[3] = -(auVar30[3] == -1);
  auVar33[4] = -(auVar30[4] == -1);
  auVar33[5] = -(auVar30[5] == -1);
  auVar33[6] = -(auVar30[6] == -1);
  auVar33[7] = -(auVar30[7] == -1);
  auVar33[8] = -(auVar30[8] == -1);
  auVar33[9] = -(auVar30[9] == -1);
  auVar33[10] = -(auVar30[10] == -1);
  auVar33[0xb] = -(auVar30[0xb] == -1);
  auVar33[0xc] = -(auVar30[0xc] == -1);
  auVar33[0xd] = -(auVar30[0xd] == -1);
  auVar33[0xe] = -(auVar30[0xe] == -1);
  auVar33[0xf] = -(auVar30[0xf] == -1);
  if ((((((((((((((((SUB161(auVar33 >> 7,0) & 1) != 0 || (SUB161(auVar33 >> 0xf,0) & 1) != 0) ||
                  (SUB161(auVar33 >> 0x17,0) & 1) != 0) || (SUB161(auVar33 >> 0x1f,0) & 1) != 0) ||
                (SUB161(auVar33 >> 0x27,0) & 1) != 0) || (SUB161(auVar33 >> 0x2f,0) & 1) != 0) ||
              (SUB161(auVar33 >> 0x37,0) & 1) != 0) || (SUB161(auVar33 >> 0x3f,0) & 1) != 0) ||
            (SUB161(auVar33 >> 0x47,0) & 1) != 0) || (SUB161(auVar33 >> 0x4f,0) & 1) != 0) ||
          (SUB161(auVar33 >> 0x57,0) & 1) != 0) || (SUB161(auVar33 >> 0x5f,0) & 1) != 0) ||
        (SUB161(auVar33 >> 0x67,0) & 1) != 0) || (SUB161(auVar33 >> 0x6f,0) & 1) != 0) ||
      (SUB161(auVar33 >> 0x77,0) & 1) != 0) || auVar33[0xf] < '\0') goto LAB_0053cf32;
  uVar15 = uVar15 + lVar21 + 0x10;
  lVar21 = lVar21 + 0x10;
  goto LAB_0053d164;
LAB_0053d1e1:
  uVar13 = (ushort)(uVar20 - 1) & (ushort)uVar20;
  uVar20 = CONCAT22((short)(uVar20 - 1 >> 0x10),uVar13);
  if (uVar13 == 0) goto LAB_0053d208;
  goto LAB_0053d19e;
}

