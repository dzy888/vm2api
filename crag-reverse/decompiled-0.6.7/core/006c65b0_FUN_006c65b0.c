// FUN_006c65b0

void FUN_006c65b0(long *param_1)

{
  long lVar1;
  undefined1 *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  puVar3 = PTR_strlen_00713b98;
  lVar6 = param_1[2] + -1;
  if (param_1[2] == 0) {
                    /* try { // try from 006c6648 to 006c665a has its CatchHandler @ 006c665d */
                    /* WARNING: Subroutine does not return */
    FUN_0065a8a0(0,0xffffffffffffffff,0,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711718);
  }
  lVar1 = param_1[1];
  if (lVar6 != 0) {
    lVar5 = 0;
    do {
      puVar2 = *(undefined1 **)(lVar1 + lVar5);
      lVar4 = (*(code *)puVar3)(puVar2);
      *puVar2 = 0;
      if (lVar4 != -1) {
        (*(code *)PTR_free_00713af8)(puVar2);
      }
      lVar5 = lVar5 + 8;
    } while (lVar6 * 8 != lVar5);
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

