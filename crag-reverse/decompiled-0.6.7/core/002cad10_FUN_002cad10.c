// FUN_002cad10

void FUN_002cad10(ulong *param_1,long param_2,long param_3,ulong param_4,ulong param_5)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined **ppuVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  int iVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  byte bVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  uint uVar27;
  ulong uVar28;
  long lVar29;
  bool bVar30;
  ulong local_98;
  ulong local_80;
  undefined **local_40;
  undefined1 *local_38;
  
  uVar6 = param_4 + 3 >> 2;
  uVar11 = uVar6 * 3;
  if (uVar6 == 0) {
    local_80 = 1;
  }
  else {
    local_80 = (*(code *)PTR_calloc_00713b38)(uVar11,1);
    if (local_80 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar11);
    }
  }
  uVar9 = (uint)param_4 & 3;
  uVar10 = (ulong)uVar9;
  cVar1 = *(char *)(param_2 + 1);
  cVar2 = *(char *)(param_2 + 2);
  if (uVar9 == 1) {
    bVar5 = *(byte *)(param_3 + -1 + param_4);
    if (((ulong)bVar5 == 0x3d) || (*(char *)(param_2 + 0x43 + (ulong)bVar5) != -1))
    goto LAB_002cad9a;
    param_5 = param_4 - 1;
    uVar11 = 0;
LAB_002cadbd:
    uVar11 = (ulong)bVar5 << 8 | uVar11;
  }
  else {
LAB_002cad9a:
    uVar7 = param_4 - uVar10;
    uVar19 = 0;
    if (uVar10 <= param_4) {
      uVar19 = uVar7;
    }
    if (uVar10 == 0) {
      uVar7 = 0;
      bVar30 = uVar19 < 4;
      uVar19 = uVar19 - 4;
      if (bVar30) {
        uVar19 = 0;
      }
    }
    uVar10 = uVar19 >> 2;
    if (uVar6 < uVar10) {
      bVar5 = (byte)uVar7;
      uVar11 = 0xff;
      goto LAB_002cadbd;
    }
    param_5 = uVar19 & 0x7fffffffffffffe0;
    if (param_4 < param_5) {
      ppuVar12 = &PTR_s__work_vendor_base64_0_22_1_src_e_0070e550;
      local_98 = 0;
      uVar7 = param_5;
LAB_002cb902:
                    /* try { // try from 002cb902 to 002cba7c has its CatchHandler @ 002cba7f */
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(local_98,uVar7,param_4,ppuVar12);
    }
    if (param_5 != 0) {
      uVar28 = param_4 + 3 >> 5;
      local_98 = 0;
      uVar24 = 0;
      uVar7 = 0;
      do {
        if (uVar28 == uVar7) {
          ppuVar12 = &PTR_s__work_vendor_base64_0_22_1_src_e_0070e538;
          param_4 = uVar11;
          uVar7 = uVar28 * 0x18 + 0x18;
          goto LAB_002cb902;
        }
        uVar15 = (ulong)*(byte *)(param_2 + 0x43 + (ulong)*(byte *)(param_3 + uVar24));
        if (uVar15 == 0xff) {
          param_5 = uVar7 << 5;
          uVar11 = (ulong)*(byte *)(param_3 + uVar24) << 8;
          goto LAB_002cb7d2;
        }
        bVar5 = *(byte *)(param_3 + 1 + uVar24);
        uVar16 = (ulong)*(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (uVar16 == 0xff) {
          param_5 = uVar7 * 0x20 + 1;
          uVar11 = (ulong)bVar5 << 8;
          goto LAB_002cb7d2;
        }
        bVar5 = *(byte *)(param_3 + 2 + uVar24);
        uVar21 = (ulong)*(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (uVar21 == 0xff) {
          param_5 = uVar7 << 5 | 2;
          uVar11 = (ulong)bVar5 << 8;
          goto LAB_002cb7d2;
        }
        bVar5 = *(byte *)(param_3 + 3 + uVar24);
        uVar22 = (ulong)*(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (uVar22 == 0xff) {
          param_5 = uVar7 << 5 | 3;
          uVar11 = (ulong)bVar5 << 8;
          goto LAB_002cb7d2;
        }
        bVar5 = *(byte *)(param_3 + 4 + uVar24);
        uVar20 = (ulong)*(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (uVar20 == 0xff) {
          param_5 = uVar7 << 5 | 4;
          uVar11 = (ulong)bVar5 << 8;
          goto LAB_002cb7d2;
        }
        bVar5 = *(byte *)(param_3 + 5 + uVar24);
        uVar18 = (ulong)*(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (uVar18 == 0xff) {
          param_5 = uVar7 << 5 | 5;
          uVar11 = (ulong)bVar5 << 8;
          goto LAB_002cb7d2;
        }
        bVar5 = *(byte *)(param_3 + 6 + uVar24);
        bVar23 = *(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (bVar23 == 0xff) {
          param_5 = uVar7 << 5 | 6;
          uVar11 = (ulong)bVar5 << 8;
          goto LAB_002cb7d2;
        }
        bVar5 = *(byte *)(param_3 + 7 + uVar24);
        bVar3 = *(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (bVar3 == 0xff) {
          param_5 = uVar7 << 5 | 7;
          uVar11 = (ulong)bVar5 << 8;
          goto LAB_002cb7d2;
        }
        uVar15 = uVar16 << 0x34 | uVar15 << 0x3a;
        uVar16 = (ulong)bVar23 << 0x16;
        uVar20 = uVar16 | uVar18 << 0x1c | uVar20 << 0x22;
        uVar21 = uVar20 | uVar22 << 0x28 | uVar21 << 0x2e | uVar15;
        *(uint *)(local_80 + local_98) =
             (uint)(byte)(uVar15 >> 0x38) | ((uint)(uVar21 >> 0x20) & 0xff0000) >> 8 |
             (uint)(uVar21 >> 0x18) & 0xff0000 | (uint)(uVar20 >> 8) & 0xff000000;
        *(ushort *)(local_80 + 4 + local_98) =
             (ushort)(uVar20 >> 0x18) & 0xff |
             (ushort)(((ulong)bVar3 << 0x10) >> 8) | (ushort)(uVar16 >> 8);
        bVar5 = *(byte *)(param_3 + 8 + uVar24);
        uVar9 = (uint)bVar5;
        uVar15 = (ulong)*(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (uVar15 == 0xff) {
          param_5 = 8;
LAB_002cb7bd:
          param_5 = uVar7 << 5 | param_5;
          uVar11 = (ulong)(uVar9 << 8);
          goto LAB_002cb7d2;
        }
        bVar5 = *(byte *)(param_3 + 9 + uVar24);
        uVar9 = (uint)bVar5;
        uVar16 = (ulong)*(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (uVar16 == 0xff) {
          param_5 = 9;
          goto LAB_002cb7bd;
        }
        bVar5 = *(byte *)(param_3 + 10 + uVar24);
        uVar9 = (uint)bVar5;
        uVar21 = (ulong)*(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (uVar21 == 0xff) {
          param_5 = 10;
          goto LAB_002cb7bd;
        }
        bVar5 = *(byte *)(param_3 + 0xb + uVar24);
        uVar9 = (uint)bVar5;
        uVar22 = (ulong)*(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (uVar22 == 0xff) {
          param_5 = 0xb;
          goto LAB_002cb7bd;
        }
        bVar5 = *(byte *)(param_3 + 0xc + uVar24);
        uVar9 = (uint)bVar5;
        uVar20 = (ulong)*(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (uVar20 == 0xff) {
          param_5 = 0xc;
          goto LAB_002cb7bd;
        }
        bVar5 = *(byte *)(param_3 + 0xd + uVar24);
        uVar9 = (uint)bVar5;
        uVar18 = (ulong)*(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (uVar18 == 0xff) {
          param_5 = 0xd;
          goto LAB_002cb7bd;
        }
        bVar5 = *(byte *)(param_3 + 0xe + uVar24);
        uVar9 = (uint)bVar5;
        bVar5 = *(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (bVar5 == 0xff) {
          param_5 = 0xe;
          goto LAB_002cb7bd;
        }
        bVar23 = *(byte *)(param_3 + 0xf + uVar24);
        uVar9 = (uint)bVar23;
        bVar23 = *(byte *)(param_2 + 0x43 + (ulong)bVar23);
        if (bVar23 == 0xff) {
          param_5 = 0xf;
          goto LAB_002cb7bd;
        }
        uVar15 = uVar16 << 0x34 | uVar15 << 0x3a;
        uVar16 = uVar22 << 0x28 | uVar21 << 0x2e | uVar15;
        uVar20 = uVar18 << 0x1c | uVar20 << 0x22;
        uVar21 = (ulong)bVar5 << 0x16;
        uVar22 = uVar21 | uVar20;
        *(uint *)(local_80 + 6 + local_98) =
             (uint)(byte)(uVar15 >> 0x38) | ((uint)(uVar16 >> 0x20) & 0xff0000) >> 8 |
             ((uint)(uVar22 >> 0x18) | (uint)(uVar16 >> 0x18)) & 0xff0000 |
             (uint)(uVar20 >> 8) & 0xff000000;
        *(ushort *)(local_80 + 10 + local_98) =
             (ushort)(uVar22 >> 0x18) & 0xff |
             (ushort)(((ulong)bVar23 << 0x10) >> 8) | (ushort)(uVar21 >> 8);
        bVar5 = *(byte *)(param_3 + 0x10 + uVar24);
        uVar9 = (uint)bVar5;
        uVar15 = (ulong)*(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (uVar15 == 0xff) {
          param_5 = 0x10;
          goto LAB_002cb7bd;
        }
        bVar5 = *(byte *)(param_3 + 0x11 + uVar24);
        uVar9 = (uint)bVar5;
        uVar16 = (ulong)*(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (uVar16 == 0xff) {
          param_5 = 0x11;
          goto LAB_002cb7bd;
        }
        bVar5 = *(byte *)(param_3 + 0x12 + uVar24);
        uVar9 = (uint)bVar5;
        uVar21 = (ulong)*(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (uVar21 == 0xff) {
          param_5 = 0x12;
          goto LAB_002cb7bd;
        }
        bVar5 = *(byte *)(param_3 + 0x13 + uVar24);
        uVar9 = (uint)bVar5;
        uVar22 = (ulong)*(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (uVar22 == 0xff) {
          param_5 = 0x13;
          goto LAB_002cb7bd;
        }
        bVar5 = *(byte *)(param_3 + 0x14 + uVar24);
        uVar9 = (uint)bVar5;
        uVar20 = (ulong)*(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (uVar20 == 0xff) {
          param_5 = 0x14;
          goto LAB_002cb7bd;
        }
        bVar5 = *(byte *)(param_3 + 0x15 + uVar24);
        uVar9 = (uint)bVar5;
        uVar18 = (ulong)*(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (uVar18 == 0xff) {
          param_5 = 0x15;
          goto LAB_002cb7bd;
        }
        bVar5 = *(byte *)(param_3 + 0x16 + uVar24);
        uVar9 = (uint)bVar5;
        bVar5 = *(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (bVar5 == 0xff) {
          param_5 = 0x16;
          goto LAB_002cb7bd;
        }
        bVar23 = *(byte *)(param_3 + 0x17 + uVar24);
        uVar9 = (uint)bVar23;
        bVar23 = *(byte *)(param_2 + 0x43 + (ulong)bVar23);
        if (bVar23 == 0xff) {
          param_5 = 0x17;
          goto LAB_002cb7bd;
        }
        uVar15 = uVar16 << 0x34 | uVar15 << 0x3a;
        uVar16 = uVar22 << 0x28 | uVar21 << 0x2e | uVar15;
        uVar20 = uVar18 << 0x1c | uVar20 << 0x22;
        uVar21 = (ulong)bVar5 << 0x16;
        uVar22 = uVar21 | uVar20;
        *(uint *)(local_80 + 0xc + local_98) =
             (uint)(byte)(uVar15 >> 0x38) | ((uint)(uVar16 >> 0x20) & 0xff0000) >> 8 |
             ((uint)(uVar22 >> 0x18) | (uint)(uVar16 >> 0x18)) & 0xff0000 |
             (uint)(uVar20 >> 8) & 0xff000000;
        *(ushort *)(local_80 + 0x10 + local_98) =
             (ushort)(uVar22 >> 0x18) & 0xff |
             (ushort)(((ulong)bVar23 << 0x10) >> 8) | (ushort)(uVar21 >> 8);
        bVar5 = *(byte *)(param_3 + 0x18 + uVar24);
        uVar9 = (uint)bVar5;
        uVar15 = (ulong)*(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (uVar15 == 0xff) {
          param_5 = 0x18;
          goto LAB_002cb7bd;
        }
        bVar5 = *(byte *)(param_3 + 0x19 + uVar24);
        uVar9 = (uint)bVar5;
        uVar16 = (ulong)*(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (uVar16 == 0xff) {
          param_5 = 0x19;
          goto LAB_002cb7bd;
        }
        bVar5 = *(byte *)(param_3 + 0x1a + uVar24);
        uVar9 = (uint)bVar5;
        uVar21 = (ulong)*(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (uVar21 == 0xff) {
          param_5 = 0x1a;
          goto LAB_002cb7bd;
        }
        bVar5 = *(byte *)(param_3 + 0x1b + uVar24);
        uVar9 = (uint)bVar5;
        uVar22 = (ulong)*(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (uVar22 == 0xff) {
          param_5 = 0x1b;
          goto LAB_002cb7bd;
        }
        bVar5 = *(byte *)(param_3 + 0x1c + uVar24);
        uVar9 = (uint)bVar5;
        uVar20 = (ulong)*(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (uVar20 == 0xff) {
          param_5 = 0x1c;
          goto LAB_002cb7bd;
        }
        bVar5 = *(byte *)(param_3 + 0x1d + uVar24);
        uVar9 = (uint)bVar5;
        uVar18 = (ulong)*(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (uVar18 == 0xff) {
          param_5 = 0x1d;
          goto LAB_002cb7bd;
        }
        bVar5 = *(byte *)(param_3 + 0x1e + uVar24);
        uVar9 = (uint)bVar5;
        bVar5 = *(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (bVar5 == 0xff) {
          param_5 = 0x1e;
          goto LAB_002cb7bd;
        }
        bVar23 = *(byte *)(param_3 + 0x1f + uVar24);
        uVar9 = (uint)bVar23;
        bVar23 = *(byte *)(param_2 + 0x43 + (ulong)bVar23);
        if (bVar23 == 0xff) {
          param_5 = 0x1f;
          goto LAB_002cb7bd;
        }
        uVar15 = uVar16 << 0x34 | uVar15 << 0x3a;
        uVar16 = (ulong)bVar5 << 0x16;
        uVar20 = uVar16 | uVar18 << 0x1c | uVar20 << 0x22;
        uVar21 = uVar20 | uVar22 << 0x28 | uVar21 << 0x2e | uVar15;
        *(uint *)(local_80 + 0x12 + local_98) =
             (uint)(byte)(uVar15 >> 0x38) | ((uint)(uVar21 >> 0x20) & 0xff0000) >> 8 |
             (uint)(uVar21 >> 0x18) & 0xff0000 | (uint)(uVar20 >> 8) & 0xff000000;
        *(ushort *)(local_80 + 0x16 + local_98) =
             (ushort)(uVar20 >> 0x18) & 0xff |
             (ushort)(((ulong)bVar23 << 0x10) >> 8) | (ushort)(uVar16 >> 8);
        uVar24 = uVar24 + 0x20;
        local_98 = local_98 + 0x18;
        uVar7 = uVar7 + 1;
      } while (param_5 != uVar24);
    }
    uVar7 = uVar10 * 3;
    uVar24 = param_5 >> 2;
    local_98 = uVar24 * 3;
    if (uVar10 < uVar24) {
      ppuVar12 = &PTR_s__work_vendor_base64_0_22_1_src_e_0070e520;
      param_4 = uVar11;
      goto LAB_002cb902;
    }
    if (param_4 < uVar19) {
      ppuVar12 = &PTR_s__work_vendor_base64_0_22_1_src_e_0070e508;
      uVar7 = uVar19;
      local_98 = param_5;
      goto LAB_002cb902;
    }
    if ((uVar19 & 0x1c) != 0) {
      uVar28 = uVar7 + uVar24 * -3;
      lVar26 = param_3 + param_5;
      lVar25 = -(ulong)(((uint)uVar10 & 7) << 2);
      lVar29 = 0;
      uVar24 = 0;
      do {
        if (uVar28 < uVar24 + 3) {
          ppuVar12 = &PTR_s__work_vendor_base64_0_22_1_src_e_0070e4f0;
          param_4 = uVar28;
          uVar7 = uVar24 + 3;
          local_98 = uVar24;
          goto LAB_002cb902;
        }
        bVar5 = *(byte *)(lVar26 + lVar29 * 4);
        uVar9 = (uint)*(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (uVar9 == 0xff) {
          param_5 = param_5 + lVar29 * 4;
          uVar11 = (ulong)bVar5 << 8;
          goto LAB_002cb7d2;
        }
        bVar5 = *(byte *)(lVar26 + 1 + lVar29 * 4);
        bVar23 = *(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (bVar23 == 0xff) {
          param_5 = param_5 + lVar29 * 4 + 1;
          uVar11 = (ulong)bVar5 << 8;
          goto LAB_002cb7d2;
        }
        bVar5 = *(byte *)(lVar26 + 2 + lVar29 * 4);
        bVar3 = *(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (bVar3 == 0xff) {
          param_5 = param_5 + lVar29 * 4 + 2;
          uVar11 = (ulong)bVar5 << 8;
          goto LAB_002cb7d2;
        }
        bVar5 = *(byte *)(lVar26 + 3 + lVar29 * 4);
        bVar4 = *(byte *)(param_2 + 0x43 + (ulong)bVar5);
        if (bVar4 == 0xff) {
          param_5 = param_5 + lVar29 * 4 + 3;
          uVar11 = (ulong)bVar5 << 8;
          goto LAB_002cb7d2;
        }
        iVar17 = (uint)bVar23 << 0x14;
        uVar27 = (uint)bVar4 << 8 | (uint)bVar3 << 0xe;
        *(ushort *)(local_98 + local_80 + uVar24) =
             (ushort)(byte)((byte)((uint)iVar17 >> 0x18) | (byte)((uVar9 << 0x1a) >> 0x18)) |
             (ushort)(uVar27 >> 8) & 0xff00 | (ushort)((uint)iVar17 >> 8);
        *(char *)(local_98 + local_80 + 2 + uVar24) = (char)(uVar27 >> 8);
        lVar29 = lVar29 + 1;
        lVar25 = lVar25 + 4;
        uVar24 = uVar24 + 3;
      } while (lVar25 != 0);
    }
    lVar26 = param_4 - uVar19;
    if (param_4 == uVar19) {
      param_3 = 0;
      if (param_4 != 0) {
        lVar25 = 0;
LAB_002cb415:
        uVar11 = 1;
        param_5 = lVar25 + uVar19;
        goto LAB_002cb7dc;
      }
      lVar25 = 0;
      bVar5 = 0;
      uVar24 = 0;
      uVar27 = 0;
      uVar14 = 0;
      bVar23 = 0;
LAB_002cb51a:
      if (cVar2 != '\0') {
        if (cVar2 == '\x01') {
          if (((int)param_3 + (int)lVar25 & 3U) != 0) goto LAB_002cb541;
        }
        else if (param_3 != 0) {
LAB_002cb541:
          uVar11 = 3;
          param_5 = uVar24;
          goto LAB_002cb7dc;
        }
      }
      uVar9 = (int)lVar25 * 6;
      uVar13 = (int)uVar24 << 0x14 | (uint)bVar5 << 0x1a;
      uVar27 = uVar14 << 8 | uVar27 << 0xe;
      uVar14 = uVar27 | uVar13;
      if ((cVar1 != '\0') || (uVar14 << ((byte)uVar9 & 0x18) == 0)) {
        uVar9 = uVar9 >> 3;
        if (uVar9 != 0) {
          if (uVar6 <= uVar10) goto LAB_002cba4d;
          *(char *)(local_80 + uVar7) = (char)(uVar13 >> 0x18);
          uVar6 = uVar7 + 1;
          if (uVar9 != 1) {
            if (uVar11 <= uVar6) goto LAB_002cba4d;
            *(char *)(local_80 + 1 + uVar7) = (char)(uVar14 >> 0x10);
            uVar6 = uVar7 + 2;
            if (uVar9 != 2) {
              if (uVar6 < uVar11) {
                *(char *)(local_80 + 2 + uVar7) = (char)(uVar27 >> 8);
                uVar7 = uVar7 + 3;
                goto LAB_002cb831;
              }
              goto LAB_002cba4d;
            }
          }
          uVar7 = uVar6;
        }
LAB_002cb831:
        if (uVar11 <= uVar7) {
          uVar7 = uVar11;
        }
        *param_1 = uVar11;
        param_1[1] = local_80;
        param_1[2] = uVar7;
        return;
      }
      param_5 = (uVar19 + lVar25) - 1;
      uVar11 = (ulong)bVar23 << 8 | 2;
    }
    else {
      bVar5 = *(byte *)(param_3 + uVar19);
      uVar9 = (uint)bVar5;
      if ((ulong)bVar5 == 0x3d) {
LAB_002cb43b:
        lVar25 = 0;
LAB_002cb43e:
        param_5 = lVar25 + uVar19;
LAB_002cb441:
        uVar11 = 0x3d00;
        goto LAB_002cb7dc;
      }
      bVar5 = *(byte *)(param_2 + 0x43 + (ulong)bVar5);
      if (bVar5 == 0xff) {
        lVar25 = 0;
        goto LAB_002cb663;
      }
      lVar25 = 1;
      if (uVar19 + 1 == param_4) goto LAB_002cb415;
      lVar29 = param_3 + uVar19;
      bVar23 = *(byte *)(lVar29 + 1);
      uVar9 = (uint)bVar23;
      if ((ulong)bVar23 == 0x3d) goto LAB_002cb43e;
      bVar3 = *(byte *)(param_2 + 0x43 + (ulong)bVar23);
      uVar24 = (ulong)bVar3;
      if (bVar3 == 0xff) goto LAB_002cb663;
      param_5 = uVar19 + 2;
      lVar25 = 2;
      if (param_5 == param_4) {
        param_3 = 0;
LAB_002cb4e3:
        uVar27 = 0;
LAB_002cb4e6:
        uVar14 = 0;
        goto LAB_002cb51a;
      }
      param_3 = param_3 + param_4;
      bVar3 = *(byte *)(lVar29 + 2);
      if ((ulong)bVar3 == 0x3d) {
        param_3 = param_3 - (lVar29 + 2);
        if (uVar19 + 3 == param_4) goto LAB_002cb4e3;
        lVar8 = 3;
        do {
          if (*(char *)(lVar29 + lVar8) != '=') goto LAB_002cb441;
          if (lVar8 == 0) goto LAB_002cb43b;
          lVar8 = lVar8 + 1;
          uVar27 = 0;
        } while (lVar26 != lVar8);
        goto LAB_002cb4e6;
      }
      bVar4 = *(byte *)(param_2 + 0x43 + (ulong)bVar3);
      uVar27 = (uint)bVar4;
      uVar9 = (uint)bVar3;
      if (bVar4 == 0xff) {
        lVar25 = 2;
        goto LAB_002cb663;
      }
      param_5 = uVar19 + 3;
      lVar25 = 3;
      if (param_5 == param_4) {
        param_3 = 0;
        bVar23 = bVar3;
        uVar27 = (uint)bVar4;
        goto LAB_002cb4e6;
      }
      bVar23 = *(byte *)(lVar29 + 3);
      if ((ulong)bVar23 == 0x3d) {
        param_3 = param_3 - (lVar29 + 3);
        if (uVar19 + 4 != param_4) {
          lVar25 = 4;
          do {
            if (*(char *)(lVar29 + lVar25) != '=') goto LAB_002cb441;
            if (lVar25 == 0) goto LAB_002cba11;
            lVar25 = lVar25 + 1;
          } while (lVar26 != lVar25);
        }
        uVar14 = 0;
        lVar25 = 3;
        bVar23 = bVar3;
        goto LAB_002cb51a;
      }
      bVar3 = *(byte *)(param_2 + 0x43 + (ulong)bVar23);
      uVar14 = (uint)bVar3;
      if (bVar3 != 0xff) {
        param_5 = uVar19 + 4;
        if (param_5 == param_4) {
          param_3 = 0;
        }
        else {
          bVar3 = *(byte *)(lVar29 + 4);
          uVar9 = (uint)bVar3;
          if ((ulong)bVar3 != 0x3d) {
            lVar25 = 4;
            if (*(char *)(param_2 + 0x43 + (ulong)bVar3) != -1) {
                    /* WARNING: Subroutine does not return */
              FUN_006599f3(4,4,&PTR_s__work_vendor_base64_0_22_1_src_e_0070e4d8);
            }
            goto LAB_002cb663;
          }
          param_3 = param_3 - (lVar29 + 4);
          if (uVar19 + 5 != param_4) {
            lVar25 = 5;
            do {
              if (*(char *)(lVar29 + lVar25) != '=') goto LAB_002cb441;
              if (lVar25 == 0) goto LAB_002cba11;
              lVar25 = lVar25 + 1;
            } while (lVar26 != lVar25);
          }
        }
        lVar25 = 4;
        goto LAB_002cb51a;
      }
      lVar25 = 3;
      uVar9 = (uint)bVar23;
LAB_002cb663:
      param_5 = lVar25 + uVar19;
      uVar11 = (ulong)(uVar9 << 8);
    }
  }
LAB_002cb7d2:
  if ((char)uVar11 != -1) {
LAB_002cb7dc:
    param_1[1] = uVar11;
    param_1[2] = param_5;
    *param_1 = 0xffffffffffffffff;
    if (uVar6 == 0) {
      return;
    }
    (*(code *)PTR_free_00713af8)(local_80);
    return;
  }
LAB_002cba4d:
  local_40 = &PTR_s_Vec_is_sized_conservatively_00704168;
  local_38 = &LAB_0062ad60;
                    /* WARNING: Subroutine does not return */
  FUN_00658950(&DAT_00164bbf,&local_40,&PTR_s__work_vendor_base64_0_22_1_src_e_00704178);
LAB_002cba11:
  lVar25 = 0;
  goto LAB_002cb43e;
}

