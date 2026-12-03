// FUN_006b3c20

void FUN_006b3c20(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  if (param_1[1] != 0) {
    (*(code *)PTR_free_00713af8)(*param_1);
  }
  lVar1 = param_1[2];
  lVar2 = param_1[3];
  lVar3 = lVar1;
  for (lVar4 = lVar2 + 1; lVar4 != 1; lVar4 = lVar4 + -1) {
                    /* try { // try from 006b3c60 to 006b3c64 has its CatchHandler @ 006b3c95 */
    FUN_006b3e90(lVar3);
    lVar3 = lVar3 + 0x230;
  }
  if (lVar2 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

