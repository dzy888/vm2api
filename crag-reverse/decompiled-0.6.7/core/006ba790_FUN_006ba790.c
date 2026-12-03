// FUN_006ba790

ulong FUN_006ba790(char *param_1,ulong param_2,long param_3,ulong param_4)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  char cVar4;
  ushort uVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  char cVar24;
  char cVar25;
  char cVar26;
  char cVar27;
  char cVar28;
  char cVar29;
  char cVar30;
  char cVar31;
  char cVar32;
  char cVar33;
  char cVar34;
  char cVar35;
  undefined *puVar36;
  byte bVar37;
  int iVar38;
  long lVar39;
  ulong uVar40;
  long lVar41;
  ulong uVar42;
  ulong uVar43;
  uint uVar44;
  uint uVar45;
  long lVar46;
  long lVar47;
  undefined7 uVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  long local_e8;
  ulong local_e0;
  char *local_d8;
  undefined8 local_d0;
  ulong local_c8;
  long local_c0;
  ulong local_b0;
  long local_a0;
  ulong local_98;
  long local_90;
  ulong local_88;
  long local_80;
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  long local_38;
  
  puVar36 = PTR_bcmp_00713b08;
  uVar48 = (undefined7)((ulong)param_1 >> 8);
  if (param_2 < param_4) {
    cVar3 = *param_1;
    lVar39 = param_2 - 1;
    cVar4 = param_1[param_2 - 1];
    local_80 = lVar39;
    if (cVar4 == cVar3) {
      cVar4 = param_1[param_2 - 2];
      if (cVar4 == cVar3) {
        cVar4 = param_1[param_2 - 3];
        if (cVar4 == cVar3) {
          local_80 = param_2 - 4;
          cVar4 = param_1[local_80];
          if (cVar4 == cVar3) {
            FUN_0065bc80(&local_e8,param_3,param_4,param_1,param_2);
            if ((char)local_e8 == '\0') {
              if (local_d0._2_1_ == '\0') {
                if (local_e0 != 0) {
                  if (local_e0 < local_98) {
                    if (*(char *)(local_a0 + local_e0) < -0x40) goto LAB_006baf48;
                  }
                  else if (local_e0 != local_98) goto LAB_006baf48;
                }
                if (local_e0 == local_98) {
                  uVar40 = local_d0 & 0xff;
                }
                else {
                  bVar37 = *(byte *)(local_a0 + local_e0);
                  uVar45 = (uint)bVar37;
                  if ((char)bVar37 < '\0') {
                    uVar44 = bVar37 & 0x1f;
                    uVar45 = *(byte *)(local_a0 + 1 + local_e0) & 0x3f;
                    if (bVar37 < 0xe0) {
                      uVar45 = uVar44 << 6 | uVar45;
                    }
                    else {
                      uVar45 = *(byte *)(local_a0 + 2 + local_e0) & 0x3f | uVar45 << 6;
                      if (bVar37 < 0xf0) {
                        uVar45 = uVar45 | uVar44 << 0xc;
                      }
                      else {
                        uVar45 = *(byte *)(local_a0 + 3 + local_e0) & 0x3f | uVar45 << 6 |
                                 (bVar37 & 7) << 0x12;
                      }
                    }
                  }
                  uVar40 = CONCAT71(uVar48,1);
                  if ((local_d0 & 1) == 0) {
                    lVar39 = 1;
                    if ((0x7f < uVar45) && (lVar39 = 2, 0x7ff < uVar45)) {
                      lVar39 = 4 - (ulong)(uVar45 < 0x10000);
                    }
                    local_e0 = local_e0 + lVar39;
                    if (local_e0 != 0) {
                      if (local_e0 < local_98) {
                        if (*(char *)(local_a0 + local_e0) < -0x40) {
LAB_006baf48:
                    /* WARNING: Subroutine does not return */
                          FUN_0065c2e0(local_a0,local_98,local_e0,local_98,
                                       &PTR_s__rustc_48a229ceaefd4985c50990b14_00711a38);
                        }
                      }
                      else if (local_e0 != local_98) goto LAB_006baf48;
                    }
                  }
                }
                goto LAB_006bae5a;
              }
            }
            else {
              lVar39 = local_88 - 1;
              if (local_b0 == 0xffffffffffffffff) {
                uVar42 = local_c0 + lVar39;
                if (uVar42 < local_98) {
                  uVar43 = local_e0 - 1;
                  if (uVar43 < local_88) {
LAB_006badff:
                    if ((local_c8 >> ((ulong)*(byte *)(local_a0 + uVar42) & 0x3f) & 1) == 0) {
                      local_c0 = local_c0 + local_88;
                    }
                    else {
                      uVar40 = local_e0;
                      do {
                        uVar42 = uVar40;
                        if (local_88 == uVar42) {
                          param_1 = (char *)(local_a0 + -1 + local_c0);
                          uVar40 = local_e0;
                          goto LAB_006bae3d;
                        }
                        uVar40 = uVar42 + 1;
                      } while (*(char *)(local_90 + uVar42) ==
                               *(char *)(local_a0 + local_c0 + uVar42));
                      local_c0 = local_c0 + (1 - local_e0) + uVar42;
                    }
                    goto LAB_006badf3;
                  }
                  do {
                    if ((local_c8 >> ((ulong)*(byte *)(local_a0 + uVar42) & 0x3f) & 1) == 0) {
                      local_c0 = local_c0 + local_88;
                    }
                    else {
                      uVar40 = local_e0;
                      do {
                        uVar42 = uVar40;
                        if (local_88 <= uVar42) {
                          uVar40 = CONCAT71((int7)((ulong)(local_a0 + local_c0) >> 8),1);
                          if (local_e0 == 0) goto LAB_006bae5a;
                          goto LAB_006baee2;
                        }
                        uVar40 = uVar42 + 1;
                      } while (*(char *)(local_90 + uVar42) ==
                               *(char *)(local_a0 + local_c0 + uVar42));
                      local_c0 = local_c0 + (1 - local_e0) + uVar42;
                    }
                    uVar42 = local_c0 + lVar39;
                    uVar40 = 0;
                  } while (uVar42 < local_98);
                  goto LAB_006bae5a;
                }
              }
              else {
                uVar42 = local_c0 + lVar39;
                if (uVar42 < local_98) {
                  local_48._0_8_ = local_d0;
LAB_006baced:
                  if ((local_c8 >> ((ulong)*(byte *)(local_a0 + uVar42) & 0x3f) & 1) == 0) {
                    local_c0 = local_c0 + local_88;
                    local_b0 = 0;
                  }
                  else {
                    uVar40 = local_e0;
                    if (local_e0 < local_b0) {
                      uVar40 = local_b0;
                    }
                    param_1 = (char *)(local_a0 + local_c0);
                    do {
                      uVar42 = uVar40;
                      uVar40 = local_e0;
                      if (local_88 <= uVar42) goto LAB_006bad3b;
                      uVar40 = uVar42 + 1;
                    } while (*(char *)(local_90 + uVar42) == param_1[uVar42]);
                    local_c0 = (local_c0 - local_e0) + uVar42 + 1;
                    local_b0 = 0;
                  }
                  goto LAB_006bacdd;
                }
              }
            }
            goto LAB_006ba8df;
          }
        }
        else {
          local_80 = param_2 - 3;
        }
      }
      else {
        local_80 = param_2 - 2;
      }
    }
    if (param_2 + 0xf <= param_4) {
      auVar49 = pshuflw(ZEXT216(CONCAT11(cVar3,cVar3)),ZEXT216(CONCAT11(cVar3,cVar3)),0);
      auVar57._0_8_ = auVar49._0_8_;
      auVar57._8_4_ = auVar49._0_4_;
      auVar57._12_4_ = auVar49._4_4_;
      auVar50 = pshuflw(ZEXT216(CONCAT11(cVar4,cVar4)),ZEXT216(CONCAT11(cVar4,cVar4)),0);
      auVar49._0_8_ = auVar50._0_8_;
      auVar49._8_4_ = auVar50._0_4_;
      auVar49._12_4_ = auVar50._4_4_;
      local_d8 = param_1 + 1;
      local_e8 = param_3;
      local_e0 = param_4;
      local_d0 = lVar39;
      local_78 = auVar49;
      local_48 = auVar57;
      if (param_2 + 0x3f < param_4) {
        lVar41 = local_80 + param_3 + 0x30;
        lVar46 = 0;
        local_38 = lVar41;
        do {
          pcVar1 = (char *)(param_3 + lVar46);
          pcVar2 = (char *)(param_3 + 0x10 + lVar46);
          cVar3 = *pcVar2;
          cVar4 = pcVar2[1];
          cVar6 = pcVar2[2];
          cVar7 = pcVar2[3];
          cVar8 = pcVar2[4];
          cVar9 = pcVar2[5];
          cVar10 = pcVar2[6];
          cVar11 = pcVar2[7];
          cVar12 = pcVar2[8];
          cVar13 = pcVar2[9];
          cVar14 = pcVar2[10];
          cVar15 = pcVar2[0xb];
          cVar16 = pcVar2[0xc];
          cVar17 = pcVar2[0xd];
          cVar18 = pcVar2[0xe];
          cVar19 = pcVar2[0xf];
          auVar50 = *(undefined1 (*) [16])(param_3 + 0x20 + lVar46);
          auVar59 = *(undefined1 (*) [16])(param_3 + 0x30 + lVar46);
          auVar51[0] = -(*pcVar1 == auVar57[0]);
          auVar51[1] = -(pcVar1[1] == auVar57[1]);
          auVar51[2] = -(pcVar1[2] == auVar57[2]);
          auVar51[3] = -(pcVar1[3] == auVar57[3]);
          auVar51[4] = -(pcVar1[4] == auVar57[4]);
          auVar51[5] = -(pcVar1[5] == auVar57[5]);
          auVar51[6] = -(pcVar1[6] == auVar57[6]);
          auVar51[7] = -(pcVar1[7] == auVar57[7]);
          auVar51[8] = -(pcVar1[8] == auVar57[8]);
          auVar51[9] = -(pcVar1[9] == auVar57[9]);
          auVar51[10] = -(pcVar1[10] == auVar57[10]);
          auVar51[0xb] = -(pcVar1[0xb] == auVar57[0xb]);
          auVar51[0xc] = -(pcVar1[0xc] == auVar57[0xc]);
          auVar51[0xd] = -(pcVar1[0xd] == auVar57[0xd]);
          auVar51[0xe] = -(pcVar1[0xe] == auVar57[0xe]);
          auVar51[0xf] = -(pcVar1[0xf] == auVar57[0xf]);
          pcVar1 = (char *)(lVar41 + -0x30 + lVar46);
          pcVar2 = (char *)(lVar41 + -0x20 + lVar46);
          cVar20 = *pcVar2;
          cVar21 = pcVar2[1];
          cVar22 = pcVar2[2];
          cVar23 = pcVar2[3];
          cVar24 = pcVar2[4];
          cVar25 = pcVar2[5];
          cVar26 = pcVar2[6];
          cVar27 = pcVar2[7];
          cVar28 = pcVar2[8];
          cVar29 = pcVar2[9];
          cVar30 = pcVar2[10];
          cVar31 = pcVar2[0xb];
          cVar32 = pcVar2[0xc];
          cVar33 = pcVar2[0xd];
          cVar34 = pcVar2[0xe];
          cVar35 = pcVar2[0xf];
          auVar58 = *(undefined1 (*) [16])(lVar41 + -0x10 + lVar46);
          auVar54[0] = -(*pcVar1 == auVar49[0]);
          auVar54[1] = -(pcVar1[1] == auVar49[1]);
          auVar54[2] = -(pcVar1[2] == auVar49[2]);
          auVar54[3] = -(pcVar1[3] == auVar49[3]);
          auVar54[4] = -(pcVar1[4] == auVar49[4]);
          auVar54[5] = -(pcVar1[5] == auVar49[5]);
          auVar54[6] = -(pcVar1[6] == auVar49[6]);
          auVar54[7] = -(pcVar1[7] == auVar49[7]);
          auVar54[8] = -(pcVar1[8] == auVar49[8]);
          auVar54[9] = -(pcVar1[9] == auVar49[9]);
          auVar54[10] = -(pcVar1[10] == auVar49[10]);
          auVar54[0xb] = -(pcVar1[0xb] == auVar49[0xb]);
          auVar54[0xc] = -(pcVar1[0xc] == auVar49[0xc]);
          auVar54[0xd] = -(pcVar1[0xd] == auVar49[0xd]);
          auVar54[0xe] = -(pcVar1[0xe] == auVar49[0xe]);
          auVar54[0xf] = -(pcVar1[0xf] == auVar49[0xf]);
          auVar54 = auVar54 & auVar51;
          uVar5 = (ushort)(SUB161(auVar54 >> 7,0) & 1) | (ushort)(SUB161(auVar54 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar54 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar54 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar54 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar54 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar54 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar54 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar54 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar54 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar54 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar54 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar54 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar54 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar54 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar54[0xf] >> 7) << 0xf;
          if (uVar5 == 0) {
            uVar40 = 0;
            auVar51 = *(undefined1 (*) [16])(lVar41 + lVar46);
          }
          else {
            local_68 = auVar59;
            local_58 = *(undefined1 (*) [16])(lVar41 + lVar46);
            uVar45 = FUN_006baf80(&local_e8,lVar46,uVar5,0);
            uVar40 = (ulong)uVar45;
            lVar41 = local_38;
            auVar57 = local_48;
            auVar49 = local_78;
            auVar59 = local_68;
            auVar51 = local_58;
          }
          auVar61[0] = -(cVar3 == auVar57[0]);
          auVar61[1] = -(cVar4 == auVar57[1]);
          auVar61[2] = -(cVar6 == auVar57[2]);
          auVar61[3] = -(cVar7 == auVar57[3]);
          auVar61[4] = -(cVar8 == auVar57[4]);
          auVar61[5] = -(cVar9 == auVar57[5]);
          auVar61[6] = -(cVar10 == auVar57[6]);
          auVar61[7] = -(cVar11 == auVar57[7]);
          auVar61[8] = -(cVar12 == auVar57[8]);
          auVar61[9] = -(cVar13 == auVar57[9]);
          auVar61[10] = -(cVar14 == auVar57[10]);
          auVar61[0xb] = -(cVar15 == auVar57[0xb]);
          auVar61[0xc] = -(cVar16 == auVar57[0xc]);
          auVar61[0xd] = -(cVar17 == auVar57[0xd]);
          auVar61[0xe] = -(cVar18 == auVar57[0xe]);
          auVar61[0xf] = -(cVar19 == auVar57[0xf]);
          auVar62[0] = -(cVar20 == auVar49[0]);
          auVar62[1] = -(cVar21 == auVar49[1]);
          auVar62[2] = -(cVar22 == auVar49[2]);
          auVar62[3] = -(cVar23 == auVar49[3]);
          auVar62[4] = -(cVar24 == auVar49[4]);
          auVar62[5] = -(cVar25 == auVar49[5]);
          auVar62[6] = -(cVar26 == auVar49[6]);
          auVar62[7] = -(cVar27 == auVar49[7]);
          auVar62[8] = -(cVar28 == auVar49[8]);
          auVar62[9] = -(cVar29 == auVar49[9]);
          auVar62[10] = -(cVar30 == auVar49[10]);
          auVar62[0xb] = -(cVar31 == auVar49[0xb]);
          auVar62[0xc] = -(cVar32 == auVar49[0xc]);
          auVar62[0xd] = -(cVar33 == auVar49[0xd]);
          auVar62[0xe] = -(cVar34 == auVar49[0xe]);
          auVar62[0xf] = -(cVar35 == auVar49[0xf]);
          auVar62 = auVar62 & auVar61;
          uVar5 = (ushort)(SUB161(auVar62 >> 7,0) & 1) | (ushort)(SUB161(auVar62 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar62 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar62 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar62 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar62 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar62 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar62 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar62 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar62 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar62 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar62 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar62 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar62 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar62 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar62[0xf] >> 7) << 0xf;
          if (uVar5 != 0) {
            local_68 = auVar59;
            local_58 = auVar51;
            bVar37 = FUN_006baf80(&local_e8,lVar46 + 0x10,uVar5,uVar40 & 0xff);
            uVar40 = (ulong)(byte)((byte)uVar40 | bVar37);
            lVar41 = local_38;
            auVar57 = local_48;
            auVar49 = local_78;
            auVar59 = local_68;
            auVar51 = local_58;
          }
          auVar60[0] = -(auVar50[0] == auVar57[0]);
          auVar60[1] = -(auVar50[1] == auVar57[1]);
          auVar60[2] = -(auVar50[2] == auVar57[2]);
          auVar60[3] = -(auVar50[3] == auVar57[3]);
          auVar60[4] = -(auVar50[4] == auVar57[4]);
          auVar60[5] = -(auVar50[5] == auVar57[5]);
          auVar60[6] = -(auVar50[6] == auVar57[6]);
          auVar60[7] = -(auVar50[7] == auVar57[7]);
          auVar60[8] = -(auVar50[8] == auVar57[8]);
          auVar60[9] = -(auVar50[9] == auVar57[9]);
          auVar60[10] = -(auVar50[10] == auVar57[10]);
          auVar60[0xb] = -(auVar50[0xb] == auVar57[0xb]);
          auVar60[0xc] = -(auVar50[0xc] == auVar57[0xc]);
          auVar60[0xd] = -(auVar50[0xd] == auVar57[0xd]);
          auVar60[0xe] = -(auVar50[0xe] == auVar57[0xe]);
          auVar60[0xf] = -(auVar50[0xf] == auVar57[0xf]);
          auVar50[0] = -(auVar58[0] == auVar49[0]);
          auVar50[1] = -(auVar58[1] == auVar49[1]);
          auVar50[2] = -(auVar58[2] == auVar49[2]);
          auVar50[3] = -(auVar58[3] == auVar49[3]);
          auVar50[4] = -(auVar58[4] == auVar49[4]);
          auVar50[5] = -(auVar58[5] == auVar49[5]);
          auVar50[6] = -(auVar58[6] == auVar49[6]);
          auVar50[7] = -(auVar58[7] == auVar49[7]);
          auVar50[8] = -(auVar58[8] == auVar49[8]);
          auVar50[9] = -(auVar58[9] == auVar49[9]);
          auVar50[10] = -(auVar58[10] == auVar49[10]);
          auVar50[0xb] = -(auVar58[0xb] == auVar49[0xb]);
          auVar50[0xc] = -(auVar58[0xc] == auVar49[0xc]);
          auVar50[0xd] = -(auVar58[0xd] == auVar49[0xd]);
          auVar50[0xe] = -(auVar58[0xe] == auVar49[0xe]);
          auVar50[0xf] = -(auVar58[0xf] == auVar49[0xf]);
          auVar50 = auVar50 & auVar60;
          uVar5 = (ushort)(SUB161(auVar50 >> 7,0) & 1) | (ushort)(SUB161(auVar50 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar50 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar50 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar50 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar50 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar50 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar50 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar50 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar50 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar50 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar50 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar50 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar50 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar50 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar50[0xf] >> 7) << 0xf;
          if (uVar5 != 0) {
            local_68 = auVar59;
            local_58 = auVar51;
            bVar37 = FUN_006baf80(&local_e8,lVar46 + 0x20,uVar5,uVar40 & 0xff);
            uVar40 = (ulong)(byte)((byte)uVar40 | bVar37);
            lVar41 = local_38;
            auVar57 = local_48;
            auVar49 = local_78;
            auVar59 = local_68;
            auVar51 = local_58;
          }
          auVar58[0] = -(auVar59[0] == auVar57[0]);
          auVar58[1] = -(auVar59[1] == auVar57[1]);
          auVar58[2] = -(auVar59[2] == auVar57[2]);
          auVar58[3] = -(auVar59[3] == auVar57[3]);
          auVar58[4] = -(auVar59[4] == auVar57[4]);
          auVar58[5] = -(auVar59[5] == auVar57[5]);
          auVar58[6] = -(auVar59[6] == auVar57[6]);
          auVar58[7] = -(auVar59[7] == auVar57[7]);
          auVar58[8] = -(auVar59[8] == auVar57[8]);
          auVar58[9] = -(auVar59[9] == auVar57[9]);
          auVar58[10] = -(auVar59[10] == auVar57[10]);
          auVar58[0xb] = -(auVar59[0xb] == auVar57[0xb]);
          auVar58[0xc] = -(auVar59[0xc] == auVar57[0xc]);
          auVar58[0xd] = -(auVar59[0xd] == auVar57[0xd]);
          auVar58[0xe] = -(auVar59[0xe] == auVar57[0xe]);
          auVar58[0xf] = -(auVar59[0xf] == auVar57[0xf]);
          auVar59[0] = -(auVar51[0] == auVar49[0]);
          auVar59[1] = -(auVar51[1] == auVar49[1]);
          auVar59[2] = -(auVar51[2] == auVar49[2]);
          auVar59[3] = -(auVar51[3] == auVar49[3]);
          auVar59[4] = -(auVar51[4] == auVar49[4]);
          auVar59[5] = -(auVar51[5] == auVar49[5]);
          auVar59[6] = -(auVar51[6] == auVar49[6]);
          auVar59[7] = -(auVar51[7] == auVar49[7]);
          auVar59[8] = -(auVar51[8] == auVar49[8]);
          auVar59[9] = -(auVar51[9] == auVar49[9]);
          auVar59[10] = -(auVar51[10] == auVar49[10]);
          auVar59[0xb] = -(auVar51[0xb] == auVar49[0xb]);
          auVar59[0xc] = -(auVar51[0xc] == auVar49[0xc]);
          auVar59[0xd] = -(auVar51[0xd] == auVar49[0xd]);
          auVar59[0xe] = -(auVar51[0xe] == auVar49[0xe]);
          auVar59[0xf] = -(auVar51[0xf] == auVar49[0xf]);
          auVar59 = auVar59 & auVar58;
          uVar5 = (ushort)(SUB161(auVar59 >> 7,0) & 1) | (ushort)(SUB161(auVar59 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar59 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar59 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar59 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar59 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar59 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar59 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar59 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar59 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar59 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar59 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar59 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar59 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar59 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar59[0xf] >> 7) << 0xf;
          if (uVar5 != 0) {
            bVar37 = FUN_006baf80(&local_e8,lVar46 + 0x30,uVar5,uVar40 & 0xff);
            uVar40 = (ulong)(byte)((byte)uVar40 | bVar37);
            auVar49 = local_78;
            auVar57 = local_48;
            lVar41 = local_38;
          }
          lVar47 = lVar46 + 0x40;
        } while ((param_2 + 0x7f + lVar46 < param_4) &&
                (lVar47 = lVar46 + 0x40, lVar46 = lVar47, (char)uVar40 == '\0'));
      }
      else {
        lVar47 = 0;
        uVar40 = 0;
      }
      if ((param_2 + 0xf + lVar47 < param_4) && ((char)uVar40 == '\0')) {
        lVar41 = param_3 + local_80;
        do {
          pcVar1 = (char *)(param_3 + lVar47);
          pcVar2 = (char *)(lVar41 + lVar47);
          auVar52[0] = -(*pcVar1 == auVar57[0]);
          auVar52[1] = -(pcVar1[1] == auVar57[1]);
          auVar52[2] = -(pcVar1[2] == auVar57[2]);
          auVar52[3] = -(pcVar1[3] == auVar57[3]);
          auVar52[4] = -(pcVar1[4] == auVar57[4]);
          auVar52[5] = -(pcVar1[5] == auVar57[5]);
          auVar52[6] = -(pcVar1[6] == auVar57[6]);
          auVar52[7] = -(pcVar1[7] == auVar57[7]);
          auVar52[8] = -(pcVar1[8] == auVar57[8]);
          auVar52[9] = -(pcVar1[9] == auVar57[9]);
          auVar52[10] = -(pcVar1[10] == auVar57[10]);
          auVar52[0xb] = -(pcVar1[0xb] == auVar57[0xb]);
          auVar52[0xc] = -(pcVar1[0xc] == auVar57[0xc]);
          auVar52[0xd] = -(pcVar1[0xd] == auVar57[0xd]);
          auVar52[0xe] = -(pcVar1[0xe] == auVar57[0xe]);
          auVar52[0xf] = -(pcVar1[0xf] == auVar57[0xf]);
          auVar55[0] = -(*pcVar2 == auVar49[0]);
          auVar55[1] = -(pcVar2[1] == auVar49[1]);
          auVar55[2] = -(pcVar2[2] == auVar49[2]);
          auVar55[3] = -(pcVar2[3] == auVar49[3]);
          auVar55[4] = -(pcVar2[4] == auVar49[4]);
          auVar55[5] = -(pcVar2[5] == auVar49[5]);
          auVar55[6] = -(pcVar2[6] == auVar49[6]);
          auVar55[7] = -(pcVar2[7] == auVar49[7]);
          auVar55[8] = -(pcVar2[8] == auVar49[8]);
          auVar55[9] = -(pcVar2[9] == auVar49[9]);
          auVar55[10] = -(pcVar2[10] == auVar49[10]);
          auVar55[0xb] = -(pcVar2[0xb] == auVar49[0xb]);
          auVar55[0xc] = -(pcVar2[0xc] == auVar49[0xc]);
          auVar55[0xd] = -(pcVar2[0xd] == auVar49[0xd]);
          auVar55[0xe] = -(pcVar2[0xe] == auVar49[0xe]);
          auVar55[0xf] = -(pcVar2[0xf] == auVar49[0xf]);
          auVar55 = auVar55 & auVar52;
          uVar5 = (ushort)(SUB161(auVar55 >> 7,0) & 1) | (ushort)(SUB161(auVar55 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar55 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar55 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar55 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar55 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar55 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar55 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar55 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar55 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar55 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar55 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar55 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar55 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar55 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar55[0xf] >> 7) << 0xf;
          if (uVar5 == 0) {
            uVar40 = 0;
          }
          else {
            uVar45 = FUN_006baf80(&local_e8,lVar47,uVar5,0);
            uVar40 = (ulong)uVar45;
            auVar49 = local_78;
            auVar57 = local_48;
          }
        } while ((param_2 + 0x1f + lVar47 < param_4) &&
                (lVar47 = lVar47 + 0x10, (char)uVar40 == '\0'));
      }
      lVar39 = param_4 - lVar39;
      pcVar2 = (char *)(param_3 + -0x10 + lVar39);
      pcVar1 = (char *)(local_80 + param_3 + lVar39 + -0x10);
      auVar53[0] = -(*pcVar2 == auVar57[0]);
      auVar53[1] = -(pcVar2[1] == auVar57[1]);
      auVar53[2] = -(pcVar2[2] == auVar57[2]);
      auVar53[3] = -(pcVar2[3] == auVar57[3]);
      auVar53[4] = -(pcVar2[4] == auVar57[4]);
      auVar53[5] = -(pcVar2[5] == auVar57[5]);
      auVar53[6] = -(pcVar2[6] == auVar57[6]);
      auVar53[7] = -(pcVar2[7] == auVar57[7]);
      auVar53[8] = -(pcVar2[8] == auVar57[8]);
      auVar53[9] = -(pcVar2[9] == auVar57[9]);
      auVar53[10] = -(pcVar2[10] == auVar57[10]);
      auVar53[0xb] = -(pcVar2[0xb] == auVar57[0xb]);
      auVar53[0xc] = -(pcVar2[0xc] == auVar57[0xc]);
      auVar53[0xd] = -(pcVar2[0xd] == auVar57[0xd]);
      auVar53[0xe] = -(pcVar2[0xe] == auVar57[0xe]);
      auVar53[0xf] = -(pcVar2[0xf] == auVar57[0xf]);
      auVar56[0] = -(*pcVar1 == auVar49[0]);
      auVar56[1] = -(pcVar1[1] == auVar49[1]);
      auVar56[2] = -(pcVar1[2] == auVar49[2]);
      auVar56[3] = -(pcVar1[3] == auVar49[3]);
      auVar56[4] = -(pcVar1[4] == auVar49[4]);
      auVar56[5] = -(pcVar1[5] == auVar49[5]);
      auVar56[6] = -(pcVar1[6] == auVar49[6]);
      auVar56[7] = -(pcVar1[7] == auVar49[7]);
      auVar56[8] = -(pcVar1[8] == auVar49[8]);
      auVar56[9] = -(pcVar1[9] == auVar49[9]);
      auVar56[10] = -(pcVar1[10] == auVar49[10]);
      auVar56[0xb] = -(pcVar1[0xb] == auVar49[0xb]);
      auVar56[0xc] = -(pcVar1[0xc] == auVar49[0xc]);
      auVar56[0xd] = -(pcVar1[0xd] == auVar49[0xd]);
      auVar56[0xe] = -(pcVar1[0xe] == auVar49[0xe]);
      auVar56[0xf] = -(pcVar1[0xf] == auVar49[0xf]);
      auVar56 = auVar56 & auVar53;
      uVar5 = (ushort)(SUB161(auVar56 >> 7,0) & 1) | (ushort)(SUB161(auVar56 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar56 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar56 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar56 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar56 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar56 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar56 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar56 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar56 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar56 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar56 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar56 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar56 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar56 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar56[0xf] >> 7) << 0xf;
      if (uVar5 != 0) {
        bVar37 = FUN_006baf80(&local_e8,lVar39 + -0x10,uVar5,uVar40 & 0xff);
        uVar40 = (ulong)(byte)((byte)uVar40 | bVar37);
      }
      goto LAB_006bae5a;
    }
    do {
      iVar38 = (*(code *)puVar36)(param_3,param_1,param_2);
      if (iVar38 == 0) goto LAB_006bae57;
      param_3 = param_3 + 1;
      param_4 = param_4 - 1;
    } while (param_2 <= param_4);
  }
  else if (param_2 == param_4) {
    iVar38 = (*(code *)PTR_bcmp_00713b08)(param_1,param_3,param_2);
    uVar40 = CONCAT71(uVar48,iVar38 == 0);
    goto LAB_006bae5a;
  }
LAB_006ba8df:
  uVar40 = 0;
LAB_006bae5a:
  return uVar40 & 0xffffff01;
  while (pcVar2 = (char *)(local_90 + -1 + uVar40), pcVar1 = param_1 + uVar40, uVar40 = uVar40 - 1,
        *pcVar2 == *pcVar1) {
LAB_006bae3d:
    if (uVar40 == 0) goto LAB_006bae57;
  }
  local_c0 = local_c0 + local_d0;
LAB_006badf3:
  uVar42 = local_c0 + lVar39;
  uVar40 = 0;
  if (local_98 <= uVar42) goto LAB_006bae5a;
  goto LAB_006badff;
LAB_006bad3b:
  do {
    uVar43 = uVar40 - 1;
    if (uVar40 <= local_b0) goto LAB_006bae57;
    if (local_88 <= uVar43) {
LAB_006baee2:
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(uVar43,local_88,&PTR_s__rustc_48a229ceaefd4985c50990b14_007107d8);
    }
    uVar40 = uVar43;
  } while (*(char *)(local_90 + uVar43) == param_1[uVar43]);
  local_c0 = local_c0 + local_d0;
  local_b0 = local_88 - local_d0;
LAB_006bacdd:
  uVar42 = local_c0 + lVar39;
  uVar40 = 0;
  if (local_98 <= uVar42) goto LAB_006bae5a;
  goto LAB_006baced;
LAB_006bae57:
  uVar40 = CONCAT71((int7)((ulong)param_1 >> 8),1);
  goto LAB_006bae5a;
}

