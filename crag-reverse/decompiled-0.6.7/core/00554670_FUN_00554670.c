// FUN_00554670

void FUN_00554670(long param_1)

{
  long *plVar1;
  undefined *puVar2;
  long lVar3;
  byte local_40 [32];
  
  while( true ) {
                    /* try { // try from 005546a0 to 005546bc has its CatchHandler @ 0055472a */
    FUN_004b1a80(local_40,param_1 + 0x1a0,param_1 + 0x80);
    puVar2 = PTR_free_00713af8;
    if (0xfd < local_40[0]) break;
    FUN_00281130(local_40);
  }
  lVar3 = *(long *)(param_1 + 0x1a8);
  do {
    lVar3 = *(long *)(lVar3 + 0x408);
    (*(code *)puVar2)();
  } while (lVar3 != 0);
  if (*(long *)(param_1 + 0x100) != 0) {
                    /* try { // try from 005546f5 to 005546f7 has its CatchHandler @ 00554725 */
    (**(code **)(*(long *)(param_1 + 0x100) + 0x18))(*(undefined8 *)(param_1 + 0x108));
  }
  if (param_1 != -1) {
    LOCK();
    plVar1 = (long *)(param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      (*(code *)PTR_free_00713af8)(param_1);
      return;
    }
  }
  return;
}

