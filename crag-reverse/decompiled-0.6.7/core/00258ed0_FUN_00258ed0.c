// FUN_00258ed0

void FUN_00258ed0(int *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  
  if (*param_1 == 0) {
    FUN_00268e40(param_1 + 2);
    return;
  }
  if (((*param_1 == 1) && (*(long *)(param_1 + 2) != 0)) &&
     (lVar1 = *(long *)(param_1 + 4), lVar1 != 0)) {
    puVar2 = *(undefined8 **)(param_1 + 6);
    pcVar3 = (code *)*puVar2;
    if (pcVar3 != (code *)0x0) {
                    /* try { // try from 00258efc to 00258f00 has its CatchHandler @ 00258f2a */
      (*pcVar3)(lVar1);
    }
    if (puVar2[1] != 0) {
      (*(code *)PTR_free_00713af8)(lVar1);
      return;
    }
  }
  return;
}

