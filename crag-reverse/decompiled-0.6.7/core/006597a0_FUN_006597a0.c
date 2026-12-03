// FUN_006597a0

long FUN_006597a0(ulong param_1,undefined4 *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint uVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  
  lVar4 = 0x14;
  uVar7 = param_1;
  if (999 < param_1) {
    uVar5 = param_1 / 10000;
    iVar6 = (int)param_1 + (int)uVar5 * -10000;
    uVar3 = (uint)(iVar6 * 0x147b) >> 0x13;
    param_2[4] = CONCAT22(*(undefined2 *)
                           (&DAT_0018c498 + (ulong)(iVar6 + uVar3 * -100 & 0xffff) * 2),
                          *(undefined2 *)(&DAT_0018c498 + (ulong)uVar3 * 2));
    lVar4 = 0x10;
    uVar7 = uVar5;
    if (9999999 < param_1) {
      uVar7 = param_1 / 100000000;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar5;
      iVar6 = (int)uVar5 + (SUB164(auVar1 * ZEXT816(0xd1b71758e2197),8) >> 1) * -10000;
      uVar3 = (uint)(iVar6 * 0x147b) >> 0x13;
      param_2[3] = CONCAT22(*(undefined2 *)
                             (&DAT_0018c498 + (ulong)(iVar6 + uVar3 * -100 & 0xffff) * 2),
                            *(undefined2 *)(&DAT_0018c498 + (ulong)uVar3 * 2));
      lVar4 = 0xc;
      if (0x2e90edc < param_1 >> 0xb) {
        uVar5 = param_1 / 1000000000000;
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar7;
        iVar6 = (int)uVar7 + SUB164(auVar2 * ZEXT816(0x68db8bac710cc),8) * -10000;
        uVar3 = (uint)(iVar6 * 0x147b) >> 0x13;
        param_2[2] = CONCAT22(*(undefined2 *)
                               (&DAT_0018c498 + (ulong)(iVar6 + uVar3 * -100 & 0xffff) * 2),
                              *(undefined2 *)(&DAT_0018c498 + (ulong)uVar3 * 2));
        lVar4 = 8;
        uVar7 = uVar5;
        if (999999999999999 < param_1) {
          uVar7 = param_1 / 10000000000000000;
          iVar6 = (int)uVar5 + (int)(uVar5 / 10000) * -10000;
          uVar3 = (uint)(iVar6 * 0x147b) >> 0x13;
          param_2[1] = CONCAT22(*(undefined2 *)
                                 (&DAT_0018c498 + (ulong)(iVar6 + uVar3 * -100 & 0xffff) * 2),
                                *(undefined2 *)(&DAT_0018c498 + (ulong)uVar3 * 2));
          lVar4 = 4;
          if (9999999999999999999 < param_1) {
            *param_2 = CONCAT22(*(undefined2 *)(&DAT_0018c498 + (ulong)((uint)uVar7 % 100) * 2),
                                *(undefined2 *)(&DAT_0018c498 + (ulong)((uint)uVar7 / 100) * 2));
            uVar7 = 0;
            lVar4 = 0;
            goto LAB_006599c6;
          }
        }
      }
    }
  }
  if (9 < uVar7) {
    iVar6 = (int)uVar7;
    uVar3 = ((uint)(uVar7 >> 2) & 0xffff) * 0x147b >> 0x11;
    uVar7 = (ulong)uVar3;
    *(undefined2 *)((long)param_2 + lVar4 + -2) =
         *(undefined2 *)(&DAT_0018c498 + (ulong)(iVar6 + uVar3 * -100 & 0xffff) * 2);
    lVar4 = lVar4 + -2;
  }
LAB_006599c6:
  if ((param_1 == 0) || (uVar7 != 0)) {
    *(undefined1 *)((long)param_2 + lVar4 + -1) = (&DAT_0018c499)[(ulong)((uint)uVar7 & 0xf) * 2];
    return lVar4 + -1;
  }
  return lVar4;
}

