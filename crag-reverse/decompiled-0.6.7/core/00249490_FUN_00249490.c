// FUN_00249490

void FUN_00249490(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x28);
  if (lVar1 != -2) {
                    /* try { // try from 0024949f to 002494a6 has its CatchHandler @ 002494c3 */
    FUN_00281130();
    if ((int)lVar1 != -1) {
      FUN_00252ac0(lVar1,*(undefined8 *)(param_1 + 0x30));
      return;
    }
  }
  return;
}

