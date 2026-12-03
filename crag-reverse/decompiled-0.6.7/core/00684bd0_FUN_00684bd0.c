// FUN_00684bd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00684bd0(undefined8 *param_1,long param_2,char param_3,long param_4,int param_5)

{
  char cVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  char cVar7;
  byte bVar8;
  ulong uVar9;
  bool bVar10;
  double dVar11;
  undefined1 auVar12 [16];
  undefined8 local_28 [3];
  
  uVar2 = *(ulong *)(param_2 + 0x20);
  lVar3 = *(long *)(param_2 + 0x28);
  uVar9 = lVar3 + 1;
  *(ulong *)(param_2 + 0x28) = uVar9;
  cVar7 = '\x01';
  if (uVar9 < uVar2) {
    cVar1 = *(char *)(*(long *)(param_2 + 0x18) + uVar9);
    cVar7 = '\x01';
    if (cVar1 != '+') {
      if (cVar1 != '-') goto LAB_00684c13;
      cVar7 = '\0';
    }
    uVar9 = lVar3 + 2;
    *(ulong *)(param_2 + 0x28) = uVar9;
  }
LAB_00684c13:
  if (uVar2 <= uVar9) {
    local_28[0] = 5;
LAB_00684dc4:
    uVar5 = FUN_00684b20(param_2,local_28);
    param_1[1] = uVar5;
    *param_1 = 1;
    return;
  }
  cVar1 = *(char *)(*(long *)(param_2 + 0x18) + uVar9);
  *(ulong *)(param_2 + 0x28) = uVar9 + 1;
  bVar8 = cVar1 - 0x30;
  if (9 < bVar8) {
    local_28[0] = 0xd;
    goto LAB_00684dc4;
  }
  uVar6 = (uint)bVar8;
  if (uVar9 + 1 < uVar2) {
    uVar9 = uVar9 + 2;
    uVar6 = (uint)bVar8;
    do {
      bVar8 = *(char *)(*(long *)(param_2 + 0x18) + -1 + uVar9) - 0x30;
      if (9 < bVar8) break;
      *(ulong *)(param_2 + 0x28) = uVar9;
      if ((0xccccccb < (int)uVar6) && ((uVar6 != 0xccccccc || (7 < bVar8)))) {
        FUN_00684e20(param_1,param_2,param_3,param_4 == 0,cVar7);
        return;
      }
      uVar6 = (uint)bVar8 + uVar6 * 10;
      bVar10 = uVar9 != uVar2;
      uVar9 = uVar9 + 1;
    } while (bVar10);
  }
  if (cVar7 == '\0') {
    uVar4 = (-1 < (int)(param_5 - uVar6)) + 0x7fffffff;
    bVar10 = SBORROW4(param_5,uVar6);
    uVar6 = -uVar6;
  }
  else {
    uVar4 = ((int)(param_5 + uVar6) >> 0x1f) + 0x80000000;
    bVar10 = SCARRY4(param_5,uVar6);
  }
  uVar6 = param_5 + uVar6;
  if (bVar10) {
    uVar6 = uVar4;
  }
  auVar12._8_4_ = (int)((ulong)param_4 >> 0x20);
  auVar12._0_8_ = param_4;
  auVar12._12_4_ = _UNK_00153404;
  dVar11 = (auVar12._8_8_ - _UNK_00152cc8) +
           ((double)CONCAT44(_s__00153400,(int)param_4) - _DAT_00152cc0);
  uVar4 = -uVar6;
  if ((int)-uVar6 < 0) {
    uVar4 = uVar6;
  }
  while (0x134 < uVar4) {
    if ((dVar11 == 0.0) && (!NAN(dVar11))) goto joined_r0x00684db8;
    if (-1 < (int)uVar6) goto LAB_00684de8;
    dVar11 = dVar11 / DAT_001594a8;
    uVar6 = uVar6 + 0x134;
    uVar4 = -uVar6;
    if ((int)-uVar6 < 0) {
      uVar4 = uVar6;
    }
  }
  if ((int)uVar6 < 0) {
    dVar11 = dVar11 / *(double *)(&DAT_0018b428 + (ulong)uVar4 * 8);
  }
  else {
    dVar11 = dVar11 * *(double *)(&DAT_0018b428 + (ulong)uVar4 * 8);
    if (ABS(dVar11) == INFINITY) {
LAB_00684de8:
      local_28[0] = 0xe;
      uVar5 = FUN_00684b20(param_2,local_28);
      param_1[1] = uVar5;
      uVar5 = 1;
      goto LAB_00684da7;
    }
  }
joined_r0x00684db8:
  if (param_3 == '\0') {
    dVar11 = (double)((ulong)dVar11 ^ _s__001552c0);
  }
  param_1[1] = dVar11;
  uVar5 = 0;
LAB_00684da7:
  *param_1 = uVar5;
  return;
}

