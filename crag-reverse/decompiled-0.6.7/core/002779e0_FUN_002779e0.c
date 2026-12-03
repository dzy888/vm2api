// FUN_002779e0

void FUN_002779e0(long param_1)

{
  byte bVar1;
  long *plVar2;
  
  bVar1 = *(byte *)(param_1 + 0xa8);
  if (1 < bVar1 - 4) {
    if (bVar1 == 3) {
      if (*(long *)(param_1 + 0xb0) != 2) {
        if (*(long *)(param_1 + 0xb0) == 0) {
          plVar2 = *(long **)(param_1 + 0xb8);
          LOCK();
          *plVar2 = *plVar2 + -1;
          UNLOCK();
          if (*plVar2 == 0) {
            FUN_006d78f0(*(undefined8 *)(param_1 + 0xb8));
          }
        }
        else {
          plVar2 = *(long **)(param_1 + 0xb8);
          LOCK();
          *plVar2 = *plVar2 + -1;
          UNLOCK();
          if (*plVar2 == 0) {
                    /* try { // try from 00277a2d to 00277a4c has its CatchHandler @ 00277a68 */
            FUN_006d7950(*(undefined8 *)(param_1 + 0xb8));
          }
        }
                    /* try { // try from 00277a54 to 00277a58 has its CatchHandler @ 00277a7e */
        FUN_00245620(param_1 + 0xc0);
      }
    }
    else if (bVar1 != 0) {
      return;
    }
  }
  FUN_00281630(param_1);
  return;
}

