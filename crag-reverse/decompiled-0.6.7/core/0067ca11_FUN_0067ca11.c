// FUN_0067ca11

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_0067ca11(long param_1,long param_2,ulong param_3)

{
  undefined4 *puVar1;
  char cVar2;
  undefined1 auVar3 [15];
  undefined8 in_RAX;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined7 uVar8;
  ushort uVar9;
  int iVar10;
  ulong uVar11;
  undefined7 uVar12;
  int iVar13;
  ushort uVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  bool bVar18;
  byte bVar19;
  uint uVar20;
  ushort uVar21;
  uint uVar22;
  uint uVar23;
  long lVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  ushort local_a8 [16];
  int local_88 [20];
  long local_38;
  
  local_38 = param_2;
  uVar4 = CONCAT71((int7)((ulong)in_RAX >> 8),*(undefined1 *)(param_1 + 0x28ef));
  uVar25 = _DAT_00153360;
  uVar26 = _UNK_00153364;
  uVar27 = _UNK_00153368;
  uVar28 = _UNK_0015336c;
LAB_0067ca36:
  uVar11 = uVar4 & 0xff;
  iVar13 = (int)uVar11;
  if ((char)uVar4 == '\0') {
    uVar9 = 0x120;
    lVar5 = param_1 + 0x2780;
LAB_0067cabc:
    lVar24 = uVar11 * 0xc80 + param_1 + 0x200;
    local_a8[8] = 0;
    local_a8[9] = 0;
    local_a8[10] = 0;
    local_a8[0xb] = 0;
    local_a8[0xc] = 0;
    local_a8[0xd] = 0;
    local_a8[0xe] = 0;
    local_a8[0xf] = 0;
    local_a8[0] = 0;
    local_a8[1] = 0;
    local_a8[2] = 0;
    local_a8[3] = 0;
    local_a8[4] = 0;
    local_a8[5] = 0;
    local_a8[6] = 0;
    local_a8[7] = 0;
    local_88[0xc] = 0;
    local_88[0xd] = 0;
    local_88[0xe] = 0;
    local_88[0xf] = 0;
    local_88[8] = 0;
    local_88[9] = 0;
    local_88[10] = 0;
    local_88[0xb] = 0;
    local_88[4] = 0;
    local_88[5] = 0;
    local_88[6] = 0;
    local_88[7] = 0;
    local_88[0] = 0;
    local_88[1] = 0;
    local_88[2] = 0;
    local_88[3] = 0;
    local_88[0x10] = 0;
    lVar6 = 0;
    do {
      puVar1 = (undefined4 *)(lVar24 + lVar6 * 2);
      *puVar1 = uVar25;
      puVar1[1] = uVar26;
      puVar1[2] = uVar27;
      puVar1[3] = uVar28;
      lVar6 = lVar6 + 8;
    } while (lVar6 != 0x400);
    auVar29 = (*(code *)PTR_memset_00713b30)(lVar24 + 0x800,0,0x480);
    auVar3 = auVar29._1_15_;
  }
  else {
    if (iVar13 != 2) {
      if (iVar13 == 1) {
        uVar9 = 0x20;
        lVar5 = param_1 + 0x28a0;
        goto LAB_0067cabc;
      }
      uVar7 = CONCAT71((int7)(uVar4 >> 8),0xff);
LAB_0067cdc5:
      auVar30._8_8_ = param_3;
      auVar30._0_8_ = uVar7;
      return auVar30;
    }
    local_a8[8] = 0;
    local_a8[9] = 0;
    local_a8[10] = 0;
    local_a8[0xb] = 0;
    local_a8[0xc] = 0;
    local_a8[0xd] = 0;
    local_a8[0xe] = 0;
    local_a8[0xf] = 0;
    local_a8[0] = 0;
    local_a8[1] = 0;
    local_a8[2] = 0;
    local_a8[3] = 0;
    local_a8[4] = 0;
    local_a8[5] = 0;
    local_a8[6] = 0;
    local_a8[7] = 0;
    local_88[0xc] = 0;
    local_88[0xd] = 0;
    local_88[0xe] = 0;
    local_88[0xf] = 0;
    local_88[8] = 0;
    local_88[9] = 0;
    local_88[10] = 0;
    local_88[0xb] = 0;
    local_88[4] = 0;
    local_88[5] = 0;
    local_88[6] = 0;
    local_88[7] = 0;
    local_88[0] = 0;
    local_88[1] = 0;
    local_88[2] = 0;
    local_88[3] = 0;
    local_88[0x10] = 0;
    lVar5 = 0;
    do {
      puVar1 = (undefined4 *)(param_1 + 0x1b00 + lVar5 * 2);
      *puVar1 = uVar25;
      puVar1[1] = uVar26;
      puVar1[2] = uVar27;
      puVar1[3] = uVar28;
      lVar5 = lVar5 + 8;
    } while (lVar5 != 0x400);
    uVar9 = 0x13;
    lVar5 = param_1 + 0x28f1;
    lVar24 = param_1 + 0x1b00;
    auVar29._8_8_ = param_3;
    auVar29._0_8_ = 0x400;
    auVar3 = auVar29._1_15_;
  }
  uVar28 = _UNK_0015336c;
  uVar27 = _UNK_00153368;
  uVar26 = _UNK_00153364;
  uVar25 = _DAT_00153360;
  uVar21 = *(ushort *)(param_1 + 0x28e8 + uVar11 * 2);
  uVar4 = (ulong)uVar21;
  uVar7 = CONCAT71(auVar3._0_7_,0xff);
  param_3 = CONCAT71(auVar3._8_7_,0x1c);
  if (uVar21 <= uVar9) {
    if (uVar4 != 0) {
      uVar11 = 0;
      do {
        if (0xf < (ulong)*(byte *)(lVar5 + uVar11)) goto LAB_0067cdc5;
        local_a8[*(byte *)(lVar5 + uVar11)] = local_a8[*(byte *)(lVar5 + uVar11)] + 1;
        uVar11 = uVar11 + 1;
      } while (uVar4 != uVar11);
    }
    uVar16 = 1;
    bVar18 = false;
    iVar15 = 0;
    iVar10 = 0;
    uVar11 = 0;
    do {
      if (bVar18) {
        uVar17 = uVar11 + (uVar11 < 0x10);
        if (0xf < uVar11) goto LAB_0067cbd8;
      }
      else {
        uVar17 = 0x10 - uVar11;
        if (uVar16 <= 0x10 - uVar11) {
          uVar17 = uVar16;
        }
        if (uVar11 <= uVar17 + uVar11) {
          uVar11 = uVar17 + uVar11;
        }
        if (0xf < uVar11) goto LAB_0067cbd8;
        uVar17 = uVar11 + 1;
      }
      iVar10 = iVar10 + (uint)local_a8[uVar11];
      iVar15 = (iVar15 + (uint)local_a8[uVar11]) * 2;
      local_88[uVar11 + 1] = iVar15;
      bVar18 = true;
      uVar16 = 0;
      uVar11 = uVar17;
    } while( true );
  }
  goto LAB_0067cdc5;
LAB_0067cbd8:
  if ((iVar15 != 0x10000) &&
     ((uVar7 = CONCAT71((int7)(uVar11 >> 8),1), iVar13 == 2 || (1 < (ushort)iVar10))))
  goto LAB_0067cdc5;
  uVar9 = 0xffff;
  uVar11 = 0;
LAB_0067cc00:
  uVar16 = uVar11;
  if (uVar11 < uVar4) {
    do {
      uVar11 = uVar16 + 1;
      uVar20 = *(byte *)(lVar5 + uVar16) & 0xf;
      param_3 = uVar16;
      if ((*(byte *)(lVar5 + uVar16) & 0xf) != 0) {
        bVar19 = (byte)uVar20;
        uVar21 = (ushort)((uint)(local_88[uVar20] << (-bVar19 & 0x1f)) >> (-bVar19 & 0x1f));
        uVar21 = uVar21 << 8 | uVar21 >> 8;
        uVar22 = (uVar21 & 0xf0f) << 4 | (uVar21 & 0xf0f0) >> 4;
        uVar22 = (uVar22 >> 2 & 0x3333) + (uVar22 & 0x3333) * 4;
        uVar23 = (uVar22 >> 1 & 0x5555) + (uVar22 & 0x5555) * 2 >> (0x10 - bVar19 & 0x1f);
        local_88[uVar20] = local_88[uVar20] + 1;
        uVar22 = uVar23 & 0xffff;
        uVar17 = (ulong)uVar22;
        if (10 < bVar19) goto LAB_0067ccc0;
        if (uVar22 < 0x400) {
          uVar20 = (uint)uVar16 | uVar20 << 9;
          param_3 = (ulong)uVar20;
          do {
            *(short *)(lVar24 + uVar17 * 2) = (short)uVar20;
            uVar17 = uVar17 + (uint)(1 << bVar19);
          } while (uVar17 < 0x400);
        }
      }
      uVar16 = uVar11;
      if (uVar11 == uVar4) break;
    } while( true );
  }
  cVar2 = *(char *)(param_1 + 0x28ef);
  uVar12 = (undefined7)(param_3 >> 8);
  uVar8 = (undefined7)((ulong)local_38 >> 8);
  if (cVar2 == '\0') {
    *(undefined4 *)(local_38 + 0x10) = 0;
    uVar7 = CONCAT71(uVar8,1);
    param_3 = CONCAT71(uVar12,0xc);
    goto LAB_0067cdc5;
  }
  if (cVar2 == '\x02') {
    *(undefined4 *)(local_38 + 0x10) = 0;
    uVar7 = CONCAT71(uVar8,1);
    param_3 = CONCAT71(uVar12,10);
    goto LAB_0067cdc5;
  }
  uVar4 = (ulong)(byte)(cVar2 - 1U);
  *(byte *)(param_1 + 0x28ef) = cVar2 - 1U;
  goto LAB_0067ca36;
LAB_0067ccc0:
  uVar17 = (ulong)(uVar23 & 0x3ff);
  uVar21 = *(ushort *)(lVar24 + uVar17 * 2);
  if (uVar21 == 0x31e) {
    *(ushort *)(lVar24 + uVar17 * 2) = uVar9;
    uVar21 = uVar9;
    uVar9 = uVar9 - 2;
  }
  uVar22 = uVar22 >> 9;
  uVar17 = (ulong)uVar22;
  if (bVar19 != 0xb) {
    uVar20 = uVar20 - 0xb;
    do {
      uVar14 = ~uVar21 + (ushort)(((uint)uVar17 >> 1 & 1) != 0);
      if (0x23f < uVar14) goto LAB_0067cd9b;
      uVar21 = *(ushort *)(lVar24 + 0x800 + (ulong)uVar14 * 2);
      if (uVar21 == 0) {
        *(ushort *)(lVar24 + 0x800 + (ulong)uVar14 * 2) = uVar9;
        uVar21 = uVar9;
        uVar9 = uVar9 - 2;
      }
      else {
      }
      uVar17 = uVar17 >> 1;
      uVar22 = (uint)uVar17;
      bVar19 = (char)uVar20 - 1;
      uVar20 = (uint)bVar19;
    } while (bVar19 != 0);
  }
  uVar21 = ~uVar21 + (ushort)((uVar22 >> 1 & 1) != 0);
  if (0x23f < uVar21) {
LAB_0067cd9b:
    param_3 = CONCAT71((int7)(uVar16 >> 8),10);
    uVar7 = CONCAT71((int7)(uVar11 >> 8),0xff);
    goto LAB_0067cdc5;
  }
  *(short *)(lVar24 + 0x800 + (ulong)uVar21 * 2) = (short)uVar16;
  goto LAB_0067cc00;
}

