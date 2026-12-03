// FUN_005664d0

/* WARNING: Type propagation algorithm not settling */

void FUN_005664d0(undefined8 *param_1,undefined1 param_2,long param_3,undefined8 param_4,
                 long param_5,undefined8 param_6,long param_7,undefined8 param_8)

{
  bool bVar1;
  undefined1 auVar2 [16];
  long lVar3;
  ulong uVar4;
  char *pcVar5;
  long extraout_RDX;
  char *pcVar6;
  undefined1 *puVar7;
  char *pcVar8;
  char **ppcVar9;
  char *pcVar10;
  undefined8 uVar11;
  char *pcVar12;
  char **ppcVar13;
  char **ppcVar14;
  char *pcVar15;
  undefined1 uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  char *local_160;
  char *local_158;
  undefined1 local_150 [16];
  char *local_140;
  char **local_138;
  char *local_130;
  char **local_128;
  char *local_120;
  char *local_118;
  char *pcStack_110;
  undefined1 local_108 [16];
  char *local_f8;
  char *local_e8;
  undefined **local_e0;
  char *local_d8;
  char **local_d0;
  char *local_c8;
  char **local_c0;
  char *local_b8;
  char **local_b0;
  char *local_a8;
  undefined8 local_a0;
  undefined1 local_98;
  undefined1 local_58 [16];
  char *local_48;
  char *pcStack_40;
  char **local_38;
  
  if (DAT_007153c0 != 0) {
    FUN_0021a45a();
  }
  local_128 = DAT_007153a8;
  local_e8 = (char *)CONCAT71(local_e8._1_7_,DAT_007153bc);
  if (param_3 == 0) {
    auVar19 = ZEXT816(0);
  }
  else {
    auVar19 = FUN_00212ad0(param_3,param_4);
  }
  pcVar5 = auVar19._8_8_;
  pcVar10 = auVar19._0_8_;
  auVar19._8_8_ = 0;
  auVar19._0_8_ = pcVar5;
  auVar19 = auVar19 << 0x40;
  pcVar6 = (char *)0x0;
  if (pcVar5 != (char *)0x0 && pcVar10 != (char *)0x0) {
    pcVar6 = pcVar10;
  }
  if (param_5 != 0) {
    auVar19 = FUN_00212ad0(param_5,param_6);
  }
  pcVar15 = auVar19._8_8_;
  lVar3 = auVar19._0_8_;
  pcVar12 = pcVar5;
  if (pcVar10 == (char *)0x0) {
    pcVar12 = (char *)0x0;
  }
  uVar4 = (*(code *)PTR_FUN_00713c68)
                    (param_2,pcVar5 != (char *)0x0 && pcVar10 != (char *)0x0,pcVar12);
  if ((uVar4 & 4) == 0) {
    pcVar6 = (char *)0x0;
  }
  if ((uVar4 & 8) == 0) {
    if (pcVar6 != (char *)0x0) {
LAB_0056663d:
      uVar16 = pcVar5 == (char *)0x0;
      if ((long)pcVar5 < 0) goto LAB_00566642;
      goto LAB_00566647;
    }
LAB_005666c0:
    local_120 = (char *)0xffffffffffffffff;
LAB_005666c9:
    bVar1 = true;
    pcVar6 = (char *)0xffffffffffffffff;
    if (param_7 != 0) {
      auVar19 = FUN_00212ad0(param_7,param_8);
      lVar3 = auVar19._0_8_;
joined_r0x005667cb:
      if (lVar3 != 0) {
        local_160 = auVar19._8_8_;
        if (local_160 != (char *)0x0) {
          local_58 = auVar19;
          if (bVar1) {
            if ((long)local_160 < 0) {
              uVar11 = 0;
LAB_005667f5:
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(uVar11,local_160);
            }
            pcVar5 = (char *)(*(code *)PTR_malloc_00713ae0)(local_160);
            if (pcVar5 == (char *)0x0) {
              uVar11 = 1;
              goto LAB_005667f5;
            }
            (*(code *)PTR_memcpy_00713ae8)(pcVar5,auVar19._0_8_,local_160);
            local_c8 = pcVar5;
            pcVar5 = local_160;
          }
          else {
            local_c0 = (char **)local_108;
            local_b8 = &LAB_0062ad60;
            local_b0 = (char **)local_58;
            local_a8 = &LAB_0062ad60;
            local_108._0_8_ = local_118;
            local_108._8_8_ = pcStack_110;
            FUN_00651c70(local_150,&DAT_00165266,&local_c0);
            local_160 = (char *)local_150._0_8_;
            local_c8 = (char *)local_150._8_8_;
            pcVar5 = local_140;
          }
                    /* try { // try from 0056690e to 00566925 has its CatchHandler @ 00567009 */
          FUN_00563b60(&local_c0,local_c8,pcVar5);
          pcVar10 = local_a8;
          ppcVar13 = local_b0;
          if (local_128 < local_b0) {
            local_d8 = local_b8;
            local_d0 = local_c0;
            if ((char)local_e8 == '\0') {
              if (bVar1) {
                puVar7 = (undefined1 *)0x0;
              }
              else {
                    /* try { // try from 005669c5 to 005669d1 has its CatchHandler @ 00567002 */
                FUN_00563b60(&local_c0,local_118,pcStack_110);
                ppcVar14 = local_b0;
                if (local_c0 != (char **)0x0) {
                  (*(code *)PTR_free_00713af8)(local_b8);
                }
                puVar7 = (undefined1 *)((long)ppcVar14 + 2);
              }
              if (local_128 < puVar7 + 0x80) goto LAB_00566a05;
              local_38 = ppcVar13;
              auVar2 = local_58;
              if ((0x16 < (ulong)local_58._8_8_) &&
                 (auVar18[0] = -(*(char *)(local_58._0_8_ + 7) == DAT_001535f0),
                 auVar18[1] = -(*(char *)(local_58._0_8_ + 8) == UNK_001535f1),
                 auVar18[2] = -(*(char *)(local_58._0_8_ + 9) == UNK_001535f2),
                 auVar18[3] = -(*(char *)(local_58._0_8_ + 10) == UNK_001535f3),
                 auVar18[4] = -(*(char *)(local_58._0_8_ + 0xb) == UNK_001535f4),
                 auVar18[5] = -(*(char *)(local_58._0_8_ + 0xc) == UNK_001535f5),
                 auVar18[6] = -(*(char *)(local_58._0_8_ + 0xd) == UNK_001535f6),
                 auVar18[7] = -(*(char *)(local_58._0_8_ + 0xe) == UNK_001535f7),
                 auVar18[8] = -(*(char *)(local_58._0_8_ + 0xf) == UNK_001535f8),
                 auVar18[9] = -(*(char *)(local_58._0_8_ + 0x10) == UNK_001535f9),
                 auVar18[10] = -(*(char *)(local_58._0_8_ + 0x11) == UNK_001535fa),
                 auVar18[0xb] = -(*(char *)(local_58._0_8_ + 0x12) == UNK_001535fb),
                 auVar18[0xc] = -(*(char *)(local_58._0_8_ + 0x13) == UNK_001535fc),
                 auVar18[0xd] = -(*(char *)(local_58._0_8_ + 0x14) == UNK_001535fd),
                 auVar18[0xe] = -(*(char *)(local_58._0_8_ + 0x15) == UNK_001535fe),
                 auVar18[0xf] = -(*(char *)(local_58._0_8_ + 0x16) == UNK_001535ff),
                 auVar17[0] = -(*(char *)local_58._0_8_ == DAT_001544d0),
                 auVar17[1] = -(*(char *)(local_58._0_8_ + 1) == UNK_001544d1),
                 auVar17[2] = -(*(char *)(local_58._0_8_ + 2) == UNK_001544d2),
                 auVar17[3] = -(*(char *)(local_58._0_8_ + 3) == UNK_001544d3),
                 auVar17[4] = -(*(char *)(local_58._0_8_ + 4) == UNK_001544d4),
                 auVar17[5] = -(*(char *)(local_58._0_8_ + 5) == UNK_001544d5),
                 auVar17[6] = -(*(char *)(local_58._0_8_ + 6) == UNK_001544d6),
                 auVar17[7] = -(*(char *)(local_58._0_8_ + 7) == UNK_001544d7),
                 auVar17[8] = -(*(char *)(local_58._0_8_ + 8) == UNK_001544d8),
                 auVar17[9] = -(*(char *)(local_58._0_8_ + 9) == UNK_001544d9),
                 auVar17[10] = -(*(char *)(local_58._0_8_ + 10) == UNK_001544da),
                 auVar17[0xb] = -(*(char *)(local_58._0_8_ + 0xb) == UNK_001544db),
                 auVar17[0xc] = -(*(char *)(local_58._0_8_ + 0xc) == UNK_001544dc),
                 auVar17[0xd] = -(*(char *)(local_58._0_8_ + 0xd) == UNK_001544dd),
                 auVar17[0xe] = -(*(char *)(local_58._0_8_ + 0xe) == UNK_001544de),
                 auVar17[0xf] = -(*(char *)(local_58._0_8_ + 0xf) == UNK_001544df),
                 auVar17 = auVar17 & auVar18,
                 (ushort)((ushort)(SUB161(auVar17 >> 7,0) & 1) |
                          (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1 |
                          (ushort)(SUB161(auVar17 >> 0x17,0) & 1) << 2 |
                          (ushort)(SUB161(auVar17 >> 0x1f,0) & 1) << 3 |
                          (ushort)(SUB161(auVar17 >> 0x27,0) & 1) << 4 |
                          (ushort)(SUB161(auVar17 >> 0x2f,0) & 1) << 5 |
                          (ushort)(SUB161(auVar17 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar17 >> 0x3f,0) & 1) << 7 |
                          (ushort)(SUB161(auVar17 >> 0x47,0) & 1) << 8 |
                          (ushort)(SUB161(auVar17 >> 0x4f,0) & 1) << 9 |
                          (ushort)(SUB161(auVar17 >> 0x57,0) & 1) << 10 |
                          (ushort)(SUB161(auVar17 >> 0x5f,0) & 1) << 0xb |
                          (ushort)(SUB161(auVar17 >> 0x67,0) & 1) << 0xc |
                          (ushort)(SUB161(auVar17 >> 0x6f,0) & 1) << 0xd |
                          (ushort)(SUB161(auVar17 >> 0x77,0) & 1) << 0xe |
                         (ushort)(byte)(auVar17[0xf] >> 7) << 0xf) == 0xffff)) {
                auVar2._8_8_ = local_58._8_8_ - 0x17;
                auVar2._0_8_ = (char *)(local_58._0_8_ + 0x17);
              }
              pcVar10 = auVar2._8_8_;
              pcVar5 = (char *)0x0;
              if (0x9f < (ulong)((long)local_128 - (long)puVar7)) {
                pcVar5 = (char *)(((long)local_128 - (long)puVar7) - 0xa0);
              }
              if (pcVar10 < pcVar5) {
                pcVar5 = pcVar10;
              }
              if (pcVar5 != (char *)0x0) {
                local_e0 = &PTR_s_src_agent_rules_rs_0070c998;
                local_138 = auVar2._0_8_;
                do {
                  pcVar12 = pcVar10 + -(long)pcVar5;
                  local_158 = pcVar10;
                  local_e8 = pcVar5;
                  if (pcVar10 < pcVar5) break;
                  if (pcVar12 == (char *)0x0) {
                    local_158 = (char *)0x0;
LAB_00566b35:
                    pcVar15 = pcVar10 + -(long)local_158;
                    ppcVar13 = (char **)(local_158 + (long)local_138);
                    pcVar12 = (char *)((ulong)pcVar15 >> 1);
                    pcVar5 = (char *)0x10000;
                    if (pcVar12 < (char *)0x10000) {
                      pcVar5 = pcVar12;
                    }
                    if (pcVar5 < pcVar15) {
                      while (pcVar12 != (char *)0x0) {
                        if (-0x41 < *(char *)((long)ppcVar13 + (long)pcVar5)) {
                          if (pcVar5 < pcVar15) {
                            pcVar15 = pcVar5;
                            goto LAB_00566b74;
                          }
                          if (pcVar5 == pcVar15) goto LAB_00566b74;
                          pcVar6 = (char *)0x0;
                          local_138 = ppcVar13;
                          goto LAB_00566fb2;
                        }
                        pcVar5 = pcVar5 + -1;
                        pcVar12 = pcVar5;
                      }
                      pcVar15 = (char *)0x0;
                    }
LAB_00566b74:
                    /* try { // try from 00566b74 to 00566c6f has its CatchHandler @ 00567013 */
                    FUN_0065bc80(&local_c0,ppcVar13,pcVar15,"\n\nUser:",7);
                    FUN_0064cee0(local_150,&local_c0);
                    if (local_150[0] != '\0') {
LAB_00566bd6:
                      local_158 = local_158 + local_150._8_8_ + 2;
                      goto LAB_00566bf2;
                    }
                    FUN_0065bc80(&local_c0,ppcVar13,pcVar15,"\n\nAssistant:",0xc);
                    FUN_0064cee0(local_150,&local_c0);
                    if (local_150._0_4_ == 1) goto LAB_00566bd6;
                    local_b0 = (char **)0x0;
                    local_98 = 1;
                    local_a0 = 0xa0000000a;
                    /* try { // try from 00566dfb to 00566e07 has its CatchHandler @ 00567013 */
                    local_c0 = ppcVar13;
                    local_b8 = pcVar15;
                    local_a8 = pcVar15;
                    FUN_006367b0(local_150,&local_c0);
                    if (local_150._0_4_ == 1) {
                      local_158 = local_158 + local_150._8_8_ + 1;
                      goto LAB_00566bf2;
                    }
                    pcVar5 = pcVar10 + -(long)local_158;
                    if (pcVar10 < local_158 || pcVar5 == (char *)0x0) break;
                  }
                  else {
                    do {
                      if (-0x41 < *(char *)((long)local_138 + (long)pcVar12)) break;
                      pcVar12 = pcVar12 + 1;
                    } while (pcVar12 < pcVar10);
                    local_158 = pcVar12;
                    if (pcVar12 < pcVar10) {
                      if (*(char *)((long)local_138 + (long)pcVar12) < -0x40) {
                        local_e0 = &PTR_s_src_agent_rules_rs_0070c980;
                        goto LAB_00566faa;
                      }
                      goto LAB_00566b35;
                    }
LAB_00566bf2:
                    pcVar5 = pcVar10 + -(long)local_158;
                    if (pcVar10 < local_158 || pcVar5 == (char *)0x0) break;
                  }
                  if ((local_158 != (char *)0x0) &&
                     (*(char *)((long)local_138 + (long)local_158) < -0x40)) {
                    local_e0 = &PTR_s_src_agent_rules_rs_0070c9b0;
LAB_00566faa:
                    pcVar5 = pcVar10;
                    pcVar6 = local_158;
                    pcVar15 = pcVar10;
LAB_00566fb2:
                    /* try { // try from 00566fb2 to 00566fc9 has its CatchHandler @ 00567002 */
                    /* WARNING: Subroutine does not return */
                    FUN_0065c2e0(local_138,pcVar15,pcVar6,pcVar5,local_e0);
                  }
                  local_48 = local_158 + (long)local_138;
                  local_c0 = &local_158;
                  local_b8 = &LAB_00659a30;
                  local_b0 = &local_48;
                  local_a8 = &LAB_0062ad60;
                  pcStack_40 = pcVar5;
                  FUN_00651c70(local_150,&DAT_00167d9b,&local_c0);
                  local_f8 = local_140;
                  local_108 = local_150;
                  if (pcVar6 != (char *)0xffffffffffffffff) {
                    local_48 = local_118;
                    pcStack_40 = pcStack_110;
                    local_c0 = &local_48;
                    local_b8 = &LAB_0062ad60;
                    local_b0 = (char **)local_108;
                    local_a8 = &LAB_0064aec0;
                    /* try { // try from 00566cd9 to 00566cec has its CatchHandler @ 00566fcc */
                    FUN_00651c70(local_150,&DAT_00165266,&local_c0);
                  }
                    /* try { // try from 00566d1a to 00566d2a has its CatchHandler @ 00566fd1 */
                  pcVar5 = local_140;
                  uVar11 = local_150._8_8_;
                  local_130 = (char *)local_150._0_8_;
                  FUN_00563b60(&local_c0,local_150._8_8_,local_140);
                  pcVar15 = local_a8;
                  ppcVar13 = local_b0;
                  pcVar12 = local_130;
                  pcVar8 = (char *)((long)local_b0 - (long)local_128);
                  if (local_b0 < local_128 || pcVar8 == (char *)0x0) {
                    pcVar10 = local_b8;
                    if (local_b0 == (char **)0x0) {
                      ppcVar14 = (char **)0xffffffffffffffff;
                      if (local_c0 != (char **)0x0) {
                        (*(code *)PTR_free_00713af8)();
                      }
                    }
                    else {
                      ppcVar14 = local_c0;
                    }
                    *param_1 = ppcVar14;
                    param_1[1] = pcVar10;
                    param_1[2] = ppcVar13;
                    param_1[3] = pcVar5;
                    param_1[4] = pcVar15;
                    param_1[5] = local_158 + (local_158 == (char *)0x0);
                    if (pcVar12 != (char *)0x0) {
                      (*(code *)PTR_free_00713af8)(uVar11);
                    }
                    if ((pcVar6 != (char *)0xffffffffffffffff) &&
                       ((char *)local_108._0_8_ != (char *)0x0)) {
                      (*(code *)PTR_free_00713af8)(local_108._8_8_);
                    }
                    goto joined_r0x00566a26;
                  }
                  if (pcVar8 < (char *)0x1001) {
                    pcVar8 = (char *)0x1000;
                  }
                  pcVar5 = (char *)0x0;
                  if (pcVar8 <= local_e8) {
                    pcVar5 = local_e8 + -(long)pcVar8;
                  }
                  if (local_c0 != (char **)0x0) {
                    (*(code *)PTR_free_00713af8)();
                  }
                  if (local_130 != (char *)0x0) {
                    (*(code *)PTR_free_00713af8)(uVar11);
                  }
                  if ((pcVar6 != (char *)0xffffffffffffffff) &&
                     ((char *)local_108._0_8_ != (char *)0x0)) {
                    (*(code *)PTR_free_00713af8)(local_108._8_8_);
                  }
                } while (pcVar8 < local_e8);
              }
              param_1[1] = local_38;
              *param_1 = 0xfffffffffffffffe;
            }
            else {
LAB_00566a05:
              param_1[1] = ppcVar13;
              *param_1 = 0xfffffffffffffffe;
            }
joined_r0x00566a26:
            if (local_d0 != (char **)0x0) {
              (*(code *)PTR_free_00713af8)(local_d8);
            }
          }
          else {
            pcVar12 = local_b8;
            if (local_b0 == (char **)0x0) {
              ppcVar14 = (char **)0xffffffffffffffff;
              if (local_c0 != (char **)0x0) {
                (*(code *)PTR_free_00713af8)();
              }
            }
            else {
              ppcVar14 = local_c0;
            }
            *param_1 = ppcVar14;
            param_1[1] = pcVar12;
            param_1[2] = ppcVar13;
            param_1[3] = pcVar5;
            param_1[4] = pcVar10;
            param_1[5] = 0;
          }
          if (local_160 == (char *)0x0) goto LAB_00566e9e;
          pcVar5 = local_c8;
          goto LAB_00566e98;
        }
      }
    }
    *param_1 = 0xffffffffffffffff;
    *(undefined1 (*) [16])(param_1 + 3) = (undefined1  [16])0x0;
    param_1[5] = 0;
  }
  else {
    if (pcVar6 == (char *)0x0) {
      if (pcVar15 == (char *)0x0 || lVar3 == 0) goto LAB_005666c0;
      uVar16 = pcVar15 == (char *)0x0;
      if (-1 < (long)pcVar15) {
        pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(pcVar15);
        if (pcVar6 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,pcVar15);
        }
        (*(code *)PTR_memcpy_00713ae8)(pcVar6,lVar3,pcVar15);
        local_120 = pcVar15;
        local_118 = pcVar6;
        pcStack_110 = pcVar15;
        goto LAB_00566717;
      }
LAB_00566642:
      FUN_006517d0();
LAB_00566647:
      if ((bool)uVar16) {
        pcVar6 = (char *)0x1;
      }
      else {
        pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(pcVar5);
        if (pcVar6 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,pcVar5);
        }
        (*(code *)PTR_memcpy_00713ae8)(pcVar6,pcVar10,pcVar5);
      }
      local_120 = pcVar5;
      local_118 = pcVar6;
      pcStack_110 = pcVar5;
    }
    else {
      if (pcVar15 == (char *)0x0 || lVar3 == 0) goto LAB_0056663d;
      local_c0 = (char **)local_108;
      local_b8 = &LAB_0062ad60;
      local_b0 = (char **)local_150;
      local_a8 = &LAB_0062ad60;
      local_108._0_8_ = pcVar6;
      local_108._8_8_ = pcVar5;
      local_150 = auVar19;
      FUN_00651c70(&local_120,&DAT_00165266,&local_c0);
      if (local_120 == (char *)0xffffffffffffffff) goto LAB_005666c9;
    }
LAB_00566717:
                    /* try { // try from 00566717 to 00566889 has its CatchHandler @ 00567053 */
    pcVar5 = pcStack_110;
    pcVar6 = local_120;
    FUN_00563b60(&local_c0,local_118);
    pcVar12 = local_a8;
    ppcVar14 = local_b0;
    pcVar10 = local_b8;
    ppcVar13 = local_c0;
    if (local_b0 <= local_128) {
      if (param_7 != 0) {
        FUN_00212ad0(param_7,param_8);
        if (extraout_RDX != 0) {
          if (ppcVar13 != (char **)0x0) {
            (*(code *)PTR_free_00713af8)(pcVar10);
          }
          bVar1 = false;
          auVar19 = FUN_00212ad0(param_7,param_8);
          lVar3 = auVar19._0_8_;
          goto joined_r0x005667cb;
        }
      }
      if (ppcVar14 == (char **)0x0) {
        ppcVar9 = (char **)0xffffffffffffffff;
        if (ppcVar13 != (char **)0x0) {
          (*(code *)PTR_free_00713af8)(pcVar10);
        }
      }
      else {
        ppcVar9 = ppcVar13;
      }
      *param_1 = ppcVar9;
      param_1[1] = pcVar10;
      param_1[2] = ppcVar14;
      param_1[3] = pcVar5;
      param_1[4] = pcVar12;
      param_1[5] = 0;
      goto LAB_00566e9e;
    }
    param_1[1] = local_b0;
    *param_1 = 0xfffffffffffffffe;
    if (local_c0 == (char **)0x0) goto LAB_00566e9e;
    pcVar5 = local_b8;
LAB_00566e98:
    (*(code *)PTR_free_00713af8)(pcVar5);
  }
LAB_00566e9e:
  if (pcVar6 + -1 < (char *)0xfffffffffffffffe) {
    (*(code *)PTR_free_00713af8)(local_118);
  }
  return;
}

