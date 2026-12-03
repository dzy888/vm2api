// FUN_005bb180

void FUN_005bb180(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  byte *pbVar1;
  ulong uVar2;
  ushort *puVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  char cVar8;
  ulong uVar9;
  long lVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte bVar13;
  int iVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined8 uVar17;
  ulong uVar18;
  byte *pbVar19;
  byte bVar20;
  ulong uVar21;
  long lVar22;
  undefined1 *puVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  undefined1 auVar27 [16];
  long local_d8;
  char *local_d0;
  byte *local_c8;
  long local_c0;
  undefined1 local_b8 [12];
  undefined4 uStack_ac;
  ulong local_a8;
  byte *local_a0;
  byte *pbStack_98;
  undefined8 local_90;
  byte *local_88;
  ulong local_80;
  byte *local_78;
  undefined8 *local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  ulong local_50;
  char local_48;
  undefined7 uStack_47;
  byte *pbStack_40;
  undefined8 local_38;
  
  auVar27 = FUN_00212ad0(param_2,param_3);
  pbVar11 = auVar27._8_8_;
  auVar27._0_8_ = auVar27._0_8_;
  pbVar19 = pbVar11;
  cVar8 = FUN_005c3c00(auVar27._0_8_);
  if (cVar8 == '\0') goto LAB_005bb934;
  if (&DAT_00000006 < pbVar11) {
    lVar10 = (long)auVar27._0_8_ + 7;
    if ((*(int *)((long)auVar27._0_8_ + 3) != 0x2f736c65 || *auVar27._0_8_ != 0x65646f6d) &&
       (pbVar19 = (byte *)0x0,
       *(int *)((long)auVar27._0_8_ + 3) != 0x2f534c45 || *auVar27._0_8_ != 0x45444f4d)) {
      lVar10 = 0;
    }
  }
  else {
    lVar10 = 0;
  }
  auVar4._8_8_ = pbVar11 + -7;
  auVar4._0_8_ = lVar10;
  if (lVar10 == 0) {
    auVar4 = auVar27;
  }
  puVar3 = auVar4._0_8_;
  if (auVar4._8_8_ < 3) {
    pbVar11 = (byte *)0x0;
  }
  else {
    pbVar19 = (byte *)(ulong)(*puVar3 ^ 0x6761);
    pbVar11 = (byte *)((long)puVar3 + 3);
    if (((char)puVar3[1] != '-' || (short)(*puVar3 ^ 0x6761) != 0) &&
       (pbVar19 = (byte *)0x0, (char)puVar3[1] != '-' || *puVar3 != 0x4741)) {
      pbVar11 = pbVar19;
    }
  }
  lVar22 = auVar4._8_8_ - 3;
  if (lVar22 == 0) {
    pbVar11 = (byte *)0x0;
  }
  unique0x10000604 = (byte *)lVar22;
  local_b8._0_8_ = pbVar11;
  if (pbVar11 == (byte *)0x0) {
    _local_b8 = auVar4;
  }
  puVar23 = local_b8._8_8_;
  pbVar15 = local_b8._0_8_;
  if (puVar23 < &DAT_00000004) {
LAB_005bb325:
    pbVar15 = (byte *)0x0;
  }
  else {
    pbVar16 = puVar23 + -4;
    if (pbVar16 == (byte *)0x0) {
      bVar20 = *pbVar15;
    }
    else {
      bVar20 = pbVar15[(long)pbVar16];
      if ((char)bVar20 < -0x40) {
                    /* WARNING: Subroutine does not return */
        FUN_0065c2e0(pbVar15,puVar23,pbVar16,puVar23,&PTR_s_src_models_rs_0070d488);
      }
    }
    if ((((byte)(((byte)(bVar20 + 0xbf) < 0x1a) << 5 | bVar20) != 0x5b) ||
        (iVar14 = (pbVar15 + 1)[(long)pbVar16] - 0x41,
        bVar13 = ((byte)iVar14 < 0x1a) << 5 | (pbVar15 + 1)[(long)pbVar16],
        pbVar19 = (byte *)(ulong)CONCAT31((int3)((uint)iVar14 >> 8),bVar13), bVar13 != 0x31)) ||
       (iVar14 = (pbVar15 + 2)[(long)pbVar16] - 0x41,
       bVar13 = ((byte)iVar14 < 0x1a) << 5 | (pbVar15 + 2)[(long)pbVar16],
       pbVar19 = (byte *)(ulong)CONCAT31((int3)((uint)iVar14 >> 8),bVar13), bVar13 != 0x6d))
    goto LAB_005bb325;
    pbVar19 = (byte *)0x0;
    if ((byte)(((byte)((pbVar15 + 3)[(long)pbVar16] + 0xbf) < 0x1a) << 5 |
              (pbVar15 + 3)[(long)pbVar16]) == 0x5d) {
      if (pbVar16 != (byte *)0x0) {
        if ((char)bVar20 < -0x40) {
                    /* WARNING: Subroutine does not return */
          FUN_0065c2e0(pbVar15,puVar23,0,pbVar16,&PTR_s_src_models_rs_0070d4a0);
        }
        pbVar19 = pbVar16;
      }
    }
    else {
      pbVar15 = pbVar19;
    }
  }
  auVar27._8_8_ = pbVar19;
  auVar27._0_8_ = pbVar15;
  if (pbVar15 != (byte *)0x0) {
    _local_b8 = auVar27;
  }
  pbVar12 = local_b8._8_8_;
  pbVar19 = local_b8._0_8_;
  local_a8 = 0;
  local_90 = CONCAT71(local_90._1_7_,1);
  pbStack_98 = (byte *)0x2800000028;
                    /* try { // try from 005bb369 to 005bb8cc has its CatchHandler @ 005bbd83 */
  local_a0 = pbVar12;
  FUN_006367b0(&local_48,local_b8);
  pbVar16 = pbStack_40;
  if (local_48 == '\0') {
    bVar26 = (lVar10 != 0 || pbVar11 != (byte *)0x0) || pbVar15 != (byte *)0x0;
    if (&DAT_0000000f < pbVar12) {
      pbVar15 = (byte *)((ulong)(pbVar19 + 7) & 0xfffffffffffffff8);
      pbVar11 = pbVar15 + -(long)pbVar19;
      if (pbVar11 == (byte *)0x0) {
        pbVar16 = (byte *)0x0;
      }
      else {
        pbVar16 = (byte *)0x0;
        do {
          if (pbVar19[(long)pbVar16] == 0x29) goto LAB_005bb934;
          pbVar16 = pbVar16 + 1;
        } while (pbVar11 != pbVar16);
        pbVar16 = pbVar11;
        if (pbVar12 + -0x10 < pbVar11) goto LAB_005bb56e;
      }
      do {
        if (((0x101010101010100 - (*(ulong *)(pbVar19 + (long)pbVar16) ^ 0x2929292929292929) |
             *(ulong *)(pbVar19 + (long)pbVar16)) & 0x8080808080808080 &
            (0x101010101010100 - (*(ulong *)(pbVar19 + 8 + (long)pbVar16) ^ 0x2929292929292929) |
            *(ulong *)(pbVar19 + 8 + (long)pbVar16) ^ 0x2929292929292929)) != 0x8080808080808080)
        break;
        pbVar16 = pbVar16 + 0x10;
      } while (pbVar16 <= pbVar12 + -0x10);
LAB_005bb56e:
      do {
        if (pbVar12 == pbVar16) goto code_r0x005bb573;
        if (pbVar19[(long)pbVar16] == 0x29) goto LAB_005bb934;
        pbVar16 = pbVar16 + 1;
      } while( true );
    }
    if (pbVar12 == (byte *)0x0) goto LAB_005bb934;
    pbVar11 = (byte *)0x0;
    do {
      if (pbVar19[(long)pbVar11] == 0x29) goto LAB_005bb934;
      pbVar11 = pbVar11 + 1;
    } while (pbVar12 != pbVar11);
    pbVar11 = (byte *)0x0;
    do {
      if (pbVar19[(long)pbVar11] == 0x5b) goto LAB_005bb934;
      pbVar11 = pbVar11 + 1;
    } while (pbVar12 != pbVar11);
    pbVar11 = (byte *)0x0;
    do {
      if (pbVar19[(long)pbVar11] == 0x5d) goto LAB_005bb934;
      pbVar11 = pbVar11 + 1;
    } while (pbVar12 != pbVar11);
LAB_005bb813:
    local_d8 = -1;
LAB_005bb816:
    auVar5._8_8_ = pbVar12;
    auVar5._0_8_ = pbVar19;
    if (((byte)(*pbVar19 - 0x30) < 10) || ((byte)((*pbVar19 & 0xdf) + 0xbf) < 0x1a)) {
      unique0x00009400 = pbVar19 + (long)pbVar12;
      local_b8._0_8_ = pbVar19;
      cVar8 = FUN_0032b560(local_b8);
      if (cVar8 == '\0') {
        auVar27 = FUN_005c3cf0(pbVar19,pbVar12,&DAT_00174270,7);
        bVar24 = auVar27._0_8_ != 0;
        bVar25 = auVar27._8_8_ != 0;
        local_88 = (byte *)CONCAT71(local_88._1_7_,bVar25 && bVar24);
        if (bVar25 && bVar24) {
          auVar5 = auVar27;
        }
        auVar27 = FUN_005c3cf0(auVar5._0_8_,auVar5._8_8_,&DAT_00174277,9);
        bVar24 = auVar27._0_8_ != 0;
        bVar25 = auVar27._8_8_ != 0;
        if (bVar25 && bVar24) {
          auVar5 = auVar27;
        }
        FUN_005c3da0(local_b8,auVar5._0_8_,auVar5._8_8_);
        bVar20 = bVar26 | (byte)local_88;
        local_88 = (byte *)local_b8._0_8_;
        bVar20 = bVar20 | (bVar25 && bVar24) | (byte)local_a0;
                    /* try { // try from 005bb8ee to 005bb8fc has its CatchHandler @ 005bbd47 */
        local_78 = stack0xffffffffffffff50;
        FUN_005be2e0(&local_60,stack0xffffffffffffff50,local_a8);
        uVar9 = local_50;
        uVar21 = CONCAT44(uStack_54,uStack_58);
        auVar6._8_8_ = local_50;
        auVar6._0_8_ = uVar21;
                    /* try { // try from 005bb90d to 005bb921 has its CatchHandler @ 005bbd45 */
        local_80 = uVar21;
        FUN_004e39b0(local_b8,uVar21,local_50);
        if (local_a8 < 8) {
          bVar26 = false;
        }
        else {
          bVar26 = *(long *)stack0xffffffffffffff50 == 0x2d73736f2d747067;
        }
        if ((byte *)local_b8._0_8_ != (byte *)0x0) {
          (*(code *)PTR_free_00713af8)();
        }
        if (bVar26) {
          pbVar19 = (byte *)0xffffffffffffffff;
        }
        else {
                    /* try { // try from 005bb9bb to 005bb9d1 has its CatchHandler @ 005bbd12 */
          auVar27 = FUN_005c3cf0(uVar21,uVar9,&DAT_00174280,0xb);
          if ((auVar27._0_8_ == 0) || (auVar27._8_8_ == 0)) {
                    /* try { // try from 005bba7d to 005bbac6 has its CatchHandler @ 005bbd12 */
            auVar27 = FUN_005c3cf0(uVar21,uVar9,&DAT_001594c8,8);
            if ((auVar27._0_8_ == 0) || (auVar27._8_8_ == 0)) {
              auVar27 = FUN_005c3cf0(uVar21,uVar9,&DAT_0017428b,7);
              if ((auVar27._0_8_ == 0) || (auVar27._8_8_ == 0)) {
                    /* try { // try from 005bbbf9 to 005bbca3 has its CatchHandler @ 005bbd12 */
                auVar27 = FUN_005c3cf0(uVar21,uVar9,&DAT_00174292,6);
                if ((auVar27._0_8_ != 0) && (auVar27._8_8_ != 0)) goto LAB_005bb9ee;
                auVar27 = FUN_005c3cf0(uVar21,uVar9,&DAT_00174298,5);
                if ((auVar27._0_8_ == 0) || (auVar27._8_8_ == 0)) {
                  auVar27 = FUN_005c3cf0(uVar21,uVar9,"-low",4);
                  if ((auVar27._0_8_ == 0) || (auVar27._8_8_ == 0)) {
                    auVar27 = FUN_005c3cf0(uVar21,uVar9,&DAT_00158b78,4);
                    auVar6._8_8_ = uVar9;
                    auVar6._0_8_ = local_80;
                    auVar7._8_8_ = uVar9;
                    auVar7._0_8_ = local_80;
                    local_d0 = "xhighextra_high";
                    pbVar19 = (byte *)0xffffffffffffffff;
                    if ((auVar27._0_8_ == 0) || (auVar6 = auVar7, auVar27._8_8_ == 0))
                    goto LAB_005bbb33;
                    uVar17 = 5;
                  }
                  else {
                    uVar17 = 3;
                    local_d0 = "low";
                  }
                }
                else {
                  uVar17 = 4;
                  local_d0 = &DAT_00158b1c;
                }
              }
              else {
                uVar17 = 6;
                local_d0 = "medi";
              }
            }
            else {
              uVar17 = 7;
              local_d0 = "minimal";
            }
          }
          else {
LAB_005bb9ee:
            local_d0 = "xhighextra_high";
            uVar17 = 5;
          }
          FUN_004f3fa0(local_b8,uVar17,1,1);
          uVar21 = local_a8;
          pbVar19 = stack0xffffffffffffff50;
          if (local_b8._0_4_ == 1) {
                    /* try { // try from 005bbcf4 to 005bbcfb has its CatchHandler @ 005bbd54 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(stack0xffffffffffffff50,local_a8);
          }
          local_68 = uVar17;
          (*(code *)PTR_memcpy_00713ae8)(local_a8,local_d0);
          auVar6 = auVar27;
        }
LAB_005bbb33:
                    /* try { // try from 005bbb33 to 005bbb45 has its CatchHandler @ 005bbd14 */
        FUN_005be2e0(&local_48,auVar6._0_8_,auVar6._8_8_);
        local_a8 = local_50;
        local_b8._4_4_ = uStack_5c;
        local_b8._0_4_ = local_60;
        stack0xffffffffffffff50 = (byte *)CONCAT44(uStack_54,uStack_58);
        local_90 = local_38;
        local_a0 = (byte *)CONCAT71(uStack_47,local_48);
        pbStack_98 = pbStack_40;
        param_1[4] = pbStack_40;
        param_1[5] = local_38;
        param_1[2] = local_50;
        param_1[3] = local_a0;
        *(undefined4 *)param_1 = local_60;
        *(undefined4 *)((long)param_1 + 4) = uStack_5c;
        *(undefined4 *)(param_1 + 1) = uStack_58;
        *(undefined4 *)((long)param_1 + 0xc) = uStack_54;
        param_1[6] = pbVar19;
        param_1[7] = uVar21;
        param_1[8] = local_68;
        param_1[9] = local_d8;
        param_1[10] = local_c8;
        param_1[0xb] = local_c0;
        *(byte *)(param_1 + 0xc) = bVar20 & 1;
        if (local_88 == (byte *)0x0) {
          return;
        }
        local_c8 = local_78;
        goto LAB_005bbbe2;
      }
    }
  }
  else {
    if (((pbVar12 == (byte *)0x0) || (pbStack_40 == (byte *)0x0)) ||
       ((pbVar19 + -1)[(long)pbVar12] != 0x29)) goto LAB_005bb934;
    pbVar11 = pbStack_40 + 1;
    pbVar15 = pbVar12 + -1;
    uVar21 = (long)pbVar15 - (long)pbVar11;
    if ((pbVar15 < pbVar11) || ((pbVar11 != (byte *)0x0 && ((char)pbVar19[(long)pbVar11] < -0x40))))
    {
                    /* try { // try from 005bbcd1 to 005bbce2 has its CatchHandler @ 005bbd83 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c2e0(pbVar19,pbVar12,pbVar11,pbVar15,&PTR_s_src_models_rs_0070cfa8);
    }
    pbVar1 = pbVar19 + (long)pbVar11;
    local_70 = param_1;
    if (uVar21 < 0x10) {
      if (pbVar15 != pbVar11) {
        pbVar11 = pbStack_40;
        do {
          if ((pbVar19 + 1)[(long)pbVar11] == 0x28) goto LAB_005bb779;
          pbVar11 = pbVar11 + 1;
        } while (pbVar12 + -2 != pbVar11);
        pbVar11 = pbStack_40;
        do {
          if ((pbVar19 + 1)[(long)pbVar11] == 0x29) goto LAB_005bb779;
          pbVar11 = pbVar11 + 1;
        } while (pbVar12 + -2 != pbVar11);
      }
    }
    else {
      uVar9 = ((ulong)(pbVar1 + 7) & 0xfffffffffffffff8) - (long)pbVar1;
      if (uVar9 == 0) {
        uVar9 = 0;
LAB_005bb5ee:
        do {
          uVar2 = *(ulong *)(pbVar19 + (long)pbStack_40 + uVar9 + 1);
          uVar18 = *(ulong *)(pbVar19 + (long)pbStack_40 + uVar9 + 9) ^ 0x2828282828282828;
          if (((0x101010101010100 - (uVar2 ^ 0x2828282828282828) | uVar2) & 0x8080808080808080 &
              (0x101010101010100 - uVar18 | uVar18)) != 0x8080808080808080) break;
          uVar9 = uVar9 + 0x10;
        } while (uVar9 <= uVar21 - 0x10);
      }
      else {
        do {
          if (pbVar19[(long)pbVar11] == 0x28) goto LAB_005bb779;
          pbVar11 = pbVar11 + 1;
        } while ((byte *)(((ulong)(pbVar1 + 7) & 0xfffffffffffffff8) - (long)pbVar19) != pbVar11);
        if (uVar9 <= uVar21 - 0x10) goto LAB_005bb5ee;
      }
      if (uVar21 != uVar9) {
        pbVar11 = pbStack_40 + uVar9;
        do {
          if ((pbVar19 + 1)[(long)pbVar11] == 0x28) goto LAB_005bb779;
          pbVar11 = pbVar11 + 1;
        } while (pbVar12 + -2 != pbVar11);
      }
      lVar10 = FUN_0065cae0(0x29,pbVar1,uVar21);
      if (lVar10 == 1) {
LAB_005bb779:
        *local_70 = 0xffffffffffffffff;
        return;
      }
    }
    auVar27 = FUN_005bdd30(pbVar1,uVar21);
    param_1 = local_70;
    local_c0 = auVar27._8_8_;
    if (auVar27._0_8_ == 0) {
LAB_005bb934:
      *param_1 = 0xffffffffffffffff;
      return;
    }
    if (local_c0 < 0) {
      uVar17 = 0;
LAB_005bb7b3:
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(uVar17,local_c0);
    }
    if (local_c0 == 0) {
      local_c8 = (byte *)0x1;
      local_d8 = 0;
    }
    else {
      local_c8 = (byte *)(*(code *)PTR_malloc_00713ae0)(local_c0);
      local_d8 = local_c0;
      if (local_c8 == (byte *)0x0) {
        uVar17 = 1;
        goto LAB_005bb7b3;
      }
    }
    (*(code *)PTR_memcpy_00713ae8)(local_c8,auVar27._0_8_,local_c0);
    if (pbVar16 < pbVar12) {
      if ((char)pbVar19[(long)pbVar16] < -0x40) goto LAB_005bba35;
    }
    else if (pbVar16 != pbVar12) {
LAB_005bba35:
                    /* try { // try from 005bba35 to 005bba4b has its CatchHandler @ 005bbd83 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c2e0(pbVar19,pbVar12,0,pbVar16,&PTR_s_src_models_rs_0070cfc0);
    }
    bVar26 = true;
    pbVar12 = pbVar16;
    if (pbVar16 != (byte *)0x0) goto LAB_005bb816;
  }
  *param_1 = 0xffffffffffffffff;
  if (local_d8 < 1) {
    return;
  }
LAB_005bbbe2:
  (*(code *)PTR_free_00713af8)(local_c8);
  return;
code_r0x005bb573:
  if (pbVar15 == pbVar19) {
    pbVar16 = (byte *)0x0;
  }
  else {
    pbVar16 = (byte *)0x0;
    do {
      if (pbVar19[(long)pbVar16] == 0x5b) goto LAB_005bb934;
      pbVar16 = pbVar16 + 1;
    } while (pbVar11 != pbVar16);
    pbVar16 = pbVar11;
    if (pbVar12 + -0x10 < pbVar11) goto LAB_005bb6ae;
  }
  do {
    if (((0x101010101010100 - (*(ulong *)(pbVar19 + (long)pbVar16) ^ 0x5b5b5b5b5b5b5b5b) |
         *(ulong *)(pbVar19 + (long)pbVar16)) & 0x8080808080808080 &
        (0x101010101010100 - (*(ulong *)(pbVar19 + 8 + (long)pbVar16) ^ 0x5b5b5b5b5b5b5b5b) |
        *(ulong *)(pbVar19 + 8 + (long)pbVar16) ^ 0x5b5b5b5b5b5b5b5b)) != 0x8080808080808080) break;
    pbVar16 = pbVar16 + 0x10;
  } while (pbVar16 <= pbVar12 + -0x10);
LAB_005bb6ae:
  do {
    if (pbVar12 == pbVar16) break;
    if (pbVar19[(long)pbVar16] == 0x5b) goto LAB_005bb934;
    pbVar16 = pbVar16 + 1;
  } while( true );
  if (pbVar15 == pbVar19) {
    pbVar11 = (byte *)0x0;
  }
  else {
    pbVar15 = (byte *)0x0;
    do {
      if (pbVar19[(long)pbVar15] == 0x5d) goto LAB_005bb934;
      pbVar15 = pbVar15 + 1;
    } while (pbVar11 != pbVar15);
    if (pbVar12 + -0x10 < pbVar11) goto joined_r0x005bb7fa;
  }
  do {
    if (((0x101010101010100 - (*(ulong *)(pbVar19 + (long)pbVar11) ^ 0x5d5d5d5d5d5d5d5d) |
         *(ulong *)(pbVar19 + (long)pbVar11)) & 0x8080808080808080 &
        (0x101010101010100 - (*(ulong *)(pbVar19 + 8 + (long)pbVar11) ^ 0x5d5d5d5d5d5d5d5d) |
        *(ulong *)(pbVar19 + 8 + (long)pbVar11) ^ 0x5d5d5d5d5d5d5d5d)) != 0x8080808080808080) break;
    pbVar11 = pbVar11 + 0x10;
  } while (pbVar11 <= pbVar12 + -0x10);
joined_r0x005bb7fa:
  do {
    if (pbVar12 == pbVar11) goto LAB_005bb813;
    if (pbVar19[(long)pbVar11] == 0x5d) goto LAB_005bb934;
    pbVar11 = pbVar11 + 1;
  } while( true );
}

