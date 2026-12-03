// FUN_006d8db0

void FUN_006d8db0(long *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined *puVar4;
  long lVar5;
  bool bVar6;
  
  puVar4 = PTR_free_00713af8;
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  if (lVar2 != 0) {
    lVar5 = 1;
    do {
      uVar3 = *(undefined8 *)(lVar1 + -8 + lVar5 * 8);
                    /* try { // try from 006d8de5 to 006d8dec has its CatchHandler @ 006d8e33 */
      FUN_006d8f80(uVar3);
      (*(code *)puVar4)(uVar3);
      bVar6 = lVar5 != lVar2;
      lVar5 = lVar5 + 1;
    } while (bVar6);
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

