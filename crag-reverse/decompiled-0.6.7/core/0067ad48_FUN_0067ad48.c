// FUN_0067ad48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0067ad48(long *param_1,long param_2,uint *param_3,ulong param_4,ulong param_5,ulong param_6
                 )

{
  ushort uVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined1 auVar4 [13];
  undefined1 auVar5 [13];
  uint7 uVar6;
  undefined1 auVar7 [13];
  uint5 uVar8;
  undefined8 uVar9;
  undefined1 uVar10;
  uint uVar11;
  byte bVar12;
  byte bVar13;
  ulong uVar14;
  undefined **ppuVar15;
  ulong extraout_RDX;
  ulong extraout_RDX_00;
  ulong extraout_RDX_01;
  undefined8 uVar16;
  char cVar17;
  char cVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  uint *puVar23;
  uint *puVar24;
  ulong uVar25;
  byte bVar26;
  uint uVar27;
  ulong in_R11;
  long lVar28;
  ulong uVar29;
  bool bVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  int iVar35;
  uint local_c8 [6];
  uint *local_b0;
  undefined1 (*local_a8) [16];
  long local_a0;
  undefined8 *local_98;
  uint local_90;
  uint local_8c;
  ulong local_88;
  long local_80;
  ulong local_78;
  ulong local_70;
  byte local_61;
  ulong local_60;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  byte bStack_34;
  
  local_60 = param_6;
  local_70 = param_5;
  uVar14 = (ulong)*(byte *)(param_2 + 0x2904);
  local_48 = *(ulong *)(param_2 + 0x28c0);
  uStack_40 = *(uint *)(param_2 + 0x28c8);
  uStack_3c = (uint)*(undefined8 *)(param_2 + 0x28dc);
  uStack_38 = (uint)((ulong)*(undefined8 *)(param_2 + 0x28dc) >> 0x20);
  bStack_34 = *(byte *)(param_2 + 0x28f0);
  local_a0 = param_2 + 0x2780;
  local_98 = (undefined8 *)(param_2 + 0x28a0);
  local_a8 = (undefined1 (*) [16])(param_2 + 0x28f1);
  local_50 = 0;
  local_88 = param_4;
  local_80 = param_2;
  puVar24 = param_3;
  lVar28 = param_2;
LAB_0067ae08:
  auVar31._4_4_ = uStack_38;
  uVar20 = local_60;
  uVar16 = _UNK_00154ed8;
  uVar10 = (undefined1)uVar14;
  bVar26 = (byte)uStack_40;
  uVar22 = local_50;
  uVar29 = param_4;
  switch(uVar14 & 0xff) {
  case 0:
    local_48 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    bStack_34 = 0;
    *(undefined8 *)(lVar28 + 0x28cc) = _s__00154ed0;
    *(undefined8 *)(lVar28 + 0x28d4) = uVar16;
    uVar14 = 1;
    goto LAB_0067ae08;
  case 1:
    if (param_4 == 0) {
      cVar17 = -4;
      uVar10 = 1;
      param_4 = 0;
      uVar20 = 0;
      bVar30 = true;
      goto LAB_0067c44c;
    }
    auVar31._4_4_ = *puVar24;
    puVar24 = (uint *)((long)puVar24 + 1);
    *(uint *)(lVar28 + 0x28cc) = (uint)(byte)auVar31._4_4_;
    uVar14 = 2;
    param_4 = param_4 - 1;
    goto LAB_0067ae08;
  case 2:
    if (param_4 != 0) {
      param_4 = param_4 - 1;
      bVar26 = (byte)*puVar24;
      puVar24 = (uint *)((long)puVar24 + 1);
      *(uint *)(lVar28 + 0x28d0) = (uint)bVar26;
      auVar31._4_4_ = *(uint *)(lVar28 + 0x28cc);
      uVar11 = (auVar31._4_4_ << 8 | (uint)bVar26) % 0x1f;
      param_5 = (ulong)uVar11;
      uVar14 = 3;
      if ((((bVar26 & 0x20) != 0 || ((auVar31._4_4_ >> 4) + 8 & 0x30) != 0) || uVar11 != 0) ||
          (auVar31._4_4_ & 0xf) != 8) {
        uVar14 = 0x1d;
      }
      goto LAB_0067ae08;
    }
    uVar10 = 2;
    break;
  case 3:
    do {
      uVar14 = local_48;
      if (uStack_40 < 3) {
        if (param_4 != 0) {
          auVar31._4_4_ = *puVar24;
          param_4 = param_4 - 1;
          puVar24 = (uint *)((long)puVar24 + 1);
          uVar14 = (ulong)(byte)auVar31._4_4_ << ((byte)uStack_40 & 0x3f) | local_48;
          local_48 = uVar14 >> 3;
          uStack_40 = (uStack_40 | 8) - 3;
          *(byte *)(lVar28 + 0x28ee) = (byte)uVar14 & 1;
          bVar26 = (byte)(uVar14 >> 1) & 3;
          *(byte *)(lVar28 + 0x28ef) = bVar26;
          switch(bVar26) {
          case 1:
            goto switchD_0067aea3_caseD_1;
          case 2:
            goto switchD_0067aea3_caseD_2;
          case 3:
            goto switchD_0067aea3_caseD_3;
          }
switchD_0067aea3_caseD_0:
          uVar14 = 4;
          goto LAB_0067ae08;
        }
        cVar17 = -4;
        uVar10 = 3;
        goto LAB_0067c413;
      }
      local_48 = local_48 >> 3;
      uStack_40 = uStack_40 - 3;
      *(byte *)(lVar28 + 0x28ee) = (byte)uVar14 & 1;
      bVar26 = (byte)(uVar14 >> 1) & 3;
      *(byte *)(lVar28 + 0x28ef) = bVar26;
      switch(bVar26) {
      case 0:
        goto switchD_0067aea3_caseD_0;
      case 2:
switchD_0067aea3_caseD_2:
        uStack_38 = 0;
        uVar14 = 8;
        goto LAB_0067ae08;
      case 3:
switchD_0067aea3_caseD_3:
        uVar14 = 0x19;
        goto LAB_0067ae08;
      }
switchD_0067aea3_caseD_1:
      *(undefined4 *)(lVar28 + 0x28e8) = 0x200120;
      (*(code *)PTR_memset_00713b30)(local_a0,8,0x90);
      uVar9 = s_ind_conversationtrol_00154680._8_8_;
      uVar16 = s_ind_conversationtrol_00154680._0_8_;
      *(undefined8 *)(param_2 + 0x2810) = s_ind_conversationtrol_00154680._0_8_;
      *(undefined8 *)(param_2 + 0x2818) = uVar9;
      *(undefined8 *)(param_2 + 0x2820) = uVar16;
      *(undefined8 *)(param_2 + 0x2828) = uVar9;
      *(undefined8 *)(param_2 + 0x2830) = uVar16;
      *(undefined8 *)(param_2 + 0x2838) = uVar9;
      *(undefined8 *)(param_2 + 0x2840) = uVar16;
      *(undefined8 *)(param_2 + 0x2848) = uVar9;
      *(undefined8 *)(param_2 + 0x2850) = uVar16;
      *(undefined8 *)(param_2 + 0x2858) = uVar9;
      *(undefined8 *)(param_2 + 0x2860) = uVar16;
      *(undefined8 *)(param_2 + 0x2868) = uVar9;
      *(undefined8 *)(param_2 + 0x2870) = uVar16;
      *(undefined8 *)(param_2 + 0x2878) = uVar9;
      uVar16 = _UNK_001543a8;
      *(undefined8 *)(param_2 + 0x2880) = _DAT_001543a0;
      *(undefined8 *)(param_2 + 0x2888) = uVar16;
      *(undefined8 *)(param_2 + 0x2890) = 0x707070707070707;
      *(undefined8 *)(lVar28 + 0x2898) = 0x808080808080808;
      uVar9 = _UNK_00155188;
      uVar16 = _DAT_00155180;
      local_98[2] = _DAT_00155180;
      local_98[3] = uVar9;
      *local_98 = uVar16;
      local_98[1] = uVar9;
      cVar17 = FUN_0067ca11();
    } while (cVar17 == '\0');
    if (cVar17 != '\x01') {
      uVar10 = 3;
      goto switchD_0067ae1d_default;
    }
    uVar14 = extraout_RDX & 0xffffffff;
    goto LAB_0067ae08;
  case 4:
    local_48 = local_48 >> (bVar26 & 7);
    uStack_40 = uStack_40 & 0xfffffff8;
    uStack_38 = 0;
    uVar14 = 5;
    goto LAB_0067ae08;
  case 5:
    uVar22 = (ulong)uStack_38;
    uVar20 = (ulong)uStack_40;
    uVar29 = 4;
    uVar14 = local_48;
    if (4 < uStack_38) {
      uVar29 = (ulong)uStack_38;
    }
    while (auVar31._4_4_ = (uint)uVar20, uVar29 != uVar22) {
      if (auVar31._4_4_ == 0) {
        uVar20 = 0;
        if (param_4 == 0) {
          cVar17 = -4;
          bVar30 = true;
          uVar10 = 5;
          goto LAB_0067c44c;
        }
        param_4 = param_4 - 1;
        auVar31._4_4_ = *puVar24;
        puVar24 = (uint *)((long)puVar24 + 1);
        *(byte *)(lVar28 + 0x28e4 + uVar22) = (byte)auVar31._4_4_;
      }
      else {
        if (auVar31._4_4_ < 8) {
          if (param_4 == 0) {
            cVar17 = -4;
            uVar10 = 5;
            goto LAB_0067c413;
          }
          param_5 = (ulong)(byte)*puVar24 << ((byte)uVar20 & 0x3f);
          param_4 = param_4 - 1;
          puVar24 = (uint *)((long)puVar24 + 1);
          uVar14 = uVar14 | param_5;
          auVar31._4_4_ = auVar31._4_4_ | 8;
        }
        *(char *)(lVar28 + 0x28e4 + uVar22) = (char)uVar14;
        uVar14 = uVar14 >> 8;
        local_48 = uVar14;
        uVar20 = (ulong)(auVar31._4_4_ - 8);
        uStack_40 = auVar31._4_4_ - 8;
      }
      uVar22 = uVar22 + 1;
      uStack_38 = (uint)uVar22;
    }
    uVar1 = *(ushort *)(lVar28 + 0x28e4);
    uStack_38 = (uint)uVar1;
    uVar14 = 0x1f;
    if ((*(ushort *)(lVar28 + 0x28e6) ^ uVar1) == 0xffff) {
      uVar14 = 0x14;
      if ((uVar1 != 0) && (uVar14 = 0x11, auVar31._4_4_ == 0)) {
        uVar14 = 6;
      }
    }
    goto LAB_0067ae08;
  case 6:
    uVar14 = 0x14;
    if (uStack_38 != 0) {
      uVar14 = 7;
      if (local_60 == local_50) {
        uVar10 = 6;
        goto LAB_0067c8fd;
      }
    }
    goto LAB_0067ae08;
  case 7:
    if (param_4 != 0) {
      uVar20 = local_60 - local_50;
      if (param_4 < local_60 - local_50) {
        uVar20 = param_4;
      }
      if (uStack_38 < uVar20) {
        uVar20 = (ulong)uStack_38;
      }
      uVar22 = uVar20 + local_50;
      if ((CARRY8(uVar20,local_50)) || (local_60 < uVar22)) {
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(local_50,uVar22,local_60,&PTR_s__rust_deps_miniz_oxide_0_8_9_src_0070f978);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_50 + local_70,puVar24,uVar20);
      puVar24 = (uint *)((long)puVar24 + uVar20);
      uStack_38 = auVar31._4_4_ - (int)uVar20;
      uVar14 = 6;
      local_50 = uVar22;
      lVar28 = local_80;
      param_4 = param_4 - uVar20;
      goto LAB_0067ae08;
    }
    uVar10 = 7;
    break;
  case 8:
    uVar14 = (ulong)uStack_38;
    if (uVar14 < 3) {
      param_6 = param_4;
      do {
        local_c8[0] = 5;
        local_c8[1] = 5;
        local_c8[2] = 4;
        auVar31._4_4_ = local_c8[uVar14];
        if (uStack_40 < auVar31._4_4_) {
          do {
            if (param_6 == 0) {
              cVar17 = -4;
              uVar10 = 8;
              goto LAB_0067c413;
            }
            param_6 = param_6 - 1;
            uVar11 = *puVar24;
            puVar24 = (uint *)((long)puVar24 + 1);
            uVar20 = local_48 | (ulong)(byte)uVar11 << ((byte)uStack_40 & 0x3f);
            uStack_40 = uStack_40 + 8;
            param_4 = param_6;
            local_48 = uVar20;
          } while (uStack_40 < auVar31._4_4_);
        }
        else {
          uVar20 = local_48;
        }
        param_5 = uVar20 >> ((byte)auVar31._4_4_ & 0x3f);
        local_48 = param_5;
        uStack_40 = uStack_40 - auVar31._4_4_;
        auVar31._4_4_ = ~(uint)(-1L << ((byte)auVar31._4_4_ & 0x3f));
        in_R11 = (ulong)auVar31._4_4_;
        *(ushort *)(lVar28 + 0x28e8 + uVar14 * 2) =
             ((ushort)uVar20 & (ushort)auVar31._4_4_) + *(short *)(&DAT_0018aeda + uVar14 * 2);
        uVar14 = uVar14 + 1;
        uStack_38 = (uint)uVar14;
      } while ((uint)uVar14 != 3);
    }
    *(undefined4 *)(*local_a8 + 0xf) = 0;
    *local_a8 = (undefined1  [16])0x0;
    auVar31._4_4_ = 9;
    if (0x1e < *(ushort *)(lVar28 + 0x28ea)) {
      auVar31._4_4_ = 0x1b;
    }
    uStack_38 = 0;
    uVar14 = (ulong)auVar31._4_4_;
    if (0x11e < *(ushort *)(lVar28 + 0x28e8)) {
      uVar14 = 0x1b;
    }
    goto LAB_0067ae08;
  case 9:
    uVar20 = param_4;
    do {
      if (uStack_38 < *(ushort *)(lVar28 + 0x28ec)) {
        if (uStack_40 < 3) {
          if (param_4 != 0) {
            param_4 = param_4 - 1;
            auVar31._4_4_ = *puVar24;
            puVar24 = (uint *)((long)puVar24 + 1);
            bVar26 = (byte)uStack_40;
            uStack_40 = uStack_40 | 8;
            uVar14 = (ulong)(byte)auVar31._4_4_ << (bVar26 & 0x3f) | local_48;
            uVar20 = param_4;
            goto LAB_0067b1e4;
          }
          cVar17 = '\x02';
          param_4 = 0;
        }
        else {
          uVar14 = local_48;
LAB_0067b1e4:
          local_48 = uVar14 >> 3;
          uStack_40 = uStack_40 - 3;
          if (0x12 < uStack_38) {
                    /* WARNING: Subroutine does not return */
            FUN_006599f3((ulong)uStack_38,0x13,&PTR_s__rust_deps_miniz_oxide_0_8_9_src_0070f930);
          }
          (*local_a8)[(byte)(&DAT_0018aee0)[uStack_38]] = (byte)uVar14 & 7;
          uStack_38 = uStack_38 + 1;
          cVar17 = '\0';
        }
        uVar14 = 0xfc;
      }
      else {
        *(undefined2 *)(lVar28 + 0x28ec) = 0x13;
        cVar17 = FUN_0067ca11();
        if (cVar17 == -1) {
          uVar10 = 9;
          param_4 = uVar20;
          goto switchD_0067ae1d_default;
        }
        uVar14 = extraout_RDX_00 & 0xffffffff;
      }
      auVar31._4_4_ = (uint)uVar14;
    } while (cVar17 == '\0');
    param_4 = uVar20;
    if (cVar17 != '\x01') {
      uVar10 = 9;
      goto LAB_0067c3a7;
    }
    goto LAB_0067ae08;
  case 10:
    goto switchD_0067ae1d_caseD_a;
  case 0xb:
    for (; uVar14 = local_48, uStack_40 < bStack_34; uStack_40 = uStack_40 + 8) {
      if (param_4 == 0) {
        uVar10 = 0xb;
        goto LAB_0067c410;
      }
      param_4 = param_4 - 1;
      uVar11 = *puVar24;
      puVar24 = (uint *)((long)puVar24 + 1);
      local_48 = local_48 | (ulong)(byte)uVar11 << ((byte)uStack_40 & 0x3f);
    }
    local_48 = local_48 >> (bStack_34 & 0x3f);
    uStack_40 = uStack_40 - bStack_34;
    local_c8[0] = 3;
    local_c8[1] = 0;
    local_c8[2] = 3;
    local_c8[3] = 0;
    local_c8[4] = 0xb;
    local_c8[5] = 0;
    if (uStack_3c == 0x10) {
      uVar10 = *(undefined1 *)(lVar28 + (ulong)(uStack_38 - 1 & 0x1ff));
    }
    else {
      uVar10 = 0;
    }
    iVar35 = ((uint)uVar14 & ~(uint)(-1L << (bStack_34 & 0x3f))) +
             (int)*(undefined8 *)(local_c8 + (ulong)(uStack_3c & 2) * 2);
    uVar20 = (ulong)(uStack_38 & 0x1ff);
    uVar14 = (ulong)(iVar35 + uStack_38 & 0x1ff);
    if (uVar14 < uVar20) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(uVar20,uVar14,0x200,&PTR_s__rust_deps_miniz_oxide_0_8_9_src_0070f948);
    }
    (*(code *)PTR_memset_00713b30)(uVar20 + lVar28,uVar10,uVar14 - uVar20);
    uStack_38 = iVar35 + auVar31._4_4_;
    uVar14 = 10;
    goto LAB_0067ae08;
  case 0xc:
    param_6 = (ulong)uStack_40;
    local_58 = param_4;
    if (3 < param_4) {
      do {
        if (local_60 - uVar22 < 2) break;
        local_50 = uVar22;
        if ((0xd < local_58) && (0x102 < local_60 - uVar22)) {
          param_5 = (ulong)uStack_3c;
          in_R11 = (ulong)bStack_34;
          uVar14 = 0xc;
          param_4 = local_48;
          if (0xd < local_58) goto LAB_0067c005;
          uVar27 = uStack_38;
          goto LAB_0067c326;
        }
        if ((uint)param_6 < 0x1e) {
          auVar31._4_4_ = *puVar24;
          local_58 = local_58 - 4;
          puVar24 = puVar24 + 1;
          local_48 = local_48 | (ulong)auVar31._4_4_ << ((byte)param_6 & 0x3f);
          param_6 = (ulong)((uint)param_6 | 0x20);
        }
        uStack_38 = (uint)*(short *)(lVar28 + 0x200 + (ulong)((uint)local_48 & 0x3ff) * 2);
        if ((int)uStack_38 < 0) {
          bVar26 = 10;
          do {
            bVar12 = bVar26;
            auVar31._4_4_ = ~uStack_38 + (uint)((local_48 >> ((ulong)bVar12 & 0x3f) & 1) != 0);
            if (0x23f < auVar31._4_4_) {
              uStack_38 = 0x7fff;
              break;
            }
            uStack_38 = (uint)*(short *)(lVar28 + 0xa00 + (ulong)auVar31._4_4_ * 2);
            bVar26 = bVar12 + 1;
          } while ((int)uStack_38 < 0);
          uStack_40 = (uint)(byte)(bVar12 + 1);
        }
        else {
          uStack_40 = uStack_38 >> 9;
        }
        local_48 = local_48 >> ((byte)uStack_40 & 0x3f);
        uStack_40 = (int)param_6 - uStack_40;
        param_6 = (ulong)uStack_40;
        uVar14 = 0x15;
        param_4 = local_58;
        if ((uStack_38 >> 8 & 1) != 0) goto LAB_0067ae08;
        auVar31._4_4_ = (uint)*(short *)(lVar28 + 0x200 + (ulong)((uint)local_48 & 0x3ff) * 2);
        if ((int)auVar31._4_4_ < 0) {
          bVar26 = 10;
          do {
            bVar12 = bVar26;
            auVar31._4_4_ = ~auVar31._4_4_ + (uint)((local_48 >> ((ulong)bVar12 & 0x3f) & 1) != 0);
            if (0x23f < auVar31._4_4_) {
              auVar31._4_4_ = 0x7fff;
              break;
            }
            auVar31._4_4_ = (uint)*(short *)(lVar28 + 0xa00 + (ulong)auVar31._4_4_ * 2);
            bVar26 = bVar12 + 1;
          } while ((int)auVar31._4_4_ < 0);
          uVar11 = (uint)(byte)(bVar12 + 1);
        }
        else {
          uVar11 = auVar31._4_4_ >> 9;
        }
        local_48 = local_48 >> ((byte)uVar11 & 0x3f);
        param_6 = (ulong)(uStack_40 - uVar11);
        uStack_40 = uStack_40 - uVar11;
        if (local_60 <= uVar22) goto LAB_0067c9e9;
        *(char *)(local_70 + uVar22) = (char)uStack_38;
        uVar20 = uVar22 + 1;
        if ((auVar31._4_4_ >> 8 & 1) != 0) {
          uStack_38 = auVar31._4_4_;
          local_50 = uVar20;
          goto LAB_0067ba4e;
        }
        if (local_60 <= uVar20) goto LAB_0067c9f5;
        *(char *)(local_70 + 1 + uVar22) = (char)auVar31._4_4_;
        uVar22 = uVar22 + 2;
      } while (3 < local_58);
    }
    local_50 = uVar22;
    param_4 = local_58;
    if ((uint)param_6 < 0xf) {
      if (local_58 < 2) {
        bVar30 = local_58 == 0;
        uVar14 = param_6;
        do {
          auVar31._4_4_ = (uint)*(short *)(lVar28 + 0x200 + (ulong)((uint)local_48 & 0x3ff) * 2);
          if ((int)auVar31._4_4_ < 0) {
            if (10 < uVar14) {
              uVar20 = 0xc;
              do {
                param_5 = uVar20;
                uVar20 = (ulong)((int)param_5 - 2);
                auVar31._4_4_ = ~auVar31._4_4_ + (uint)((local_48 >> (uVar20 & 0x3f) & 1) != 0);
                uVar19 = (ulong)auVar31._4_4_;
                if (0x23f < auVar31._4_4_) {
LAB_0067c9c7:
                    /* WARNING: Subroutine does not return */
                  FUN_006599f3(uVar19,0x240,&PTR_s__rust_deps_miniz_oxide_0_8_9_src_0070f918);
                }
                auVar31._4_4_ = (uint)*(short *)(lVar28 + 0xa00 + uVar19 * 2);
                if (-1 < (int)auVar31._4_4_) goto LAB_0067bf7a;
                uVar20 = (ulong)((int)param_5 + 1);
              } while (param_5 <= uVar14);
            }
          }
          else {
            uVar20 = param_5;
            if ((auVar31._4_4_ >> 9) - 1 < uVar14) {
LAB_0067bf7a:
              param_6 = uVar14 & 0xffffffff;
              param_5 = uVar20;
              break;
            }
          }
          if (bVar30) {
            cVar17 = -4;
            uVar10 = 0xc;
            goto LAB_0067c413;
          }
          auVar31._4_4_ = *puVar24;
          puVar24 = (uint *)((long)puVar24 + 1);
          local_48 = local_48 | (ulong)(byte)auVar31._4_4_ << ((byte)uVar14 & 0x3f);
          param_6 = (ulong)((int)param_6 + 8);
          bVar30 = true;
          param_4 = 0;
          uStack_40 = (uint)(uVar14 + 8);
          bVar3 = uVar14 < 7;
          uVar14 = uVar14 + 8;
        } while (bVar3);
      }
      else {
        auVar31._4_4_ = *puVar24;
        puVar24 = (uint *)((long)puVar24 + 2);
        local_48 = (ulong)(ushort)auVar31._4_4_ << ((byte)param_6 & 0x3f) | local_48;
        param_6 = (ulong)((uint)param_6 | 0x10);
        param_4 = local_58 - 2;
      }
    }
    uStack_38 = (uint)*(short *)(lVar28 + 0x200 + (ulong)((uint)local_48 & 0x3ff) * 2);
    if ((int)uStack_38 < 0) {
      bVar26 = 10;
      do {
        bVar12 = bVar26;
        auVar31._4_4_ = ~uStack_38 + (uint)((local_48 >> ((ulong)bVar12 & 0x3f) & 1) != 0);
        if (0x23f < auVar31._4_4_) {
          uStack_38 = 0x7fff;
          break;
        }
        uStack_38 = (uint)*(short *)(lVar28 + 0xa00 + (ulong)auVar31._4_4_ * 2);
        bVar26 = bVar12 + 1;
      } while ((int)uStack_38 < 0);
      uStack_40 = (uint)(byte)(bVar12 + 1);
    }
    else {
      uStack_40 = uStack_38 >> 9;
      uStack_38 = uStack_38 & 0x1ff;
    }
    local_48 = local_48 >> ((byte)uStack_40 & 0x3f);
    uStack_40 = (int)param_6 - uStack_40;
    param_6 = (ulong)uStack_40;
    uVar14 = 0xd;
    goto LAB_0067ae08;
  case 0xd:
    uVar14 = 0x15;
    if (uStack_38 < 0x100) {
      if (local_60 == local_50) {
        uVar10 = 0xd;
        cVar17 = '\x02';
        local_50 = local_60;
        goto LAB_0067c426;
      }
      if (local_60 <= local_50) goto LAB_0067ca08;
      *(char *)(local_70 + local_50) = (char)uStack_38;
      local_50 = local_50 + 1;
      uVar14 = 0xc;
    }
    goto LAB_0067ae08;
  case 0xe:
    for (; uStack_40 < bStack_34; uStack_40 = uStack_40 + 8) {
      if (param_4 == 0) {
        uVar10 = 0xe;
        goto LAB_0067c410;
      }
      param_4 = param_4 - 1;
      auVar31._4_4_ = *puVar24;
      puVar24 = (uint *)((long)puVar24 + 1);
      local_48 = local_48 | (ulong)(byte)auVar31._4_4_ << ((byte)uStack_40 & 0x3f);
    }
    auVar31._4_4_ = (uint)local_48;
    local_48 = local_48 >> (bStack_34 & 0x3f);
    uStack_40 = uStack_40 - bStack_34;
    uStack_38 = uStack_38 + (~(uint)(-1L << (bStack_34 & 0x3f)) & auVar31._4_4_);
    uVar14 = 0xf;
    goto LAB_0067ae08;
  case 0xf:
    uVar14 = (ulong)uStack_40;
    if (uVar14 < 0xf) {
      if (param_4 < 2) {
        bVar30 = param_4 == 0;
        uVar20 = uVar14;
        auVar31._4_4_ = uStack_40;
        do {
          uStack_40 = auVar31._4_4_;
          auVar31._4_4_ = (uint)*(short *)(lVar28 + 0xe80 + (ulong)((uint)local_48 & 0x3ff) * 2);
          if ((int)auVar31._4_4_ < 0) {
            if (10 < uVar20) {
              param_5 = 0xc;
              do {
                param_6 = param_5;
                uVar22 = (ulong)((int)param_6 - 2);
                auVar31._4_4_ = ~auVar31._4_4_ + (uint)((local_48 >> (uVar22 & 0x3f) & 1) != 0);
                uVar19 = (ulong)auVar31._4_4_;
                if (0x23f < auVar31._4_4_) goto LAB_0067c9c7;
                auVar31._4_4_ = (uint)*(short *)(lVar28 + 0x1680 + uVar19 * 2);
                param_5 = param_6;
                if (-1 < (int)auVar31._4_4_) goto LAB_0067beb8;
                param_5 = (ulong)((int)param_6 + 1);
              } while (param_6 <= uVar20);
            }
          }
          else {
            uVar22 = param_6;
            if ((auVar31._4_4_ >> 9) - 1 < uVar20) {
LAB_0067beb8:
              uStack_40 = (uint)uVar20;
              param_6 = uVar22;
              break;
            }
          }
          if (bVar30) {
            cVar17 = -4;
            uVar10 = 0xf;
            goto LAB_0067c413;
          }
          auVar31._4_4_ = *puVar24;
          puVar24 = (uint *)((long)puVar24 + 1);
          local_48 = local_48 | (ulong)(byte)auVar31._4_4_ << ((byte)uVar20 & 0x3f);
          uStack_40 = (int)uVar14 + 8;
          uVar14 = (ulong)uStack_40;
          bVar30 = true;
          param_4 = 0;
          uVar22 = uVar20 + 8;
          bVar3 = uVar20 < 7;
          uVar20 = uVar22;
          auVar31._4_4_ = (uint)uVar22;
        } while (bVar3);
      }
      else {
        auVar31._4_4_ = *puVar24;
        param_4 = param_4 - 2;
        puVar24 = (uint *)((long)puVar24 + 2);
        local_48 = (ulong)(ushort)auVar31._4_4_ << (bVar26 & 0x3f) | local_48;
        uStack_40 = uStack_40 | 0x10;
      }
    }
    auVar31._4_4_ = (uint)*(short *)(lVar28 + 0xe80 + (ulong)((uint)local_48 & 0x3ff) * 2);
    uVar20 = (ulong)auVar31._4_4_;
    if ((int)auVar31._4_4_ < 0) {
      bVar26 = 10;
      do {
        bVar12 = bVar26;
        auVar31._4_4_ = ~(uint)uVar20 + (uint)((local_48 >> ((ulong)bVar12 & 0x3f) & 1) != 0);
        if (0x23f < auVar31._4_4_) {
          uVar20 = 0x7fff;
          break;
        }
        auVar31._4_4_ = (uint)*(short *)(lVar28 + 0x1680 + (ulong)auVar31._4_4_ * 2);
        uVar20 = (ulong)auVar31._4_4_;
        bVar26 = bVar12 + 1;
      } while ((int)auVar31._4_4_ < 0);
      uVar11 = (uint)(byte)(bVar12 + 1);
    }
    else {
      uVar11 = auVar31._4_4_ >> 9;
      uVar20 = (ulong)(auVar31._4_4_ & 0x1ff);
    }
    local_48 = local_48 >> ((byte)uVar11 & 0x3f);
    uStack_40 = uStack_40 - uVar11;
    uVar14 = 0x22;
    if ((uint)uVar20 < 0x1e) {
      bStack_34 = (((byte)(uVar20 >> 1) & 0x7f) - 1) + ((uVar20 >> 1 & 0x7f) == 0);
      uStack_3c = (uint)*(ushort *)(&DAT_0018aef4 + uVar20 * 2);
      uVar14 = 0x10;
      if ((uint)uVar20 < 4) {
        uVar14 = 0x16;
      }
    }
    goto LAB_0067ae08;
  case 0x10:
    if (uStack_40 < bStack_34) {
      in_R11 = 1;
      uVar10 = 0x10;
      if (param_4 == 0) break;
      lVar21 = 1 - param_4;
      param_5 = local_48;
      auVar31._4_4_ = uStack_40;
      puVar23 = puVar24;
      while( true ) {
        puVar24 = (uint *)((long)puVar23 + 1);
        local_48 = (ulong)(byte)*puVar23 << ((byte)auVar31._4_4_ & 0x3f) | param_5;
        uStack_40 = auVar31._4_4_ + 8;
        if (bStack_34 <= uStack_40) break;
        lVar21 = lVar21 + 1;
        auVar31._4_4_ = auVar31._4_4_ + 8;
        param_5 = local_48;
        puVar23 = puVar24;
        if (lVar21 == 1) {
          uStack_40 = auVar31._4_4_;
          goto LAB_0067c410;
        }
      }
      param_4 = -lVar21;
    }
    auVar31._4_4_ = (uint)local_48;
    local_48 = local_48 >> (bStack_34 & 0x3f);
    uStack_40 = uStack_40 - bStack_34;
    uStack_3c = uStack_3c + (~(uint)(-1L << (bStack_34 & 0x3f)) & auVar31._4_4_);
    uVar14 = 0x16;
    goto LAB_0067ae08;
  case 0x11:
    if (uStack_40 < 8) {
      if (param_4 == 0) {
        uVar10 = 0x11;
        break;
      }
      param_4 = param_4 - 1;
      auVar31._4_4_ = *puVar24;
      puVar24 = (uint *)((long)puVar24 + 1);
      uStack_40 = uStack_40 | 8;
      uVar14 = (ulong)(byte)auVar31._4_4_ << (bVar26 & 0x3f) | local_48;
    }
    else {
      uVar14 = local_48;
    }
    local_48 = uVar14 >> 8;
    uStack_40 = uStack_40 - 8;
    uStack_3c = (uint)uVar14 & 0xff;
    uVar14 = 0x12;
    goto LAB_0067ae08;
  case 0x12:
    if (local_60 == local_50) {
      uVar10 = 0x12;
LAB_0067c8fd:
      cVar17 = '\x02';
      local_50 = local_60;
      goto LAB_0067c426;
    }
    if (local_60 <= local_50) goto LAB_0067ca08;
    *(undefined1 *)(local_70 + local_50) = (undefined1)uStack_3c;
    local_50 = local_50 + 1;
    auVar31._4_4_ = 0x11;
    if (uStack_40 == 0) {
      auVar31._4_4_ = 6;
    }
    uStack_38 = uStack_38 - 1;
    uVar14 = (ulong)auVar31._4_4_;
    if (uStack_38 == 0) {
      uVar14 = 6;
    }
    goto LAB_0067ae08;
  case 0x13:
    local_78 = (ulong)uStack_3c;
    uVar14 = local_50;
    local_58 = param_4;
    do {
      auVar31._4_4_ = uStack_38;
      uVar22 = uVar20 - uVar14;
      if (uVar22 == 0) {
        uVar10 = 0x13;
        cVar17 = '\x02';
        local_50 = uVar20;
        lVar28 = local_80;
        uVar29 = local_58;
        goto LAB_0067c426;
      }
      if (uStack_38 < uVar22) {
        uVar22 = (ulong)uStack_38;
      }
      param_5 = uVar22;
      FUN_0067cdd4(local_70,uVar20,uVar14 - local_78,uVar14);
      uVar14 = uVar14 + uVar22;
      uStack_38 = auVar31._4_4_ - (int)uVar22;
    } while (uStack_38 != 0);
    local_50 = uVar14;
    uVar14 = 0xc;
    lVar28 = local_80;
LAB_0067ba4e:
    param_4 = local_58;
    goto LAB_0067ae08;
  case 0x14:
    uVar14 = 3;
    if (*(char *)(lVar28 + 0x28ee) != '\0') {
      param_4 = local_88 - param_4;
      uVar14 = (ulong)(uStack_40 >> 3);
      if ((uint)param_4 < uStack_40 >> 3) {
        uVar14 = param_4 & 0xffffffff;
      }
      uStack_40 = (uStack_40 & 0xfffffff8) + (int)uVar14 * -8;
      param_4 = param_4 - uVar14;
      if (local_88 < param_4) {
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(param_4,local_88,local_88,&PTR_s__rust_deps_miniz_oxide_0_8_9_src_0070fa08);
      }
      param_5 = local_48 >> (bVar26 & 7);
      puVar24 = (uint *)(param_4 + (long)param_3);
      local_48 = ~(-1L << ((byte)uStack_40 & 0x38)) & param_5;
      uStack_38 = 0;
      uVar14 = 0x17;
      param_4 = local_88 - param_4;
    }
    goto LAB_0067ae08;
  case 0x15:
    uStack_38 = uStack_38 & 0x1ff;
    uVar14 = 0x14;
    if (uStack_38 != 0x100) {
      uVar14 = 0x21;
      if (uStack_38 < 0x11e) {
        auVar31._4_4_ = auVar31._4_4_ - 1 & 0x1f;
        bStack_34 = ""[auVar31._4_4_];
        uStack_38 = (uint)*(ushort *)(&DAT_0018af30 + (ulong)auVar31._4_4_ * 2);
        uVar14 = (ulong)(auVar31._4_4_ - 0x1c < 0xffffffec) | 0xe;
      }
    }
    goto LAB_0067ae08;
  case 0x16:
    uVar20 = (ulong)uStack_3c;
    uVar14 = 0x1e;
    if (uVar20 <= local_60 && uVar20 <= local_50) {
      param_5 = (ulong)uStack_38;
      uVar22 = local_50 + param_5;
      if ((local_60 < uVar22) || ((local_50 <= local_50 - uVar20 && (-uVar20 < param_5)))) {
        uVar14 = 0x13;
        if (param_5 == 0) {
          uVar14 = 0xc;
        }
      }
      else {
        FUN_0067d17f(local_70);
        uVar14 = 0xc;
        local_50 = uVar22;
      }
    }
    goto LAB_0067ae08;
  case 0x17:
    uVar20 = (ulong)uStack_40;
    auVar31._4_4_ = *(uint *)(lVar28 + 0x28d4);
    uVar14 = local_48;
    for (; uVar11 = (uint)uVar20, uStack_38 < 4; uStack_38 = uStack_38 + 1) {
      if (uVar11 == 0) {
        uVar20 = 0;
        if (param_4 == 0) {
          cVar17 = -4;
          bVar30 = true;
          uVar10 = 0x17;
          param_4 = 0;
          goto LAB_0067c44c;
        }
        param_4 = param_4 - 1;
        uVar11 = *puVar24;
        puVar24 = (uint *)((long)puVar24 + 1);
        auVar31._4_4_ = auVar31._4_4_ << 8 | (uint)(byte)uVar11;
      }
      else {
        if (uVar11 < 8) {
          if (param_4 == 0) {
            uVar10 = 0x17;
            goto LAB_0067c410;
          }
          param_5 = (ulong)(byte)*puVar24 << ((byte)uVar20 & 0x3f);
          param_4 = param_4 - 1;
          puVar24 = (uint *)((long)puVar24 + 1);
          uVar14 = uVar14 | param_5;
          uVar11 = uVar11 | 8;
        }
        uVar27 = (uint)uVar14;
        uVar14 = uVar14 >> 8;
        local_48 = uVar14;
        uVar20 = (ulong)(uVar11 - 8);
        uStack_40 = uVar11 - 8;
        auVar31._4_4_ = uVar27 & 0xff | auVar31._4_4_ << 8;
      }
      *(uint *)(lVar28 + 0x28d4) = auVar31._4_4_;
    }
    uVar14 = 0x18;
    goto LAB_0067ae08;
  case 0x18:
    uVar10 = 0x18;
    cVar17 = '\0';
    goto LAB_0067c426;
  default:
switchD_0067ae1d_default:
    cVar17 = -1;
    uVar29 = param_4;
    goto LAB_0067c426;
  }
LAB_0067c410:
  cVar17 = -4;
  param_4 = 0;
  goto LAB_0067c413;
LAB_0067c005:
  auVar31._4_4_ = (uint)param_5;
  bVar26 = (byte)in_R11;
  uVar11 = (uint)param_6;
  if (uVar11 < 0x1e) {
    uVar27 = *puVar24;
    local_58 = local_58 - 4;
    puVar24 = puVar24 + 1;
    param_4 = param_4 | (ulong)uVar27 << ((byte)param_6 & 0x3f);
    uVar11 = uVar11 | 0x20;
  }
  uVar27 = (uint)*(short *)(lVar28 + 0x200 + (ulong)((uint)param_4 & 0x3ff) * 2);
  if ((int)uVar27 < 0) {
    bVar12 = 10;
    do {
      bVar13 = bVar12;
      uVar27 = ~uVar27 + (uint)((param_4 >> ((ulong)bVar13 & 0x3f) & 1) != 0);
      if (0x23f < uVar27) {
        uVar27 = 0x7fff;
        break;
      }
      uVar27 = (uint)*(short *)(lVar28 + 0xa00 + (ulong)uVar27 * 2);
      bVar12 = bVar13 + 1;
    } while ((int)uVar27 < 0);
    auVar31._0_4_ = (uint)(byte)(bVar13 + 1);
  }
  else {
    auVar31._0_4_ = uVar27 >> 9;
  }
  param_4 = param_4 >> ((byte)auVar31._0_4_ & 0x3f);
  param_6 = (ulong)(uVar11 - auVar31._0_4_);
  uVar20 = uVar22;
  auVar33._8_4_ = uVar27;
  if ((uVar27 >> 8 & 1) != 0) {
LAB_0067c136:
    uVar11 = (uint)param_6;
    local_50 = uVar20;
    uVar27 = auVar33._8_4_ & 0x1ff;
    if (uVar27 == 0x100) {
      uVar27 = 0x100;
      uVar14 = 0x14;
      goto LAB_0067c326;
    }
    uVar29 = local_58;
    if (0x11d < uVar27) goto LAB_0067c95b;
    uVar27 = auVar33._8_4_ - 1 & 0x1f;
    if (uVar11 < 0x1e) {
      auVar31._0_4_ = *puVar24;
      uVar29 = local_58 - 4;
      puVar24 = puVar24 + 1;
      param_4 = param_4 | (ulong)auVar31._0_4_ << ((byte)param_6 & 0x3f);
      uVar11 = uVar11 | 0x20;
    }
    bVar26 = ""[uVar27];
    uVar22 = (ulong)*(ushort *)(&DAT_0018af30 + (ulong)uVar27 * 2);
    if (0xffffffeb < uVar27 - 0x1c) {
      auVar31._0_4_ = (uint)param_4;
      param_4 = param_4 >> (bVar26 & 0x3f);
      uVar11 = uVar11 - bVar26;
      uVar22 = (ulong)((~(uint)(-1L << (bVar26 & 0x3f)) & auVar31._0_4_) +
                      (uint)*(ushort *)(&DAT_0018af30 + (ulong)uVar27 * 2));
    }
    uVar27 = (uint)uVar22;
    auVar31._0_4_ = (uint)*(short *)(lVar28 + 0xe80 + (ulong)((uint)param_4 & 0x3ff) * 2);
    if ((int)auVar31._0_4_ < 0) {
      bVar12 = 10;
      do {
        bVar13 = bVar12;
        auVar31._0_4_ = ~auVar31._0_4_ + (uint)((param_4 >> ((ulong)bVar13 & 0x3f) & 1) != 0);
        if (0x23f < auVar31._0_4_) {
          auVar31._0_4_ = 0x7fff;
          break;
        }
        auVar31._0_4_ = (uint)*(short *)(lVar28 + 0x1680 + (ulong)auVar31._0_4_ * 2);
        bVar12 = bVar13 + 1;
      } while ((int)auVar31._0_4_ < 0);
      auVar33._8_4_ = (uint)(byte)(bVar13 + 1);
    }
    else {
      auVar33._8_4_ = auVar31._0_4_ >> 9;
    }
    param_4 = param_4 >> ((byte)auVar33._8_4_ & 0x3f);
    uVar11 = uVar11 - auVar33._8_4_;
    if (0x1d < (auVar31._0_4_ & 0x1ff)) {
      uVar10 = 0x22;
      uStack_40 = uVar11;
      goto LAB_0067c978;
    }
    bVar26 = (byte)auVar31._0_4_ >> 1;
    bVar26 = (bVar26 - 1) + (bVar26 == 0);
    uVar19 = (ulong)*(ushort *)(&DAT_0018aef4 + (ulong)(auVar31._0_4_ & 0x1ff) * 2);
    local_58 = uVar29;
    if (3 < (byte)auVar31._0_4_) {
      if (uVar11 < 0x1e) {
        auVar31._4_4_ = *puVar24;
        local_58 = uVar29 - 4;
        puVar24 = puVar24 + 1;
        param_4 = param_4 | (ulong)auVar31._4_4_ << ((byte)uVar11 & 0x3f);
        uVar11 = uVar11 | 0x20;
      }
      auVar31._4_4_ = (uint)param_4;
      param_4 = param_4 >> (bVar26 & 0x3f);
      uVar11 = uVar11 - bVar26;
      uVar19 = (ulong)((~(uint)(-1L << (bVar26 & 0x3f)) & auVar31._4_4_) +
                      (uint)*(ushort *)(&DAT_0018aef4 + (ulong)(auVar31._0_4_ & 0x1ff) * 2));
    }
    auVar31._4_4_ = (uint)uVar19;
    uVar10 = 0x1e;
    if ((local_60 < uVar19) || (uVar20 < uVar19)) {
      uVar29 = local_58;
      uStack_40 = uVar11;
      goto LAB_0067c978;
    }
    local_78 = CONCAT44(local_78._4_4_,uVar11);
    local_b0 = puVar24;
    local_90 = auVar31._4_4_;
    local_8c = uVar27;
    local_61 = bVar26;
    FUN_0067d17f(local_70,local_60,uVar20,uVar19,uVar22);
    uVar22 = uVar20 + uVar22;
    puVar24 = local_b0;
    if (local_60 - uVar22 < 0x103) {
      local_50 = uVar22;
    }
    else {
      param_6 = local_78 & 0xffffffff;
      param_5 = (ulong)local_90;
      in_R11 = (ulong)local_61;
      if (0xd < local_58) goto LAB_0067c005;
      local_50 = uVar22;
    }
    in_R11 = (ulong)local_61;
    param_6 = local_78 & 0xffffffff;
    param_5 = (ulong)local_90;
    uVar27 = local_8c;
    local_50 = uVar22;
    goto LAB_0067c32a;
  }
  auVar33._8_4_ = (uint)*(short *)(lVar28 + 0x200 + (ulong)((uint)param_4 & 0x3ff) * 2);
  if ((int)auVar33._8_4_ < 0) {
    bVar12 = 10;
    do {
      bVar13 = bVar12;
      auVar33._8_4_ = ~auVar33._8_4_ + (uint)((param_4 >> ((ulong)bVar13 & 0x3f) & 1) != 0);
      if (0x23f < auVar33._8_4_) {
        auVar33._8_4_ = 0x7fff;
        break;
      }
      auVar33._8_4_ = (uint)*(short *)(lVar28 + 0xa00 + (ulong)auVar33._8_4_ * 2);
      bVar12 = bVar13 + 1;
    } while ((int)auVar33._8_4_ < 0);
    auVar33._0_4_ = (uint)(byte)(bVar13 + 1);
  }
  else {
    auVar33._0_4_ = auVar33._8_4_ >> 9;
  }
  param_4 = param_4 >> ((byte)auVar33._0_4_ & 0x3f);
  if (local_60 <= uVar22) goto LAB_0067c9e9;
  param_6 = (ulong)((uVar11 - auVar31._0_4_) - auVar33._0_4_);
  *(char *)(local_70 + uVar22) = (char)uVar27;
  uVar20 = uVar22 + 1;
  if ((auVar33._8_4_ >> 8 & 1) != 0) goto LAB_0067c136;
  if (local_60 <= uVar20) {
LAB_0067c9f5:
                    /* WARNING: Subroutine does not return */
    FUN_006599f3(uVar20,local_60,&PTR_s__rust_deps_miniz_oxide_0_8_9_src_0070f960);
  }
  *(char *)(local_70 + 1 + uVar22) = (char)auVar33._8_4_;
  uVar22 = uVar22 + 2;
  if ((local_60 - uVar22 < 0x103) || (local_58 < 0xe)) goto LAB_0067c322;
  goto LAB_0067c005;
LAB_0067c322:
  local_50 = uVar22;
LAB_0067c326:
LAB_0067c32a:
  local_48 = param_4;
  uStack_40 = (uint)param_6;
  uStack_3c = (uint)param_5;
  uStack_38 = uVar27;
  bStack_34 = (byte)in_R11;
  param_4 = local_58;
  goto LAB_0067ae08;
LAB_0067c9e9:
LAB_0067ca08:
                    /* WARNING: Subroutine does not return */
  FUN_006599f3(uVar22,local_60,&PTR_s__rust_deps_miniz_oxide_0_8_9_src_0070f960);
switchD_0067ae1d_caseD_a:
  do {
    uVar1 = *(ushort *)(lVar28 + 0x28e8);
    uVar20 = (ulong)uVar1;
    auVar31._4_4_ = (uint)*(ushort *)(lVar28 + 0x28ea) + (uint)uVar1;
    if (auVar31._4_4_ <= uStack_38) {
      if (uStack_38 == auVar31._4_4_) {
        if (0x120 < uVar1) {
          ppuVar15 = &PTR_s__rust_deps_miniz_oxide_0_8_9_src_0070f9f0;
          uVar16 = 0x120;
          uVar14 = 0;
LAB_0067c948:
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(uVar14,uVar20,uVar16,ppuVar15);
        }
        (*(code *)PTR_memcpy_00713ae8)(local_a0,lVar28,uVar20);
        uVar11 = (uint)param_6;
        auVar31._4_4_ = (uint)param_5;
        bVar26 = (byte)in_R11;
        auVar31._0_4_ = *(ushort *)(lVar28 + 0x28e8) & 0x1ff;
        uVar14 = (ulong)auVar31._0_4_;
        uVar27 = (uint)*(ushort *)(lVar28 + 0x28ea) + (uint)*(ushort *)(lVar28 + 0x28e8) & 0x1ff;
        uVar20 = (ulong)uVar27;
        if ((ushort)uVar27 < (ushort)auVar31._0_4_) {
          ppuVar15 = &PTR_s__rust_deps_miniz_oxide_0_8_9_src_0070f9d8;
          uVar16 = 0x200;
          goto LAB_0067c948;
        }
        uVar22 = (ulong)(*(ushort *)(lVar28 + 0x28ea) & 0x1f);
        uVar20 = uVar20 - uVar14;
        if (uVar20 != uVar22) {
          FUN_0065cd90(uVar22);
          uVar27 = (uint)uVar20;
LAB_0067c95b:
          uStack_40 = uVar11;
          uVar10 = 0x21;
LAB_0067c978:
          cVar17 = -1;
          local_48 = param_4;
          uStack_3c = auVar31._4_4_;
          uStack_38 = uVar27;
          bStack_34 = bVar26;
          goto LAB_0067c426;
        }
        (*(code *)PTR_memcpy_00713ae8)(local_98,uVar14 + lVar28);
        *(char *)(lVar28 + 0x28ef) = *(char *)(lVar28 + 0x28ef) + -1;
        cVar17 = FUN_0067ca11();
        if (cVar17 != -1) {
          uVar14 = extraout_RDX_01 & 0xffffffff;
          goto LAB_0067b8a2;
        }
        uVar10 = 10;
        param_4 = uVar29;
        goto switchD_0067ae1d_default;
      }
      uVar14 = 0x1a;
      param_4 = uVar29;
      goto LAB_0067ae08;
    }
    uVar20 = (ulong)uStack_40;
    if (uVar20 < 0xf) {
      if (param_4 < 2) {
        param_6 = CONCAT71((int7)(param_6 >> 8),param_4 == 0);
        uVar25 = uVar20;
        do {
          auVar31._4_4_ = (uint)*(short *)(lVar28 + 0x1b00 + (ulong)((uint)local_48 & 0x3ff) * 2);
          param_5 = param_4;
          if ((int)auVar31._4_4_ < 0) {
            if (10 < uVar25) {
              uVar11 = 0xc;
              do {
                in_R11 = (ulong)(uVar11 - 2);
                auVar31._4_4_ = ~auVar31._4_4_ + (uint)((local_48 >> (in_R11 & 0x3f) & 1) != 0);
                uVar19 = (ulong)auVar31._4_4_;
                if (0x23f < auVar31._4_4_) goto LAB_0067c9c7;
                auVar31._4_4_ = (uint)*(short *)(lVar28 + 0x2300 + uVar19 * 2);
                if (-1 < (int)auVar31._4_4_) goto LAB_0067b7f2;
                in_R11 = (ulong)uVar11;
                uVar11 = uVar11 + 1;
              } while (in_R11 <= uVar25);
            }
          }
          else if ((auVar31._4_4_ >> 9) - 1 < uVar25) {
LAB_0067b7f2:
            uVar22 = param_4;
            auVar31._4_4_ = (uint)uVar25;
            break;
          }
          if ((char)param_6 != '\0') {
            cVar17 = '\x02';
            uVar14 = 0xfc;
            goto LAB_0067b8a2;
          }
          auVar31._4_4_ = *puVar24;
          puVar24 = (uint *)((long)puVar24 + 1);
          local_48 = local_48 | (ulong)(byte)auVar31._4_4_ << ((byte)uVar25 & 0x3f);
          auVar31._4_4_ = (int)uVar20 + 8;
          uVar20 = (ulong)auVar31._4_4_;
          param_6 = CONCAT71((int7)(param_6 >> 8),1);
          uVar29 = 0;
          param_4 = 0;
          uVar22 = 0;
          uStack_40 = (uint)(uVar25 + 8);
          bVar30 = uVar25 < 7;
          uVar25 = uVar25 + 8;
          param_5 = param_4;
        } while (bVar30);
      }
      else {
        auVar31._4_4_ = *puVar24;
        uVar29 = param_4 - 2;
        puVar24 = (uint *)((long)puVar24 + 2);
        local_48 = (ulong)(ushort)auVar31._4_4_ << ((byte)uStack_40 & 0x3f) | local_48;
        uVar22 = uVar29;
        auVar31._4_4_ = uStack_40 | 0x10;
      }
    }
    else {
      uVar22 = param_4;
      auVar31._4_4_ = uStack_40;
    }
    uStack_3c = (uint)*(short *)(lVar28 + 0x1b00 + (ulong)((uint)local_48 & 0x3ff) * 2);
    if ((int)uStack_3c < 0) {
      bVar26 = 10;
      do {
        bVar12 = bVar26;
        param_5 = (ulong)bVar12;
        uVar11 = ~uStack_3c + (uint)((local_48 >> (param_5 & 0x3f) & 1) != 0);
        if (0x23f < uVar11) {
          uStack_3c = 0x7fff;
          break;
        }
        uStack_3c = (uint)*(short *)(lVar28 + 0x2300 + (ulong)uVar11 * 2);
        bVar26 = bVar12 + 1;
      } while ((int)uStack_3c < 0);
      uVar11 = (uint)(byte)(bVar12 + 1);
    }
    else {
      uVar11 = uStack_3c >> 9;
      uStack_3c = uStack_3c & 0x1ff;
    }
    local_48 = local_48 >> ((byte)uVar11 & 0x3f);
    uStack_40 = auVar31._4_4_ - uVar11;
    param_4 = uVar22;
    if (uStack_3c < 0x10) {
      *(char *)(lVar28 + (ulong)(uStack_38 & 0x1ff)) = (char)uStack_3c;
      uStack_38 = uStack_38 + 1;
      cVar17 = '\0';
    }
    else {
      cVar17 = '\x01';
      if ((uStack_38 != 0) || (uVar14 = 0x20, uStack_3c != 0x10)) {
        local_c8[0] = 0x70302;
        bStack_34 = *(byte *)((long)local_c8 + (ulong)(uStack_3c & 3));
        uVar14 = 0xb;
      }
    }
LAB_0067b8a2:
    auVar31._4_4_ = (uint)uVar14;
  } while (cVar17 == '\0');
  param_4 = uVar29;
  if (cVar17 != '\x02') goto LAB_0067ae08;
  uVar10 = 10;
LAB_0067c3a7:
  cVar17 = (char)auVar31._4_4_;
  if (cVar17 == '\x01') {
    cVar17 = (local_60 == local_50) + '\x01';
  }
  else {
    uVar29 = param_4;
    if ((auVar31._4_4_ & 0xff) != 0xfc) {
LAB_0067c426:
      param_4 = uVar29;
      uVar11 = (int)local_88 - (int)param_4;
      auVar31._4_4_ = uStack_40 >> 3;
      if (uVar11 < uStack_40 >> 3) {
        auVar31._4_4_ = uVar11;
      }
      uVar20 = (ulong)auVar31._4_4_;
      uStack_40 = uStack_40 + auVar31._4_4_ * -8;
      bVar30 = cVar17 != '\0';
      goto LAB_0067c44c;
    }
    cVar17 = -4;
  }
LAB_0067c413:
  bVar30 = true;
  uVar20 = 0;
LAB_0067c44c:
  *(undefined1 *)(lVar28 + 0x2904) = uVar10;
  *(uint *)(lVar28 + 0x28c8) = uStack_40;
  *(ulong *)(lVar28 + 0x28dc) = CONCAT44(uStack_38,uStack_3c);
  *(byte *)(lVar28 + 0x28f0) = bStack_34;
  *(ulong *)(lVar28 + 0x28c0) = ~(-1L << ((byte)uStack_40 & 0x3f)) & local_48;
  if (cVar17 < '\0') {
    cVar18 = cVar17;
  }
  else {
    if (local_60 < local_50) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(0,local_50,local_60,&PTR_s__rust_deps_miniz_oxide_0_8_9_src_0070fa20);
    }
    uVar11 = *(uint *)(lVar28 + 0x28d8) & 0xffff;
    uVar27 = *(uint *)(lVar28 + 0x28d8) >> 0x10;
    uVar14 = local_50 & 0x7ffffffffffffffc;
    uVar29 = (ulong)((uint)local_50 & 3);
    uVar22 = (uVar14 / 0x56c0) * 0x56c0;
    auVar31._4_4_ = 0;
    if (uVar22 < 0x56c0) {
      auVar31._8_4_ = 0;
      auVar31._12_4_ = 0;
      auVar33._12_4_ = 0;
      auVar33._8_4_ = 0;
      auVar33._4_4_ = 0;
      auVar31._0_4_ = 0;
      auVar33._0_4_ = 0;
    }
    else {
      auVar31 = (undefined1  [16])0x0;
      auVar33 = (undefined1  [16])0x0;
      uVar19 = local_70;
      uVar25 = uVar22;
      do {
        lVar28 = -0x56c0;
        do {
          uVar2 = *(undefined4 *)(uVar19 + 0x56c0 + lVar28);
          uVar6 = (uint7)(ushort)uVar2 & 0xffffffffff00ff;
          auVar4._7_5_ = 0;
          auVar4._0_7_ = uVar6;
          auVar4[0xc] = (char)((uint)uVar2 >> 0x18);
          uVar8 = CONCAT32(auVar4._10_3_,(ushort)(byte)((uint)uVar2 >> 0x10));
          auVar7._5_8_ = 0;
          auVar7._0_5_ = uVar8;
          iVar35 = (int)uVar6;
          auVar5[4] = (char)((uint)uVar2 >> 8);
          auVar5._0_4_ = iVar35;
          auVar5[5] = 0;
          auVar5._6_7_ = SUB137(auVar7 << 0x40,6);
          auVar34._0_4_ = auVar33._0_4_ + iVar35;
          auVar34._4_4_ = auVar33._4_4_ + auVar5._4_4_;
          auVar34._8_4_ = auVar33._8_4_ + (int)uVar8;
          auVar34._12_4_ = auVar33._12_4_ + (uint)(uint3)(auVar4._10_3_ >> 0x10);
          auVar32._0_4_ = auVar31._0_4_ + auVar34._0_4_;
          auVar32._4_4_ = auVar31._4_4_ + auVar34._4_4_;
          auVar32._8_4_ = auVar31._8_4_ + auVar34._8_4_;
          auVar32._12_4_ = auVar31._12_4_ + auVar34._12_4_;
          lVar28 = lVar28 + 4;
          auVar31 = auVar32;
          auVar33 = auVar34;
        } while (lVar28 != 0);
        uVar19 = uVar19 + 0x56c0;
        uVar25 = uVar25 - 0x56c0;
        auVar33._0_4_ =
             auVar34._0_4_ -
             (uint)((ulong)auVar34._0_4_ * (ulong)_DAT_00153660 >> 0x2f) * _DAT_00154a60;
        auVar33._4_4_ =
             auVar34._4_4_ -
             (uint)((ulong)auVar34._4_4_ * (ulong)_DAT_00153660 >> 0x2f) * _DAT_00154a60;
        auVar33._8_4_ =
             auVar34._8_4_ -
             (int)(((auVar34._8_8_ & 0xffffffff) * (ulong)_UNK_00153668 >> 0x2f) *
                  (ulong)_UNK_00154a68);
        auVar33._12_4_ =
             auVar34._12_4_ -
             (uint)((ulong)auVar34._12_4_ * (ulong)_UNK_00153668 >> 0x2f) * _UNK_00154a68;
        auVar31._0_4_ =
             auVar32._0_4_ -
             (uint)((ulong)auVar32._0_4_ * (ulong)_DAT_00153660 >> 0x2f) * _DAT_00154a60;
        auVar31._4_4_ =
             auVar32._4_4_ -
             (uint)((ulong)auVar32._4_4_ * (ulong)_DAT_00153660 >> 0x2f) * _DAT_00154a60;
        auVar31._8_4_ =
             auVar32._8_4_ -
             (int)(((auVar32._8_8_ & 0xffffffff) * (ulong)_UNK_00153668 >> 0x2f) *
                  (ulong)_UNK_00154a68);
        auVar31._12_4_ =
             auVar32._12_4_ -
             (uint)((ulong)auVar32._12_4_ * (ulong)_UNK_00153668 >> 0x2f) * _UNK_00154a68;
        uVar27 = (uVar27 + uVar11 * 0x56c0) % 0xfff1;
      } while (0x56bf < uVar25);
    }
    if (uVar14 % 0x56c0 != 0) {
      do {
        auVar33._0_4_ = auVar33._0_4_ + *(byte *)(local_70 + uVar22);
        auVar33._4_4_ = auVar33._4_4_ + *(byte *)(local_70 + 1 + uVar22);
        auVar33._8_4_ = auVar33._8_4_ + *(byte *)(local_70 + 2 + uVar22);
        auVar33._12_4_ = auVar33._12_4_ + *(byte *)(local_70 + 3 + uVar22);
        auVar31._0_4_ = auVar31._0_4_ + auVar33._0_4_;
        auVar31._4_4_ = auVar31._4_4_ + auVar33._4_4_;
        auVar31._8_4_ = auVar31._8_4_ + auVar33._8_4_;
        auVar31._12_4_ = auVar31._12_4_ + auVar33._12_4_;
        uVar22 = uVar22 + 4;
      } while (uVar14 != uVar22);
      auVar33._0_4_ = auVar33._0_4_ % 0xfff1;
      auVar33._4_4_ = auVar33._4_4_ % 0xfff1;
      auVar33._8_4_ = auVar33._8_4_ % 0xfff1;
      auVar33._12_4_ = auVar33._12_4_ % 0xfff1;
      auVar31._0_4_ = auVar31._0_4_ % 0xfff1;
      auVar31._4_4_ = auVar31._4_4_ % 0xfff1;
      auVar31._8_4_ = auVar31._8_4_ % 0xfff1;
      auVar31._12_4_ = auVar31._12_4_ % 0xfff1;
    }
    auVar31._4_4_ =
         (((uVar27 + (int)(uVar14 % 0x56c0) * uVar11) % 0xfff1 + (auVar31._4_4_ + auVar31._8_4_) * 4
          + (0xfff1 - auVar33._12_4_) * 3) - (auVar33._4_4_ + auVar33._8_4_ * 2)) +
         (auVar31._12_4_ + auVar31._0_4_) * 4 + 0x2ffd3;
    auVar33._0_4_ = auVar33._8_4_ + auVar33._4_4_ + auVar33._12_4_ + uVar11 + auVar33._0_4_;
    if (uVar29 != 0) {
      uVar22 = 0;
      do {
        auVar33._0_4_ = auVar33._0_4_ + *(byte *)(local_70 + uVar14 + uVar22);
        auVar31._4_4_ = auVar31._4_4_ + auVar33._0_4_;
        uVar22 = uVar22 + 1;
      } while (uVar29 != uVar22);
    }
    auVar31._4_4_ = (auVar31._4_4_ % 0xfff1) * 0x10000 | auVar33._0_4_ % 0xfff1;
    *(uint *)(local_80 + 0x28d8) = auVar31._4_4_;
    cVar18 = -2;
    if (auVar31._4_4_ == *(uint *)(local_80 + 0x28d4)) {
      cVar18 = cVar17;
    }
    if (bVar30) {
      cVar18 = cVar17;
    }
  }
  *(char *)(param_1 + 1) = cVar18;
  *param_1 = local_88 - (uVar20 + param_4);
  param_1[2] = local_50;
  return;
}

