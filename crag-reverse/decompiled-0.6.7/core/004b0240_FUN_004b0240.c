// FUN_004b0240

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_004b0240(undefined8 *param_1,byte *param_2,int *param_3,long param_4)

{
  int *piVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  byte bVar7;
  byte bVar8;
  long ****pppplVar9;
  long ****pppplVar10;
  ulong uVar11;
  long ****pppplVar12;
  int iVar13;
  long ****pppplVar14;
  uint uVar15;
  ulong uVar16;
  ulong extraout_RDX;
  long ****pppplVar17;
  long ****pppplVar18;
  ulong uVar19;
  uint uVar20;
  long lVar21;
  code ****ppppcVar22;
  long lVar23;
  uint uVar24;
  ushort uVar25;
  undefined1 *puVar26;
  undefined1 (*pauVar27) [16];
  long in_FS_OFFSET;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  long ****local_1a8;
  ulong local_1a0;
  long local_190;
  long ****local_188;
  ulong local_170;
  code ****local_140;
  long ****local_138;
  code ****local_130;
  code ***local_128;
  long ****apppplStack_120 [2];
  ulong uStack_110;
  long ****local_108;
  long lStack_100;
  undefined8 local_f8;
  undefined8 local_e8;
  undefined1 (*local_d8) [16];
  ulong uStack_d0;
  long local_c8;
  long lStack_c0;
  undefined1 local_b8 [16];
  undefined8 *local_a8;
  long ****local_a0;
  long ****local_98;
  ulong local_90;
  code ***local_88;
  long ****pppplStack_80;
  long ****local_78;
  ulong uStack_70;
  code ***local_68;
  long lStack_60;
  code ***local_50;
  long ****local_48;
  undefined8 local_40;
  long ****local_38;
  
  uVar3 = *(undefined8 *)(param_2 + 0x48);
  uVar4 = *(undefined8 *)(param_2 + 0x50);
  local_a8 = param_1;
  auVar34 = FUN_00615ca0(uVar3,uVar4);
  lVar23 = auVar34._8_8_;
  pppplVar9 = auVar34._0_8_;
  FUN_00615dd0(&local_50,uVar3,uVar4);
  if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
    local_b8 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
  }
  else {
    local_b8 = FUN_006d1ac0();
    *(long *)(in_FS_OFFSET + -0x10) = local_b8._8_8_;
    *(undefined1 *)(in_FS_OFFSET + -8) = 1;
  }
  uVar16 = local_b8._8_8_;
  *(long *)(in_FS_OFFSET + -0x18) = local_b8._0_8_ + 1;
  local_d8 = (undefined1 (*) [16])PTR_DAT_00711c58;
  uStack_d0 = _DAT_00711c60;
  local_c8 = _DAT_00711c68;
  lStack_c0 = DAT_00711c70;
  if (param_4 != 0) {
    piVar1 = param_3 + param_4;
    pauVar27 = (undefined1 (*) [16])&DAT_00152dd0;
    local_1a8 = (long ****)0x0;
    local_170 = 0;
    local_1a0 = 0;
LAB_004b04d0:
    iVar13 = *param_3;
    param_3 = param_3 + 1;
    if (iVar13 != 0) {
      auVar35 = FUN_0032d6c0(local_b8._0_8_,local_b8._8_8_,iVar13);
      uVar16 = auVar35._8_8_;
      uVar19 = auVar35._0_8_;
      if (local_c8 == 0) {
                    /* try { // try from 004b0537 to 004b054b has its CatchHandler @ 004b0d7f */
        FUN_0022b6a0();
        uVar16 = extraout_RDX;
        pauVar27 = local_d8;
      }
      bVar8 = auVar35[7] >> 1;
      auVar31 = ZEXT216(CONCAT11(bVar8,bVar8));
      auVar31 = pshuflw(auVar31,auVar31,0);
      bVar28 = false;
      lVar21 = 0;
      do {
        uVar19 = uVar19 & uStack_d0;
        auVar2 = *(undefined1 (*) [16])(*pauVar27 + uVar19);
        auVar33[0] = -(auVar2[0] == auVar31[0]);
        auVar33[1] = -(auVar2[1] == auVar31[1]);
        auVar33[2] = -(auVar2[2] == auVar31[2]);
        auVar33[3] = -(auVar2[3] == auVar31[3]);
        auVar33[4] = -(auVar2[4] == auVar31[4]);
        auVar33[5] = -(auVar2[5] == auVar31[5]);
        auVar33[6] = -(auVar2[6] == auVar31[6]);
        auVar33[7] = -(auVar2[7] == auVar31[7]);
        auVar33[8] = -(auVar2[8] == auVar31[0]);
        auVar33[9] = -(auVar2[9] == auVar31[1]);
        auVar33[10] = -(auVar2[10] == auVar31[2]);
        auVar33[0xb] = -(auVar2[0xb] == auVar31[3]);
        auVar33[0xc] = -(auVar2[0xc] == auVar31[4]);
        auVar33[0xd] = -(auVar2[0xd] == auVar31[5]);
        bVar8 = auVar2[0xf];
        auVar33[0xe] = -(auVar2[0xe] == auVar31[6]);
        auVar33[0xf] = -(bVar8 == auVar31[7]);
        uVar25 = (ushort)(SUB161(auVar33 >> 7,0) & 1) | (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe | (ushort)(auVar33[0xf] >> 7) << 0xf
        ;
        uVar24 = (uint)uVar25;
        while (uVar25 != 0) {
          uVar15 = 0;
          for (uVar20 = uVar24; (uVar20 & 1) == 0; uVar20 = uVar20 >> 1 | 0x80000000) {
            uVar15 = uVar15 + 1;
          }
          if (iVar13 == *(int *)((long)pauVar27 + (uVar15 + uVar19 & uStack_d0) * -4 + -4))
          goto LAB_004b0530;
          uVar25 = (ushort)(uVar24 - 1) & (ushort)uVar24;
          uVar24 = CONCAT22((short)(uVar24 - 1 >> 0x10),uVar25);
        }
        if (bVar28) {
LAB_004b03d8:
          auVar32[0] = -(auVar2[0] == -1);
          auVar32[1] = -(auVar2[1] == -1);
          auVar32[2] = -(auVar2[2] == -1);
          auVar32[3] = -(auVar2[3] == -1);
          auVar32[4] = -(auVar2[4] == -1);
          auVar32[5] = -(auVar2[5] == -1);
          auVar32[6] = -(auVar2[6] == -1);
          auVar32[7] = -(auVar2[7] == 0xff);
          auVar32[8] = -(auVar2[8] == -1);
          auVar32[9] = -(auVar2[9] == -1);
          auVar32[10] = -(auVar2[10] == -1);
          auVar32[0xb] = -(auVar2[0xb] == -1);
          auVar32[0xc] = -(auVar2[0xc] == -1);
          auVar32[0xd] = -(auVar2[0xd] == -1);
          auVar32[0xe] = -(auVar2[0xe] == -1);
          auVar32[0xf] = -(bVar8 == 0xff);
          if ((((((((((((((((SUB161(auVar32 >> 7,0) & 1) != 0 || (SUB161(auVar32 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar32 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar32 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar32 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar32 >> 0x2f,0) & 1) != 0) || (SUB161(auVar32 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar32 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar32 >> 0x47,0) & 1) != 0) || (SUB161(auVar32 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar32 >> 0x57,0) & 1) != 0) || (SUB161(auVar32 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar32 >> 0x67,0) & 1) != 0) || (SUB161(auVar32 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar32 >> 0x77,0) & 1) != 0) || auVar32[0xf] < '\0') goto LAB_004b0410;
          bVar28 = true;
        }
        else {
          uVar25 = (ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1
                   | (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe | (ushort)(bVar8 >> 7) << 0xf;
          if (uVar25 != 0) {
            uVar24 = 0;
            for (uVar15 = (uint)uVar25; (uVar15 & 1) == 0; uVar15 = uVar15 >> 1 | 0x80000000) {
              uVar24 = uVar24 + 1;
            }
            uVar16 = uVar24 + uVar19 & uStack_d0;
            goto LAB_004b03d8;
          }
          bVar28 = false;
          uVar16 = 0;
        }
        uVar19 = uVar19 + lVar21 + 0x10;
        lVar21 = lVar21 + 0x10;
      } while( true );
    }
    goto LAB_004b0530;
  }
  local_1a0 = 0;
  local_1a8 = (long ****)0x0;
  local_170 = 0;
LAB_004b0570:
  pppplVar17 = *(long *****)(param_2 + 8);
  uVar19 = (ulong)(pppplVar9 != (long ****)0x0);
  apppplStack_120[0]._0_4_ = (uint)local_50;
  uVar24 = (uint)apppplStack_120[0];
  if ((pppplVar17 != (long ****)0x0 & *param_2) == 1) {
    apppplStack_120[0] = (long ****)local_50;
    apppplStack_120[1] = local_48;
    uStack_110 = uVar19;
    local_108 = pppplVar9;
    iVar13 = 1;
    pppplVar18 = (long ****)&DAT_00000010;
    pppplVar14 = pppplVar17;
    if (uVar24 == 1) {
LAB_004b05d4:
      pppplVar18 = *(long *****)((long)&local_128 + (long)pppplVar18);
      pppplVar12 = pppplVar18;
      if (pppplVar14 < pppplVar18) {
        pppplVar12 = pppplVar14;
      }
      uStack_110 = uVar19;
      if (pppplVar18 != (long ****)0x0) {
        pppplVar14 = pppplVar12;
      }
    }
LAB_004b05f0:
    local_188 = pppplVar14;
    if (iVar13 != 2) {
      pppplVar12 = pppplVar9;
      if (pppplVar14 < pppplVar9) {
        pppplVar12 = pppplVar14;
      }
      if (pppplVar9 != (long ****)0x0) {
        local_188 = pppplVar12;
      }
    }
LAB_004b0660:
    local_190 = 1;
    local_108 = pppplVar9;
  }
  else {
    bVar8 = local_48 != (long ****)0x0 & (byte)local_50;
    pppplVar18 = (long ****)CONCAT71((int7)(uVar16 >> 8),bVar8);
    pppplVar14 = pppplVar9;
    if (bVar8 != 0) {
      pppplVar14 = local_48;
    }
    if ((pppplVar9 != (long ****)0x0 | bVar8) == 1) {
      apppplStack_120[0] = (long ****)local_50;
      apppplStack_120[1] = local_48;
      uStack_110 = uVar19;
      local_108 = pppplVar9;
      local_188 = pppplVar14;
      if (bVar8 == 1) {
        iVar13 = 2;
        pppplVar18 = (long ****)&DAT_00000020;
        if (pppplVar9 != (long ****)0x0) goto LAB_004b05d4;
        goto LAB_004b05f0;
      }
      goto LAB_004b0660;
    }
    local_190 = 0;
  }
  local_128 = (code ***)0x0;
  uVar16 = (long)local_48 - (long)local_38;
  if (local_48 < local_38) {
    uVar16 = 0;
  }
  if (*param_2 != 0) {
                    /* try { // try from 004b0690 to 004b06ae has its CatchHandler @ 004b0da3 */
    FUN_006c1ed0(&local_140,uVar3,uVar4,"proc/self/status",0x10);
    pppplVar9 = local_138;
                    /* try { // try from 004b06b9 to 004b06c8 has its CatchHandler @ 004b0d8b */
    FUN_006d24e0(&local_98,local_138,local_130);
    if (local_140 != (code ****)0x0) {
      (*(code *)PTR_free_00713af8)(pppplVar9);
    }
    uVar19 = local_90;
    pppplVar9 = local_98;
    if (local_98 == (long ****)0xffffffffffffffff) {
      if ((1 < ((uint)local_90 & 3) - 2) && ((local_90 & 3) != 0)) {
                    /* try { // try from 004b0743 to 004b0746 has its CatchHandler @ 004b0da3 */
        (**(code **)(local_90 + 0x17))(local_90 - 1);
      }
      auVar35._8_8_ = 0;
      auVar35._0_8_ = local_48;
      auVar35 = auVar35 << 0x40;
    }
    else {
                    /* try { // try from 004b06f8 to 004b070b has its CatchHandler @ 004b0d81 */
      auVar35 = FUN_00617090(local_90,local_88,&DAT_00177667,6);
      if (pppplVar9 != (long ****)0x0) {
        (*(code *)PTR_free_00713af8)(uVar19);
      }
    }
    pppplVar9 = (long ****)0xffffffffffffffff;
    if (!CARRY8(auVar35._8_8_,(ulong)local_1a8)) {
      pppplVar9 = (long ****)(auVar35._8_8_ + (long)local_1a8);
    }
    if ((auVar35._0_8_ & 1) == 0) {
      pppplVar9 = local_1a8;
    }
    pppplVar18 = (long ****)0x0;
    if (pppplVar9 <= pppplVar17) {
      pppplVar18 = (long ****)((long)pppplVar17 - (long)pppplVar9);
    }
    local_128 = (code ***)0x1;
  }
  uVar15 = (uint)local_40;
  pppplVar9 = (long ****)(ulong)(uVar15 & uVar24);
  local_108 = (long ****)(ulong)(lVar23 != 0);
  local_130 = (code ****)0x3;
  apppplStack_120[0] = pppplVar18;
  apppplStack_120[1] = pppplVar9;
  uStack_110 = uVar16;
  lStack_100 = lVar23;
  local_f8 = 2;
  local_e8 = 2;
  bVar8 = (byte)local_40 & (byte)local_50 | (byte)local_128;
  if ((lVar23 != 0 | bVar8) == 1) {
    ppppcVar22 = (code ****)&local_108;
    if ((uVar15 & uVar24) != 0) {
      ppppcVar22 = (code ****)(apppplStack_120 + 1);
    }
    if ((byte)local_128 != 0) {
      ppppcVar22 = &local_128;
    }
    pppplVar17 = (long ****)(2 - (long)local_128);
    local_138 = (long ****)0x3;
    if (bVar8 != 0) {
      local_138 = pppplVar17;
    }
    pppplVar14 = (long ****)ppppcVar22[1];
    local_98 = local_138;
    local_90 = 3;
    local_68 = (code ***)local_108;
    lStack_60 = lVar23;
    local_78 = pppplVar9;
    uStack_70 = uVar16;
    local_88 = local_128;
    pppplStack_80 = pppplVar18;
    if (local_138 == (long ****)0x3) {
      pppplVar9 = pppplVar14;
    }
    else {
      pppplVar17 = (long ****)&local_88;
      uVar20 = 3 - (int)local_138;
      pppplVar9 = (long ****)(ulong)uVar20;
      pppplVar18 = (long ****)((long)local_138 + 1);
      pppplVar12 = local_138;
      pppplVar10 = pppplVar14;
      if ((uVar20 & 1) != 0) {
        pppplVar10 = (long ****)(&uStack_70)[(long)local_138 * 2 + -2];
        if (pppplVar14 < (long ****)(&uStack_70)[(long)local_138 * 2 + -2]) {
          pppplVar10 = pppplVar14;
        }
        pppplVar12 = pppplVar18;
        pppplVar9 = pppplVar10;
        if (*(char *)(pppplVar17 + (long)local_138 * 2) == '\0') {
          pppplVar10 = pppplVar14;
          pppplVar9 = pppplVar14;
        }
      }
      if (pppplVar18 != (long ****)0x3) {
        pppplVar18 = pppplVar12;
        do {
          pppplVar9 = (long ****)(&uStack_70)[(long)pppplVar18 * 2 + -2];
          if (pppplVar10 < (long ****)(&uStack_70)[(long)pppplVar18 * 2 + -2]) {
            pppplVar9 = pppplVar10;
          }
          if (*(char *)(pppplVar17 + (long)pppplVar18 * 2) == '\0') {
            pppplVar9 = pppplVar10;
          }
          pppplVar14 = pppplVar9;
          if ((long ****)(&uStack_70)[(long)pppplVar18 * 2] <= pppplVar9) {
            pppplVar14 = (long ****)(&uStack_70)[(long)pppplVar18 * 2];
          }
          pppplVar10 = pppplVar9;
          if ((char)(&uStack_70)[(long)pppplVar18 * 2 + -1] != '\0') {
            pppplVar10 = pppplVar14;
          }
          pppplVar9 = pppplVar10;
          pppplVar18 = (long ****)((ulong)pppplVar12 | 2);
        } while ((long ****)((ulong)pppplVar12 | 2) != (long ****)0x3);
      }
    }
    lVar23 = 1;
    pppplVar18 = pppplVar17;
    if (*(int *)(param_2 + 0x10) == 1) goto LAB_004b0986;
LAB_004b08cc:
    uVar19 = 0x80000000;
    if (local_190 != 0) {
      uVar19 = 0x20000000;
      if (0x20000000 < (ulong)local_188 >> 3) {
        uVar19 = (ulong)local_188 >> 3;
      }
      uVar16 = 0x100000000;
      bVar28 = uVar19 < 0x100000000;
      goto LAB_004b0996;
    }
  }
  else {
    lVar23 = 0;
    if (*(int *)(param_2 + 0x10) != 1) goto LAB_004b08cc;
LAB_004b0986:
    uVar16 = *(ulong *)(param_2 + 0x18);
    bVar28 = uVar16 < 0x4000001;
    uVar19 = 0x4000000;
LAB_004b0996:
    if (!bVar28) {
      uVar19 = uVar16;
    }
  }
  pppplVar17 = *(long *****)(param_2 + 0x30);
  pppplVar14 = (long ****)0x2000000;
  if ((long ****)0x2000000 < *(long *****)(param_2 + 0x38)) {
    pppplVar14 = *(long *****)(param_2 + 0x38);
  }
  pppplVar12 = pppplVar14;
  if (local_1a0 != 0) {
    local_a0 = (long ****)((ulong)pppplVar14 >> 1);
    pppplVar12 = (long ****)((long)pppplVar14 * 4);
    if (pppplVar12 < local_a0) {
      local_140 = (code ****)&local_a0;
      local_138 = (long ****)FUN_00633010;
      local_130 = (code ****)&local_98;
      local_128 = (code ***)FUN_00633010;
                    /* try { // try from 004b0d41 to 004b0d58 has its CatchHandler @ 004b0da3 */
      local_98 = pppplVar12;
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_00164ea5,&local_140,&PTR_s_src_admission_rs_0070a7b0);
    }
    if (((ulong)local_1a8 | local_1a0) >> 0x20 == 0) {
      pppplVar10 = (long ****)(((ulong)local_1a8 & 0xffffffff) / (local_1a0 & 0xffffffff));
      pppplVar18 = (long ****)(((ulong)local_1a8 & 0xffffffff) % (local_1a0 & 0xffffffff));
    }
    else {
      pppplVar10 = (long ****)((ulong)local_1a8 / local_1a0);
      pppplVar18 = (long ****)((ulong)local_1a8 % local_1a0);
    }
    if (pppplVar10 < pppplVar12) {
      pppplVar12 = pppplVar10;
    }
    if (pppplVar12 <= pppplVar14) {
      pppplVar12 = pppplVar14;
    }
    if (pppplVar10 < local_a0) {
      pppplVar12 = pppplVar14;
    }
  }
  if (local_190 == 0) {
    if (lVar23 != 0) goto LAB_004b0a81;
    if (param_2[0x20] != 0) {
      pppplVar14 = (long ****)0xffffffffffffffff;
      bVar28 = false;
      goto LAB_004b0bba;
    }
    bVar30 = false;
    puVar26 = (undefined1 *)0x40;
    if (((uVar15 & uVar24) == 0) || (bVar28 = bVar30, local_48 == (long ****)0x0))
    goto LAB_004b0c3d;
LAB_004b0bf2:
    auVar31._8_8_ = 0;
    auVar31._0_8_ = local_38;
    uVar16 = SUB168(auVar31 * ZEXT816(100),0);
    if (SUB168(auVar31 * ZEXT816(100),8) == 0) {
      auVar5._8_8_ = 0;
      auVar5._0_8_ = local_48;
      auVar6 = auVar5 * ZEXT816(0x55);
      lVar21 = auVar6._8_8_;
    }
    else {
      uVar16 = 0xffffffffffffffff;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = local_48;
      auVar6 = auVar2 * ZEXT816(0x55);
      lVar21 = auVar6._8_8_;
    }
    if (lVar21 != 0) {
      auVar6._8_8_ = lVar21;
      auVar6._0_8_ = 0xffffffffffffffff;
    }
    pppplVar18 = auVar6._8_8_;
    bVar29 = uVar16 < auVar6._0_8_;
    bVar30 = !bVar29;
    if ((bVar28 & bVar29) == 0) goto LAB_004b0c3d;
  }
  else {
    uVar16 = 0;
    if (pppplVar17 <= local_188) {
      uVar16 = (long)local_188 - (long)pppplVar17;
    }
    if ((uVar16 | (ulong)pppplVar14) >> 0x20 == 0) {
      uVar11 = (uVar16 & 0xffffffff) / ((ulong)pppplVar14 & 0xffffffff);
      pppplVar18 = (long ****)((uVar16 & 0xffffffff) % ((ulong)pppplVar14 & 0xffffffff));
      pppplVar14 = (long ****)(uVar11 + (uVar11 == 0));
      if (lVar23 != 0) goto LAB_004b0a81;
LAB_004b0aa9:
      bVar28 = false;
      bVar8 = param_2[0x20];
    }
    else {
      pppplVar18 = (long ****)(uVar16 % (ulong)pppplVar14);
      pppplVar14 = (long ****)
                   (uVar16 / (ulong)pppplVar14 + (ulong)(uVar16 / (ulong)pppplVar14 == 0));
      if (lVar23 == 0) goto LAB_004b0aa9;
LAB_004b0a81:
      uVar16 = (long)pppplVar9 - (long)pppplVar17;
      if (pppplVar9 < pppplVar17) {
        uVar16 = (long)pppplVar17 - (long)pppplVar9;
        if ((uVar16 | (ulong)pppplVar12) >> 0x20 == 0) {
          uVar11 = (uVar16 & 0xffffffff) / ((ulong)pppplVar12 & 0xffffffff);
          uVar16 = (uVar16 & 0xffffffff) % ((ulong)pppplVar12 & 0xffffffff);
        }
        else {
          uVar11 = uVar16 / (ulong)pppplVar12;
          uVar16 = uVar16 % (ulong)pppplVar12;
        }
        uVar16 = (uVar11 + 1) - (ulong)(uVar16 == 0);
        lVar21 = 0;
        if (uVar16 <= local_1a0) {
          lVar21 = local_1a0 - uVar16;
        }
      }
      else {
        if ((uVar16 | (ulong)pppplVar12) >> 0x20 == 0) {
          uVar16 = (uVar16 & 0xffffffff) / ((ulong)pppplVar12 & 0xffffffff);
        }
        else {
          uVar16 = uVar16 / (ulong)pppplVar12;
        }
        lVar21 = -1;
        if (!CARRY8(uVar16,local_1a0)) {
          lVar21 = uVar16 + local_1a0;
        }
      }
      pppplVar18 = (long ****)(lVar21 + (ulong)(lVar21 == 0));
      bVar28 = true;
      if ((char)local_190 == '\0') {
        bVar8 = param_2[0x20];
        pppplVar14 = pppplVar18;
      }
      else {
        if (pppplVar18 < pppplVar14) {
          pppplVar14 = pppplVar18;
        }
        bVar8 = param_2[0x20];
      }
    }
    if (bVar8 != 0) {
LAB_004b0bba:
      pppplVar12 = (long ****)(*(long *)(param_2 + 0x28) + (ulong)(*(long *)(param_2 + 0x28) == 0));
      if (pppplVar12 < pppplVar14) {
        pppplVar14 = pppplVar12;
      }
    }
    puVar26 = (undefined1 *)0x40;
    if (pppplVar14 != (long ****)0xffffffffffffffff) {
      puVar26 = (undefined1 *)((long)pppplVar14 + (ulong)(pppplVar14 == (long ****)0x0));
    }
    if (((uVar15 & uVar24) != 0) && (local_48 != (long ****)0x0)) goto LAB_004b0bf2;
    if (bVar28 == false) {
      bVar30 = false;
      goto LAB_004b0c3d;
    }
  }
  bVar30 = pppplVar9 < pppplVar17;
LAB_004b0c3d:
  *(undefined1 (*) [16])(local_a8 + 8) = auVar34;
  *local_a8 = local_50;
  local_a8[1] = local_48;
  local_a8[2] = local_40;
  local_a8[3] = local_38;
  local_a8[4] = local_190;
  local_a8[5] = local_188;
  local_a8[6] = lVar23;
  local_a8[7] = pppplVar9;
  local_a8[10] = local_1a8;
  local_a8[0xb] = local_170;
  local_a8[0xc] = local_1a0;
  local_a8[0xd] = puVar26;
  local_a8[0xe] = uVar19;
  *(bool *)(local_a8 + 0xf) = bVar30;
  if ((uStack_d0 != 0) &&
     (uVar16 = uStack_d0 * 4 + 0x13 & 0xfffffffffffffff0, uStack_d0 + uVar16 != -0x11)) {
    (*(code *)PTR_free_00713af8)((long)local_d8 - uVar16,pppplVar9,pppplVar18);
  }
  return;
LAB_004b0410:
  bVar8 = (*pauVar27)[uVar16];
  if (-1 < (char)bVar8) {
    auVar31 = *pauVar27;
    uVar24 = 0;
    for (uVar15 = (uint)(ushort)((ushort)(SUB161(auVar31 >> 7,0) & 1) |
                                 (ushort)(SUB161(auVar31 >> 0xf,0) & 1) << 1 |
                                 (ushort)(SUB161(auVar31 >> 0x17,0) & 1) << 2 |
                                 (ushort)(SUB161(auVar31 >> 0x1f,0) & 1) << 3 |
                                 (ushort)(SUB161(auVar31 >> 0x27,0) & 1) << 4 |
                                 (ushort)(SUB161(auVar31 >> 0x2f,0) & 1) << 5 |
                                 (ushort)(SUB161(auVar31 >> 0x37,0) & 1) << 6 |
                                 (ushort)(SUB161(auVar31 >> 0x3f,0) & 1) << 7 |
                                 (ushort)(SUB161(auVar31 >> 0x47,0) & 1) << 8 |
                                 (ushort)(SUB161(auVar31 >> 0x4f,0) & 1) << 9 |
                                 (ushort)(SUB161(auVar31 >> 0x57,0) & 1) << 10 |
                                 (ushort)(SUB161(auVar31 >> 0x5f,0) & 1) << 0xb |
                                 (ushort)(SUB161(auVar31 >> 0x67,0) & 1) << 0xc |
                                 (ushort)(SUB161(auVar31 >> 0x6f,0) & 1) << 0xd |
                                 (ushort)(SUB161(auVar31 >> 0x77,0) & 1) << 0xe |
                                (ushort)(byte)(auVar31[0xf] >> 7) << 0xf); (uVar15 & 1) == 0;
        uVar15 = uVar15 >> 1 | 0x80000000) {
      uVar24 = uVar24 + 1;
    }
    uVar16 = (ulong)uVar24;
    bVar8 = (*pauVar27)[uVar16];
  }
  bVar7 = auVar35[7] >> 1;
  (*pauVar27)[uVar16] = bVar7;
  pauVar27[1][uVar16 - 0x10 & uStack_d0] = bVar7;
  local_c8 = local_c8 - (ulong)(bVar8 & 1);
  lStack_c0 = lStack_c0 - DAT_00152fa8;
  *(int *)((long)pauVar27 + uVar16 * -4 + -4) = iVar13;
                    /* try { // try from 004b0465 to 004b0474 has its CatchHandler @ 004b0da1 */
  auVar35 = FUN_006182e0(uVar3,uVar4,iVar13);
  uVar16 = auVar35._8_8_;
  if (auVar35._0_8_ == 1) {
    bVar28 = CARRY8((ulong)local_1a8,uVar16);
    local_1a8 = (long ****)((long)local_1a8 + uVar16);
    if (bVar28) {
      local_1a8 = (long ****)0xffffffffffffffff;
    }
    if (local_170 < uVar16) {
      local_170 = uVar16;
    }
    local_1a0 = local_1a0 + 1;
  }
LAB_004b0530:
  if (param_3 == piVar1) goto LAB_004b0570;
  goto LAB_004b04d0;
}

