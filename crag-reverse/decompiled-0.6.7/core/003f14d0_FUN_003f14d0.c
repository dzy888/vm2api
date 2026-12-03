// FUN_003f14d0

void FUN_003f14d0(long *param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  uint uVar9;
  byte bVar10;
  char cVar11;
  byte bVar12;
  int iVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  ulong uVar18;
  long lVar19;
  undefined1 (*pauVar20) [16];
  long unaff_RBX;
  long lVar21;
  int iVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  undefined1 (*pauVar27) [16];
  undefined1 (*pauVar28) [16];
  bool bVar29;
  undefined1 auVar30 [16];
  undefined1 (*local_e0) [16];
  undefined1 (*local_d8) [16];
  undefined1 *local_d0;
  undefined1 (*local_c8) [16];
  undefined8 local_c0;
  undefined1 (*local_b8) [16];
  undefined1 (*local_b0) [16];
  uint local_a8;
  undefined4 uStack_a4;
  undefined1 (*local_a0) [16];
  long *local_98;
  long local_90;
  long local_88;
  long lStack_80;
  long local_78;
  undefined1 (*pauStack_70) [16];
  long local_68;
  undefined1 (*pauStack_60) [16];
  long local_58;
  long local_50;
  undefined8 local_48;
  undefined1 (*local_40) [16];
  long local_38;
  
  if ((char)param_2[3] != '\0') {
    if ((char)param_2[3] == '\x01') {
      FUN_0065cd30(&PTR_s_src_pool_rs_00709548);
    }
    FUN_0065cd50(&PTR_s_src_pool_rs_00709548);
    goto LAB_003f210c;
  }
  lVar2 = *param_2;
  auVar30 = FUN_00212ad0(param_2[1],param_2[2]);
  pauVar20 = auVar30._8_8_;
  uVar14 = auVar30._0_8_;
  if (pauVar20 != (undefined1 (*) [16])0x0) {
    pauVar28 = (undefined1 (*) [16])(lVar2 + 0x1f0);
    LOCK();
    bVar29 = *(int *)(lVar2 + 0x1f0) == 0;
    if (bVar29) {
      *(int *)(lVar2 + 0x1f0) = 1;
    }
    UNLOCK();
    if (bVar29) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_003f1548;
LAB_003f1e70:
      bVar12 = FUN_00694c00();
      bVar12 = bVar12 ^ 1;
      cVar11 = *(char *)(lVar2 + 500);
    }
    else {
      FUN_00694de0(pauVar28);
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_003f1e70;
LAB_003f1548:
      bVar12 = 0;
      cVar11 = *(char *)(lVar2 + 500);
    }
    if (cVar11 != '\0') {
      local_d8._1_7_ = (undefined7)((ulong)local_d8 >> 8);
      local_d8 = (undefined1 (*) [16])CONCAT71(local_d8._1_7_,bVar12);
                    /* try { // try from 003f1e9a to 003f1ebd has its CatchHandler @ 003f21f7 */
      local_e0 = pauVar28;
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0("sticky lock poisoned",0x14,&local_e0,&PTR_FUN_0070a368,
                   &PTR_s_src_pool_rs_00709500);
    }
    local_90 = lVar2 + 0x1f8;
                    /* try { // try from 003f1561 to 003f157d has its CatchHandler @ 003f2187 */
    FUN_004ef060(&local_88,local_90,uVar14,pauVar20);
    if ((int)local_58 != 2) {
      if (((bVar12 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar11 = FUN_00694c00(), cVar11 == '\0')) {
        *(undefined1 *)(lVar2 + 500) = 1;
      }
      LOCK();
      iVar13 = *(int *)*pauVar28;
      *(undefined4 *)*pauVar28 = 0;
      UNLOCK();
      if (iVar13 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,pauVar28,0x81,1);
      }
      goto LAB_003f1cb6;
    }
    if (((bVar12 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar11 = FUN_00694c00(), cVar11 == '\0')) {
      *(undefined1 *)(lVar2 + 500) = 1;
    }
    LOCK();
    iVar13 = *(int *)*pauVar28;
    *(undefined4 *)*pauVar28 = 0;
    UNLOCK();
    if (iVar13 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,pauVar28,0x81,1);
    }
    pauVar27 = (undefined1 (*) [16])(lVar2 + 0x360);
    LOCK();
    bVar29 = *(int *)(lVar2 + 0x360) == 0;
    if (bVar29) {
      *(int *)(lVar2 + 0x360) = 1;
    }
    UNLOCK();
    local_b8 = pauVar28;
    if (bVar29) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_003f15ee;
LAB_003f1f02:
      bVar12 = FUN_00694c00();
      bVar12 = bVar12 ^ 1;
      cVar11 = *(char *)(lVar2 + 0x364);
    }
    else {
      FUN_00694de0(pauVar27);
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_003f1f02;
LAB_003f15ee:
      bVar12 = 0;
      cVar11 = *(char *)(lVar2 + 0x364);
    }
    if (cVar11 != '\0') {
      local_d8._1_7_ = (undefined7)((ulong)local_d8 >> 8);
      local_d8 = (undefined1 (*) [16])CONCAT71(local_d8._1_7_,bVar12);
                    /* try { // try from 003f1f27 to 003f1f4a has its CatchHandler @ 003f21f5 */
      local_e0 = pauVar27;
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0("pools map poisoned",0x12,&local_e0,&PTR_FUN_0070a268,&PTR_s_src_pool_rs_00709518
                  );
    }
    local_e0 = *(undefined1 (**) [16])(lVar2 + 0x368);
    local_d0 = *local_e0 + *(long *)(lVar2 + 0x370) + 1;
    auVar30 = *local_e0;
    local_c0 = *(undefined8 *)(lVar2 + 0x380);
    local_d8 = local_e0 + 1;
    uVar4 = (ulong)local_c8 >> 0x10;
    local_c8 = (undefined1 (*) [16])
               CONCAT62((int6)uVar4,
                        ~((ushort)(SUB161(auVar30 >> 7,0) & 1) |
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
                         (ushort)(byte)(auVar30[0xf] >> 7) << 0xf));
                    /* try { // try from 003f1642 to 003f1653 has its CatchHandler @ 003f2176 */
    FUN_006262e0(&local_48,&local_e0);
    if (((bVar12 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar11 = FUN_00694c00(), cVar11 == '\0')) {
      *(undefined1 *)(lVar2 + 0x364) = 1;
    }
    LOCK();
    iVar13 = *(int *)*pauVar27;
    *(undefined4 *)*pauVar27 = 0;
    UNLOCK();
    if (iVar13 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,pauVar27,0x81,1);
    }
    pauVar28 = (undefined1 (*) [16])(*local_40 + local_38 * 8);
    local_e0 = local_40;
    local_d8 = local_40;
    local_d0 = (undefined1 *)local_48;
    local_c8 = pauVar28;
    if (local_38 != 0) {
      local_98 = param_1;
      do {
        pauVar27 = (undefined1 (*) [16])(*local_40 + 8);
        plVar3 = *(long **)*local_40;
        plVar1 = plVar3 + 0x2e;
        LOCK();
        bVar29 = (int)plVar3[0x2e] == 0;
        if (bVar29) {
          *(int *)(plVar3 + 0x2e) = 1;
        }
        UNLOCK();
        local_d8 = pauVar27;
        if (!bVar29) {
          FUN_00694de0(plVar1);
          if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_003f1794;
LAB_003f171c:
          bVar10 = 0;
          bVar12 = 0;
          if (*(char *)((long)plVar3 + 0x174) != '\0') goto LAB_003f172d;
LAB_003f17d0:
          lVar21 = plVar3[0x36];
          lVar16 = plVar3[0x37];
          lVar15 = FUN_004db810(lVar21,lVar16,uVar14,pauVar20);
          if (lVar15 == 0) {
            if (lVar16 != 0) {
              lVar16 = lVar16 * 0x280 + lVar21;
              do {
                uVar4 = *(ulong *)(lVar21 + 0xf0);
                if (uVar4 != 0) {
                  uVar5 = *(ulong *)(lVar21 + 0xe8);
                  uVar6 = *(ulong *)(lVar21 + 0xd8);
                  uVar23 = uVar6;
                  if (uVar5 < uVar6) {
                    uVar23 = 0;
                  }
                  uVar24 = uVar5 - uVar23;
                  uVar18 = uVar6 - uVar24;
                  lVar15 = (uVar4 - uVar18) * 0x18;
                  if (uVar4 <= uVar18) {
                    lVar15 = 0;
                  }
                  lVar7 = *(long *)(lVar21 + 0xe0);
                  uVar25 = uVar24 + uVar4;
                  if (uVar18 < uVar4) {
                    uVar25 = uVar6;
                  }
                  if (uVar24 != uVar25) {
                    if (uVar4 < uVar18) {
                      uVar18 = uVar4;
                    }
                    lVar26 = lVar7 + uVar5 * 0x18 + uVar23 * -0x18;
                    lVar19 = 0;
                    do {
                      if ((*(undefined1 (**) [16])(lVar26 + 0x10 + lVar19) == pauVar20) &&
                         (iVar13 = (*(code *)PTR_bcmp_00713b08)
                                             (*(undefined8 *)(lVar26 + 8 + lVar19),uVar14,pauVar20),
                         iVar13 == 0)) goto LAB_003f1a89;
                      lVar19 = lVar19 + 0x18;
                    } while (uVar18 * 0x18 != lVar19);
                  }
                  if (lVar15 != 0) {
                    lVar26 = 0;
                    do {
                      if ((*(undefined1 (**) [16])(lVar7 + 0x10 + lVar26) == pauVar20) &&
                         (iVar13 = (*(code *)PTR_bcmp_00713b08)
                                             (*(undefined8 *)(lVar7 + 8 + lVar26),uVar14,pauVar20),
                         iVar13 == 0)) goto LAB_003f1a89;
                      lVar26 = lVar26 + 0x18;
                    } while (lVar15 != lVar26);
                  }
                }
                lVar21 = lVar21 + 0x280;
              } while (lVar21 != lVar16);
            }
            if (((bVar12 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
               (cVar11 = FUN_00694c00(), cVar11 == '\0')) {
              *(undefined1 *)((long)plVar3 + 0x174) = 1;
            }
            LOCK();
            iVar13 = (int)*plVar1;
            *(int *)plVar1 = 0;
            UNLOCK();
            param_1 = local_98;
            goto joined_r0x003f19ae;
          }
                    /* try { // try from 003f1dff to 003f1e0b has its CatchHandler @ 003f2136 */
          FUN_006521e0(&local_b0,*(undefined8 *)(lVar15 + 8),*(undefined8 *)(lVar15 + 0x10));
          lVar21 = *(long *)(lVar15 + 0x268);
          lVar16 = CONCAT44(uStack_a4,local_a8);
          pauVar28 = local_b0;
          pauVar27 = local_a0;
          goto joined_r0x003f1e45;
        }
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_003f171c;
LAB_003f1794:
        bVar10 = FUN_00694c00();
        bVar10 = bVar10 ^ 1;
        bVar12 = bVar10;
        if (*(char *)((long)plVar3 + 0x174) == '\0') goto LAB_003f17d0;
LAB_003f172d:
        if (((bVar10 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
           (cVar11 = FUN_00694c00(), cVar11 == '\0')) {
          *(undefined1 *)((long)plVar3 + 0x174) = 1;
        }
        LOCK();
        iVar13 = (int)*plVar1;
        *(int *)plVar1 = 0;
        UNLOCK();
joined_r0x003f19ae:
        if (iVar13 == 2) {
          (*(code *)PTR_syscall_00713b00)(0xca,plVar1,0x81,1);
          LOCK();
          *plVar3 = *plVar3 + -1;
          lVar21 = *plVar3;
          UNLOCK();
        }
        else {
          LOCK();
          *plVar3 = *plVar3 + -1;
          lVar21 = *plVar3;
          UNLOCK();
        }
        if (lVar21 == 0) {
                    /* try { // try from 003f1754 to 003f175d has its CatchHandler @ 003f2182 */
          FUN_00554d90();
        }
        local_40 = pauVar27;
      } while (pauVar27 != pauVar28);
    }
                    /* try { // try from 003f1ac6 to 003f1acf has its CatchHandler @ 003f2161 */
    FUN_002515c0(&local_e0);
  }
  local_58 = 2;
  goto LAB_003f1cb6;
LAB_003f1a89:
  pauVar28 = *(undefined1 (**) [16])(lVar21 + 0x10);
  if (pauVar28 == (undefined1 (*) [16])0x0) {
    lVar16 = 1;
  }
  else {
    uVar8 = *(undefined8 *)(lVar21 + 8);
    lVar16 = (*(code *)PTR_malloc_00713ae0)(pauVar28);
    if (lVar16 == 0) {
                    /* try { // try from 003f211b to 003f2127 has its CatchHandler @ 003f2136 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,pauVar28);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar16,uVar8,pauVar28);
  }
  lVar21 = *(long *)(lVar21 + 0x268);
  pauVar27 = pauVar28;
joined_r0x003f1e45:
  if (((bVar12 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar11 = FUN_00694c00(), cVar11 == '\0')) {
    *(undefined1 *)((long)plVar3 + 0x174) = 1;
  }
  LOCK();
  lVar15 = *plVar1;
  *(int *)plVar1 = 0;
  UNLOCK();
  if ((int)lVar15 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,plVar1,0x81,1);
  }
  LOCK();
  bVar29 = *(int *)(lVar2 + 0x1f0) == 0;
  if (bVar29) {
    *(int *)(lVar2 + 0x1f0) = 1;
  }
  UNLOCK();
  if (bVar29) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_003f1b63;
LAB_003f1fc0:
    bVar12 = FUN_00694c00();
    bVar12 = bVar12 ^ 1;
    cVar11 = *(char *)(lVar2 + 500);
  }
  else {
    FUN_00694de0(lVar2 + 0x1f0);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_003f1fc0;
LAB_003f1b63:
    bVar12 = 0;
    cVar11 = *(char *)(lVar2 + 500);
  }
  if (cVar11 != '\0') {
    uVar9 = local_a8 >> 8;
    local_a8 = CONCAT31((int3)uVar9,bVar12);
                    /* try { // try from 003f1ffd to 003f2023 has its CatchHandler @ 003f21a3 */
    local_b0 = local_b8;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("sticky lock poisoned",0x14,&local_b0,&PTR_FUN_0070a368,&PTR_s_src_pool_rs_00709530
                );
  }
  if ((pauVar27 == pauVar20) &&
     (iVar13 = (*(code *)PTR_bcmp_00713b08)(lVar16,uVar14,pauVar20), iVar13 == 0)) {
    lVar15 = plVar3[3];
    lVar7 = plVar3[4];
                    /* try { // try from 003f1d13 to 003f1dee has its CatchHandler @ 003f212a */
    FUN_00657e90(&local_b0);
    iVar22 = (int)(uint)local_b0 >> 0xd;
    iVar13 = iVar22 + -1;
    iVar17 = 0;
    if (iVar22 < 1) {
      iVar17 = (1U - iVar22) / 400 + 1;
      iVar13 = iVar13 + iVar17 * 400;
      iVar17 = iVar17 * -0x23ab1;
    }
    lVar19 = (ulong)local_a8 / 1000000 +
             ((long)(int)(((((uint)local_b0 >> 4 & 0x1ff) + iVar17) - iVar13 / 100) +
                          (iVar13 * 0x5b5 >> 2) + (iVar13 / 100 >> 2) + -0xaf93b) * 0x15180 +
             ((ulong)local_b0 >> 0x20)) * 1000;
    lVar26 = 0;
    if (0 < lVar19) {
      lVar26 = lVar19;
    }
    FUN_004efb10(local_90,lVar16,pauVar20,lVar15,lVar7,lVar26);
  }
  else {
                    /* try { // try from 003f1bad to 003f1bd2 has its CatchHandler @ 003f214a */
    FUN_004ee640(local_90,uVar14,pauVar20,plVar3[3],plVar3[4],lVar16,pauVar27,lVar21);
  }
  unaff_RBX = plVar3[4];
  if (unaff_RBX == 0) {
    lVar15 = 1;
  }
  else {
    lVar7 = plVar3[3];
    lVar15 = (*(code *)PTR_malloc_00713ae0)(unaff_RBX);
    if (lVar15 == 0) {
LAB_003f210c:
                    /* try { // try from 003f210c to 003f2118 has its CatchHandler @ 003f2134 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,unaff_RBX);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar15,lVar7,unaff_RBX);
  }
  local_58 = 1;
  local_88 = unaff_RBX;
  lStack_80 = lVar15;
  local_78 = unaff_RBX;
  pauStack_70 = pauVar28;
  local_68 = lVar16;
  pauStack_60 = pauVar27;
  local_50 = lVar21;
  if (((bVar12 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar11 = FUN_00694c00(), cVar11 == '\0')) {
    *(undefined1 *)(lVar2 + 500) = 1;
  }
  param_1 = local_98;
  LOCK();
  iVar13 = *(int *)*local_b8;
  *(undefined4 *)*local_b8 = 0;
  UNLOCK();
  if (iVar13 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,local_b8,0x81,1);
    LOCK();
    *plVar3 = *plVar3 + -1;
    lVar2 = *plVar3;
    UNLOCK();
  }
  else {
    LOCK();
    *plVar3 = *plVar3 + -1;
    lVar2 = *plVar3;
    UNLOCK();
  }
  if (lVar2 == 0) {
                    /* try { // try from 003f1ca7 to 003f1cab has its CatchHandler @ 003f212c */
    FUN_00554d90();
  }
                    /* try { // try from 003f1cac to 003f1cb5 has its CatchHandler @ 003f2161 */
  FUN_002515c0(&local_e0);
LAB_003f1cb6:
  param_1[6] = local_58;
  param_1[7] = local_50;
  param_1[4] = local_68;
  param_1[5] = (long)pauStack_60;
  param_1[2] = local_78;
  param_1[3] = (long)pauStack_70;
  *param_1 = local_88;
  param_1[1] = lStack_80;
  *(undefined1 *)(param_2 + 3) = 1;
  return;
}

