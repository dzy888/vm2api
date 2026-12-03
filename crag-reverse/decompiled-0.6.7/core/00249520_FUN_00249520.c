// FUN_00249520

void FUN_00249520(long *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  
  if ((*param_1 != 0) && (lVar1 = param_1[1], lVar1 != 0)) {
    puVar2 = (undefined8 *)param_1[2];
    pcVar3 = (code *)*puVar2;
    if (pcVar3 != (code *)0x0) {
                    /* try { // try from 00249540 to 00249544 has its CatchHandler @ 00249560 */
      (*pcVar3)(lVar1);
    }
    if (puVar2[1] != 0) {
      (*(code *)PTR_free_00713af8)(lVar1);
      return;
    }
  }
  return;
}

