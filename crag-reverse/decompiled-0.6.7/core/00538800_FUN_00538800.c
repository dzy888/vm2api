// FUN_00538800

void FUN_00538800(long *param_1,long param_2,long param_3,undefined8 param_4,long param_5,
                 long *param_6,undefined8 *param_7,long param_8,long param_9)

{
  char *pcVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  int iVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  undefined1 uVar14;
  ushort uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  uint uVar19;
  ulong uVar20;
  int *piVar21;
  long lVar22;
  byte bVar23;
  bool bVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  long local_1148;
  long lStack_1140;
  long local_1138;
  long local_1130;
  ulong local_1128;
  long local_1120;
  long *local_1118;
  long *local_1110;
  undefined1 local_1108 [16];
  undefined1 local_10f8 [16];
  undefined8 local_10e0;
  ulong local_10d8;
  long local_10d0;
  byte local_10c8;
  undefined8 local_1030;
  undefined1 local_888 [40];
  int local_860;
  undefined1 local_440 [528];
  long local_230;
  long local_228;
  long local_50;
  
  local_1030 = 0;
  local_1148 = 0;
  lStack_1140 = 8;
  local_1138 = 0;
  LOCK();
  bVar24 = *(int *)(param_2 + 0x538) == 0;
  if (bVar24) {
    *(int *)(param_2 + 0x538) = 1;
  }
  UNLOCK();
  if (!bVar24) {
    FUN_00694de0(param_2 + 0x538);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar8 = 0;
    cVar9 = *(char *)(param_2 + 0x53c);
  }
  else {
    bVar8 = FUN_00694c00();
    bVar8 = bVar8 ^ 1;
    cVar9 = *(char *)(param_2 + 0x53c);
  }
  if (cVar9 != '\0') {
    uVar18 = local_10d8 >> 8;
    local_10d8 = CONCAT71((int7)uVar18,bVar8);
                    /* try { // try from 00538f47 to 00538f6d has its CatchHandler @ 00539035 */
    local_10e0 = param_2 + 0x538;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("account pool poisoned",0x15,&local_10e0,&PTR_FUN_0070a308,
                 &PTR_s_src_pool_rs_0070c100);
  }
  local_1110 = param_1;
  uVar11 = FUN_0032d540(*(undefined8 *)(param_2 + 0x5f8),*(undefined8 *)(param_2 + 0x600),param_3);
  lVar22 = *(long *)(param_2 + 0x5d8);
  uVar18 = *(ulong *)(param_2 + 0x5e0);
  bVar23 = (byte)(uVar11 >> 0x39);
  auVar25 = ZEXT216(CONCAT11(bVar23,bVar23));
  auVar25 = pshuflw(auVar25,auVar25,0);
  lVar17 = 0;
  do {
    uVar11 = uVar11 & uVar18;
    auVar26 = *(undefined1 (*) [16])(lVar22 + uVar11);
    auVar30[0] = -(auVar26[0] == auVar25[0]);
    auVar30[1] = -(auVar26[1] == auVar25[1]);
    auVar30[2] = -(auVar26[2] == auVar25[2]);
    auVar30[3] = -(auVar26[3] == auVar25[3]);
    auVar30[4] = -(auVar26[4] == auVar25[4]);
    auVar30[5] = -(auVar26[5] == auVar25[5]);
    auVar30[6] = -(auVar26[6] == auVar25[6]);
    auVar30[7] = -(auVar26[7] == auVar25[7]);
    auVar30[8] = -(auVar26[8] == auVar25[0]);
    auVar30[9] = -(auVar26[9] == auVar25[1]);
    auVar30[10] = -(auVar26[10] == auVar25[2]);
    auVar30[0xb] = -(auVar26[0xb] == auVar25[3]);
    auVar30[0xc] = -(auVar26[0xc] == auVar25[4]);
    auVar30[0xd] = -(auVar26[0xd] == auVar25[5]);
    auVar30[0xe] = -(auVar26[0xe] == auVar25[6]);
    auVar30[0xf] = -(auVar26[0xf] == auVar25[7]);
    uVar15 = (ushort)(SUB161(auVar30 >> 7,0) & 1) | (ushort)(SUB161(auVar30 >> 0xf,0) & 1) << 1 |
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
    uVar19 = (uint)uVar15;
    local_1130 = param_3;
    local_1118 = param_6;
    if (uVar15 != 0) {
LAB_005388fe:
      uVar4 = 0;
      for (uVar5 = uVar19; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
        uVar4 = uVar4 + 1;
      }
      uVar20 = uVar4 + uVar11 & uVar18;
      lVar16 = uVar20 * -0xe0;
      if (param_3 != *(long *)(lVar22 + -0xe0 + lVar16)) break;
      lVar16 = lVar16 + lVar22;
      lVar17 = ((long)(uVar20 * 0xe0) >> 5) * 0x6db6db6db6db6db7;
      uVar18 = lVar17 - 0x10U & uVar18;
      pcVar1 = (char *)(lVar22 + uVar18);
      auVar25[0] = -(*pcVar1 == -1);
      auVar25[1] = -(pcVar1[1] == -1);
      auVar25[2] = -(pcVar1[2] == -1);
      auVar25[3] = -(pcVar1[3] == -1);
      auVar25[4] = -(pcVar1[4] == -1);
      auVar25[5] = -(pcVar1[5] == -1);
      auVar25[6] = -(pcVar1[6] == -1);
      auVar25[7] = -(pcVar1[7] == -1);
      auVar25[8] = -(pcVar1[8] == -1);
      auVar25[9] = -(pcVar1[9] == -1);
      auVar25[10] = -(pcVar1[10] == -1);
      auVar25[0xb] = -(pcVar1[0xb] == -1);
      auVar25[0xc] = -(pcVar1[0xc] == -1);
      auVar25[0xd] = -(pcVar1[0xd] == -1);
      auVar25[0xe] = -(pcVar1[0xe] == -1);
      auVar25[0xf] = -(pcVar1[0xf] == -1);
      uVar2 = (ushort)(SUB161(auVar25 >> 7,0) & 1) | (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar25 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar25 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar25 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar25 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar25 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar25 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar25 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar25 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar25 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar25 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar25 >> 0x77,0) & 1) << 0xe | (ushort)(auVar25[0xf] >> 7) << 0xf;
      pcVar1 = (char *)(lVar22 + lVar17);
      auVar26[0] = -(*pcVar1 == -1);
      auVar26[1] = -(pcVar1[1] == -1);
      auVar26[2] = -(pcVar1[2] == -1);
      auVar26[3] = -(pcVar1[3] == -1);
      auVar26[4] = -(pcVar1[4] == -1);
      auVar26[5] = -(pcVar1[5] == -1);
      auVar26[6] = -(pcVar1[6] == -1);
      auVar26[7] = -(pcVar1[7] == -1);
      auVar26[8] = -(pcVar1[8] == -1);
      auVar26[9] = -(pcVar1[9] == -1);
      auVar26[10] = -(pcVar1[10] == -1);
      auVar26[0xb] = -(pcVar1[0xb] == -1);
      auVar26[0xc] = -(pcVar1[0xc] == -1);
      auVar26[0xd] = -(pcVar1[0xd] == -1);
      auVar26[0xe] = -(pcVar1[0xe] == -1);
      auVar26[0xf] = -(pcVar1[0xf] == -1);
      uVar15 = 0xf;
      if (uVar2 != 0) {
        for (; uVar2 >> uVar15 == 0; uVar15 = uVar15 - 1) {
        }
      }
      sVar3 = 0;
      for (uVar19 = (ushort)((ushort)(SUB161(auVar26 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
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
                             (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe |
                            (ushort)(auVar26[0xf] >> 7) << 0xf) | 0x10000; (uVar19 & 1) == 0;
          uVar19 = uVar19 >> 1 | 0x80000000) {
        sVar3 = sVar3 + 1;
      }
      uVar14 = 0x80;
      if ((ushort)(sVar3 + (uVar15 ^ 0xf)) < 0x10) {
        *(long *)(param_2 + 0x5e8) = *(long *)(param_2 + 0x5e8) + 1;
        uVar14 = 0xff;
      }
      *(undefined1 *)(lVar22 + lVar17) = uVar14;
      *(undefined1 *)(lVar22 + 0x10 + uVar18) = uVar14;
      *(long *)(param_2 + 0x5f0) = *(long *)(param_2 + 0x5f0) + -1;
      uVar18 = *(ulong *)(lVar16 + -0xd8);
      if (uVar18 != 0xffffffffffffffff) {
        (*(code *)PTR_memcpy_00713ae8)(&local_10d8,lVar16 + -0xd0,0xd0);
                    /* try { // try from 00538a03 to 00538a0f has its CatchHandler @ 00539003 */
        local_10e0 = uVar18;
        FUN_0027aa50(&local_10e0);
      }
      goto LAB_00538a10;
    }
LAB_00538930:
    auVar29[0] = -(auVar26[0] == -1);
    auVar29[1] = -(auVar26[1] == -1);
    auVar29[2] = -(auVar26[2] == -1);
    auVar29[3] = -(auVar26[3] == -1);
    auVar29[4] = -(auVar26[4] == -1);
    auVar29[5] = -(auVar26[5] == -1);
    auVar29[6] = -(auVar26[6] == -1);
    auVar29[7] = -(auVar26[7] == -1);
    auVar29[8] = -(auVar26[8] == -1);
    auVar29[9] = -(auVar26[9] == -1);
    auVar29[10] = -(auVar26[10] == -1);
    auVar29[0xb] = -(auVar26[0xb] == -1);
    auVar29[0xc] = -(auVar26[0xc] == -1);
    auVar29[0xd] = -(auVar26[0xd] == -1);
    auVar29[0xe] = -(auVar26[0xe] == -1);
    auVar29[0xf] = -(auVar26[0xf] == -1);
    if ((((((((((((((((SUB161(auVar29 >> 7,0) & 1) != 0 || (SUB161(auVar29 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar29 >> 0x17,0) & 1) != 0) || (SUB161(auVar29 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar29 >> 0x27,0) & 1) != 0) || (SUB161(auVar29 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar29 >> 0x37,0) & 1) != 0) || (SUB161(auVar29 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar29 >> 0x47,0) & 1) != 0) || (SUB161(auVar29 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar29 >> 0x57,0) & 1) != 0) || (SUB161(auVar29 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar29 >> 0x67,0) & 1) != 0) || (SUB161(auVar29 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar29 >> 0x77,0) & 1) != 0) || auVar29[0xf] < '\0') goto LAB_00538a10;
    uVar11 = uVar11 + lVar17 + 0x10;
    lVar17 = lVar17 + 0x10;
  } while( true );
  uVar15 = (ushort)(uVar19 - 1) & (ushort)uVar19;
  uVar19 = CONCAT22((short)(uVar19 - 1 >> 0x10),uVar15);
  if (uVar15 == 0) goto LAB_00538930;
  goto LAB_005388fe;
LAB_00538a10:
  if (*(long *)(param_2 + 0x620) != 0) {
    uVar11 = FUN_0032d3b0(*(undefined8 *)(param_2 + 0x628),*(undefined8 *)(param_2 + 0x630),param_4)
    ;
    puVar6 = PTR_bcmp_00713b08;
    lVar22 = *(long *)(param_2 + 0x608);
    uVar18 = *(ulong *)(param_2 + 0x610);
    bVar23 = (byte)(uVar11 >> 0x39);
    auVar25 = ZEXT216(CONCAT11(bVar23,bVar23));
    auVar25 = pshuflw(auVar25,auVar25,0);
    auVar28._0_8_ = auVar25._0_8_;
    auVar28._8_4_ = auVar25._0_4_;
    auVar28._12_4_ = auVar25._4_4_;
    lVar17 = 0;
    while( true ) {
      uVar11 = uVar11 & uVar18;
      auVar25 = *(undefined1 (*) [16])(lVar22 + uVar11);
      auVar27[0] = -(auVar25[0] == auVar28[0]);
      auVar27[1] = -(auVar25[1] == auVar28[1]);
      auVar27[2] = -(auVar25[2] == auVar28[2]);
      auVar27[3] = -(auVar25[3] == auVar28[3]);
      auVar27[4] = -(auVar25[4] == auVar28[4]);
      auVar27[5] = -(auVar25[5] == auVar28[5]);
      auVar27[6] = -(auVar25[6] == auVar28[6]);
      auVar27[7] = -(auVar25[7] == auVar28[7]);
      auVar27[8] = -(auVar25[8] == auVar28[8]);
      auVar27[9] = -(auVar25[9] == auVar28[9]);
      auVar27[10] = -(auVar25[10] == auVar28[10]);
      auVar27[0xb] = -(auVar25[0xb] == auVar28[0xb]);
      auVar27[0xc] = -(auVar25[0xc] == auVar28[0xc]);
      auVar27[0xd] = -(auVar25[0xd] == auVar28[0xd]);
      auVar27[0xe] = -(auVar25[0xe] == auVar28[0xe]);
      auVar27[0xf] = -(auVar25[0xf] == auVar28[0xf]);
      uVar15 = (ushort)(SUB161(auVar27 >> 7,0) & 1) | (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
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
      uVar19 = (uint)uVar15;
      if (uVar15 != 0) {
        local_1128 = uVar18;
        local_1120 = lVar17;
        local_1108 = auVar25;
        local_10f8 = auVar28;
        do {
          uVar4 = 0;
          for (uVar5 = uVar19; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
            uVar4 = uVar4 + 1;
          }
          lVar17 = lVar22 + (uVar4 + uVar11 & local_1128) * -0x20;
          if ((param_5 == *(long *)(lVar17 + -0x10)) &&
             (iVar10 = (*(code *)puVar6)(param_4,*(undefined8 *)(lVar17 + -0x18)), iVar10 == 0)) {
            if ((*(long *)(lVar17 + -8) == *local_1118) &&
               (plVar12 = (long *)FUN_0021cd60(param_2 + 0x608,param_4,param_5),
               plVar12 != (long *)0x0)) {
              LOCK();
              *plVar12 = *plVar12 + -1;
              UNLOCK();
              if (*plVar12 == 0) {
                    /* try { // try from 00538bf4 to 00538bfb has its CatchHandler @ 00539003 */
                FUN_00554eb0(plVar12);
              }
            }
            goto LAB_00538b36;
          }
          uVar15 = (ushort)(uVar19 - 1) & (ushort)uVar19;
          uVar19 = CONCAT22((short)(uVar19 - 1 >> 0x10),uVar15);
          lVar17 = local_1120;
          uVar18 = local_1128;
          auVar28 = local_10f8;
          auVar25 = local_1108;
        } while (uVar15 != 0);
      }
      auVar31[0] = -(auVar25[0] == -1);
      auVar31[1] = -(auVar25[1] == -1);
      auVar31[2] = -(auVar25[2] == -1);
      auVar31[3] = -(auVar25[3] == -1);
      auVar31[4] = -(auVar25[4] == -1);
      auVar31[5] = -(auVar25[5] == -1);
      auVar31[6] = -(auVar25[6] == -1);
      auVar31[7] = -(auVar25[7] == -1);
      auVar31[8] = -(auVar25[8] == -1);
      auVar31[9] = -(auVar25[9] == -1);
      auVar31[10] = -(auVar25[10] == -1);
      auVar31[0xb] = -(auVar25[0xb] == -1);
      auVar31[0xc] = -(auVar25[0xc] == -1);
      auVar31[0xd] = -(auVar25[0xd] == -1);
      auVar31[0xe] = -(auVar25[0xe] == -1);
      auVar31[0xf] = -(auVar25[0xf] == -1);
      if ((((((((((((((((SUB161(auVar31 >> 7,0) & 1) != 0 || (SUB161(auVar31 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar31 >> 0x17,0) & 1) != 0) || (SUB161(auVar31 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar31 >> 0x27,0) & 1) != 0) || (SUB161(auVar31 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar31 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar31 >> 0x3f,0) & 1) != 0) || (SUB161(auVar31 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar31 >> 0x4f,0) & 1) != 0) || (SUB161(auVar31 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar31 >> 0x5f,0) & 1) != 0) || (SUB161(auVar31 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar31 >> 0x6f,0) & 1) != 0) || (SUB161(auVar31 >> 0x77,0) & 1) != 0) ||
          auVar31[0xf] < '\0') break;
      uVar11 = uVar11 + lVar17 + 0x10;
      lVar17 = lVar17 + 0x10;
    }
  }
LAB_00538b36:
  uVar18 = *(ulong *)(param_2 + 0x48);
  if ((int)*param_7 != 2) {
    (*(code *)PTR_memcpy_00713ae8)(local_888,param_7,0x858);
    if (*(char *)(param_2 + 0x640) == '\0') {
                    /* try { // try from 00538b8f to 00538bc6 has its CatchHandler @ 0053900d */
      FUN_006f50c0(&local_10e0,local_440);
      if ((int)local_10e0 == 0) {
        if (local_10e0._4_1_ == '\0') {
          if (local_860 == -1) {
                    /* try { // try from 00538fc2 to 00538fcd has its CatchHandler @ 0053900d */
                    /* WARNING: Subroutine does not return */
            FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_io_00711e38);
          }
          local_10e0 = CONCAT44(0x2001,local_860);
          iVar10 = (*(code *)PTR_poll_00713c40)(&local_10e0,1,0);
          if (((-1 < iVar10) && ((local_10e0 & 0x2038000000000000) == 0)) && (local_228 == param_9))
          {
            if (param_9 == 0) {
              bVar23 = 1;
            }
            else {
              bVar23 = 1;
              lVar22 = 0;
              do {
                bVar7 = FUN_00660d10(*(char *)(local_230 + lVar22) == *(char *)(param_8 + lVar22));
                lVar22 = lVar22 + 1;
                bVar23 = bVar23 & bVar7;
              } while (param_9 != lVar22);
            }
            cVar9 = FUN_00660d10(bVar23);
            if ((cVar9 != '\0') &&
               (uVar11 = *(ulong *)(param_2 + 0x558), *(long *)(param_2 + 0x5f0) + uVar11 < uVar18))
            {
              local_50 = local_1130;
              (*(code *)PTR_memcpy_00713ae8)(&local_10e0,local_888,0x858);
              uVar20 = *(ulong *)(param_2 + 0x540);
              if (uVar11 == uVar20) {
                    /* try { // try from 00538e90 to 00538e9b has its CatchHandler @ 00538fd0 */
                FUN_004e4520(param_2 + 0x540);
                uVar20 = *(ulong *)(param_2 + 0x540);
                uVar11 = *(ulong *)(param_2 + 0x558);
              }
              *(ulong *)(param_2 + 0x558) = uVar11 + 1;
              uVar11 = uVar11 + *(long *)(param_2 + 0x550);
              uVar13 = 0;
              if (uVar20 <= uVar11) {
                uVar13 = uVar20;
              }
              (*(code *)PTR_memcpy_00713ae8)
                        ((uVar11 - uVar13) * 0x858 + *(long *)(param_2 + 0x548),local_888,0x858);
              goto LAB_00538c67;
            }
          }
        }
      }
      else if ((1 < ((uint)local_10d8 & 3) - 2) && ((local_10d8 & 3) != 0)) {
        (**(code **)(local_10d8 + 0x17))(local_10d8 - 1);
      }
    }
    (*(code *)PTR_memcpy_00713ae8)(&local_10e0,local_888,0x858);
    lVar22 = local_1138;
    if (local_1138 == local_1148) {
                    /* try { // try from 00538c36 to 00538c3f has its CatchHandler @ 00538fe7 */
      FUN_004ea4e0(&local_1148);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar22 * 0x858 + lStack_1140,local_888,0x858);
    local_1138 = lVar22 + 1;
  }
LAB_00538c67:
  piVar21 = (int *)(param_2 + 0x538);
                    /* try { // try from 00538c6e to 00538d0a has its CatchHandler @ 00539003 */
  FUN_005909c0(param_2 + 0x540,uVar18,param_8,param_9,&local_1148);
  if (*(long *)(param_2 + 0x5f0) == 0) {
    LOCK();
    bVar24 = *(int *)(param_2 + 0x650) == 0;
    if (bVar24) {
      *(int *)(param_2 + 0x650) = 1;
    }
    UNLOCK();
    if (!bVar24) {
      FUN_00694de0(param_2 + 0x650);
    }
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
      local_10c8 = 0;
    }
    else {
      local_10c8 = FUN_00694c00();
      local_10c8 = local_10c8 ^ 1;
    }
    local_10e0 = *(ulong *)(param_2 + 0x648);
    local_10d8 = param_2 + 0x648;
    local_10d0 = param_2 + 0x650;
    FUN_006d9e00(&local_10e0);
  }
  local_1110[2] = local_1138;
  *local_1110 = local_1148;
  local_1110[1] = lStack_1140;
  if (((bVar8 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
    *(undefined1 *)(param_2 + 0x53c) = 1;
  }
  LOCK();
  iVar10 = *piVar21;
  *piVar21 = 0;
  UNLOCK();
  if (iVar10 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar21,0x81,1);
  }
  return;
}

