// FUN_0053ddf0

undefined8 FUN_0053ddf0(long param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  byte bVar5;
  char cVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  ulong uVar18;
  int *piVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  bool bVar24;
  byte bVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  int *local_88;
  byte local_80;
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  int *local_50;
  undefined1 local_48 [16];
  
  piVar19 = (int *)(param_1 + 0x2e0);
  LOCK();
  bVar24 = *(int *)(param_1 + 0x2e0) == 0;
  if (bVar24) {
    *(int *)(param_1 + 0x2e0) = 1;
  }
  UNLOCK();
  if (bVar24) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0053e4c3;
LAB_0053de35:
    bVar5 = 0;
    cVar6 = *(char *)(param_1 + 0x2e4);
  }
  else {
    FUN_00694de0(piVar19);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0053de35;
LAB_0053e4c3:
    bVar5 = FUN_00694c00();
    bVar5 = bVar5 ^ 1;
    cVar6 = *(char *)(param_1 + 0x2e4);
  }
  if (cVar6 != '\0') {
                    /* try { // try from 0053e4e8 to 0053e50b has its CatchHandler @ 0053e5f5 */
    local_88 = piVar19;
    local_80 = bVar5;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("acp pool state poisoned",0x17,&local_88,&PTR_FUN_0070a2e8,
                 &PTR_s_src_pool_rs_0070c2c8);
  }
  local_50 = piVar19;
  if (*(long *)(param_1 + 0x480) != 0) {
    uVar10 = FUN_0032d3b0(*(undefined8 *)(param_1 + 0x488),*(undefined8 *)(param_1 + 0x490),param_2,
                          param_3);
    puVar4 = PTR_bcmp_00713b08;
    lVar22 = *(long *)(param_1 + 0x468);
    uVar13 = *(ulong *)(param_1 + 0x470);
    bVar25 = (byte)(uVar10 >> 0x39);
    auVar28 = ZEXT216(CONCAT11(bVar25,bVar25));
    auVar26 = pshuflw(auVar28,auVar28,0);
    auVar28._0_8_ = auVar26._0_8_;
    auVar28._8_4_ = auVar26._0_4_;
    auVar28._12_4_ = auVar26._4_4_;
    lVar14 = 0;
    while( true ) {
      uVar10 = uVar10 & uVar13;
      auVar26 = *(undefined1 (*) [16])(lVar22 + uVar10);
      auVar27[0] = -(auVar26[0] == auVar28[0]);
      auVar27[1] = -(auVar26[1] == auVar28[1]);
      auVar27[2] = -(auVar26[2] == auVar28[2]);
      auVar27[3] = -(auVar26[3] == auVar28[3]);
      auVar27[4] = -(auVar26[4] == auVar28[4]);
      auVar27[5] = -(auVar26[5] == auVar28[5]);
      auVar27[6] = -(auVar26[6] == auVar28[6]);
      auVar27[7] = -(auVar26[7] == auVar28[7]);
      auVar27[8] = -(auVar26[8] == auVar28[8]);
      auVar27[9] = -(auVar26[9] == auVar28[9]);
      auVar27[10] = -(auVar26[10] == auVar28[10]);
      auVar27[0xb] = -(auVar26[0xb] == auVar28[0xb]);
      auVar27[0xc] = -(auVar26[0xc] == auVar28[0xc]);
      auVar27[0xd] = -(auVar26[0xd] == auVar28[0xd]);
      auVar27[0xe] = -(auVar26[0xe] == auVar28[0xe]);
      auVar27[0xf] = -(auVar26[0xf] == auVar28[0xf]);
      uVar7 = (ushort)(SUB161(auVar27 >> 7,0) & 1) | (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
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
      uVar9 = (uint)uVar7;
      if (uVar7 != 0) {
        local_78 = auVar26;
        local_68 = auVar28;
        do {
          uVar2 = 0;
          for (uVar3 = uVar9; (uVar3 & 1) == 0; uVar3 = uVar3 >> 1 | 0x80000000) {
            uVar2 = uVar2 + 1;
          }
          lVar11 = (uVar2 + uVar10 & uVar13) * -0xb0;
          if ((param_3 == *(long *)(lVar22 + -0xa0 + lVar11)) &&
             (iVar8 = (*(code *)puVar4)(param_2,*(undefined8 *)(lVar11 + lVar22 + -0xa8),param_3),
             iVar8 == 0)) goto LAB_0053e180;
          uVar7 = (ushort)(uVar9 - 1) & (ushort)uVar9;
          uVar9 = CONCAT22((short)(uVar9 - 1 >> 0x10),uVar7);
          auVar28 = local_68;
          auVar26 = local_78;
        } while (uVar7 != 0);
      }
      auVar30[0] = -(auVar26[0] == -1);
      auVar30[1] = -(auVar26[1] == -1);
      auVar30[2] = -(auVar26[2] == -1);
      auVar30[3] = -(auVar26[3] == -1);
      auVar30[4] = -(auVar26[4] == -1);
      auVar30[5] = -(auVar26[5] == -1);
      auVar30[6] = -(auVar26[6] == -1);
      auVar30[7] = -(auVar26[7] == -1);
      auVar30[8] = -(auVar26[8] == -1);
      auVar30[9] = -(auVar26[9] == -1);
      auVar30[10] = -(auVar26[10] == -1);
      auVar30[0xb] = -(auVar26[0xb] == -1);
      auVar30[0xc] = -(auVar26[0xc] == -1);
      auVar30[0xd] = -(auVar26[0xd] == -1);
      auVar30[0xe] = -(auVar26[0xe] == -1);
      auVar30[0xf] = -(auVar26[0xf] == -1);
      if ((((((((((((((((SUB161(auVar30 >> 7,0) & 1) != 0 || (SUB161(auVar30 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar30 >> 0x17,0) & 1) != 0) || (SUB161(auVar30 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar30 >> 0x27,0) & 1) != 0) || (SUB161(auVar30 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar30 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar30 >> 0x3f,0) & 1) != 0) || (SUB161(auVar30 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar30 >> 0x4f,0) & 1) != 0) || (SUB161(auVar30 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar30 >> 0x5f,0) & 1) != 0) || (SUB161(auVar30 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar30 >> 0x6f,0) & 1) != 0) || (SUB161(auVar30 >> 0x77,0) & 1) != 0) ||
          auVar30[0xf] < '\0') break;
      uVar10 = uVar10 + lVar14 + 0x10;
      lVar14 = lVar14 + 0x10;
    }
  }
  puVar4 = PTR_bcmp_00713b08;
  lVar22 = *(long *)(param_1 + 0x450);
  if (lVar22 != 0) {
    pauVar16 = *(undefined1 (**) [16])(param_1 + 0x438);
    auVar28 = *pauVar16;
    uVar9 = ~(uint)(ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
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
                           (ushort)(byte)(auVar28[0xf] >> 7) << 0xf);
    pauVar17 = pauVar16 + 1;
    do {
      if ((short)uVar9 == 0) {
        do {
          auVar28 = *pauVar17;
          pauVar16 = pauVar16 + -0xa8;
          pauVar17 = pauVar17 + 1;
          uVar9 = (ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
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
                          (ushort)(byte)(auVar28[0xf] >> 7) << 0xf) ^ 0xffff;
        } while (uVar9 == 0);
      }
      uVar2 = 0;
      for (uVar3 = uVar9; (uVar3 & 1) == 0; uVar3 = uVar3 >> 1 | 0x80000000) {
        uVar2 = uVar2 + 1;
      }
      lVar14 = (ulong)uVar2 * -0xa8;
      if (((*(long *)((long)pauVar16 + lVar14 + -0x48) != -1) &&
          (*(long *)((long)pauVar16 + lVar14 + -0x38) == param_3)) &&
         (iVar8 = (*(code *)puVar4)(*(undefined8 *)((long)pauVar16 + lVar14 + -0x40),param_2,param_3
                                   ), iVar8 == 0)) goto LAB_0053e180;
      uVar9 = uVar9 - 1 & uVar9;
      lVar22 = lVar22 + -1;
    } while (lVar22 != 0);
  }
  if ((*(long *)(param_1 + 0x4f8) != 0) &&
     (*(char *)(*(long *)(*(long *)(param_1 + 0x4f8) + 0x2c0) + 0x10) != '\0')) {
    if (*(long *)(param_1 + 0x3c0) != 0) {
      uVar10 = FUN_0032d3b0(*(undefined8 *)(param_1 + 0x3c8),*(undefined8 *)(param_1 + 0x3d0),
                            param_2,param_3);
      puVar4 = PTR_bcmp_00713b08;
      lVar22 = *(long *)(param_1 + 0x3a8);
      uVar13 = *(ulong *)(param_1 + 0x3b0);
      bVar25 = (byte)(uVar10 >> 0x39);
      auVar28 = ZEXT216(CONCAT11(bVar25,bVar25));
      auVar28 = pshuflw(auVar28,auVar28,0);
      auVar26._0_8_ = auVar28._0_8_;
      auVar26._8_4_ = auVar28._0_4_;
      auVar26._12_4_ = auVar28._4_4_;
      lVar14 = 0;
      while( true ) {
        uVar10 = uVar10 & uVar13;
        auVar28 = *(undefined1 (*) [16])(lVar22 + uVar10);
        auVar29[0] = -(auVar28[0] == auVar26[0]);
        auVar29[1] = -(auVar28[1] == auVar26[1]);
        auVar29[2] = -(auVar28[2] == auVar26[2]);
        auVar29[3] = -(auVar28[3] == auVar26[3]);
        auVar29[4] = -(auVar28[4] == auVar26[4]);
        auVar29[5] = -(auVar28[5] == auVar26[5]);
        auVar29[6] = -(auVar28[6] == auVar26[6]);
        auVar29[7] = -(auVar28[7] == auVar26[7]);
        auVar29[8] = -(auVar28[8] == auVar26[8]);
        auVar29[9] = -(auVar28[9] == auVar26[9]);
        auVar29[10] = -(auVar28[10] == auVar26[10]);
        auVar29[0xb] = -(auVar28[0xb] == auVar26[0xb]);
        auVar29[0xc] = -(auVar28[0xc] == auVar26[0xc]);
        auVar29[0xd] = -(auVar28[0xd] == auVar26[0xd]);
        auVar29[0xe] = -(auVar28[0xe] == auVar26[0xe]);
        auVar29[0xf] = -(auVar28[0xf] == auVar26[0xf]);
        uVar7 = (ushort)(SUB161(auVar29 >> 7,0) & 1) | (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1 |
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
        uVar9 = (uint)uVar7;
        if (uVar7 != 0) {
          local_78._0_8_ = uVar10;
          local_68 = auVar26;
          local_48 = auVar28;
          do {
            uVar2 = 0;
            for (uVar3 = uVar9; (uVar3 & 1) == 0; uVar3 = uVar3 >> 1 | 0x80000000) {
              uVar2 = uVar2 + 1;
            }
            uVar10 = uVar2 + uVar10 & uVar13;
            if (param_3 == *(long *)(lVar22 + -0x38 + uVar10 * -0x48)) {
              lVar11 = lVar22 + uVar10 * -0x48;
              iVar8 = (*(code *)puVar4)(param_2,*(undefined8 *)(lVar11 + -0x40),param_3);
              if (iVar8 == 0) {
                cVar6 = FUN_004f8a40(*(long *)(param_1 + 0x4f8) + 0x10,
                                     *(undefined8 *)(lVar11 + -0x28),*(undefined8 *)(lVar11 + -0x20)
                                    );
                if (cVar6 != '\0') goto LAB_0053e180;
                goto LAB_0053e160;
              }
            }
            uVar7 = (ushort)(uVar9 - 1) & (ushort)uVar9;
            uVar9 = CONCAT22((short)(uVar9 - 1 >> 0x10),uVar7);
            uVar10 = local_78._0_8_;
            auVar26 = local_68;
            auVar28 = local_48;
          } while (uVar7 != 0);
        }
        auVar31[0] = -(auVar28[0] == -1);
        auVar31[1] = -(auVar28[1] == -1);
        auVar31[2] = -(auVar28[2] == -1);
        auVar31[3] = -(auVar28[3] == -1);
        auVar31[4] = -(auVar28[4] == -1);
        auVar31[5] = -(auVar28[5] == -1);
        auVar31[6] = -(auVar28[6] == -1);
        auVar31[7] = -(auVar28[7] == -1);
        auVar31[8] = -(auVar28[8] == -1);
        auVar31[9] = -(auVar28[9] == -1);
        auVar31[10] = -(auVar28[10] == -1);
        auVar31[0xb] = -(auVar28[0xb] == -1);
        auVar31[0xc] = -(auVar28[0xc] == -1);
        auVar31[0xd] = -(auVar28[0xd] == -1);
        auVar31[0xe] = -(auVar28[0xe] == -1);
        auVar31[0xf] = -(auVar28[0xf] == -1);
        if ((((((((((((((((SUB161(auVar31 >> 7,0) & 1) != 0 || (SUB161(auVar31 >> 0xf,0) & 1) != 0)
                        || (SUB161(auVar31 >> 0x17,0) & 1) != 0) ||
                       (SUB161(auVar31 >> 0x1f,0) & 1) != 0) || (SUB161(auVar31 >> 0x27,0) & 1) != 0
                      ) || (SUB161(auVar31 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar31 >> 0x37,0) & 1) != 0) || (SUB161(auVar31 >> 0x3f,0) & 1) != 0)
                  || (SUB161(auVar31 >> 0x47,0) & 1) != 0) || (SUB161(auVar31 >> 0x4f,0) & 1) != 0)
                || (SUB161(auVar31 >> 0x57,0) & 1) != 0) || (SUB161(auVar31 >> 0x5f,0) & 1) != 0) ||
              (SUB161(auVar31 >> 0x67,0) & 1) != 0) || (SUB161(auVar31 >> 0x6f,0) & 1) != 0) ||
            (SUB161(auVar31 >> 0x77,0) & 1) != 0) || auVar31[0xf] < '\0') break;
        uVar10 = uVar10 + lVar14 + 0x10;
        lVar14 = lVar14 + 0x10;
      }
    }
LAB_0053e160:
    cVar6 = FUN_004f8a40(*(long *)(param_1 + 0x4f8) + 0x10,param_2,param_3);
    if (cVar6 != '\0') {
LAB_0053e180:
      if (((bVar5 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
        *(undefined1 *)(param_1 + 0x2e4) = 1;
      }
      LOCK();
      iVar8 = *local_50;
      *local_50 = 0;
      UNLOCK();
      uVar12 = 1;
      piVar19 = local_50;
      goto joined_r0x0053e47c;
    }
  }
  if (((bVar5 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
    *(undefined1 *)(param_1 + 0x2e4) = 1;
  }
  piVar19 = (int *)(param_1 + 0x2e0);
  LOCK();
  iVar8 = *piVar19;
  *piVar19 = 0;
  UNLOCK();
  if (iVar8 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar19,0x81,1);
  }
  LOCK();
  bVar24 = *(int *)(param_1 + 0x538) == 0;
  if (bVar24) {
    *(int *)(param_1 + 0x538) = 1;
  }
  UNLOCK();
  if (bVar24) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0053e54f;
LAB_0053e233:
    bVar5 = 0;
    cVar6 = *(char *)(param_1 + 0x53c);
  }
  else {
    FUN_00694de0((int *)(param_1 + 0x538));
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0053e233;
LAB_0053e54f:
    bVar5 = FUN_00694c00();
    bVar5 = bVar5 ^ 1;
    cVar6 = *(char *)(param_1 + 0x53c);
  }
  if (cVar6 != '\0') {
                    /* try { // try from 0053e56e to 0053e591 has its CatchHandler @ 0053e5f3 */
    local_88 = (int *)(param_1 + 0x538);
    local_80 = bVar5;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("account pool poisoned",0x15,&local_88,&PTR_FUN_0070a308,
                 &PTR_s_src_pool_rs_0070c2e0);
  }
  uVar13 = *(ulong *)(param_1 + 0x558);
  if (uVar13 != 0) {
    uVar10 = *(ulong *)(param_1 + 0x550);
    uVar1 = *(ulong *)(param_1 + 0x540);
    uVar18 = uVar1;
    if (uVar10 < uVar1) {
      uVar18 = 0;
    }
    uVar21 = uVar10 - uVar18;
    uVar15 = uVar1 - uVar21;
    lVar22 = (uVar13 - uVar15) * 0x858;
    if (uVar13 <= uVar15) {
      lVar22 = 0;
    }
    lVar14 = *(long *)(param_1 + 0x548);
    uVar20 = uVar21 + uVar13;
    if (uVar15 < uVar13) {
      uVar20 = uVar1;
    }
    if (uVar21 != uVar20) {
      if (uVar13 < uVar15) {
        uVar15 = uVar13;
      }
      lVar11 = uVar10 * 0x858 + uVar18 * -0x858 + lVar14;
      lVar23 = 0;
      do {
        if (((*(long *)(lVar11 + 0x6f8 + lVar23) != -1) &&
            (*(long *)(lVar11 + 0x708 + lVar23) == param_3)) &&
           (iVar8 = (*(code *)PTR_bcmp_00713b08)
                              (*(undefined8 *)(lVar11 + 0x700 + lVar23),param_2,param_3), iVar8 == 0
           )) goto LAB_0053e435;
        lVar23 = lVar23 + 0x858;
      } while (uVar15 * 0x858 != lVar23);
    }
    puVar4 = PTR_bcmp_00713b08;
    if (lVar22 != 0) {
      lVar11 = 0;
      do {
        if (((*(long *)(lVar14 + 0x6f8 + lVar11) != -1) &&
            (*(long *)(lVar14 + 0x708 + lVar11) == param_3)) &&
           (iVar8 = (*(code *)puVar4)(*(undefined8 *)(lVar14 + 0x700 + lVar11),param_2,param_3),
           iVar8 == 0)) {
          uVar12 = 1;
          goto joined_r0x0053e316;
        }
        lVar11 = lVar11 + 0x858;
      } while (lVar22 != lVar11);
    }
  }
  puVar4 = PTR_bcmp_00713b08;
  lVar22 = *(long *)(param_1 + 0x5f0);
  if (lVar22 == 0) {
    uVar12 = 0;
  }
  else {
    pauVar16 = *(undefined1 (**) [16])(param_1 + 0x5d8);
    auVar28 = *pauVar16;
    uVar9 = ~(uint)(ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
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
                           (ushort)(byte)(auVar28[0xf] >> 7) << 0xf);
    pauVar17 = pauVar16 + 1;
    do {
      if ((short)uVar9 == 0) {
        do {
          auVar28 = *pauVar17;
          pauVar16 = pauVar16 + -0xe0;
          pauVar17 = pauVar17 + 1;
          uVar9 = (ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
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
                          (ushort)(byte)(auVar28[0xf] >> 7) << 0xf) ^ 0xffff;
        } while (uVar9 == 0);
      }
      uVar2 = 0;
      for (uVar3 = uVar9; (uVar3 & 1) == 0; uVar3 = uVar3 >> 1 | 0x80000000) {
        uVar2 = uVar2 + 1;
      }
      uVar13 = (ulong)uVar2;
      if (((*(long *)pauVar16[uVar13 * -0xe + -6] != -1) &&
          (*(long *)pauVar16[uVar13 * -0xe + -5] == param_3)) &&
         (iVar8 = (*(code *)puVar4)(*(undefined8 *)(pauVar16[uVar13 * -0xe + -6] + 8),param_2,
                                    param_3), iVar8 == 0)) goto LAB_0053e435;
      uVar9 = uVar9 - 1 & uVar9;
      lVar22 = lVar22 + -1;
    } while (lVar22 != 0);
    uVar12 = 0;
  }
joined_r0x0053e316:
  if (((bVar5 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
    *(undefined1 *)(param_1 + 0x53c) = 1;
  }
  piVar19 = (int *)(param_1 + 0x538);
  LOCK();
  iVar8 = *piVar19;
  *piVar19 = 0;
  UNLOCK();
joined_r0x0053e47c:
  if (iVar8 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar19,0x81,1);
  }
  return uVar12;
LAB_0053e435:
  uVar12 = 1;
  goto joined_r0x0053e316;
}

