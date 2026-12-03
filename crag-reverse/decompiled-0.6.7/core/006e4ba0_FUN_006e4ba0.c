// FUN_006e4ba0

void FUN_006e4ba0(ulong *param_1)

{
  long *plVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  ulong uVar5;
  ushort uVar6;
  long *plVar7;
  ulong uVar8;
  code *pcVar9;
  undefined *puVar10;
  char cVar11;
  byte bVar12;
  char cVar13;
  ulong uVar14;
  long *plVar15;
  long lVar16;
  uint uVar17;
  ulong uVar18;
  undefined8 extraout_RDX;
  undefined8 uVar19;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined1 (*pauVar20) [16];
  undefined1 (*extraout_RDX_02) [16];
  undefined1 (*extraout_RDX_03) [16];
  undefined1 (*extraout_RDX_04) [16];
  undefined1 (*extraout_RDX_05) [16];
  undefined1 (*extraout_RDX_06) [16];
  undefined1 (*extraout_RDX_07) [16];
  undefined1 (*extraout_RDX_08) [16];
  undefined1 (*extraout_RDX_09) [16];
  undefined1 (*extraout_RDX_10) [16];
  undefined8 extraout_RDX_11;
  undefined8 extraout_RDX_12;
  undefined8 extraout_RDX_13;
  undefined8 extraout_RDX_14;
  undefined8 extraout_RDX_15;
  undefined1 (*pauVar21) [16];
  undefined1 (*pauVar22) [16];
  long lVar23;
  ulong uVar24;
  long lVar25;
  uint uVar26;
  long *in_FS_OFFSET;
  bool bVar27;
  undefined1 auVar28 [16];
  undefined1 local_149;
  long local_148;
  ulong *local_140;
  long local_138;
  ulong uStack_130;
  undefined1 (*local_128) [16];
  undefined8 uStack_120;
  undefined8 local_118;
  undefined1 *puStack_110;
  undefined2 local_108;
  undefined2 uStack_106;
  undefined4 uStack_104;
  undefined8 uStack_100;
  undefined8 local_f8;
  long *local_f0;
  long local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  long local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  long local_a8;
  long lStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined1 (*local_78) [16];
  long lStack_70;
  long local_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  long lStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  
  uVar24 = *param_1;
  piVar2 = (int *)(uVar24 + 0x18);
  local_140 = param_1;
  if (*(int *)(uVar24 + 0x10) == 1) {
    piVar3 = (int *)(uVar24 + 0x318);
    LOCK();
    bVar27 = *(int *)(uVar24 + 0x318) == 0;
    if (bVar27) {
      *(int *)(uVar24 + 0x318) = 1;
    }
    UNLOCK();
    if (bVar27) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006e4c03;
LAB_006e5564:
      bVar12 = FUN_00694c00();
      bVar12 = bVar12 ^ 1;
    }
    else {
      FUN_00694de0(piVar3);
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006e5564;
LAB_006e4c03:
      bVar12 = 0;
    }
                    /* try { // try from 006e4c16 to 006e4c1f has its CatchHandler @ 006e57d1 */
    FUN_006e5980(&local_138,uVar24 + 800);
    if (uStack_120 == (undefined1 (*) [16])0x0) {
      if (((bVar12 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar13 = FUN_00694c00(), cVar13 == '\0')) {
        *(undefined1 *)(uVar24 + 0x31c) = 1;
      }
      LOCK();
      iVar4 = *piVar3;
      *piVar3 = 0;
      UNLOCK();
      if (iVar4 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,piVar3,0x81,1);
        return;
      }
      return;
    }
    local_38 = local_f8;
    local_48 = CONCAT22(uStack_106,local_108);
    uStack_44 = uStack_104;
    uStack_40 = (undefined4)uStack_100;
    uStack_3c = uStack_100._4_4_;
    local_58 = (undefined4)local_118;
    uStack_54 = local_118._4_4_;
    lStack_50 = (long)puStack_110;
    local_68 = (long)local_128;
    uStack_60 = (undefined4)uStack_120;
    uStack_5c = uStack_120._4_4_;
    local_78 = (undefined1 (*) [16])local_138;
    lStack_70 = uStack_130;
    *(undefined1 *)(uVar24 + 0x394) = 1;
    LOCK();
    *(int *)(uVar24 + 0x390) = *(int *)(uVar24 + 0x390) + 1;
    UNLOCK();
    uVar18 = 0x7fffffff;
    (*(code *)PTR_syscall_00713b00)(0xca,uVar24 + 0x390,0x81);
    lVar25 = *(long *)(uVar24 + 0x3f8);
    uVar19 = extraout_RDX;
    if ((bVar12 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
      cVar13 = FUN_00694c00();
      uVar19 = extraout_RDX_14;
      if (cVar13 == '\0') {
        *(undefined1 *)(uVar24 + 0x31c) = 1;
      }
    }
    LOCK();
    iVar4 = *piVar3;
    *piVar3 = 0;
    UNLOCK();
    param_1 = local_140;
    if (iVar4 == 2) {
      uVar18 = 1;
      (*(code *)PTR_syscall_00713b00)(0xca,piVar3,0x81);
      uVar19 = extraout_RDX_13;
      param_1 = local_140;
    }
    local_140 = param_1;
    if (lVar25 == 0) {
                    /* try { // try from 006e4ce1 to 006e4cf4 has its CatchHandler @ 006e5786 */
      uVar24 = uVar24 + 0x3f8;
      FUN_006d7130(piVar2,uVar24,0);
      uVar19 = extraout_RDX_00;
    }
    pauVar21 = (undefined1 (*) [16])CONCAT44(uStack_5c,uStack_60);
    local_a8 = CONCAT44(uStack_54,local_58);
    local_98 = CONCAT44(uStack_44,local_48);
    uStack_90 = CONCAT44(uStack_3c,uStack_40);
    local_c8 = (long)local_78;
    uStack_c0 = lStack_70;
    local_b8 = local_68;
    lStack_a0 = lStack_50;
    local_88 = local_38;
joined_r0x006e52e8:
    if (pauVar21 == (undefined1 (*) [16])0x0) {
      return;
    }
  }
  else {
    LOCK();
    iVar4 = *piVar2;
    if (iVar4 == 0) {
      *piVar2 = 1;
    }
    UNLOCK();
    if (iVar4 == 0) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006e4d82;
LAB_006e558c:
      bVar12 = FUN_00694c00();
      bVar12 = bVar12 ^ 1;
    }
    else {
      FUN_00694de0(piVar2);
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006e558c;
LAB_006e4d82:
      bVar12 = 0;
    }
                    /* try { // try from 006e4d8f to 006e4d98 has its CatchHandler @ 006e57c5 */
    FUN_006e5980(&local_138,uVar24 + 0x40);
    if (uStack_120 == (undefined1 (*) [16])0x0) {
      if (((bVar12 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar13 = FUN_00694c00(), cVar13 == '\0')) {
        *(undefined1 *)(uVar24 + 0x1c) = 1;
      }
      pauVar21 = (undefined1 (*) [16])0x0;
      LOCK();
      iVar4 = *piVar2;
      *piVar2 = 0;
      UNLOCK();
      if (iVar4 != 2) {
        return;
      }
LAB_006e52cb:
      uVar18 = 1;
      (*(code *)PTR_syscall_00713b00)(0xca,piVar2,0x81);
      uVar19 = extraout_RDX_11;
      goto joined_r0x006e52e8;
    }
    local_b8 = (long)local_128;
    local_c8 = local_138;
    uStack_c0 = uStack_130;
    local_a8 = (long)local_118;
    lStack_a0 = (long)puStack_110;
    local_98 = CONCAT44(uStack_104,CONCAT22(uStack_106,local_108));
    uStack_90 = uStack_100;
    local_88 = local_f8;
    LOCK();
    *(int *)(uVar24 + 0xa8) = *(int *)(uVar24 + 0xa8) + 1;
    UNLOCK();
    uVar18 = 0x7fffffff;
    (*(code *)PTR_syscall_00713b00)(0xca,uVar24 + 0xa8,0x81);
    uVar19 = extraout_RDX_01;
    if ((bVar12 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
      cVar13 = FUN_00694c00();
      uVar19 = extraout_RDX_15;
      if (cVar13 == '\0') {
        *(undefined1 *)(uVar24 + 0x1c) = 1;
      }
    }
    LOCK();
    iVar4 = *piVar2;
    *piVar2 = 0;
    UNLOCK();
    pauVar21 = uStack_120;
    if (iVar4 == 2) goto LAB_006e52cb;
  }
  local_d8 = local_b8;
  local_e8 = local_c8;
  uStack_e0 = uStack_c0;
  lStack_50 = local_88;
  uStack_60 = (undefined4)local_98;
  uStack_5c = local_98._4_4_;
  local_58 = (undefined4)uStack_90;
  uStack_54 = uStack_90._4_4_;
  lStack_70 = local_a8;
  local_68 = lStack_a0;
  local_148 = *in_FS_OFFSET + -0xf8;
  local_78 = pauVar21;
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
    cVar13 = *(char *)((long)in_FS_OFFSET + -0xb2);
  }
  else {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') goto LAB_006e4ed0;
    FUN_006bb7e0(local_148);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
    cVar13 = *(char *)((long)in_FS_OFFSET + -0xb2);
    uVar19 = extraout_RDX_12;
  }
  if (cVar13 != '\x02') {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) {
      cVar13 = FUN_00694c00();
      lVar25 = lStack_70;
      if (cVar13 == '\0') {
        if (lStack_70 != 0) {
          lVar23 = CONCAT44(uStack_5c,uStack_60);
          if (lVar23 != 0) {
            auVar28 = *pauVar21;
            pauVar20 = pauVar21 + 1;
            uVar26 = ~(uint)(ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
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
            pauVar22 = pauVar21;
            do {
              if ((short)uVar26 == 0) {
                do {
                  auVar28 = *pauVar20;
                  pauVar22 = pauVar22 + -0x20;
                  pauVar20 = pauVar20 + 1;
                  uVar26 = (ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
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
                } while (uVar26 == 0);
              }
              iVar4 = 0;
              for (uVar17 = uVar26; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
                iVar4 = iVar4 + 1;
              }
                    /* try { // try from 006e5656 to 006e565a has its CatchHandler @ 006e577e */
              FUN_002537b0((long)pauVar22 + (-0x18 - (ulong)(uint)(iVar4 << 5)));
              uVar26 = uVar26 - 1 & uVar26;
              lVar23 = lVar23 + -1;
            } while (lVar23 != 0);
          }
          if (lVar25 * 0x21 != -0x31) {
            (*(code *)PTR_free_00713af8)(pauVar21 + lVar25 * -2 + -2);
          }
        }
        if (local_e8 == 0) {
          return;
        }
        FUN_002537b0(&local_e8);
        return;
      }
    }
                    /* try { // try from 006e5764 to 006e577b has its CatchHandler @ 006e57bd */
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_0018e27e,0x11b,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712620);
  }
LAB_006e4ed0:
  plVar1 = (long *)(*in_FS_OFFSET + -0x38);
  auVar28._8_8_ = uVar19;
  auVar28._0_8_ = plVar1;
  if ((char)in_FS_OFFSET[-6] != '\x01') {
                    /* try { // try from 006e5534 to 006e55bb has its CatchHandler @ 006e57bd */
    auVar28 = FUN_006e1ca0(plVar1);
    pauVar20 = auVar28._8_8_;
    if (auVar28._0_8_ == 0) {
LAB_006e51bc:
      if (local_e8 != 0) {
        local_138 = local_e8;
        uStack_130 = uStack_e0;
        local_128 = (undefined1 (*) [16])local_d8;
                    /* try { // try from 006e51df to 006e51e8 has its CatchHandler @ 006e57bd */
        auVar28 = FUN_006d7460(&local_138);
        pauVar22 = auVar28._8_8_;
        lVar25 = auVar28._0_8_;
        pauVar20 = pauVar22;
        if (lVar25 != 0) {
          if (*(code **)*pauVar22 != (code *)0x0) {
                    /* try { // try from 006e51fc to 006e5200 has its CatchHandler @ 006e57a0 */
            (**(code **)*pauVar22)(lVar25);
            pauVar20 = extraout_RDX_09;
          }
          if (*(long *)(*pauVar22 + 8) != 0) {
            (*(code *)PTR_free_00713af8)(lVar25);
            pauVar20 = extraout_RDX_10;
          }
        }
      }
      lVar25 = CONCAT44(uStack_5c,uStack_60);
      auVar28 = *pauVar21;
      if (lStack_70 == 0) {
        lVar23 = 0;
      }
      else {
        uVar18 = lStack_70 * 0x21 + 0x31;
        pauVar20 = pauVar21 + lStack_70 * -2 + -2;
        lVar23 = 0x10;
      }
      pauVar22 = pauVar21 + 1;
      uVar26 = ~(uint)(ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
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
      puStack_110 = *pauVar21 + lStack_70 + 1;
      local_108 = (undefined2)uVar26;
      local_138 = lVar23;
      uStack_130 = uVar18;
      local_128 = pauVar20;
      uStack_120 = pauVar21;
      local_118 = pauVar22;
      uStack_100 = lVar25;
      do {
        puVar10 = PTR_pthread_detach_00713b58;
        if (lVar25 == 0) {
LAB_006e54ea:
          if ((lVar23 != 0) && (uStack_130 != 0)) {
            (*(code *)PTR_free_00713af8)(local_128);
          }
          return;
        }
        if ((short)uVar26 == 0) {
          do {
            auVar28 = *pauVar22;
            pauVar21 = pauVar21 + -0x20;
            pauVar22 = pauVar22 + 1;
            uVar26 = (ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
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
          } while (uVar26 == 0);
        }
        iVar4 = 0;
        for (uVar17 = uVar26; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
          iVar4 = iVar4 + 1;
        }
        uVar26 = uVar26 - 1 & uVar26;
        uVar17 = iVar4 << 5;
        lVar25 = lVar25 + -1;
        lVar16 = *(long *)((long)pauVar21 + (-0x18 - (ulong)uVar17));
        local_c8 = *(long *)((long)pauVar21 + (-0x10 - (ulong)uVar17));
        uStack_c0 = *(undefined8 *)((long)pauVar21 + (-8 - (ulong)uVar17));
        if (lVar16 == 0) {
          local_108 = (undefined2)uVar26;
          uStack_120 = pauVar21;
          local_118 = pauVar22;
          uStack_100 = lVar25;
          if (lVar25 != 0) {
            do {
              if ((short)uVar26 == 0) {
                do {
                  auVar28 = *pauVar22;
                  pauVar21 = pauVar21 + -0x20;
                  pauVar22 = pauVar22 + 1;
                  uVar26 = (ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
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
                } while (uVar26 == 0);
                uStack_120 = pauVar21;
                local_118 = pauVar22;
              }
              iVar4 = 0;
              for (uVar17 = uVar26; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
                iVar4 = iVar4 + 1;
              }
              uVar26 = uVar26 - 1 & uVar26;
              local_108 = (undefined2)uVar26;
              uVar17 = iVar4 << 5;
              lVar25 = lVar25 + -1;
              uStack_100 = lVar25;
              (*(code *)puVar10)(*(undefined8 *)((long)pauVar21 + (-8 - (ulong)uVar17)));
              plVar1 = *(long **)((long)pauVar21 + (-0x18 - (ulong)uVar17));
              LOCK();
              *plVar1 = *plVar1 + -1;
              UNLOCK();
              if (*plVar1 == 0) {
                FUN_006bbbf0(*(undefined8 *)((long)pauVar21 + (-0x18 - (ulong)uVar17)));
                plVar1 = *(long **)((long)pauVar21 + (-0x10 - (ulong)uVar17));
                LOCK();
                *plVar1 = *plVar1 + -1;
                lVar23 = *plVar1;
                UNLOCK();
              }
              else {
                plVar1 = *(long **)((long)pauVar21 + (-0x10 - (ulong)uVar17));
                LOCK();
                *plVar1 = *plVar1 + -1;
                lVar23 = *plVar1;
                UNLOCK();
              }
              if (lVar23 == 0) {
                FUN_006d9470(*(undefined8 *)((long)pauVar21 + (-0x10 - (ulong)uVar17)));
              }
            } while (lVar25 != 0);
            lVar23 = local_138;
          }
          goto LAB_006e54ea;
        }
                    /* try { // try from 006e53bd to 006e53c9 has its CatchHandler @ 006e583b */
        local_a8 = lVar16;
        lStack_a0 = local_c8;
        local_98 = uStack_c0;
        auVar28 = FUN_006d7460(&local_a8);
        lVar16 = auVar28._0_8_;
        if (lVar16 != 0) {
          pcVar9 = (code *)*auVar28._8_8_;
          if (pcVar9 != (code *)0x0) {
                    /* try { // try from 006e53e1 to 006e53e5 has its CatchHandler @ 006e57fe */
            (*pcVar9)(lVar16);
          }
          if (auVar28._8_8_[1] != 0) {
            (*(code *)PTR_free_00713af8)(lVar16);
          }
        }
      } while( true );
    }
  }
  pauVar20 = auVar28._8_8_;
  plVar7 = (long *)*auVar28._0_8_;
  LOCK();
  lVar25 = *plVar7;
  *plVar7 = *plVar7 + 1;
  UNLOCK();
  if (*plVar7 == 0 || SCARRY8(lVar25,1) != *plVar7 < 0) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  }
  local_f0 = plVar7 + 2;
  do {
    bVar12 = *(byte *)(in_FS_OFFSET + -0x16);
    uVar18 = (ulong)bVar12;
    if (bVar12 == 0) {
LAB_006e4f21:
      cVar13 = *(char *)((long)in_FS_OFFSET + -0xb4);
      uVar24 = (ulong)*(byte *)((long)in_FS_OFFSET + -0xb3);
      *(undefined2 *)((long)in_FS_OFFSET + -0xb4) = 0x8001;
      bVar27 = false;
    }
    else {
      bVar27 = true;
      cVar13 = '\x02';
      if (bVar12 != 2) {
        FUN_006bb7e0(local_148);
        *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
        pauVar20 = extraout_RDX_05;
        goto LAB_006e4f21;
      }
    }
    uVar8 = param_1[1];
    if (uVar8 == 0) {
                    /* try { // try from 006e5514 to 006e552b has its CatchHandler @ 006e5870 */
                    /* WARNING: Subroutine does not return */
      FUN_00658950("called after complete",0x2b,&PTR_s__work_vendor_tokio_1_54_1_src_sy_00712ff8);
    }
    if (bVar27) {
      uVar26 = 0;
      uVar14 = *(ulong *)(uVar8 + 0x30);
      if ((uVar14 & 2) != 0) goto LAB_006e5080;
LAB_006e4f8f:
      if ((uVar14 & 4) != 0) goto LAB_006e5085;
      if ((uVar14 & 1) == 0) {
LAB_006e4ff2:
        auVar28 = FUN_006e27a0(local_f0);
        pauVar20 = auVar28._8_8_;
        *(undefined1 (*) [16])(uVar8 + 0x20) = auVar28;
        uVar14 = *(ulong *)(uVar8 + 0x30);
        do {
          uVar18 = uVar14 | 1;
          LOCK();
          uVar5 = *(ulong *)(uVar8 + 0x30);
          bVar27 = uVar14 == uVar5;
          if (bVar27) {
            *(ulong *)(uVar8 + 0x30) = uVar18;
          }
          else {
            uVar14 = uVar5;
          }
          UNLOCK();
        } while (!bVar27);
        if ((uVar14 & 2) != 0) goto LAB_006e5080;
      }
      else if ((*(long **)(uVar8 + 0x28) != local_f0) ||
              (*(undefined ***)(uVar8 + 0x20) != &PTR_FUN_00712a58)) {
        uVar14 = *(ulong *)(uVar8 + 0x30);
        do {
          uVar18 = uVar14 & 0xfffffffffffffffe;
          LOCK();
          uVar5 = *(ulong *)(uVar8 + 0x30);
          bVar27 = uVar14 == uVar5;
          if (bVar27) {
            *(ulong *)(uVar8 + 0x30) = uVar18;
          }
          else {
            uVar14 = uVar5;
          }
          UNLOCK();
        } while (!bVar27);
        if ((uVar14 & 2) != 0) {
          LOCK();
          *(ulong *)(uVar8 + 0x30) = *(ulong *)(uVar8 + 0x30) | 1;
          UNLOCK();
          goto LAB_006e5080;
        }
                    /* try { // try from 006e4fef to 006e4ff1 has its CatchHandler @ 006e57e8 */
        (**(code **)(*(long *)(uVar8 + 0x20) + 0x18))(*(undefined8 *)(uVar8 + 0x28));
        goto LAB_006e4ff2;
      }
      param_1 = local_140;
      bVar27 = true;
      if ((uVar26 >> 8 & 1) != 0) {
        if ((char)in_FS_OFFSET[-0x16] != '\0') {
          if ((char)in_FS_OFFSET[-0x16] == '\x02') goto LAB_006e50ad;
                    /* try { // try from 006e518d to 006e519d has its CatchHandler @ 006e582a */
          FUN_006bb7e0(local_148);
          *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
          pauVar20 = extraout_RDX_07;
        }
        *(undefined1 *)((long)in_FS_OFFSET + -0xb4) = 1;
        *(char *)((long)in_FS_OFFSET + -0xb3) = (char)(uVar26 >> 0x10);
      }
    }
    else {
      uVar6 = *(ushort *)((long)in_FS_OFFSET + -0xb4);
      cVar11 = (char)(uVar6 >> 8);
      if ((uVar6 & 1) != 0) {
        if (uVar6 >> 8 != 0) {
          cVar11 = cVar11 + -1;
          goto LAB_006e4f77;
        }
        bVar27 = true;
                    /* try { // try from 006e505d to 006e506d has its CatchHandler @ 006e582a */
        FUN_006daa10(&PTR_FUN_00712a58);
        pauVar20 = extraout_RDX_02;
        goto LAB_006e50ad;
      }
LAB_006e4f77:
      *(char *)((long)in_FS_OFFSET + -0xb3) = cVar11;
      uVar26 = (uint)uVar6 << 8;
      uVar14 = *(ulong *)(uVar8 + 0x30);
      if ((uVar14 & 2) == 0) goto LAB_006e4f8f;
LAB_006e5080:
      *(undefined1 *)(uVar8 + 0x38) = 0;
LAB_006e5085:
      param_1 = local_140;
      plVar15 = (long *)local_140[1];
      if (plVar15 != (long *)0x0) {
        LOCK();
        *plVar15 = *plVar15 + -1;
        UNLOCK();
        if (*plVar15 == 0) {
                    /* try { // try from 006e509d to 006e50a1 has its CatchHandler @ 006e582c */
          FUN_006d93f0(local_140[1]);
          pauVar20 = extraout_RDX_03;
        }
      }
      param_1[1] = 0;
      bVar27 = false;
    }
LAB_006e50ad:
    if (cVar13 != '\x02') {
      if ((char)in_FS_OFFSET[-0x16] != '\0') {
        if ((char)in_FS_OFFSET[-0x16] == '\x02') goto LAB_006e50d6;
        FUN_006bb7e0(local_148);
        *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
        pauVar20 = extraout_RDX_06;
      }
      *(char *)((long)in_FS_OFFSET + -0xb4) = cVar13;
      *(char *)((long)in_FS_OFFSET + -0xb3) = (char)uVar24;
    }
LAB_006e50d6:
    if (!bVar27) {
      LOCK();
      *plVar7 = *plVar7 + -1;
      UNLOCK();
      if (*plVar7 == 0) {
        FUN_006d8670();
        pauVar20 = extraout_RDX_08;
      }
      goto LAB_006e51bc;
    }
    plVar15 = plVar1;
    if (((char)in_FS_OFFSET[-6] != '\x01') &&
       (plVar15 = (long *)FUN_006e1ca0(plVar1), plVar15 == (long *)0x0)) {
                    /* try { // try from 006e573b to 006e575e has its CatchHandler @ 006e5839 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_149,&DAT_007120d0,
                   &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712a40);
    }
                    /* try { // try from 006e50f6 to 006e5175 has its CatchHandler @ 006e5866 */
    FUN_006e2490(*plVar15 + 0x10);
    pauVar20 = extraout_RDX_04;
  } while( true );
}

