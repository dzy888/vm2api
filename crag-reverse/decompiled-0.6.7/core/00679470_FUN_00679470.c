// FUN_00679470

void FUN_00679470(uint param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  
  lVar2 = 10;
  uVar3 = param_1;
  if (999 < param_1) {
    uVar3 = (uint)((ulong)param_1 / 10000);
    iVar4 = param_1 + uVar3 * -10000;
    uVar1 = (uint)(iVar4 * 0x147b) >> 0x13;
    *(uint *)(param_2 + 6) =
         CONCAT22(*(undefined2 *)(&DAT_0018c498 + (ulong)(uVar1 * -100 + iVar4) * 2),
                  *(undefined2 *)(&DAT_0018c498 + (ulong)uVar1 * 2));
    lVar2 = 6;
    if (9999999 < param_1) {
      iVar4 = uVar3 + (int)(((ulong)param_1 / 10000) / 10000) * -10000;
      uVar1 = (uint)(iVar4 * 0x147b) >> 0x13;
      uVar3 = param_1 / 100000000;
      *(uint *)(param_2 + 2) =
           CONCAT22(*(undefined2 *)(&DAT_0018c498 + (ulong)(uVar1 * -100 + iVar4) * 2),
                    *(undefined2 *)(&DAT_0018c498 + (ulong)uVar1 * 2));
      lVar2 = 2;
    }
  }
  uVar1 = uVar3;
  if (9 < uVar3) {
    uVar1 = uVar3 * 0x147b >> 0x13;
    *(undefined2 *)(param_2 + -2 + lVar2) =
         *(undefined2 *)(&DAT_0018c498 + (ulong)(uVar1 * -100 + uVar3) * 2);
    lVar2 = lVar2 + -2;
  }
  if ((param_1 != 0) && (uVar1 == 0)) {
    return;
  }
  if (9 < lVar2 - 1U) {
                    /* WARNING: Subroutine does not return */
    FUN_006599f3(0xffffffffffffffff,10,&PTR_s__work_vendor_itoa_1_0_18_src_lib_0070f8e8);
  }
  *(byte *)(param_2 + (lVar2 - 1U)) = (byte)uVar1 | 0x30;
  return;
}

