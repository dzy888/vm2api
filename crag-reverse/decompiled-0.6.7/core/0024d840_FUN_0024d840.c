// FUN_0024d840

void FUN_0024d840(char *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  
  if (((*param_1 == '\0') && (*(long *)(param_1 + 8) != 0)) &&
     (lVar1 = *(long *)(param_1 + 0x10), lVar1 != 0)) {
    puVar2 = *(undefined8 **)(param_1 + 0x18);
    pcVar3 = (code *)*puVar2;
    if (pcVar3 != (code *)0x0) {
                    /* try { // try from 0024d86c to 0024d870 has its CatchHandler @ 0024d886 */
      (*pcVar3)(lVar1);
    }
    if (puVar2[1] != 0) {
      (*(code *)PTR_free_00713af8)(lVar1);
      return;
    }
  }
  return;
}

