// FUN_004fa490

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fa490(long param_1,ulong param_2,undefined1 (*param_3) [16],char *param_4,
                 undefined1 param_5,ulong *param_6,long param_7)

{
  int *piVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  code *pcVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  ulong *puVar8;
  byte bVar9;
  char cVar10;
  ushort uVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  long lVar15;
  undefined1 uVar16;
  ulong uVar17;
  long lVar18;
  char *pcVar19;
  undefined8 *puVar20;
  uint uVar21;
  undefined8 uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  undefined1 (*pauVar26) [16];
  long lVar27;
  char *pcVar28;
  long lVar29;
  char *pcVar30;
  ulong uVar31;
  ulong uVar32;
  undefined1 (*pauVar33) [16];
  long in_FS_OFFSET;
  bool bVar34;
  bool bVar35;
  byte bVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  long local_270;
  undefined1 *local_258;
  ulong local_248;
  undefined1 *puStack_240;
  ulong local_238;
  long local_230;
  ulong local_228;
  undefined8 local_220;
  long local_218;
  ulong local_210;
  undefined1 *local_208;
  ulong *local_200;
  long local_1f8;
  long lStack_1f0;
  long local_1e8;
  long local_1e0;
  long local_1d8;
  long local_1d0;
  long local_1c8;
  undefined8 local_1c0;
  long local_1b0;
  undefined8 local_1a8;
  undefined1 local_198 [12];
  undefined1 (*local_188) [16];
  long lStack_180;
  undefined1 (*local_178) [16];
  long lStack_170;
  undefined1 local_168 [16];
  undefined1 local_158;
  undefined1 (*local_148) [16];
  long lStack_140;
  undefined1 (*local_138) [16];
  long lStack_130;
  undefined1 local_128 [16];
  long local_118;
  long local_110;
  long lStack_108;
  long local_100;
  undefined1 local_f8 [16];
  undefined1 local_e8 [16];
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  long lStack_bc;
  undefined1 local_b4 [16];
  
  local_110 = 0;
  lStack_108 = 8;
  local_100 = 0;
  local_200 = param_6;
  if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
    local_128 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
  }
  else {
                    /* try { // try from 004fb259 to 004fb25d has its CatchHandler @ 004fb839 */
    local_128 = FUN_006d1ac0();
    *(long *)(in_FS_OFFSET + -0x10) = local_128._8_8_;
    *(undefined1 *)(in_FS_OFFSET + -8) = 1;
  }
  *(long *)(in_FS_OFFSET + -0x18) = local_128._0_8_ + 1;
  local_148 = (undefined1 (*) [16])PTR_DAT_00711c58;
  lStack_140 = _DAT_00711c60;
  local_138 = _DAT_00711c68;
  lStack_130 = DAT_00711c70;
                    /* try { // try from 004fa535 to 004fa53e has its CatchHandler @ 004fb870 */
  local_198 = FUN_006bd480(1);
  local_1e8 = local_100;
  local_1f8 = local_110;
  lStack_1f0 = lStack_108;
  uStack_d4 = SUB84(local_148,0);
  uStack_d0 = (undefined4)((ulong)local_148 >> 0x20);
  uStack_cc = (undefined4)lStack_140;
  uStack_c8 = (undefined4)((ulong)lStack_140 >> 0x20);
  uStack_c4 = SUB84(local_138,0);
  uStack_c0 = (undefined4)((ulong)local_138 >> 0x20);
  lStack_bc = lStack_130;
  local_1e0 = -1;
  local_1c8 = -1;
  local_1b0 = -1;
  local_188 = local_148;
  lStack_180 = lStack_140;
  local_178 = local_138;
  lStack_170 = lStack_130;
  local_220 = param_2;
  local_218 = param_1;
  local_158 = param_5;
  local_b4 = local_128;
  local_168 = local_128;
  if (*param_4 == '\x05') {
    lVar15 = *(long *)(param_4 + 8);
    if (lVar15 != 0) {
      local_270 = *(long *)(param_4 + 0x10);
      while( true ) {
        uVar31 = (ulong)*(ushort *)(lVar15 + 0x272);
        lVar23 = (ulong)((uint)*(ushort *)(lVar15 + 0x272) * 8) * 3;
        uVar32 = 0xffffffffffffffff;
        lVar29 = lVar15 + 0x168;
        do {
          if (lVar23 == 0) goto LAB_004fa6c4;
          uVar17 = *(ulong *)(lVar29 + 0x10);
          lVar27 = uVar17 - 6;
          if (5 < uVar17) {
            uVar17 = 6;
          }
          iVar12 = (*(code *)PTR_memcmp_00713af0)("models",*(undefined8 *)(lVar29 + 8),uVar17);
          lVar27 = -lVar27;
          if (iVar12 != 0) {
            lVar27 = (long)iVar12;
          }
          uVar32 = uVar32 + 1;
          lVar23 = lVar23 + -0x18;
          lVar29 = lVar29 + 0x18;
        } while ((char)((0 < lVar27) - (lVar27 < 0)) == '\x01');
        uVar31 = uVar32;
        if (0 < lVar27 == lVar27 < 0) break;
LAB_004fa6c4:
        bVar34 = local_270 == 0;
        local_270 = local_270 + -1;
        if (bVar34) goto LAB_004fa8c7;
        lVar15 = *(long *)(lVar15 + 0x278 + uVar31 * 8);
      }
      if (*(char *)(lVar15 + uVar32 * 0x20) == '\x05') {
        lVar15 = lVar15 + uVar32 * 0x20;
        lVar23 = *(long *)(lVar15 + 8);
        if (lVar23 != 0) {
          local_270 = *(long *)(lVar15 + 0x10);
          goto LAB_004fa74e;
        }
      }
    }
LAB_004fa8c7:
    local_238 = 0;
    puStack_240 = &DAT_00000008;
    local_248 = 0;
    lVar15 = *(long *)(param_4 + 8);
    if (lVar15 != 0) {
      local_270 = *(long *)(param_4 + 0x10);
      while( true ) {
        uVar31 = (ulong)*(ushort *)(lVar15 + 0x272);
        lVar23 = (ulong)((uint)*(ushort *)(lVar15 + 0x272) * 8) * 3;
        uVar32 = 0xffffffffffffffff;
        lVar29 = lVar15 + 0x168;
        do {
          if (lVar23 == 0) goto LAB_004fa984;
          uVar17 = *(ulong *)(lVar29 + 0x10);
          lVar27 = uVar17 - 6;
          if (5 < uVar17) {
            uVar17 = 6;
          }
          iVar12 = (*(code *)PTR_memcmp_00713af0)("models",*(undefined8 *)(lVar29 + 8),uVar17);
          lVar27 = -lVar27;
          if (iVar12 != 0) {
            lVar27 = (long)iVar12;
          }
          uVar32 = uVar32 + 1;
          lVar23 = lVar23 + -0x18;
          lVar29 = lVar29 + 0x18;
        } while ((char)((0 < lVar27) - (lVar27 < 0)) == '\x01');
        uVar31 = uVar32;
        if (0 < lVar27 == lVar27 < 0) break;
LAB_004fa984:
        bVar34 = local_270 == 0;
        local_270 = local_270 + -1;
        if (bVar34) goto LAB_004fad6b;
        lVar15 = *(long *)(lVar15 + 0x278 + uVar31 * 8);
      }
      if (*(char *)(lVar15 + uVar32 * 0x20) == '\x05') {
        lVar15 = lVar15 + uVar32 * 0x20;
        lVar23 = *(long *)(lVar15 + 8);
        if (lVar23 != 0) {
          local_270 = *(long *)(lVar15 + 0x10);
          goto LAB_004fa9ed;
        }
      }
    }
  }
  else {
    local_248 = 0;
    puStack_240 = &DAT_00000008;
    local_238 = 0;
  }
LAB_004fad6b:
                    /* try { // try from 004fad6b to 004fad82 has its CatchHandler @ 004fb899 */
  FUN_0055e420(&local_d8,&local_1f8,param_4);
  lVar27 = local_218;
  lVar15 = CONCAT44(uStack_d4,local_d8);
  lVar23 = CONCAT44(uStack_cc,uStack_d0);
  lVar29 = CONCAT44(uStack_c4,uStack_c8);
  piVar1 = (int *)(local_218 + 0x358);
  LOCK();
  bVar34 = *(int *)(local_218 + 0x358) == 0;
  if (bVar34) {
    *(int *)(local_218 + 0x358) = 1;
  }
  UNLOCK();
  lVar25 = lVar27;
  if (bVar34) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_004fb293;
LAB_004fade0:
    if (*(char *)(lVar27 + 0x35c) == '\0') {
      bVar9 = 0;
      if ((long)param_3 < 0) {
LAB_004faee8:
        uVar22 = 0;
        goto LAB_004faeea;
      }
LAB_004fb389:
      if (param_3 == (undefined1 (*) [16])0x0) {
        lVar24 = 1;
      }
      else {
        lVar24 = (*(code *)PTR_malloc_00713ae0)(param_3,lVar27 + 0x360);
        if (lVar24 == 0) {
          uVar22 = 1;
LAB_004faeea:
                    /* try { // try from 004faeed to 004faef4 has its CatchHandler @ 004fb8bc */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(uVar22,param_3);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar24,local_220,param_3);
      }
                    /* try { // try from 004fb3e0 to 004fb3fc has its CatchHandler @ 004fb8bc */
      local_148 = param_3;
      lStack_140 = lVar24;
      local_138 = param_3;
      FUN_004c9700(&local_d8,lVar27 + 0x360,&local_148,&local_1f8);
      if (CONCAT44(uStack_d4,local_d8) != -1) {
        FUN_00278f50(&local_d8);
      }
      piVar1 = (int *)(lVar27 + 0x3c8);
      LOCK();
      bVar34 = *(int *)(lVar27 + 0x3c8) == 0;
      if (bVar34) {
        *(int *)(lVar27 + 0x3c8) = 1;
      }
      UNLOCK();
      if (bVar34) {
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_004fb759;
LAB_004fb441:
        if (*(char *)(lVar27 + 0x3cc) == '\0') {
          local_220 = local_220 & 0xffffffff00000000;
LAB_004fb4dd:
          local_208 = (undefined1 *)(lVar27 + 0x3cc);
          uVar32 = FUN_0032d3b0(*(undefined8 *)(lVar27 + 0x3f0),*(undefined8 *)(lVar27 + 0x3f8),
                                local_200,param_7);
          puVar6 = PTR_bcmp_00713b08;
          lVar24 = *(long *)(lVar27 + 0x3d0);
          uVar31 = *(ulong *)(lVar27 + 0x3d8);
          bVar36 = (byte)(uVar32 >> 0x39);
          auVar37 = ZEXT216(CONCAT11(bVar36,bVar36));
          auVar38 = pshuflw(auVar37,auVar37,0);
          auVar37._0_8_ = auVar38._0_8_;
          auVar37._8_4_ = auVar38._0_4_;
          auVar37._12_4_ = auVar38._4_4_;
          lVar18 = 0;
          do {
            uVar32 = uVar32 & uVar31;
            auVar38 = *(undefined1 (*) [16])(lVar24 + uVar32);
            auVar39[0] = -(auVar38[0] == auVar37[0]);
            auVar39[1] = -(auVar38[1] == auVar37[1]);
            auVar39[2] = -(auVar38[2] == auVar37[2]);
            auVar39[3] = -(auVar38[3] == auVar37[3]);
            auVar39[4] = -(auVar38[4] == auVar37[4]);
            auVar39[5] = -(auVar38[5] == auVar37[5]);
            auVar39[6] = -(auVar38[6] == auVar37[6]);
            auVar39[7] = -(auVar38[7] == auVar37[7]);
            auVar39[8] = -(auVar38[8] == auVar37[8]);
            auVar39[9] = -(auVar38[9] == auVar37[9]);
            auVar39[10] = -(auVar38[10] == auVar37[10]);
            auVar39[0xb] = -(auVar38[0xb] == auVar37[0xb]);
            auVar39[0xc] = -(auVar38[0xc] == auVar37[0xc]);
            auVar39[0xd] = -(auVar38[0xd] == auVar37[0xd]);
            auVar39[0xe] = -(auVar38[0xe] == auVar37[0xe]);
            auVar39[0xf] = -(auVar38[0xf] == auVar37[0xf]);
            uVar11 = (ushort)(SUB161(auVar39 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar39 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar39 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar39 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar39 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar39 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar39 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar39 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar39 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar39 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar39 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar39 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar39 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar39 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar39 >> 0x77,0) & 1) << 0xe |
                     (ushort)(auVar39[0xf] >> 7) << 0xf;
            uVar17 = (ulong)uVar11;
            if (uVar11 != 0) {
              local_228 = uVar31;
              local_118 = lVar18;
              local_f8 = auVar38;
              local_e8 = auVar37;
LAB_004fb576:
              uVar21 = 0;
              for (uVar13 = (uint)uVar17; (uVar13 & 1) == 0; uVar13 = uVar13 >> 1 | 0x80000000) {
                uVar21 = uVar21 + 1;
              }
              uVar31 = uVar21 + uVar32 & local_228;
              local_210 = uVar17;
              if (param_7 != *(long *)(lVar24 + -8 + uVar31 * -0x18)) goto LAB_004fb5b7;
              local_230 = lVar24 + uVar31 * -0x18;
              iVar12 = (*(code *)puVar6)(local_200,*(undefined8 *)(local_230 + -0x10));
              lVar25 = local_218;
              if (iVar12 != 0) goto LAB_004fb5b7;
              lVar18 = ((long)(uVar31 * 0x18) >> 3) * -0x5555555555555555;
              uVar31 = lVar18 - 0x10U & local_228;
              pcVar30 = (char *)(lVar24 + uVar31);
              auVar38[0] = -(*pcVar30 == -1);
              auVar38[1] = -(pcVar30[1] == -1);
              auVar38[2] = -(pcVar30[2] == -1);
              auVar38[3] = -(pcVar30[3] == -1);
              auVar38[4] = -(pcVar30[4] == -1);
              auVar38[5] = -(pcVar30[5] == -1);
              auVar38[6] = -(pcVar30[6] == -1);
              auVar38[7] = -(pcVar30[7] == -1);
              auVar38[8] = -(pcVar30[8] == -1);
              auVar38[9] = -(pcVar30[9] == -1);
              auVar38[10] = -(pcVar30[10] == -1);
              auVar38[0xb] = -(pcVar30[0xb] == -1);
              auVar38[0xc] = -(pcVar30[0xc] == -1);
              auVar38[0xd] = -(pcVar30[0xd] == -1);
              auVar38[0xe] = -(pcVar30[0xe] == -1);
              auVar38[0xf] = -(pcVar30[0xf] == -1);
              uVar2 = (ushort)(SUB161(auVar38 >> 7,0) & 1) |
                      (ushort)(SUB161(auVar38 >> 0xf,0) & 1) << 1 |
                      (ushort)(SUB161(auVar38 >> 0x17,0) & 1) << 2 |
                      (ushort)(SUB161(auVar38 >> 0x1f,0) & 1) << 3 |
                      (ushort)(SUB161(auVar38 >> 0x27,0) & 1) << 4 |
                      (ushort)(SUB161(auVar38 >> 0x2f,0) & 1) << 5 |
                      (ushort)(SUB161(auVar38 >> 0x37,0) & 1) << 6 |
                      (ushort)(SUB161(auVar38 >> 0x3f,0) & 1) << 7 |
                      (ushort)(SUB161(auVar38 >> 0x47,0) & 1) << 8 |
                      (ushort)(SUB161(auVar38 >> 0x4f,0) & 1) << 9 |
                      (ushort)(SUB161(auVar38 >> 0x57,0) & 1) << 10 |
                      (ushort)(SUB161(auVar38 >> 0x5f,0) & 1) << 0xb |
                      (ushort)(SUB161(auVar38 >> 0x67,0) & 1) << 0xc |
                      (ushort)(SUB161(auVar38 >> 0x6f,0) & 1) << 0xd |
                      (ushort)(SUB161(auVar38 >> 0x77,0) & 1) << 0xe |
                      (ushort)(auVar38[0xf] >> 7) << 0xf;
              pcVar30 = (char *)(lVar24 + lVar18);
              auVar40[0] = -(*pcVar30 == -1);
              auVar40[1] = -(pcVar30[1] == -1);
              auVar40[2] = -(pcVar30[2] == -1);
              auVar40[3] = -(pcVar30[3] == -1);
              auVar40[4] = -(pcVar30[4] == -1);
              auVar40[5] = -(pcVar30[5] == -1);
              auVar40[6] = -(pcVar30[6] == -1);
              auVar40[7] = -(pcVar30[7] == -1);
              auVar40[8] = -(pcVar30[8] == -1);
              auVar40[9] = -(pcVar30[9] == -1);
              auVar40[10] = -(pcVar30[10] == -1);
              auVar40[0xb] = -(pcVar30[0xb] == -1);
              auVar40[0xc] = -(pcVar30[0xc] == -1);
              auVar40[0xd] = -(pcVar30[0xd] == -1);
              auVar40[0xe] = -(pcVar30[0xe] == -1);
              auVar40[0xf] = -(pcVar30[0xf] == -1);
              uVar11 = 0xf;
              if (uVar2 != 0) {
                for (; uVar2 >> uVar11 == 0; uVar11 = uVar11 - 1) {
                }
              }
              sVar3 = 0;
              for (uVar21 = (ushort)((ushort)(SUB161(auVar40 >> 7,0) & 1) |
                                     (ushort)(SUB161(auVar40 >> 0xf,0) & 1) << 1 |
                                     (ushort)(SUB161(auVar40 >> 0x17,0) & 1) << 2 |
                                     (ushort)(SUB161(auVar40 >> 0x1f,0) & 1) << 3 |
                                     (ushort)(SUB161(auVar40 >> 0x27,0) & 1) << 4 |
                                     (ushort)(SUB161(auVar40 >> 0x2f,0) & 1) << 5 |
                                     (ushort)(SUB161(auVar40 >> 0x37,0) & 1) << 6 |
                                     (ushort)(SUB161(auVar40 >> 0x3f,0) & 1) << 7 |
                                     (ushort)(SUB161(auVar40 >> 0x47,0) & 1) << 8 |
                                     (ushort)(SUB161(auVar40 >> 0x4f,0) & 1) << 9 |
                                     (ushort)(SUB161(auVar40 >> 0x57,0) & 1) << 10 |
                                     (ushort)(SUB161(auVar40 >> 0x5f,0) & 1) << 0xb |
                                     (ushort)(SUB161(auVar40 >> 0x67,0) & 1) << 0xc |
                                     (ushort)(SUB161(auVar40 >> 0x6f,0) & 1) << 0xd |
                                     (ushort)(SUB161(auVar40 >> 0x77,0) & 1) << 0xe |
                                    (ushort)(auVar40[0xf] >> 7) << 0xf) | 0x10000; (uVar21 & 1) == 0
                  ; uVar21 = uVar21 >> 1 | 0x80000000) {
                sVar3 = sVar3 + 1;
              }
              uVar16 = 0x80;
              if ((ushort)(sVar3 + (uVar11 ^ 0xf)) < 0x10) {
                *(long *)(local_218 + 0x3e0) = *(long *)(local_218 + 0x3e0) + 1;
                uVar16 = 0xff;
              }
              *(undefined1 *)(lVar24 + lVar18) = uVar16;
              *(undefined1 *)(lVar24 + 0x10 + uVar31) = uVar16;
              *(long *)(local_218 + 1000) = *(long *)(local_218 + 1000) + -1;
              if (*(long *)(local_230 + -0x18) - 1U < 0xfffffffffffffffe) {
                (*(code *)PTR_free_00713af8)(*(undefined8 *)(local_230 + -0x10));
              }
              goto LAB_004fb6b4;
            }
LAB_004fb5f0:
            auVar41[0] = -(auVar38[0] == -1);
            auVar41[1] = -(auVar38[1] == -1);
            auVar41[2] = -(auVar38[2] == -1);
            auVar41[3] = -(auVar38[3] == -1);
            auVar41[4] = -(auVar38[4] == -1);
            auVar41[5] = -(auVar38[5] == -1);
            auVar41[6] = -(auVar38[6] == -1);
            auVar41[7] = -(auVar38[7] == -1);
            auVar41[8] = -(auVar38[8] == -1);
            auVar41[9] = -(auVar38[9] == -1);
            auVar41[10] = -(auVar38[10] == -1);
            auVar41[0xb] = -(auVar38[0xb] == -1);
            auVar41[0xc] = -(auVar38[0xc] == -1);
            auVar41[0xd] = -(auVar38[0xd] == -1);
            auVar41[0xe] = -(auVar38[0xe] == -1);
            auVar41[0xf] = -(auVar38[0xf] == -1);
            if ((((((((((((((((SUB161(auVar41 >> 7,0) & 1) != 0 ||
                             (SUB161(auVar41 >> 0xf,0) & 1) != 0) ||
                            (SUB161(auVar41 >> 0x17,0) & 1) != 0) ||
                           (SUB161(auVar41 >> 0x1f,0) & 1) != 0) ||
                          (SUB161(auVar41 >> 0x27,0) & 1) != 0) ||
                         (SUB161(auVar41 >> 0x2f,0) & 1) != 0) ||
                        (SUB161(auVar41 >> 0x37,0) & 1) != 0) ||
                       (SUB161(auVar41 >> 0x3f,0) & 1) != 0) || (SUB161(auVar41 >> 0x47,0) & 1) != 0
                      ) || (SUB161(auVar41 >> 0x4f,0) & 1) != 0) ||
                    (SUB161(auVar41 >> 0x57,0) & 1) != 0) || (SUB161(auVar41 >> 0x5f,0) & 1) != 0)
                  || (SUB161(auVar41 >> 0x67,0) & 1) != 0) || (SUB161(auVar41 >> 0x6f,0) & 1) != 0)
                || (SUB161(auVar41 >> 0x77,0) & 1) != 0) || auVar41[0xf] < '\0') goto LAB_004fb6b4;
            uVar32 = uVar32 + lVar18 + 0x10;
            lVar18 = lVar18 + 0x10;
          } while( true );
        }
LAB_004fb45a:
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) {
          cVar10 = FUN_00694c00();
          if (cVar10 == '\0') {
            *(undefined1 *)(lVar27 + 0x3cc) = 1;
          }
        }
      }
      else {
        FUN_00694de0(piVar1);
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_004fb441;
LAB_004fb759:
        uVar14 = FUN_00694c00();
        if (*(char *)(lVar27 + 0x3cc) == '\0') {
          local_220 = CONCAT44(local_220._4_4_,uVar14) ^ 1;
          goto LAB_004fb4dd;
        }
        if ((char)uVar14 != '\0') goto LAB_004fb45a;
      }
      LOCK();
      iVar12 = *piVar1;
      *piVar1 = 0;
      UNLOCK();
      goto joined_r0x004fb6dd;
    }
LAB_004fadf6:
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) {
      cVar10 = FUN_00694c00();
      if (cVar10 == '\0') {
        *(undefined1 *)(lVar27 + 0x35c) = 1;
      }
    }
  }
  else {
    FUN_00694de0(piVar1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_004fade0;
LAB_004fb293:
    bVar9 = FUN_00694c00();
    if (*(char *)(lVar27 + 0x35c) == '\0') {
      bVar9 = bVar9 ^ 1;
      if ((long)param_3 < 0) goto LAB_004faee8;
      goto LAB_004fb389;
    }
    if (bVar9 != 0) goto LAB_004fadf6;
  }
  bVar34 = false;
  LOCK();
  iVar12 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  bVar35 = false;
  if (iVar12 == 2) goto LAB_004fb4a0;
LAB_004fae17:
  bVar34 = bVar35;
  if (local_238 == 0) goto LAB_004fae1f;
LAB_004fae28:
  piVar1 = (int *)(lVar25 + 0x2d0);
  LOCK();
  bVar35 = *(int *)(lVar25 + 0x2d0) == 0;
  if (bVar35) {
    *(int *)(lVar25 + 0x2d0) = 1;
  }
  UNLOCK();
  if (bVar35) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_004fb2d9;
LAB_004fae54:
    if (*(char *)(lVar25 + 0x2d4) != '\0') {
LAB_004fae6f:
      local_258 = (undefined1 *)(lVar25 + 0x2d4);
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) {
        cVar10 = FUN_00694c00();
        if (cVar10 == '\0') {
          *local_258 = 1;
        }
      }
LAB_004fae7f:
      LOCK();
      iVar12 = *piVar1;
      *piVar1 = 0;
      UNLOCK();
      pcVar5 = (code *)PTR_free_00713af8;
      if (iVar12 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
        pcVar5 = (code *)PTR_free_00713af8;
      }
      cVar10 = '\x01';
      PTR_free_00713af8 = pcVar5;
      if (lVar29 != 0) {
        cVar10 = '\x01';
        puVar20 = (undefined8 *)(lVar23 + 8);
        do {
          if (puVar20[-1] != 0) {
            (*pcVar5)(*puVar20);
          }
          puVar20 = puVar20 + 3;
          lVar29 = lVar29 + -1;
        } while (lVar29 != 0);
      }
      goto LAB_004fb069;
    }
    bVar9 = 0;
  }
  else {
    FUN_00694de0(piVar1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_004fae54;
LAB_004fb2d9:
    bVar9 = FUN_00694c00();
    if (*(char *)(lVar25 + 0x2d4) != '\0') {
      if (bVar9 != 0) goto LAB_004fae6f;
      goto LAB_004fae7f;
    }
    bVar9 = bVar9 ^ 1;
  }
  puVar6 = PTR_free_00713af8;
  local_258 = (undefined1 *)(lVar25 + 0x2d4);
  local_220 = CONCAT71(local_220._1_7_,local_238 == 0);
  if (local_238 != 0) {
    local_200 = (ulong *)(lVar25 + 0x2d8);
    lVar27 = *(long *)(lVar25 + 0x2e0);
    lVar25 = *(long *)(lVar25 + 0x2e8);
    if (lVar25 != 0) {
      puVar20 = (undefined8 *)(lVar27 + 8);
      do {
        if (puVar20[-1] != 0) {
          (*(code *)puVar6)(*puVar20);
        }
        puVar20 = puVar20 + 3;
        lVar25 = lVar25 + -1;
      } while (lVar25 != 0);
    }
    puVar8 = local_200;
    if (*local_200 != 0) {
      (*(code *)PTR_free_00713af8)(lVar27);
    }
    puVar8[2] = local_238;
    *puVar8 = local_248;
    puVar8[1] = (ulong)puStack_240;
    lVar25 = local_218;
  }
  puVar6 = PTR_free_00713af8;
  if (lVar29 != 0) {
    lVar27 = *(long *)(lVar25 + 0x2f8);
    lVar25 = *(long *)(lVar25 + 0x300);
    if (lVar25 != 0) {
      puVar20 = (undefined8 *)(lVar27 + 8);
      do {
        if (puVar20[-1] != 0) {
          (*(code *)puVar6)(*puVar20);
        }
        puVar20 = puVar20 + 3;
        lVar25 = lVar25 + -1;
      } while (lVar25 != 0);
    }
    lVar25 = local_218;
    if (*(long *)(local_218 + 0x2f0) != 0) {
      (*(code *)PTR_free_00713af8)(lVar27);
    }
    *(long *)(lVar25 + 0x2f0) = lVar15;
    *(long *)(lVar25 + 0x2f8) = lVar23;
    *(long *)(lVar25 + 0x300) = lVar29;
  }
  if ((bVar9 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
    cVar10 = FUN_00694c00();
    if (cVar10 == '\0') {
      *local_258 = 1;
    }
  }
  LOCK();
  iVar12 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  cVar10 = (char)local_220;
  if (iVar12 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  if (lVar29 != 0) goto LAB_004fb07a;
LAB_004fb069:
  if (lVar15 != 0) {
    (*(code *)PTR_free_00713af8)(lVar23);
  }
LAB_004fb07a:
  puVar7 = puStack_240;
  puVar6 = PTR_free_00713af8;
  if (cVar10 != '\0') {
    if (local_238 != 0) {
      puVar20 = (undefined8 *)(puStack_240 + 8);
      uVar31 = local_238;
      do {
        if (puVar20[-1] != 0) {
          (*(code *)puVar6)(*puVar20);
        }
        puVar20 = puVar20 + 3;
        uVar31 = uVar31 - 1;
      } while (uVar31 != 0);
    }
    if (local_248 != 0) {
      (*(code *)PTR_free_00713af8)(puVar7);
    }
  }
  if (!bVar34) {
    if (0 < local_1e0) {
      (*(code *)PTR_free_00713af8)(local_1d8);
    }
    if (0 < local_1c8) {
      (*(code *)PTR_free_00713af8)(local_1c0);
    }
    if (0 < local_1b0) {
      (*(code *)PTR_free_00713af8)(local_1a8);
    }
    lVar15 = lStack_1f0;
    puVar6 = PTR_free_00713af8;
    if (local_1e8 != 0) {
      puVar20 = (undefined8 *)(lStack_1f0 + 8);
      lVar23 = local_1e8;
      do {
        if (puVar20[-1] != 0) {
          (*(code *)puVar6)(*puVar20);
        }
        puVar20 = puVar20 + 3;
        lVar23 = lVar23 + -1;
      } while (lVar23 != 0);
    }
    if (local_1f8 != 0) {
      (*(code *)PTR_free_00713af8)(lVar15);
    }
    lVar15 = lStack_180;
    puVar6 = PTR_free_00713af8;
    if (lStack_180 != 0) {
      if (lStack_170 != 0) {
        auVar37 = *local_188;
        pauVar26 = local_188 + 1;
        uVar21 = ~(uint)(ushort)((ushort)(SUB161(auVar37 >> 7,0) & 1) |
                                 (ushort)(SUB161(auVar37 >> 0xf,0) & 1) << 1 |
                                 (ushort)(SUB161(auVar37 >> 0x17,0) & 1) << 2 |
                                 (ushort)(SUB161(auVar37 >> 0x1f,0) & 1) << 3 |
                                 (ushort)(SUB161(auVar37 >> 0x27,0) & 1) << 4 |
                                 (ushort)(SUB161(auVar37 >> 0x2f,0) & 1) << 5 |
                                 (ushort)(SUB161(auVar37 >> 0x37,0) & 1) << 6 |
                                 (ushort)(SUB161(auVar37 >> 0x3f,0) & 1) << 7 |
                                 (ushort)(SUB161(auVar37 >> 0x47,0) & 1) << 8 |
                                 (ushort)(SUB161(auVar37 >> 0x4f,0) & 1) << 9 |
                                 (ushort)(SUB161(auVar37 >> 0x57,0) & 1) << 10 |
                                 (ushort)(SUB161(auVar37 >> 0x5f,0) & 1) << 0xb |
                                 (ushort)(SUB161(auVar37 >> 0x67,0) & 1) << 0xc |
                                 (ushort)(SUB161(auVar37 >> 0x6f,0) & 1) << 0xd |
                                 (ushort)(SUB161(auVar37 >> 0x77,0) & 1) << 0xe |
                                (ushort)(byte)(auVar37[0xf] >> 7) << 0xf);
        lVar23 = lStack_170;
        pauVar33 = local_188;
        do {
          if ((short)uVar21 == 0) {
            do {
              auVar37 = *pauVar26;
              pauVar33 = pauVar33 + -0x18;
              pauVar26 = pauVar26 + 1;
              uVar21 = (ushort)((ushort)(SUB161(auVar37 >> 7,0) & 1) |
                                (ushort)(SUB161(auVar37 >> 0xf,0) & 1) << 1 |
                                (ushort)(SUB161(auVar37 >> 0x17,0) & 1) << 2 |
                                (ushort)(SUB161(auVar37 >> 0x1f,0) & 1) << 3 |
                                (ushort)(SUB161(auVar37 >> 0x27,0) & 1) << 4 |
                                (ushort)(SUB161(auVar37 >> 0x2f,0) & 1) << 5 |
                                (ushort)(SUB161(auVar37 >> 0x37,0) & 1) << 6 |
                                (ushort)(SUB161(auVar37 >> 0x3f,0) & 1) << 7 |
                                (ushort)(SUB161(auVar37 >> 0x47,0) & 1) << 8 |
                                (ushort)(SUB161(auVar37 >> 0x4f,0) & 1) << 9 |
                                (ushort)(SUB161(auVar37 >> 0x57,0) & 1) << 10 |
                                (ushort)(SUB161(auVar37 >> 0x5f,0) & 1) << 0xb |
                                (ushort)(SUB161(auVar37 >> 0x67,0) & 1) << 0xc |
                                (ushort)(SUB161(auVar37 >> 0x6f,0) & 1) << 0xd |
                                (ushort)(SUB161(auVar37 >> 0x77,0) & 1) << 0xe |
                               (ushort)(byte)(auVar37[0xf] >> 7) << 0xf) ^ 0xffff;
            } while (uVar21 == 0);
          }
          uVar13 = 0;
          for (uVar4 = uVar21; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
            uVar13 = uVar13 + 1;
          }
          if (*(long *)((long)pauVar33 + (ulong)uVar13 * -0x18 + -0x18) != 0) {
            (*(code *)puVar6)(*(undefined8 *)((long)pauVar33 + (ulong)uVar13 * -0x18 + -0x10));
          }
          uVar21 = uVar21 - 1 & uVar21;
          lVar23 = lVar23 + -1;
        } while (lVar23 != 0);
      }
      uVar31 = lVar15 * 0x18 + 0x27U & 0xfffffffffffffff0;
      if (lVar15 + uVar31 != -0x11) {
        (*(code *)PTR_free_00713af8)((long)local_188 - uVar31);
      }
    }
  }
  return;
LAB_004fa74e:
  uVar31 = (ulong)*(ushort *)(lVar23 + 0x272);
  lVar15 = (ulong)((uint)*(ushort *)(lVar23 + 0x272) * 8) * 3;
  uVar32 = 0xffffffffffffffff;
  lVar29 = lVar23 + 0x168;
  do {
    if (lVar15 == 0) goto LAB_004fa7e1;
    uVar17 = *(ulong *)(lVar29 + 0x10);
    lVar27 = uVar17 - 0xe;
    if (0xd < uVar17) {
      uVar17 = 0xe;
    }
    iVar12 = (*(code *)PTR_memcmp_00713af0)("currentModelId",*(undefined8 *)(lVar29 + 8),uVar17);
    lVar27 = -lVar27;
    if (iVar12 != 0) {
      lVar27 = (long)iVar12;
    }
    uVar32 = uVar32 + 1;
    lVar15 = lVar15 + -0x18;
    lVar29 = lVar29 + 0x18;
  } while ((char)((0 < lVar27) - (lVar27 < 0)) == '\x01');
  uVar31 = uVar32;
  if (0 < lVar27 == lVar27 < 0) {
    if (*(char *)(lVar23 + uVar32 * 0x20) != '\x03') goto LAB_004fa8c7;
    lVar23 = lVar23 + uVar32 * 0x20;
    lVar15 = *(long *)(lVar23 + 0x18);
    if (lVar15 < 0) {
      uVar22 = 0;
    }
    else {
      local_1d0 = lVar15;
      if (lVar15 == 0) {
        local_1d8 = 1;
        local_1e0 = lVar15;
        goto LAB_004fa8c7;
      }
      uVar22 = *(undefined8 *)(lVar23 + 0x10);
      local_1d8 = (*(code *)PTR_malloc_00713ae0)(lVar15);
      if (local_1d8 != 0) {
        (*(code *)PTR_memcpy_00713ae8)(local_1d8,uVar22,lVar15);
        local_1e0 = lVar15;
        goto LAB_004fa8c7;
      }
      uVar22 = 1;
    }
                    /* try { // try from 004fa845 to 004fa84c has its CatchHandler @ 004fb8a3 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar22,lVar15);
  }
LAB_004fa7e1:
  bVar34 = local_270 == 0;
  local_270 = local_270 + -1;
  if (bVar34) goto LAB_004fa8c7;
  lVar23 = *(long *)(lVar23 + 0x278 + uVar31 * 8);
  goto LAB_004fa74e;
LAB_004fa9ed:
  uVar31 = (ulong)*(ushort *)(lVar23 + 0x272);
  lVar15 = (ulong)((uint)*(ushort *)(lVar23 + 0x272) * 8) * 3;
  uVar32 = 0xffffffffffffffff;
  lVar29 = lVar23 + 0x168;
  do {
    if (lVar15 == 0) goto LAB_004faa81;
    uVar17 = *(ulong *)(lVar29 + 0x10);
    lVar27 = uVar17 - 0xf;
    if (0xe < uVar17) {
      uVar17 = 0xf;
    }
    iVar12 = (*(code *)PTR_memcmp_00713af0)("availableModels",*(undefined8 *)(lVar29 + 8),uVar17);
    lVar27 = -lVar27;
    if (iVar12 != 0) {
      lVar27 = (long)iVar12;
    }
    uVar32 = uVar32 + 1;
    lVar15 = lVar15 + -0x18;
    lVar29 = lVar29 + 0x18;
  } while ((char)((0 < lVar27) - (lVar27 < 0)) == '\x01');
  uVar31 = uVar32;
  if (0 < lVar27 == lVar27 < 0) {
    if (*(char *)(lVar23 + uVar32 * 0x20) == '\x04') {
      lVar23 = lVar23 + uVar32 * 0x20;
      lVar15 = *(long *)(lVar23 + 0x18);
      if (lVar15 != 0) {
        pcVar30 = *(char **)(lVar23 + 0x10);
        pcVar19 = pcVar30 + lVar15 * 0x20;
        local_208 = &DAT_00000008;
        local_210 = 0;
        local_228 = 0;
        do {
          if ((*pcVar30 == '\x05') && (lVar15 = *(long *)(pcVar30 + 8), lVar15 != 0)) {
            lVar23 = *(long *)(pcVar30 + 0x10);
            lVar29 = lVar15;
            do {
              uVar31 = (ulong)*(ushort *)(lVar29 + 0x272);
              lVar27 = (ulong)((uint)*(ushort *)(lVar29 + 0x272) * 8) * 3;
              uVar32 = 0xffffffffffffffff;
              lVar25 = lVar29 + 0x168;
              do {
                if (lVar27 == 0) goto LAB_004fabc1;
                uVar17 = *(ulong *)(lVar25 + 0x10);
                lVar24 = uVar17 - 7;
                if (6 < uVar17) {
                  uVar17 = 7;
                }
                iVar12 = (*(code *)PTR_memcmp_00713af0)
                                   ("modelId",*(undefined8 *)(lVar25 + 8),uVar17);
                lVar24 = -lVar24;
                if (iVar12 != 0) {
                  lVar24 = (long)iVar12;
                }
                uVar32 = uVar32 + 1;
                lVar27 = lVar27 + -0x18;
                lVar25 = lVar25 + 0x18;
              } while ((char)((0 < lVar24) - (lVar24 < 0)) == '\x01');
              uVar31 = uVar32;
              if (0 < lVar24 == lVar24 < 0) {
                pcVar28 = (char *)(lVar29 + uVar32 * 0x20);
                cVar10 = *pcVar28;
                goto joined_r0x004fabe9;
              }
LAB_004fabc1:
              bVar34 = lVar23 == 0;
              lVar23 = lVar23 + -1;
              if (bVar34) goto LAB_004fac96;
              lVar29 = *(long *)(lVar29 + 0x278 + uVar31 * 8);
            } while( true );
          }
LAB_004fab02:
          pcVar30 = pcVar30 + 0x20;
        } while (pcVar30 != pcVar19);
      }
    }
    goto LAB_004fad6b;
  }
LAB_004faa81:
  bVar34 = local_270 == 0;
  local_270 = local_270 + -1;
  if (bVar34) goto LAB_004fad6b;
  lVar23 = *(long *)(lVar23 + 0x278 + uVar31 * 8);
  goto LAB_004fa9ed;
LAB_004fac96:
  lVar23 = *(long *)(pcVar30 + 0x10);
LAB_004faca3:
  uVar31 = (ulong)*(ushort *)(lVar15 + 0x272);
  lVar29 = (ulong)((uint)*(ushort *)(lVar15 + 0x272) * 8) * 3;
  uVar32 = 0xffffffffffffffff;
  lVar27 = lVar15 + 0x168;
  do {
    if (lVar29 == 0) goto LAB_004fad28;
    uVar17 = *(ulong *)(lVar27 + 0x10);
    lVar25 = uVar17 - 2;
    if (1 < uVar17) {
      uVar17 = 2;
    }
    iVar12 = (*(code *)PTR_memcmp_00713af0)("id",*(undefined8 *)(lVar27 + 8),uVar17);
    lVar25 = -lVar25;
    if (iVar12 != 0) {
      lVar25 = (long)iVar12;
    }
    uVar32 = uVar32 + 1;
    lVar29 = lVar29 + -0x18;
    lVar27 = lVar27 + 0x18;
  } while ((char)((0 < lVar25) - (lVar25 < 0)) == '\x01');
  uVar31 = uVar32;
  if (0 < lVar25 == lVar25 < 0) {
    pcVar28 = (char *)(lVar15 + uVar32 * 0x20);
    cVar10 = *pcVar28;
joined_r0x004fabe9:
    if (cVar10 == '\x03') {
      lVar15 = *(long *)(pcVar28 + 0x18);
      lVar23 = local_230;
      if (lVar15 < 0) {
LAB_004fb82d:
                    /* try { // try from 004fb82d to 004fb836 has its CatchHandler @ 004fb899 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(local_210,lVar23);
      }
      if (lVar15 == 0) {
        local_230 = 1;
      }
      else {
        uVar22 = *(undefined8 *)(pcVar28 + 0x10);
        lVar23 = (*(code *)PTR_malloc_00713ae0)(lVar15,local_230);
        if (lVar23 == 0) {
          local_210 = 1;
          lVar23 = lVar15;
          goto LAB_004fb82d;
        }
        local_230 = lVar23;
        (*(code *)PTR_memcpy_00713ae8)(lVar23,uVar22,lVar15);
      }
      if (local_228 == local_248) {
                    /* try { // try from 004fac4f to 004fac58 has its CatchHandler @ 004fb855 */
        FUN_006b2570(&local_248);
        local_208 = puStack_240;
      }
      *(long *)(local_208 + local_228 * 0x18) = lVar15;
      *(long *)(local_208 + local_228 * 0x18 + 8) = local_230;
      *(long *)(local_208 + local_228 * 0x18 + 0x10) = lVar15;
      local_238 = local_228 + 1;
      local_228 = local_238;
    }
  }
  else {
LAB_004fad28:
    bVar34 = lVar23 != 0;
    lVar23 = lVar23 + -1;
    if (bVar34) goto code_r0x004fad37;
  }
  goto LAB_004fab02;
code_r0x004fad37:
  lVar15 = *(long *)(lVar15 + 0x278 + uVar31 * 8);
  goto LAB_004faca3;
LAB_004fb5b7:
  iVar12 = (int)local_210 + -1;
  uVar11 = (ushort)iVar12 & (ushort)local_210;
  uVar17 = (ulong)CONCAT22((short)((uint)iVar12 >> 0x10),uVar11);
  uVar31 = local_228;
  lVar18 = local_118;
  lVar25 = local_218;
  auVar37 = local_e8;
  auVar38 = local_f8;
  if (uVar11 == 0) goto LAB_004fb5f0;
  goto LAB_004fb576;
LAB_004fb6b4:
  if (((char)local_220 == '\0') && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
    cVar10 = FUN_00694c00();
    if (cVar10 == '\0') {
      *local_208 = 1;
    }
  }
  LOCK();
  iVar12 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
joined_r0x004fb6dd:
  if (iVar12 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  if ((bVar9 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
    cVar10 = FUN_00694c00();
    if (cVar10 == '\0') {
      *(undefined1 *)(lVar27 + 0x35c) = 1;
    }
  }
  LOCK();
  iVar12 = *(int *)(lVar27 + 0x358);
  *(int *)(lVar27 + 0x358) = 0;
  UNLOCK();
  bVar34 = true;
  bVar35 = bVar34;
  if (iVar12 != 2) goto LAB_004fae17;
LAB_004fb4a0:
  (*(code *)PTR_syscall_00713b00)(0xca,lVar27 + 0x358,0x81,1);
  if (local_238 != 0) goto LAB_004fae28;
LAB_004fae1f:
  if (lVar29 != 0) goto LAB_004fae28;
  cVar10 = '\x01';
  goto LAB_004fb069;
}

