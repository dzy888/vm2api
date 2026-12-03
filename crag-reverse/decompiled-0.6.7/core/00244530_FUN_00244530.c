// FUN_00244530

void FUN_00244530(long *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    puVar2 = (undefined8 *)param_1[1];
    pcVar3 = (code *)*puVar2;
    if (pcVar3 != (code *)0x0) {
                    /* try { // try from 00244550 to 00244554 has its CatchHandler @ 0024457a */
      (*pcVar3)(lVar1);
    }
    if (puVar2[1] != 0) {
      (*(code *)PTR_free_00713af8)(lVar1);
    }
  }
  (*(code *)PTR_free_00713af8)(param_1);
  return;
}

