// FUN_0065cbd0

undefined1  [16] FUN_0065cbd0(byte param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  byte *pbVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  
  uVar3 = (param_2 + 7U & 0xfffffffffffffff8) - param_2;
  uVar1 = param_3;
  uVar7 = param_3;
  if (uVar3 <= param_3) {
    uVar7 = (ulong)((int)param_3 - (int)uVar3 & 0xf);
    uVar1 = param_3 - uVar7;
    if (param_3 < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(uVar1,param_3,param_3,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070eb70);
    }
    uVar7 = uVar3;
  }
  lVar4 = param_3 - uVar1;
  pbVar8 = (byte *)(param_3 + param_2);
  do {
    pbVar8 = pbVar8 + -1;
    if (lVar4 == 0) {
      uVar3 = 0x8080808080808080;
      goto LAB_0065cc60;
    }
    lVar4 = lVar4 + -1;
  } while (*pbVar8 != param_1);
  uVar3 = lVar4 + uVar1;
  goto LAB_0065ccb3;
  while (uVar5 = *(ulong *)(param_2 + -0x10 + uVar9) ^ (ulong)param_1 * 0x101010101010101,
        uVar6 = *(ulong *)(param_2 + -8 + uVar9) ^ (ulong)param_1 * 0x101010101010101,
        uVar1 = uVar9 - 0x10,
        ((0x101010101010100 - uVar5 | uVar5) & 0x8080808080808080 &
        (0x101010101010100 - uVar6 | uVar6)) == 0x8080808080808080) {
LAB_0065cc60:
    uVar9 = uVar1;
    if (uVar9 <= uVar7) break;
  }
  if (param_3 < uVar9) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a8a0(0,uVar9,param_3,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070eb58);
  }
  uVar2 = 0;
  do {
    if (uVar9 == 0) goto LAB_0065ccba;
    uVar3 = uVar9 - 1;
    pbVar8 = (byte *)(param_2 + -1 + uVar9);
    uVar9 = uVar3;
  } while (*pbVar8 != param_1);
LAB_0065ccb3:
  uVar2 = 1;
LAB_0065ccba:
  auVar10._8_8_ = uVar3;
  auVar10._0_8_ = uVar2;
  return auVar10;
}

