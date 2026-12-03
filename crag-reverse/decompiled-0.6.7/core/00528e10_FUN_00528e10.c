// FUN_00528e10

void FUN_00528e10(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long *plVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  ushort uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  undefined8 uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  uint uVar20;
  bool bVar21;
  byte bVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  byte local_134;
  undefined8 *local_108;
  undefined1 *puStack_100;
  undefined1 *local_f8;
  undefined1 *local_f0;
  undefined1 local_d8 [16];
  ulong local_c8;
  undefined1 local_c0 [16];
  long local_b0;
  undefined8 local_a8;
  long local_a0;
  undefined1 local_98 [16];
  long local_88;
  undefined1 local_80 [12];
  undefined1 local_70 [16];
  undefined8 local_60;
  undefined8 local_58;
  undefined1 local_50 [16];
  undefined8 local_40;
  undefined8 local_38;
  
  local_80 = FUN_006bd480(1);
  auVar26 = FUN_005cb7e0(param_4,param_5);
  auVar26 = FUN_00212ad0(auVar26._0_8_,auVar26._8_8_);
  if (auVar26._8_8_ == 0) {
    *param_1 = -1;
  }
  else {
    LOCK();
    bVar21 = DAT_007151f8 == 0;
    if (bVar21) {
      DAT_007151f8 = 1;
    }
    UNLOCK();
    if (!bVar21) {
      FUN_00694de0(&DAT_007151f8);
    }
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
      local_134 = 0;
    }
    else {
      local_134 = FUN_00694c00();
      local_134 = local_134 ^ 1;
    }
    local_50 = FUN_00212ad0(param_2,param_3);
    local_60 = 0;
    local_58 = 2;
    local_40 = 1;
    local_38 = 0;
    uVar18 = 0;
    lVar8 = 0;
    do {
      auVar27 = FUN_00212ad0(*(undefined8 *)(local_50 + lVar8 * 0x10),
                             *(undefined8 *)(local_50 + (lVar8 * 2 + 1) * 8));
      local_70 = auVar27;
      auVar27 = FUN_00212ad0(auVar26._0_8_,auVar26._8_8_);
      local_108 = (undefined8 *)local_70;
      puStack_100 = &LAB_0062ad60;
      local_f8 = local_c0;
      local_f0 = &LAB_0062ad60;
                    /* try { // try from 00528faf to 00528fc7 has its CatchHandler @ 005294f5 */
      local_c0 = auVar27;
      FUN_00651c70(&local_b0,&DAT_00165562,&local_108);
      lVar8 = local_a0;
      uVar16 = local_a8;
      if (DAT_00715238 != 0) {
        local_c8 = uVar18;
        uVar9 = FUN_0032ced0(DAT_00715240,DAT_00715248,local_a8,local_a0);
        uVar15 = DAT_00715228;
        lVar14 = DAT_00715220;
        bVar22 = (byte)(uVar9 >> 0x39);
        auVar27 = ZEXT216(CONCAT11(bVar22,bVar22));
        auVar23 = pshuflw(auVar27,auVar27,0);
        auVar27._0_8_ = auVar23._0_8_;
        auVar27._8_4_ = auVar23._0_4_;
        auVar27._12_4_ = auVar23._4_4_;
        lVar17 = 0;
        do {
          uVar9 = uVar9 & uVar15;
          auVar23 = *(undefined1 (*) [16])(lVar14 + uVar9);
          auVar24[0] = -(auVar23[0] == auVar27[0]);
          auVar24[1] = -(auVar23[1] == auVar27[1]);
          auVar24[2] = -(auVar23[2] == auVar27[2]);
          auVar24[3] = -(auVar23[3] == auVar27[3]);
          auVar24[4] = -(auVar23[4] == auVar27[4]);
          auVar24[5] = -(auVar23[5] == auVar27[5]);
          auVar24[6] = -(auVar23[6] == auVar27[6]);
          auVar24[7] = -(auVar23[7] == auVar27[7]);
          auVar24[8] = -(auVar23[8] == auVar27[8]);
          auVar24[9] = -(auVar23[9] == auVar27[9]);
          auVar24[10] = -(auVar23[10] == auVar27[10]);
          auVar24[0xb] = -(auVar23[0xb] == auVar27[0xb]);
          auVar24[0xc] = -(auVar23[0xc] == auVar27[0xc]);
          auVar24[0xd] = -(auVar23[0xd] == auVar27[0xd]);
          auVar24[0xe] = -(auVar23[0xe] == auVar27[0xe]);
          auVar24[0xf] = -(auVar23[0xf] == auVar27[0xf]);
          uVar6 = (ushort)(SUB161(auVar24 >> 7,0) & 1) | (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar24[0xf] >> 7) << 0xf;
          uVar20 = (uint)uVar6;
          if (uVar6 != 0) {
            local_d8 = auVar27;
            local_98 = auVar23;
            do {
              uVar3 = 0;
              for (uVar4 = uVar20; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
                uVar3 = uVar3 + 1;
              }
              lVar19 = lVar14 + (uVar3 + uVar9 & uVar15) * -0x40;
              if (lVar8 == *(long *)(lVar19 + -0x30)) {
                iVar7 = (*(code *)PTR_bcmp_00713b08)(uVar16,*(undefined8 *)(lVar19 + -0x38),lVar8);
                if (iVar7 == 0) {
                  local_c0._8_4_ = *(undefined4 *)(lVar19 + -8);
                    /* try { // try from 00529134 to 0052914a has its CatchHandler @ 005294f3 */
                  local_c0._0_8_ = *(undefined8 *)(lVar19 + -0x10);
                  FUN_006bd370(&local_108,local_80,local_c0);
                  if ((char)local_108 == '\0') {
                    bVar21 = puStack_100 < DAT_00715250;
                    if (puStack_100 == DAT_00715250) goto LAB_00529179;
LAB_00529167:
                    if (!bVar21) {
LAB_0052918e:
                      FUN_0021e0c0(&local_108,uVar16,lVar8);
                      if (0 < (long)local_108) {
                        (*(code *)PTR_free_00713af8)(puStack_100);
                      }
                      lVar14 = DAT_00715210;
                      uVar18 = DAT_00715200;
                      local_d8._0_8_ = DAT_00715218;
                      if (DAT_00715218 == 0) {
                        uVar15 = 0;
                        uVar18 = 0;
                        goto LAB_0052925c;
                      }
                      lVar17 = DAT_00715208 + DAT_00715210 * 0x18 + 0x10;
                      uVar15 = 0;
                      uVar9 = DAT_00715218;
                      goto LAB_00529210;
                    }
                  }
                  else {
                    bVar21 = DAT_00715250 != (undefined1 *)0x0;
                    if (DAT_00715250 != (undefined1 *)0x0) goto LAB_00529167;
LAB_00529179:
                    if ((char)local_108 == '\0' && DAT_00715258 < (uint)local_f8) goto LAB_0052918e;
                  }
                  lVar8 = *(long *)(lVar19 + -0x18);
                  if (lVar8 == 0) {
                    lVar14 = 1;
                  }
                  else {
                    uVar2 = *(undefined8 *)(lVar19 + -0x20);
                    lVar14 = (*(code *)PTR_malloc_00713ae0)(lVar8);
                    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_006516ab(1,lVar8);
                    }
                    (*(code *)PTR_memcpy_00713ae8)(lVar14,uVar2,lVar8);
                  }
                  *param_1 = lVar8;
                  param_1[1] = lVar14;
                  param_1[2] = lVar8;
                  if (local_b0 != 0) {
                    (*(code *)PTR_free_00713af8)(uVar16);
                  }
                  goto LAB_005293c0;
                }
              }
              uVar6 = (ushort)(uVar20 - 1) & (ushort)uVar20;
              uVar20 = CONCAT22((short)(uVar20 - 1 >> 0x10),uVar6);
              auVar27 = local_d8;
              auVar23 = local_98;
            } while (uVar6 != 0);
          }
          auVar25[0] = -(auVar23[0] == -1);
          auVar25[1] = -(auVar23[1] == -1);
          auVar25[2] = -(auVar23[2] == -1);
          auVar25[3] = -(auVar23[3] == -1);
          auVar25[4] = -(auVar23[4] == -1);
          auVar25[5] = -(auVar23[5] == -1);
          auVar25[6] = -(auVar23[6] == -1);
          auVar25[7] = -(auVar23[7] == -1);
          auVar25[8] = -(auVar23[8] == -1);
          auVar25[9] = -(auVar23[9] == -1);
          auVar25[10] = -(auVar23[10] == -1);
          auVar25[0xb] = -(auVar23[0xb] == -1);
          auVar25[0xc] = -(auVar23[0xc] == -1);
          auVar25[0xd] = -(auVar23[0xd] == -1);
          auVar25[0xe] = -(auVar23[0xe] == -1);
          auVar25[0xf] = -(auVar23[0xf] == -1);
          uVar18 = local_c8;
          if ((((((((((((((((SUB161(auVar25 >> 7,0) & 1) != 0 || (SUB161(auVar25 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar25 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar25 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar25 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar25 >> 0x2f,0) & 1) != 0) || (SUB161(auVar25 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar25 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar25 >> 0x47,0) & 1) != 0) || (SUB161(auVar25 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar25 >> 0x57,0) & 1) != 0) || (SUB161(auVar25 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar25 >> 0x67,0) & 1) != 0) || (SUB161(auVar25 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar25 >> 0x77,0) & 1) != 0) || auVar25[0xf] < '\0') break;
          uVar9 = uVar9 + lVar17 + 0x10;
          lVar17 = lVar17 + 0x10;
        } while( true );
      }
      uVar15 = uVar18;
      if (local_b0 != 0) {
        uVar16 = local_a8;
LAB_00528f2d:
        (*(code *)PTR_free_00713af8)(uVar16);
        uVar15 = uVar18;
      }
LAB_00528f33:
      lVar8 = 1;
      uVar18 = CONCAT71((int7)(uVar15 >> 8),1);
    } while ((uVar15 & 1) == 0);
    *param_1 = -1;
LAB_005293c0:
    if ((local_134 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
      cVar5 = FUN_00694c00();
      if (cVar5 == '\0') {
        DAT_007151fc = 1;
      }
    }
    iVar7 = DAT_007151f8;
    LOCK();
    DAT_007151f8 = 0;
    UNLOCK();
    if (iVar7 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,&DAT_007151f8,0x81,1);
    }
  }
  return;
LAB_00529210:
  uVar10 = 0;
  if (uVar18 <= lVar14 + uVar15) {
    uVar10 = uVar18;
  }
  plVar11 = (long *)(lVar17 + uVar10 * -0x18);
  if (*plVar11 != lVar8) goto LAB_00529200;
  iVar7 = (*(code *)PTR_bcmp_00713b08)(plVar11[-1],uVar16,lVar8);
  lVar19 = DAT_00715210;
  uVar10 = DAT_00715200;
  uVar9 = local_d8._0_8_;
  if (iVar7 != 0) goto LAB_00529200;
  uVar18 = uVar15 + 1;
  if (uVar18 < (ulong)local_d8._0_8_) {
    local_88 = DAT_00715208;
    do {
      local_98._0_8_ = uVar18;
      lVar14 = local_88 + (uVar18 + lVar19) * 0x18;
      while( true ) {
        uVar12 = 0;
        if (uVar10 <= lVar19 + uVar18) {
          uVar12 = uVar10;
        }
        plVar11 = (long *)(lVar14 + uVar12 * -0x18);
        if (plVar11[2] != lVar8) break;
        plVar11 = (long *)(lVar14 + uVar12 * -0x18);
        iVar7 = (*(code *)PTR_bcmp_00713b08)(plVar11[1],uVar16);
        uVar9 = local_d8._0_8_;
        if (iVar7 != 0) break;
        uVar18 = uVar18 + 1;
        lVar14 = lVar14 + 0x18;
        if ((ulong)local_d8._0_8_ <= uVar18) {
          uVar18 = local_98._0_8_ + 1;
          if (local_98._0_8_ + 1 < (ulong)local_d8._0_8_) {
            uVar18 = local_d8._0_8_;
          }
          goto LAB_00529392;
        }
      }
      if (uVar9 <= uVar15) {
                    /* try { // try from 00529490 to 005294f0 has its CatchHandler @ 005294fa */
                    /* WARNING: Subroutine does not return */
        FUN_0065a970(&DAT_0015e3e0,0x20,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070b8c8);
      }
      uVar12 = 0;
      if (uVar10 <= lVar19 + uVar15) {
        uVar12 = uVar10;
      }
      lVar13 = (lVar19 + uVar15) - uVar12;
      local_f8 = *(undefined1 **)(local_88 + 0x10 + lVar13 * 0x18);
      plVar1 = (long *)(local_88 + lVar13 * 0x18);
      local_108 = (undefined8 *)*plVar1;
      puStack_100 = (undefined1 *)plVar1[1];
      lVar14 = plVar11[2];
      lVar17 = plVar11[1];
      plVar1 = (long *)(local_88 + lVar13 * 0x18);
      *plVar1 = *plVar11;
      plVar1[1] = lVar17;
      *(long *)(local_88 + 0x10 + lVar13 * 0x18) = lVar14;
      plVar11[2] = (long)local_f8;
      *plVar11 = (long)local_108;
      plVar11[1] = (long)puStack_100;
      uVar18 = uVar18 + 1;
      uVar15 = uVar15 + 1;
    } while (uVar18 < uVar9);
  }
  else {
LAB_0052925c:
  }
LAB_00529392:
  if (uVar18 != uVar15) {
    FUN_004e3e70(&DAT_00715200,uVar15);
  }
LAB_00528f10:
  uVar18 = local_c8;
  uVar15 = local_c8;
  if (local_b0 != 0) goto LAB_00528f2d;
  goto LAB_00528f33;
LAB_00529200:
  uVar15 = uVar15 + 1;
  lVar17 = lVar17 + 0x18;
  if (uVar9 == uVar15) goto LAB_00528f10;
  goto LAB_00529210;
}

