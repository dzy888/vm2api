// FUN_004e27a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e27a0(undefined8 *param_1,long param_2,char param_3,ulong param_4,int param_5)

{
  byte bVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  byte bVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  double dVar13;
  undefined1 auVar14 [16];
  undefined8 local_48 [3];
  
  uVar2 = *(ulong *)(param_2 + 0x20);
  lVar3 = *(long *)(param_2 + 0x28);
  *(ulong *)(param_2 + 0x28) = lVar3 + 1U;
  if (lVar3 + 1U < uVar2) {
    iVar7 = (int)lVar3 + 1;
    iVar12 = iVar7 - (int)uVar2;
    lVar11 = lVar3 + 2;
    lVar10 = 0;
    do {
      bVar1 = *(byte *)(*(long *)(param_2 + 0x18) + -1 + lVar11);
      bVar5 = bVar1 - 0x30;
      iVar8 = (int)lVar10;
      if (9 < bVar5) {
        if (iVar8 != 0) {
          iVar12 = iVar8;
          if ((bVar1 | 0x20) == 0x65) {
            FUN_004e2e90(param_1,param_2,param_3);
            return;
          }
          goto LAB_004e2896;
        }
        local_48[0] = 0xd;
        goto LAB_004e298e;
      }
      if ((0x1999999999999998 < param_4) && ((param_4 != 0x1999999999999999 || (5 < bVar5)))) {
        FUN_004e3570(param_1,param_2,param_3,param_4,iVar8 + param_5);
        return;
      }
      *(long *)(param_2 + 0x28) = lVar11;
      param_4 = (ulong)bVar5 + param_4 * 10;
      lVar10 = lVar10 + -1;
      lVar11 = lVar11 + 1;
    } while ((lVar3 - uVar2) + 1 != lVar10);
    if (iVar7 != (int)uVar2) {
LAB_004e2896:
      uVar9 = iVar12 + param_5;
      auVar14._8_4_ = (int)(param_4 >> 0x20);
      auVar14._0_8_ = param_4;
      auVar14._12_4_ = _UNK_00153404;
      dVar13 = (auVar14._8_8_ - _UNK_00152cc8) +
               ((double)CONCAT44(_s__00153400,(int)param_4) - _DAT_00152cc0);
      uVar4 = -uVar9;
      if ((int)-uVar9 < 0) {
        uVar4 = uVar9;
      }
      while (0x134 < uVar4) {
        if ((dVar13 == 0.0) && (!NAN(dVar13))) goto joined_r0x004e2976;
        if (-1 < (int)uVar9) goto LAB_004e29b0;
        dVar13 = dVar13 / DAT_001594a8;
        uVar9 = uVar9 + 0x134;
        uVar4 = -uVar9;
        if ((int)-uVar9 < 0) {
          uVar4 = uVar9;
        }
      }
      if ((int)uVar9 < 0) {
        dVar13 = dVar13 / *(double *)(&DAT_0018b428 + (ulong)uVar4 * 8);
      }
      else {
        dVar13 = dVar13 * *(double *)(&DAT_0018b428 + (ulong)uVar4 * 8);
        if (ABS(dVar13) == INFINITY) {
LAB_004e29b0:
          local_48[0] = 0xe;
          uVar6 = FUN_004e3780(param_2,local_48);
          param_1[1] = uVar6;
          *param_1 = 1;
          return;
        }
      }
joined_r0x004e2976:
      if (param_3 == '\0') {
        dVar13 = (double)((ulong)dVar13 ^ _s__001552c0);
      }
      param_1[1] = dVar13;
      *param_1 = 0;
      return;
    }
  }
  local_48[0] = 5;
LAB_004e298e:
  uVar6 = FUN_004e2700(param_2,local_48);
  param_1[1] = uVar6;
  *param_1 = 1;
  return;
}

