// FUN_002843f0

void FUN_002843f0(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar1 = *param_1;
  if ((-0x7fffffffffffffff < lVar1) && (lVar1 != -1)) {
    lVar2 = param_1[1];
    lVar3 = param_1[2];
    if (lVar3 != 0) {
      lVar4 = lVar2 + 0x38;
      do {
        lVar3 = lVar3 + -1;
        if (*(long *)(lVar4 + -0x38) != 0) {
                    /* try { // try from 00284452 to 00284454 has its CatchHandler @ 00284482 */
          (**(code **)(*(long *)(lVar4 + -0x38) + 0x20))
                    (*(undefined8 *)(lVar4 + -0x20),*(undefined8 *)(lVar4 + -0x30),
                     *(undefined8 *)(lVar4 + -0x28));
        }
        lVar4 = lVar4 + 0x20;
      } while (lVar3 != 0);
    }
    if (lVar1 != 0) {
      (*(code *)PTR_free_00713af8)(lVar2);
      return;
    }
  }
  return;
}

