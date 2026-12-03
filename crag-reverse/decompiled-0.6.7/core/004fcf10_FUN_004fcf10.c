// FUN_004fcf10

long FUN_004fcf10(long param_1,undefined8 param_2,long param_3,long param_4)

{
  int *piVar1;
  int iVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  undefined *puVar7;
  byte bVar8;
  char cVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  undefined1 (*pauVar14) [16];
  undefined1 (*pauVar15) [16];
  long lVar16;
  undefined8 uVar17;
  uint uVar18;
  bool bVar19;
  undefined1 (*local_d8) [16];
  long lStack_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 *local_a8;
  undefined8 local_a0;
  long local_98;
  long lStack_90;
  long local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  long local_70;
  long local_68;
  long local_60;
  long local_58;
  long lStack_50;
  long local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_a0 = param_2;
  FUN_00625f80(&local_d8,param_4 + 0x1c0);
  lVar13 = *(long *)(param_4 + 0x1a8);
  if (lVar13 != 0) {
    pauVar14 = *(undefined1 (**) [16])(param_4 + 400);
    auVar3 = *pauVar14;
    uVar18 = ~(uint)(ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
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
                             (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                            (ushort)(byte)(auVar3[0xf] >> 7) << 0xf);
    pauVar15 = pauVar14 + 1;
    do {
      if ((short)uVar18 == 0) {
        do {
          auVar3 = *pauVar15;
          pauVar14 = pauVar14 + -0x30;
          pauVar15 = pauVar15 + 1;
          uVar18 = (ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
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
                            (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(auVar3[0xf] >> 7) << 0xf) ^ 0xffff;
        } while (uVar18 == 0);
      }
      uVar4 = 0;
      for (uVar5 = uVar18; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
        uVar4 = uVar4 + 1;
      }
      lVar16 = *(long *)pauVar14[(ulong)uVar4 * -3 + -2];
      if (lVar16 == 0) {
        lVar10 = 1;
      }
      else {
        uVar17 = *(undefined8 *)(pauVar14[(ulong)uVar4 * -3 + -3] + 8);
        lVar10 = (*(code *)PTR_malloc_00713ae0)(lVar16);
        if (lVar10 == 0) {
                    /* try { // try from 004fd475 to 004fd481 has its CatchHandler @ 004fd48e */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar16);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar10,uVar17,lVar16);
      }
                    /* try { // try from 004fd015 to 004fd023 has its CatchHandler @ 004fd490 */
      local_98 = lVar16;
      lStack_90 = lVar10;
      local_88 = lVar16;
      FUN_004cb250(&local_d8,&local_98);
      uVar18 = uVar18 - 1 & uVar18;
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
  }
  lVar13 = *(long *)(param_1 + 0x298);
  piVar1 = (int *)(lVar13 + 0x10);
  LOCK();
  bVar19 = *(int *)(lVar13 + 0x10) == 0;
  if (bVar19) {
    *(int *)(lVar13 + 0x10) = 1;
  }
  UNLOCK();
  if (bVar19) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_004fd1a7;
LAB_004fd073:
    if (*(char *)(lVar13 + 0x14) != '\0') goto LAB_004fd083;
    bVar8 = 0;
  }
  else {
    FUN_00694de0(piVar1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_004fd073;
LAB_004fd1a7:
    bVar8 = FUN_00694c00();
    if (*(char *)(lVar13 + 0x14) != '\0') {
      if (bVar8 == 0) goto LAB_004fd093;
LAB_004fd083:
      if (((DAT_00715f68 & 0x7fffffffffffffff) != 0) && (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
        *(undefined1 *)(lVar13 + 0x14) = 1;
      }
LAB_004fd093:
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = 0;
      UNLOCK();
      pcVar6 = (code *)PTR_free_00713af8;
      pauVar15 = local_d8;
      if (iVar2 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
        pcVar6 = (code *)PTR_free_00713af8;
        pauVar15 = local_d8;
      }
      PTR_free_00713af8 = pcVar6;
      if (lStack_d0 != 0) {
        lVar13 = CONCAT44(uStack_bc,uStack_c0);
        local_d8 = pauVar15;
        if (lVar13 != 0) {
          auVar3 = *pauVar15;
          pauVar14 = pauVar15 + 1;
          uVar18 = ~(uint)(ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
                                   (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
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
                                   (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                                  (ushort)(byte)(auVar3[0xf] >> 7) << 0xf);
          do {
            if ((short)uVar18 == 0) {
              do {
                auVar3 = *pauVar14;
                pauVar15 = pauVar15 + -0x18;
                pauVar14 = pauVar14 + 1;
                uVar18 = (ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
                                  (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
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
                                  (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                                 (ushort)(byte)(auVar3[0xf] >> 7) << 0xf) ^ 0xffff;
              } while (uVar18 == 0);
            }
            uVar4 = 0;
            for (uVar5 = uVar18; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
              uVar4 = uVar4 + 1;
            }
            if (*(long *)((long)pauVar15 + (ulong)uVar4 * -0x18 + -0x18) != 0) {
              (*pcVar6)(*(undefined8 *)((long)pauVar15 + (ulong)uVar4 * -0x18 + -0x10));
            }
            uVar18 = uVar18 - 1 & uVar18;
            lVar13 = lVar13 + -1;
          } while (lVar13 != 0);
        }
        uVar11 = lStack_d0 * 0x18 + 0x27U & 0xfffffffffffffff0;
        if (lStack_d0 + uVar11 != -0x11) {
          (*(code *)PTR_free_00713af8)((long)local_d8 - uVar11);
        }
      }
      return 0;
    }
    bVar8 = bVar8 ^ 1;
  }
  if (param_3 < 0) {
    uVar17 = 0;
LAB_004fd182:
                    /* try { // try from 004fd182 to 004fd189 has its CatchHandler @ 004fd49f */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar17,param_3);
  }
  local_a8 = (undefined1 *)(lVar13 + 0x14);
  if (param_3 == 0) {
    local_68 = 1;
  }
  else {
    local_68 = (*(code *)PTR_malloc_00713ae0)(param_3);
    if (local_68 == 0) {
      uVar17 = 1;
      goto LAB_004fd182;
    }
    (*(code *)PTR_memcpy_00713ae8)(local_68,local_a0,param_3);
  }
                    /* try { // try from 004fd273 to 004fd2e5 has its CatchHandler @ 004fd49f */
  local_70 = param_3;
  local_60 = param_3;
  FUN_00495d60(&local_98,lVar13 + 0x18,&local_70);
  if (local_98 == -1) {
    local_58 = -1;
  }
  else {
    local_38 = local_78;
    uStack_40 = uStack_80;
    local_58 = local_98;
  }
  local_48 = local_88;
  lStack_50 = lStack_90;
  plVar12 = (long *)FUN_004ba630(&local_58);
  puVar7 = PTR_free_00713af8;
  lVar13 = plVar12[1];
  if (lVar13 != 0) {
    lVar16 = plVar12[3];
    if (lVar16 != 0) {
      pauVar14 = (undefined1 (*) [16])*plVar12;
      auVar3 = *pauVar14;
      pauVar15 = pauVar14 + 1;
      uVar18 = ~(uint)(ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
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
                               (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar3[0xf] >> 7) << 0xf);
      do {
        if ((short)uVar18 == 0) {
          do {
            auVar3 = *pauVar15;
            pauVar14 = pauVar14 + -0x18;
            pauVar15 = pauVar15 + 1;
            uVar18 = (ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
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
                              (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar3[0xf] >> 7) << 0xf) ^ 0xffff;
          } while (uVar18 == 0);
        }
        uVar4 = 0;
        for (uVar5 = uVar18; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
          uVar4 = uVar4 + 1;
        }
        if (*(long *)((long)pauVar14 + (ulong)uVar4 * -0x18 + -0x18) != 0) {
          (*(code *)puVar7)(*(undefined8 *)((long)pauVar14 + (ulong)uVar4 * -0x18 + -0x10));
        }
        uVar18 = uVar18 - 1 & uVar18;
        lVar16 = lVar16 + -1;
      } while (lVar16 != 0);
    }
    uVar11 = lVar13 * 0x18 + 0x27U & 0xfffffffffffffff0;
    if (lVar13 + uVar11 != -0x11) {
      (*(code *)PTR_free_00713af8)(*plVar12 - uVar11);
    }
  }
  *(undefined4 *)(plVar12 + 4) = local_b8;
  *(undefined4 *)((long)plVar12 + 0x24) = uStack_b4;
  *(undefined4 *)(plVar12 + 5) = uStack_b0;
  *(undefined4 *)((long)plVar12 + 0x2c) = uStack_ac;
  *(undefined4 *)(plVar12 + 2) = local_c8;
  *(undefined4 *)((long)plVar12 + 0x14) = uStack_c4;
  *(undefined4 *)(plVar12 + 3) = uStack_c0;
  *(undefined4 *)((long)plVar12 + 0x1c) = uStack_bc;
  *plVar12 = (long)local_d8;
  plVar12[1] = lStack_d0;
  *(undefined1 *)(plVar12 + 7) = *(undefined1 *)(param_4 + 0x222);
  *(undefined1 *)((long)plVar12 + 0x39) = *(undefined1 *)(param_4 + 0x223);
  lVar13 = plVar12[6];
  if (((bVar8 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
    *local_a8 = 1;
  }
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  return lVar13;
}

