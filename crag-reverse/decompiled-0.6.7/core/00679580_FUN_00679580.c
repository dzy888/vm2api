// FUN_00679580

void FUN_00679580(ulong param_1,undefined4 *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint uVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  
  lVar4 = 0x14;
  uVar6 = param_1;
  if (999 < param_1) {
    uVar6 = param_1 / 10000;
    iVar5 = (int)param_1 + (int)uVar6 * -10000;
    uVar3 = (uint)(iVar5 * 0x147b) >> 0x13;
    param_2[4] = CONCAT22(*(undefined2 *)(&DAT_0018c498 + (ulong)(uVar3 * -100 + iVar5) * 2),
                          *(undefined2 *)(&DAT_0018c498 + (ulong)uVar3 * 2));
    lVar4 = 0x10;
    if (9999999 < param_1) {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar6;
      iVar5 = (int)uVar6 + (SUB164(auVar1 * ZEXT816(0xd1b71758e2197),8) >> 1) * -10000;
      uVar3 = (uint)(iVar5 * 0x147b) >> 0x13;
      uVar6 = param_1 / 100000000;
      param_2[3] = CONCAT22(*(undefined2 *)(&DAT_0018c498 + (ulong)(uVar3 * -100 + iVar5) * 2),
                            *(undefined2 *)(&DAT_0018c498 + (ulong)uVar3 * 2));
      lVar4 = 0xc;
      if (0x2e90edc < param_1 >> 0xb) {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar6;
        iVar5 = (int)uVar6 + SUB164(auVar2 * ZEXT816(0x68db8bac710cc),8) * -10000;
        uVar3 = (uint)(iVar5 * 0x147b) >> 0x13;
        uVar6 = param_1 / 1000000000000;
        param_2[2] = CONCAT22(*(undefined2 *)(&DAT_0018c498 + (ulong)(uVar3 * -100 + iVar5) * 2),
                              *(undefined2 *)(&DAT_0018c498 + (ulong)uVar3 * 2));
        lVar4 = 8;
        if (999999999999999 < param_1) {
          iVar5 = (int)uVar6 + (int)(uVar6 / 10000) * -10000;
          uVar3 = (uint)(iVar5 * 0x147b) >> 0x13;
          uVar6 = param_1 / 10000000000000000;
          param_2[1] = CONCAT22(*(undefined2 *)(&DAT_0018c498 + (ulong)(uVar3 * -100 + iVar5) * 2),
                                *(undefined2 *)(&DAT_0018c498 + (ulong)uVar3 * 2));
          lVar4 = 4;
          if (9999999999999999999 < param_1) {
            *param_2 = CONCAT22(*(undefined2 *)(&DAT_0018c498 + (ulong)((uint)uVar6 % 100) * 2),
                                *(undefined2 *)(&DAT_0018c498 + (ulong)((uint)uVar6 / 100) * 2));
            uVar6 = 0;
            lVar4 = 0;
            goto LAB_0067978a;
          }
        }
      }
    }
  }
  if (9 < uVar6) {
    iVar5 = (int)uVar6;
    uVar3 = (uint)(iVar5 * 0x147b) >> 0x13;
    uVar6 = (ulong)uVar3;
    *(undefined2 *)((long)param_2 + lVar4 + -2) =
         *(undefined2 *)(&DAT_0018c498 + (ulong)(uVar3 * -100 + iVar5) * 2);
    lVar4 = lVar4 + -2;
  }
LAB_0067978a:
  if ((param_1 != 0) && (uVar6 == 0)) {
    return;
  }
  if (0x13 < lVar4 - 1U) {
                    /* WARNING: Subroutine does not return */
    FUN_006599f3(0xffffffffffffffff,0x14,&PTR_s__work_vendor_itoa_1_0_18_src_lib_0070f900);
  }
  *(byte *)((long)param_2 + (lVar4 - 1U)) = (byte)uVar6 | 0x30;
  return;
}

