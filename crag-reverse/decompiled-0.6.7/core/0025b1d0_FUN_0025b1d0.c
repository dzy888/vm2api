// FUN_0025b1d0

void FUN_0025b1d0(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x28);
  if (lVar1 != -2) {
                    /* try { // try from 0025b1df to 0025b1e6 has its CatchHandler @ 0025b203 */
    FUN_00281130();
    if ((int)lVar1 != -1) {
      FUN_00252ac0(lVar1,*(undefined8 *)(param_1 + 0x30));
      return;
    }
  }
  return;
}

