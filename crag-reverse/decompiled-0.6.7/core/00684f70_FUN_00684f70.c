// FUN_00684f70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00684f70(undefined8 *param_1,long param_2,char param_3,undefined8 param_4,uint param_5)

{
  byte bVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  double dVar5;
  undefined1 auVar6 [16];
  undefined8 local_20 [3];
  
  uVar4 = *(ulong *)(param_2 + 0x28);
  if (uVar4 < *(ulong *)(param_2 + 0x20)) {
    do {
      uVar4 = uVar4 + 1;
      bVar1 = *(byte *)(*(long *)(param_2 + 0x18) + -1 + uVar4);
      if (9 < (byte)(bVar1 - 0x30)) {
        if ((bVar1 | 0x20) == 0x65) {
          FUN_00684bd0(param_1,param_2,param_3);
          return;
        }
        break;
      }
      *(ulong *)(param_2 + 0x28) = uVar4;
    } while (uVar4 != *(ulong *)(param_2 + 0x20));
  }
  auVar6._8_4_ = (int)((ulong)param_4 >> 0x20);
  auVar6._0_8_ = param_4;
  auVar6._12_4_ = _UNK_00153404;
  dVar5 = (auVar6._8_8_ - _UNK_00152cc8) +
          ((double)CONCAT44(_s__00153400,(int)param_4) - _DAT_00152cc0);
  uVar2 = -param_5;
  if ((int)-param_5 < 0) {
    uVar2 = param_5;
  }
  while (0x134 < uVar2) {
    if ((dVar5 == 0.0) && (!NAN(dVar5))) goto joined_r0x00685092;
    if (-1 < (int)param_5) goto LAB_00685096;
    dVar5 = dVar5 / DAT_001594a8;
    param_5 = param_5 + 0x134;
    uVar2 = -param_5;
    if ((int)-param_5 < 0) {
      uVar2 = param_5;
    }
  }
  if ((int)param_5 < 0) {
    dVar5 = dVar5 / *(double *)(&DAT_0018b428 + (ulong)uVar2 * 8);
  }
  else {
    dVar5 = dVar5 * *(double *)(&DAT_0018b428 + (ulong)uVar2 * 8);
    if (ABS(dVar5) == INFINITY) {
LAB_00685096:
      local_20[0] = 0xe;
      uVar3 = FUN_00684b20(param_2,local_20);
      param_1[1] = uVar3;
      *param_1 = 1;
      return;
    }
  }
joined_r0x00685092:
  if (param_3 == '\0') {
    dVar5 = (double)((ulong)dVar5 ^ _s__001552c0);
  }
  param_1[1] = dVar5;
  *param_1 = 0;
  return;
}

