// FUN_00659e20

ulong FUN_00659e20(ulong param_1,long param_2,ulong param_3)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  
  uVar5 = param_1;
  if (999 < param_1) {
    lVar8 = param_2 + -1;
    lVar7 = 0;
    uVar3 = param_1;
    do {
      uVar5 = (param_3 + lVar7) - 4;
      if (param_3 <= uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(uVar5,param_3,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070e9f0);
      }
      uVar5 = uVar3 / 10000;
      iVar4 = (int)uVar3 + (int)uVar5 * -10000;
      uVar9 = (uint)(iVar4 * 0x147b) >> 0x13;
      *(undefined *)(lVar8 + -3 + param_3) = (&DAT_0018c498)[(ulong)uVar9 * 2];
      uVar2 = (param_3 + lVar7) - 3;
      if (param_3 <= uVar2) {
LAB_00659f87:
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(uVar2,param_3,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070e9f0);
      }
      *(undefined1 *)(lVar8 + -2 + param_3) = (&DAT_0018c499)[(ulong)uVar9 * 2];
      uVar2 = (param_3 + lVar7) - 2;
      if (param_3 <= uVar2) goto LAB_00659f87;
      uVar6 = (ulong)(iVar4 + uVar9 * -100 & 0xffff);
      *(undefined *)(lVar8 + -1 + param_3) = (&DAT_0018c498)[uVar6 * 2];
      uVar2 = (param_3 + lVar7) - 1;
      if (param_3 <= uVar2) goto LAB_00659f87;
      *(undefined1 *)(lVar8 + param_3) = (&DAT_0018c499)[uVar6 * 2];
      lVar7 = lVar7 + -4;
      lVar8 = lVar8 + -4;
      bVar1 = 9999999 < uVar3;
      uVar3 = uVar5;
    } while (bVar1);
    param_3 = param_3 + lVar7;
  }
  if (9 < uVar5) {
    iVar4 = (int)uVar5;
    uVar9 = ((uint)(uVar5 >> 2) & 0xffff) * 0x147b >> 0x11;
    uVar5 = (ulong)uVar9;
    *(undefined2 *)(param_2 + -2 + param_3) =
         *(undefined2 *)(&DAT_0018c498 + (ulong)(iVar4 + uVar9 * -100 & 0xffff) * 2);
    param_3 = param_3 - 2;
  }
  if ((param_1 == 0) || (uVar5 != 0)) {
    *(undefined1 *)(param_2 + -1 + param_3) = (&DAT_0018c499)[(ulong)((uint)uVar5 & 0xf) * 2];
    param_3 = param_3 - 1;
  }
  return param_3;
}

