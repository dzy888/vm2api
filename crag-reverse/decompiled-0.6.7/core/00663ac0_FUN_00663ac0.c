// FUN_00663ac0

undefined1 FUN_00663ac0(long *param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined1 uVar4;
  
  lVar3 = 0;
  uVar4 = 2;
  uVar1 = param_1[2];
  while( true ) {
    uVar2 = uVar1;
    if (uVar2 <= (ulong)param_1[1]) {
      return 2;
    }
    uVar1 = uVar2 - 1;
    param_1[2] = uVar1;
    if (0x100 < uVar2) break;
    lVar3 = lVar3 + 1;
    if (param_2 == lVar3) {
      if ((ulong)param_1[1] < uVar1) {
        uVar2 = uVar2 - 2;
        param_1[2] = uVar2;
        uVar4 = (*(byte *)(*param_1 + (uVar2 >> 3)) >> ((uint)uVar2 & 7) & 1) != 0;
      }
      return uVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006599f3(uVar1 >> 3,0x20,&PTR_s__work_vendor_curve25519_dalek_4__0070ecc0);
}

