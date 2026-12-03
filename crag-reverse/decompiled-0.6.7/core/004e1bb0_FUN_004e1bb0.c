// FUN_004e1bb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e1bb0(undefined8 *param_1,long param_2,char param_3)

{
  char cVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  double dVar8;
  byte bVar9;
  byte bVar10;
  ulong uVar11;
  long lVar12;
  bool bVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  char local_48 [8];
  double local_40;
  undefined8 local_38;
  double local_30;
  undefined8 local_20;
  undefined8 in_stack_ffffffffffffffe8;
  
  uVar7 = *(ulong *)(param_2 + 0x20);
  uVar5 = *(ulong *)(param_2 + 0x28);
  if (uVar7 <= uVar5) {
    local_20 = 5;
LAB_004e1ce1:
    local_30 = 2.52923073550343e-317;
    uVar4 = FUN_004e24d0(param_2,&local_20);
LAB_004e1cf4:
    param_1[1] = uVar4;
    *param_1 = 0xffffffffffffffff;
    return;
  }
  lVar12 = *(long *)(param_2 + 0x18);
  cVar1 = *(char *)(lVar12 + uVar5);
  uVar3 = uVar5 + 1;
  *(ulong *)(param_2 + 0x28) = uVar3;
  if (cVar1 == '0') {
    if ((uVar3 < uVar7) && ((byte)(*(char *)(lVar12 + uVar3) - 0x30U) < 10)) {
      local_20 = 0xd;
      local_30 = 2.52911808853617e-317;
      uVar4 = FUN_004e1800(param_2,&local_20);
      goto LAB_004e1cf4;
    }
    dVar8 = 0.0;
  }
  else {
    if (8 < (byte)(cVar1 - 0x31U)) {
      local_20 = 0xd;
      goto LAB_004e1ce1;
    }
    dVar8 = (double)(ulong)(byte)(cVar1 - 0x30);
    if (uVar3 < uVar7) {
      uVar5 = uVar5 + 2;
      do {
        bVar9 = *(char *)(lVar12 + -1 + uVar5) - 0x30;
        if (9 < bVar9) break;
        if ((0x1999999999999998 < (ulong)dVar8) &&
           ((dVar8 != 2.353437368264535e-185 || (5 < bVar9)))) {
          local_30 = 2.52918725772659e-317;
          FUN_00684810(&local_20,param_2,param_3);
          if ((int)local_20 == 1) {
            param_1[1] = in_stack_ffffffffffffffe8;
            *param_1 = 0xffffffffffffffff;
            return;
          }
          param_1[1] = in_stack_ffffffffffffffe8;
          *param_1 = 0;
          return;
        }
        *(ulong *)(param_2 + 0x28) = uVar5;
        dVar8 = (double)((ulong)bVar9 + (long)dVar8 * 10);
        bVar13 = uVar5 != uVar7;
        uVar5 = uVar5 + 1;
      } while (bVar13);
    }
  }
  uVar7 = *(ulong *)(param_2 + 0x20);
  uVar5 = *(ulong *)(param_2 + 0x28);
  if (uVar5 < uVar7) {
    cVar1 = *(char *)(*(long *)(param_2 + 0x18) + uVar5);
    if (cVar1 != '.') {
      if ((cVar1 == 'E') || (cVar1 == 'e')) {
        FUN_004e1f70(&local_38,param_2,param_3,dVar8,0);
        if ((char)local_38 != '\0') {
          param_1[1] = local_30;
          *param_1 = 0xffffffffffffffff;
          return;
        }
        uVar4 = 0;
        local_40 = local_30;
        goto LAB_004e1b57;
      }
      goto LAB_004e1905;
    }
    *(ulong *)(param_2 + 0x28) = uVar5 + 1;
    if (uVar7 <= uVar5 + 1) {
LAB_004e1a32:
      local_38 = 5;
LAB_004e1b27:
      local_40 = (double)FUN_004e1800(param_2);
LAB_004e1b02:
      param_1[1] = local_40;
      *param_1 = 0xffffffffffffffff;
      return;
    }
    uVar2 = ((int)uVar5 - (int)uVar7) + 1;
    uVar3 = (ulong)uVar2;
    lVar12 = uVar5 + 2;
    uVar11 = 0;
    do {
      bVar9 = *(byte *)(*(long *)(param_2 + 0x18) + -1 + lVar12);
      bVar10 = bVar9 - 0x30;
      if (9 < bVar10) {
        if ((int)uVar11 == 0) {
          local_38 = 0xd;
          goto LAB_004e1b27;
        }
        if ((bVar9 | 0x20) != 0x65) {
          uVar3 = uVar11 & 0xffffffff;
          goto LAB_004e1a43;
        }
        FUN_004e1f70(local_48,param_2,param_3);
LAB_004e1a1c:
        if (local_48[0] != '\0') goto LAB_004e1b02;
        goto LAB_004e1b55;
      }
      if ((0x1999999999999998 < (ulong)dVar8) && ((dVar8 != 2.353437368264535e-185 || (5 < bVar10)))
         ) {
        FUN_00684f70(local_48,param_2,param_3);
        goto LAB_004e1a1c;
      }
      *(long *)(param_2 + 0x28) = lVar12;
      dVar8 = (double)((ulong)bVar10 + (long)dVar8 * 10);
      uVar11 = uVar11 - 1;
      lVar12 = lVar12 + 1;
    } while ((uVar5 - uVar7) + 1 != uVar11);
    if (uVar2 == 0) goto LAB_004e1a32;
LAB_004e1a43:
    auVar15._8_4_ = (int)((ulong)dVar8 >> 0x20);
    auVar15._0_8_ = dVar8;
    auVar15._12_4_ = _UNK_00153404;
    local_40 = (auVar15._8_8_ - _UNK_00152cc8) +
               ((double)CONCAT44(_s__00153400,SUB84(dVar8,0)) - _DAT_00152cc0);
    uVar2 = (uint)uVar3;
    uVar7 = (ulong)-uVar2;
    if ((int)-uVar2 < 0) {
      uVar7 = uVar3;
    }
    uVar6 = (uint)uVar7;
    while (0x134 < uVar6) {
      if ((local_40 == 0.0) && (!NAN(local_40))) goto joined_r0x004e1b1a;
      if (-1 < (int)uVar3) goto LAB_004e1b69;
      local_40 = local_40 / DAT_001594a8;
      uVar2 = (int)uVar3 + 0x134;
      uVar3 = (ulong)uVar2;
      uVar6 = -uVar2;
      if ((int)-uVar2 < 0) {
        uVar6 = uVar2;
      }
      uVar7 = (ulong)uVar6;
    }
    if ((int)uVar2 < 0) {
      local_40 = local_40 / *(double *)(&DAT_0018b428 + uVar7 * 8);
    }
    else {
      local_40 = local_40 * *(double *)(&DAT_0018b428 + uVar7 * 8);
      if (ABS(local_40) == INFINITY) {
LAB_004e1b69:
        local_38 = 0xe;
        local_40 = (double)FUN_004e24d0(param_2);
        goto LAB_004e1b02;
      }
    }
joined_r0x004e1b1a:
    if (param_3 == '\0') {
      local_40 = (double)((ulong)local_40 ^ _s__001552c0);
    }
  }
  else {
LAB_004e1905:
    uVar4 = 1;
    if (param_3 != '\0') {
      local_40 = dVar8;
      goto LAB_004e1b57;
    }
    local_40 = (double)-(long)dVar8;
    if ((long)local_40 < 0) {
      uVar4 = 2;
      goto LAB_004e1b57;
    }
    auVar14._8_4_ = (int)((ulong)dVar8 >> 0x20);
    auVar14._0_8_ = dVar8;
    auVar14._12_4_ = _UNK_00153404;
    local_40 = (double)((ulong)((auVar14._8_8_ - _UNK_00152cc8) +
                               ((double)CONCAT44(_s__00153400,SUB84(dVar8,0)) - _DAT_00152cc0)) |
                       0x8000000000000000);
  }
LAB_004e1b55:
  uVar4 = 0;
LAB_004e1b57:
  *param_1 = uVar4;
  param_1[1] = local_40;
  return;
}

