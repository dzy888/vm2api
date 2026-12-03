// FUN_004e33f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e33f0(undefined8 *param_1,long param_2,char param_3,undefined8 param_4)

{
  char cVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  ulong uVar7;
  double dVar8;
  undefined1 auVar9 [16];
  undefined8 local_28 [3];
  
  uVar2 = *(ulong *)(param_2 + 0x20);
  uVar3 = *(ulong *)(param_2 + 0x28);
  uVar7 = 0;
  if (uVar3 < uVar2) {
    uVar7 = 0;
    do {
      cVar1 = *(char *)(uVar3 + *(long *)(param_2 + 0x18) + uVar7);
      if (9 < (byte)(cVar1 - 0x30U)) {
        if (cVar1 == '.') {
          FUN_004e27a0(param_1,param_2,param_3);
          return;
        }
        if ((cVar1 == 'E') || (cVar1 == 'e')) {
          FUN_004e2e90(param_1,param_2,param_3);
          return;
        }
        goto LAB_004e3464;
      }
      *(ulong *)(param_2 + 0x28) = uVar3 + 1 + uVar7;
      uVar7 = uVar7 + 1;
    } while (uVar2 - uVar3 != uVar7);
    uVar7 = (ulong)(uint)((int)uVar2 - (int)uVar3);
  }
LAB_004e3464:
  auVar9._8_4_ = (int)((ulong)param_4 >> 0x20);
  auVar9._0_8_ = param_4;
  auVar9._12_4_ = _UNK_00153404;
  dVar8 = (auVar9._8_8_ - _UNK_00152cc8) +
          ((double)CONCAT44(_s__00153400,(int)param_4) - _DAT_00152cc0);
  uVar6 = (uint)uVar7;
  uVar4 = -uVar6;
  if ((int)-uVar6 < 0) {
    uVar4 = uVar6;
  }
  while (0x134 < uVar4) {
    if ((dVar8 == 0.0) && (!NAN(dVar8))) goto joined_r0x004e3537;
    if (-1 < (int)uVar7) goto LAB_004e3549;
    dVar8 = dVar8 / DAT_001594a8;
    uVar6 = (int)uVar7 + 0x134;
    uVar7 = (ulong)uVar6;
    uVar4 = -uVar6;
    if ((int)-uVar6 < 0) {
      uVar4 = uVar6;
    }
  }
  if ((int)uVar6 < 0) {
    dVar8 = dVar8 / *(double *)(&DAT_0018b428 + (ulong)uVar4 * 8);
  }
  else {
    dVar8 = dVar8 * *(double *)(&DAT_0018b428 + (ulong)uVar4 * 8);
    if (ABS(dVar8) == INFINITY) {
LAB_004e3549:
      local_28[0] = 0xe;
      uVar5 = FUN_004e3780(param_2,local_28);
      param_1[1] = uVar5;
      uVar5 = 1;
      goto LAB_004e3527;
    }
  }
joined_r0x004e3537:
  if (param_3 == '\0') {
    dVar8 = (double)((ulong)dVar8 ^ _s__001552c0);
  }
  param_1[1] = dVar8;
  uVar5 = 0;
LAB_004e3527:
  *param_1 = uVar5;
  return;
}

