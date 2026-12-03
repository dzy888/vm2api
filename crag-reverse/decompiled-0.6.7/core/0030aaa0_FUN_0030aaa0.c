// FUN_0030aaa0

void FUN_0030aaa0(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  uint uVar10;
  undefined1 (*pauVar11) [16];
  ulong uVar12;
  undefined1 (*pauVar13) [16];
  long lVar14;
  long in_FS_OFFSET;
  undefined1 auVar15 [16];
  undefined1 local_e1;
  undefined1 (*local_e0) [16];
  undefined8 *local_d8;
  undefined1 (*local_d0) [16];
  undefined1 local_c8 [16];
  long local_b8;
  undefined1 local_b0 [16];
  undefined1 (*local_a0) [16];
  long local_98;
  undefined1 local_90;
  long local_88 [3];
  long local_70;
  undefined1 (*local_68) [16];
  undefined8 local_58;
  long lStack_50;
  undefined1 local_48 [16];
  
  uVar6 = *(ulong *)(param_2 + 0x28);
  local_d8 = param_1;
  if (uVar6 < *(ulong *)(param_2 + 0x20)) {
    do {
      bVar2 = *(byte *)(*(long *)(param_2 + 0x18) + uVar6);
      if ((0x20 < (ulong)bVar2) || ((0x100002600U >> ((ulong)bVar2 & 0x3f) & 1) == 0)) {
        if (bVar2 != 0x7b) {
          pauVar9 = (undefined1 (*) [16])FUN_004e30e0(param_2,&local_e1,&DAT_00705678);
          goto LAB_0030af87;
        }
        pcVar1 = (char *)(param_2 + 0x38);
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          local_d0 = (undefined1 (*) [16])0x18;
          goto LAB_0030aaf9;
        }
        *(ulong *)(param_2 + 0x28) = uVar6 + 1;
        local_90 = 1;
        local_98 = param_2;
        if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
          local_b0 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
        }
        else {
          local_b0 = FUN_006d1ac0();
          *(long *)(in_FS_OFFSET + -0x10) = local_b0._8_8_;
          *(undefined1 *)(in_FS_OFFSET + -8) = 1;
        }
        *(long *)(in_FS_OFFSET + -0x18) = local_b0._0_8_ + 1;
        local_d0 = (undefined1 (*) [16])&DAT_00152dd0;
        local_c8 = (undefined1  [16])0x0;
        local_b8 = 0;
        goto LAB_0030abc2;
      }
      uVar6 = uVar6 + 1;
      *(ulong *)(param_2 + 0x28) = uVar6;
    } while (*(ulong *)(param_2 + 0x20) != uVar6);
  }
  local_d0 = (undefined1 (*) [16])0x5;
LAB_0030aaf9:
  uVar7 = FUN_004e2700(param_2,&local_d0);
  goto LAB_0030af92;
LAB_0030abc2:
  FUN_00325a40(&local_70,&local_98);
  pauVar9 = local_68;
  lVar14 = local_70;
  if (local_70 == -2) goto LAB_0030aca4;
  if (local_70 == -1) {
    local_58 = local_c8._8_8_;
    lStack_50 = local_b8;
    goto LAB_0030adb3;
  }
  uVar6 = *(ulong *)(local_98 + 0x28);
  if (*(ulong *)(local_98 + 0x20) <= uVar6) {
LAB_0030ac40:
    local_88[0] = 3;
                    /* try { // try from 0030ac49 to 0030aca1 has its CatchHandler @ 0030b00f */
    pauVar8 = (undefined1 (*) [16])FUN_004e2700(local_98,local_88);
LAB_0030acd4:
    if (lVar14 != 0) {
      (*(code *)PTR_free_00713af8)(pauVar9);
    }
    goto LAB_0030ace2;
  }
  while( true ) {
    uVar12 = (ulong)*(byte *)(*(long *)(local_98 + 0x18) + uVar6);
    if (0x3a < uVar12) goto LAB_0030ac91;
    if ((0x100002600U >> (uVar12 & 0x3f) & 1) == 0) break;
    uVar6 = uVar6 + 1;
    *(ulong *)(local_98 + 0x28) = uVar6;
    if (*(ulong *)(local_98 + 0x20) == uVar6) goto LAB_0030ac40;
  }
  if (uVar12 != 0x3a) {
LAB_0030ac91:
    local_88[0] = 6;
    pauVar8 = (undefined1 (*) [16])FUN_004e2700(local_98,local_88);
    goto LAB_0030acd4;
  }
  *(ulong *)(local_98 + 0x28) = uVar6 + 1;
  auVar15 = FUN_002f39e0();
  pauVar8 = auVar15._8_8_;
  if (auVar15._0_8_ == 1) goto LAB_0030acd4;
                    /* try { // try from 0030abb2 to 0030abd3 has its CatchHandler @ 0030b022 */
  local_88[0] = lVar14;
  FUN_004caff0(&local_d0,local_88,pauVar8);
  goto LAB_0030abc2;
LAB_0030aca4:
  pauVar8 = local_68;
LAB_0030ace2:
  puVar5 = PTR_free_00713af8;
  if ((undefined1 (*) [16])local_c8._0_8_ == (undefined1 (*) [16])0x0) {
    pauVar13 = (undefined1 (*) [16])0x0;
  }
  else {
    local_e0 = (undefined1 (*) [16])local_c8._0_8_;
    if (local_b8 != 0) {
      auVar15 = *local_d0;
      pauVar9 = local_d0 + 1;
      uVar10 = ~(uint)(ushort)((ushort)(SUB161(auVar15 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar15 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar15 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar15 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar15 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar15 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar15 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar15 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar15 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar15 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar15 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar15 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar15 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar15 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar15 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar15[0xf] >> 7) << 0xf);
      lVar14 = local_b8;
      pauVar13 = local_d0;
      do {
        if ((short)uVar10 == 0) {
          do {
            auVar15 = *pauVar9;
            pauVar13 = pauVar13 + -0x20;
            pauVar9 = pauVar9 + 1;
            uVar10 = (ushort)((ushort)(SUB161(auVar15 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar15 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar15 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar15 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar15 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar15 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar15 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar15 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar15 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar15 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar15 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar15 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar15 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar15 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar15 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar15[0xf] >> 7) << 0xf) ^ 0xffff;
          } while (uVar10 == 0);
        }
        iVar3 = 0;
        for (uVar4 = uVar10; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
          iVar3 = iVar3 + 1;
        }
        if (*(long *)((long)pauVar13 + (-0x20 - (ulong)(uint)(iVar3 << 5))) != 0) {
          (*(code *)puVar5)(*(undefined8 *)((long)pauVar13 + (-0x18 - (ulong)(uint)(iVar3 << 5))));
        }
        uVar10 = uVar10 - 1 & uVar10;
        lVar14 = lVar14 + -1;
      } while (lVar14 != 0);
    }
    if ((long)local_e0 * 0x21 != -0x31) {
      (*(code *)PTR_free_00713af8)(local_d0 + (long)local_e0 * -2 + -2);
    }
    local_b0._8_8_ = local_48._8_8_;
    local_b0._0_8_ = local_48._0_8_;
    local_d0 = (undefined1 (*) [16])0x0;
    local_c8._0_8_ = pauVar8;
LAB_0030adb3:
    pauVar8 = (undefined1 (*) [16])local_c8._0_8_;
    pauVar13 = local_d0;
    local_48 = local_b0;
  }
  *(char *)(param_2 + 0x38) = *(char *)(param_2 + 0x38) + '\x01';
  local_c8._8_8_ = local_58;
  local_c8._0_8_ = pauVar8;
  local_b8 = lStack_50;
  local_d0 = pauVar13;
  local_b0 = local_48;
                    /* try { // try from 0030ade7 to 0030adee has its CatchHandler @ 0030affb */
  pauVar9 = (undefined1 (*) [16])FUN_004e3830(param_2);
  puVar5 = PTR_free_00713af8;
  if (pauVar13 == (undefined1 (*) [16])0x0) {
    pauVar11 = pauVar9;
    pauVar9 = pauVar8;
LAB_0030ae38:
    if (!(pauVar11 == (undefined1 (*) [16])0x0 || pauVar13 != (undefined1 (*) [16])0x0)) {
      if (*(long *)*pauVar11 == 1) {
        uVar6 = *(ulong *)(*pauVar11 + 8);
        if ((1 < ((uint)uVar6 & 3) - 2) && ((uVar6 & 3) != 0)) {
                    /* try { // try from 0030af72 to 0030af74 has its CatchHandler @ 0030afe7 */
          (**(code **)(uVar6 + 0x17))(uVar6 - 1);
        }
      }
      else if ((*(long *)*pauVar11 == 0) && (*(long *)pauVar11[1] != 0)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(*pauVar11 + 8));
      }
LAB_0030af7b:
      (*(code *)PTR_free_00713af8)(pauVar11);
    }
  }
  else {
    if (pauVar9 == (undefined1 (*) [16])0x0) {
      local_d8[2] = local_c8._8_8_;
      local_d8[3] = local_b8;
      *(undefined1 (*) [16])(local_d8 + 4) = local_48;
      *local_d8 = pauVar13;
      local_d8[1] = pauVar8;
      return;
    }
    if (pauVar8 != (undefined1 (*) [16])0x0) {
      local_e0 = pauVar13;
      local_a0 = pauVar9;
      if (local_b8 != 0) {
        auVar15 = *pauVar13;
        pauVar9 = pauVar13 + 1;
        uVar10 = ~(uint)(ushort)((ushort)(SUB161(auVar15 >> 7,0) & 1) |
                                 (ushort)(SUB161(auVar15 >> 0xf,0) & 1) << 1 |
                                 (ushort)(SUB161(auVar15 >> 0x17,0) & 1) << 2 |
                                 (ushort)(SUB161(auVar15 >> 0x1f,0) & 1) << 3 |
                                 (ushort)(SUB161(auVar15 >> 0x27,0) & 1) << 4 |
                                 (ushort)(SUB161(auVar15 >> 0x2f,0) & 1) << 5 |
                                 (ushort)(SUB161(auVar15 >> 0x37,0) & 1) << 6 |
                                 (ushort)(SUB161(auVar15 >> 0x3f,0) & 1) << 7 |
                                 (ushort)(SUB161(auVar15 >> 0x47,0) & 1) << 8 |
                                 (ushort)(SUB161(auVar15 >> 0x4f,0) & 1) << 9 |
                                 (ushort)(SUB161(auVar15 >> 0x57,0) & 1) << 10 |
                                 (ushort)(SUB161(auVar15 >> 0x5f,0) & 1) << 0xb |
                                 (ushort)(SUB161(auVar15 >> 0x67,0) & 1) << 0xc |
                                 (ushort)(SUB161(auVar15 >> 0x6f,0) & 1) << 0xd |
                                 (ushort)(SUB161(auVar15 >> 0x77,0) & 1) << 0xe |
                                (ushort)(byte)(auVar15[0xf] >> 7) << 0xf);
        lVar14 = local_b8;
        do {
          if ((short)uVar10 == 0) {
            do {
              auVar15 = *pauVar9;
              pauVar13 = pauVar13 + -0x20;
              pauVar9 = pauVar9 + 1;
              uVar10 = (ushort)((ushort)(SUB161(auVar15 >> 7,0) & 1) |
                                (ushort)(SUB161(auVar15 >> 0xf,0) & 1) << 1 |
                                (ushort)(SUB161(auVar15 >> 0x17,0) & 1) << 2 |
                                (ushort)(SUB161(auVar15 >> 0x1f,0) & 1) << 3 |
                                (ushort)(SUB161(auVar15 >> 0x27,0) & 1) << 4 |
                                (ushort)(SUB161(auVar15 >> 0x2f,0) & 1) << 5 |
                                (ushort)(SUB161(auVar15 >> 0x37,0) & 1) << 6 |
                                (ushort)(SUB161(auVar15 >> 0x3f,0) & 1) << 7 |
                                (ushort)(SUB161(auVar15 >> 0x47,0) & 1) << 8 |
                                (ushort)(SUB161(auVar15 >> 0x4f,0) & 1) << 9 |
                                (ushort)(SUB161(auVar15 >> 0x57,0) & 1) << 10 |
                                (ushort)(SUB161(auVar15 >> 0x5f,0) & 1) << 0xb |
                                (ushort)(SUB161(auVar15 >> 0x67,0) & 1) << 0xc |
                                (ushort)(SUB161(auVar15 >> 0x6f,0) & 1) << 0xd |
                                (ushort)(SUB161(auVar15 >> 0x77,0) & 1) << 0xe |
                               (ushort)(byte)(auVar15[0xf] >> 7) << 0xf) ^ 0xffff;
            } while (uVar10 == 0);
          }
          iVar3 = 0;
          for (uVar4 = uVar10; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
            iVar3 = iVar3 + 1;
          }
          if (*(long *)((long)pauVar13 + (-0x20 - (ulong)(uint)(iVar3 << 5))) != 0) {
            (*(code *)puVar5)(*(undefined8 *)((long)pauVar13 + (-0x18 - (ulong)(uint)(iVar3 << 5))))
            ;
          }
          uVar10 = uVar10 - 1 & uVar10;
          lVar14 = lVar14 + -1;
        } while (lVar14 != 0);
      }
      pauVar11 = local_a0;
      pauVar9 = local_a0;
      pauVar13 = local_e0;
      if ((long)pauVar8 * 0x21 == -0x31) goto LAB_0030ae38;
      pauVar11 = local_e0 + (long)pauVar8 * -2 + -2;
      goto LAB_0030af7b;
    }
  }
LAB_0030af87:
  uVar7 = FUN_0021b8c0(pauVar9,param_2);
LAB_0030af92:
  local_d8[1] = uVar7;
  *local_d8 = 0;
  return;
}

