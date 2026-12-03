// FUN_00670450

void FUN_00670450(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  if (lVar2 != 0) {
    lVar3 = lVar1 + 0x38;
    do {
      lVar2 = lVar2 + -1;
      if (*(long *)(lVar3 + -0x38) != 0) {
                    /* try { // try from 006704a2 to 006704a4 has its CatchHandler @ 006704d3 */
        (**(code **)(*(long *)(lVar3 + -0x38) + 0x20))
                  (*(undefined8 *)(lVar3 + -0x20),*(undefined8 *)(lVar3 + -0x30),
                   *(undefined8 *)(lVar3 + -0x28));
      }
      lVar3 = lVar3 + 0x20;
    } while (lVar2 != 0);
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

