// FUN_00685350

void FUN_00685350(long *param_1)

{
  byte bVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  
  uVar6 = param_1[1];
  uVar2 = param_1[2];
  if (uVar2 != uVar6) {
    if (uVar6 <= uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(uVar2,uVar6,&PTR_s__work_vendor_serde_json_1_0_154__00710278);
    }
    lVar3 = *param_1;
    bVar1 = *(byte *)(lVar3 + uVar2);
    if (((bVar1 != 0x22) && (bVar1 != 0x5c)) && (0x1f < bVar1)) {
      uVar6 = uVar6 - (uVar2 + 1);
      lVar7 = -(uVar6 & 0x7ffffffffffffff8);
      lVar5 = uVar2 + lVar3 + -7;
      do {
        if (lVar7 == 0) {
          param_1[2] = (uVar6 & 0xfffffffffffffff8) + uVar2 + 1;
          FUN_00685720();
          return;
        }
        uVar8 = *(ulong *)(lVar5 + 8);
        lVar5 = lVar5 + 8;
        lVar7 = lVar7 + 8;
        uVar8 = ((uVar8 ^ 0x5c5c5c5c5c5c5c5c) + 0xfefefefefefefeff |
                (uVar8 ^ 0x2222222222222222) + 0xfefefefefefefeff | uVar8 + 0xdfdfdfdfdfdfdfe0) &
                ~uVar8 & 0x8080808080808080;
      } while (uVar8 == 0);
      uVar4 = 0;
      for (; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x8000000000000000) {
        uVar4 = uVar4 + 1;
      }
      param_1[2] = (ulong)(uVar4 >> 3) + (lVar5 - lVar3);
    }
  }
  return;
}

