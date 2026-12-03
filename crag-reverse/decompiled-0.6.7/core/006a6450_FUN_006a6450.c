// FUN_006a6450

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_006a6450(ulong param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  uVar1 = 0;
  if (DAT_00715478 == 0) {
    return 0;
  }
  if (DAT_00715478 != 1) {
    uVar4 = 0;
    uVar5 = DAT_00715478;
    do {
      uVar1 = uVar4 + (uVar5 >> 1);
      if (param_1 < *(ulong *)(DAT_00715470 + uVar1 * 0x18)) {
        uVar1 = uVar4;
      }
      uVar5 = uVar5 - (uVar5 >> 1);
      uVar4 = uVar1;
    } while (1 < uVar5);
  }
  uVar4 = *(ulong *)(DAT_00715470 + uVar1 * 0x18);
  if (uVar4 != param_1) {
    lVar2 = uVar1 + (uVar4 < param_1);
    if (lVar2 == 0) {
      return 0;
    }
    uVar1 = lVar2 - 1;
  }
  if ((((DAT_00715478 <= uVar1) ||
       (uVar4 = *(ulong *)(DAT_00715470 + uVar1 * 0x18), param_1 < uVar4)) ||
      (lVar2 = DAT_00715470 + uVar1 * 0x18, uVar4 + *(long *)(lVar2 + 8) < param_1)) ||
     (((DAT_007154c0 == 0 ||
       (uVar1 = (ulong)*(uint *)(lVar2 + 0x10), uVar4 = uVar1 + _DAT_007154d0,
       CARRY8(uVar1,_DAT_007154d0))) ||
      ((uVar1 = DAT_007154d8 - uVar4, DAT_007154d8 < uVar4 || (DAT_007154c8 < DAT_007154d8)))))) {
    return 0;
  }
  lVar2 = uVar4 + DAT_007154c0;
  auVar6 = (*(code *)PTR_FUN_007153d0)(0,lVar2,DAT_007154d8 + DAT_007154c0);
  if (auVar6._0_8_ != 1) {
    return 0;
  }
  lVar3 = 0;
  if ((ulong)(auVar6._8_8_ - lVar2) <= uVar1) {
    lVar3 = lVar2;
  }
  return lVar3;
}

