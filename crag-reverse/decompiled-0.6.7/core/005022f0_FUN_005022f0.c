// FUN_005022f0

void FUN_005022f0(undefined1 *param_1,char *param_2,ulong param_3)

{
  undefined1 auVar1 [16];
  char cVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  
  if (param_3 == 1) {
    cVar2 = *param_2;
    if ((cVar2 == '-') || (cVar2 == '+')) goto LAB_00502314;
  }
  else {
    if (param_3 == 0) {
      param_1[1] = 0;
      *param_1 = 1;
      return;
    }
    cVar2 = *param_2;
  }
  uVar7 = (ulong)(cVar2 == '+');
  if (0x10 < param_3 - uVar7) {
    uVar4 = 0;
    lVar6 = 0;
    while( true ) {
      if (lVar6 == param_3 + -uVar7) goto LAB_00502375;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar4;
      uVar3 = SUB168(auVar1 * ZEXT816(10),0);
      if (SUB168(auVar1 * ZEXT816(10),8) != 0) break;
      uVar5 = (byte)param_2[lVar6 + uVar7] - 0x30;
      if (9 < uVar5) goto LAB_00502314;
      lVar6 = lVar6 + 1;
      uVar4 = uVar3 + uVar5;
      if (CARRY8(uVar3,(ulong)uVar5)) {
LAB_005023d1:
        param_1[1] = 2;
        *param_1 = 1;
        return;
      }
    }
    if (9 < (byte)(param_2[lVar6 + uVar7] - 0x30U)) goto LAB_00502314;
    goto LAB_005023d1;
  }
  if (param_3 == uVar7) {
    *(undefined8 *)(param_1 + 8) = 0;
    *param_1 = 0;
    return;
  }
  uVar4 = 0;
  lVar6 = 0;
  while ((byte)param_2[lVar6 + uVar7] - 0x30 < 10) {
    uVar4 = (ulong)((byte)param_2[lVar6 + uVar7] - 0x30) + uVar4 * 10;
    lVar6 = lVar6 + 1;
    if (lVar6 == param_3 + -uVar7) {
LAB_00502375:
      *(ulong *)(param_1 + 8) = uVar4;
      *param_1 = 0;
      return;
    }
  }
LAB_00502314:
  param_1[1] = 1;
  *param_1 = 1;
  return;
}

