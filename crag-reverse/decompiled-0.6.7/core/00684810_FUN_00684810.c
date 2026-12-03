// FUN_00684810

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00684810(undefined8 *param_1,long param_2,char param_3,ulong param_4)

{
  double dVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  bool bVar13;
  double dVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined8 local_50 [3];
  int local_34;
  
  uVar6 = *(ulong *)(param_2 + 0x20);
  uVar12 = *(ulong *)(param_2 + 0x28);
  uVar9 = 0;
  if (uVar12 < uVar6) {
    iVar10 = (int)uVar6;
    iVar4 = (int)uVar12;
    uVar9 = 0;
    do {
      cVar2 = *(char *)(*(long *)(param_2 + 0x18) + uVar12);
      if (9 < (byte)(cVar2 - 0x30U)) {
        if (cVar2 != '.') {
          if ((cVar2 == 'E') || (cVar2 == 'e')) goto LAB_00684878;
          goto LAB_0068488b;
        }
        *(ulong *)(param_2 + 0x28) = uVar12 + 1;
        if (uVar6 <= uVar12 + 1) goto LAB_00684ae8;
        iVar11 = (int)uVar12 + 1;
        local_34 = iVar11 - iVar10;
        iVar4 = 0;
        uVar12 = uVar12 + 2;
        goto LAB_006849d1;
      }
      uVar12 = uVar12 + 1;
      *(ulong *)(param_2 + 0x28) = uVar12;
      uVar9 = uVar9 + 1;
    } while (uVar6 != uVar12);
    uVar9 = iVar10 - iVar4;
  }
LAB_0068488b:
  auVar15._8_4_ = (int)(param_4 >> 0x20);
  auVar15._0_8_ = param_4;
  auVar15._12_4_ = _UNK_00153404;
  dVar14 = (auVar15._8_8_ - _UNK_00152cc8) +
           ((double)CONCAT44(_s__00153400,(int)param_4) - _DAT_00152cc0);
  uVar7 = -uVar9;
  if ((int)-uVar9 < 0) {
    uVar7 = uVar9;
  }
  while (0x134 < uVar7) {
    if ((dVar14 == 0.0) && (!NAN(dVar14))) goto LAB_00684ac3;
    if (-1 < (int)uVar9) goto LAB_0068493c;
    dVar14 = dVar14 / DAT_001594a8;
    uVar9 = uVar9 + 0x134;
    uVar7 = -uVar9;
    if ((int)-uVar9 < 0) {
      uVar7 = uVar9;
    }
  }
  dVar1 = *(double *)(&DAT_0018b428 + (ulong)uVar7 * 8);
joined_r0x00684ab9:
  if ((int)uVar9 < 0) {
    dVar14 = dVar14 / dVar1;
  }
  else {
    dVar14 = dVar14 * dVar1;
    if (ABS(dVar14) == INFINITY) {
LAB_0068493c:
      local_50[0] = 0xe;
      uVar5 = FUN_00684b20(param_2,local_50);
      param_1[1] = uVar5;
      *param_1 = 1;
      return;
    }
  }
LAB_00684ac3:
  if (param_3 == '\0') {
    dVar14 = (double)((ulong)dVar14 ^ _s__001552c0);
  }
  param_1[1] = dVar14;
  *param_1 = 0;
  return;
  while( true ) {
    if ((0x1999999999999998 < param_4) && ((param_4 != 0x1999999999999999 || (5 < bVar8)))) {
      FUN_00684f70(param_1,param_2,param_3,param_4,iVar4 + uVar9);
      return;
    }
    *(ulong *)(param_2 + 0x28) = uVar12;
    param_4 = (ulong)bVar8 + param_4 * 10;
    iVar4 = iVar4 + -1;
    bVar13 = uVar12 == uVar6;
    uVar12 = uVar12 + 1;
    if (bVar13) break;
LAB_006849d1:
    bVar3 = *(byte *)(*(long *)(param_2 + 0x18) + -1 + uVar12);
    bVar8 = bVar3 - 0x30;
    if (9 < bVar8) {
      if (iVar4 != 0) {
        uVar9 = iVar4 + uVar9;
        if ((bVar3 | 0x20) == 0x65) {
LAB_00684878:
          FUN_00684bd0(param_1,param_2,param_3,param_4,uVar9);
          return;
        }
        goto LAB_00684a38;
      }
      local_50[0] = 0xd;
      goto LAB_00684afc;
    }
  }
  if (iVar11 == iVar10) {
LAB_00684ae8:
    local_50[0] = 5;
LAB_00684afc:
    uVar5 = FUN_00684ed0(param_2,local_50);
    param_1[1] = uVar5;
    *param_1 = 1;
    return;
  }
  uVar9 = local_34 + uVar9;
LAB_00684a38:
  uVar6 = (ulong)uVar9;
  auVar16._8_4_ = (int)(param_4 >> 0x20);
  auVar16._0_8_ = param_4;
  auVar16._12_4_ = _UNK_00153404;
  dVar14 = (auVar16._8_8_ - _UNK_00152cc8) +
           ((double)CONCAT44(_s__00153400,(int)param_4) - _DAT_00152cc0);
  uVar12 = (ulong)-uVar9;
  if ((int)-uVar9 < 0) {
    uVar12 = uVar6;
  }
  uVar7 = (uint)uVar12;
  while (0x134 < uVar7) {
    if ((dVar14 == 0.0) && (!NAN(dVar14))) goto LAB_00684ac3;
    if (-1 < (int)uVar6) goto LAB_0068493c;
    dVar14 = dVar14 / DAT_001594a8;
    uVar9 = (int)uVar6 + 0x134;
    uVar6 = (ulong)uVar9;
    uVar7 = -uVar9;
    if ((int)-uVar9 < 0) {
      uVar7 = uVar9;
    }
    uVar12 = (ulong)uVar7;
  }
  dVar1 = *(double *)(&DAT_0018b428 + uVar12 * 8);
  goto joined_r0x00684ab9;
}

