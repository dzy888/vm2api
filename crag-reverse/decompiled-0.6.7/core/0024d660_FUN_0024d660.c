// FUN_0024d660

void FUN_0024d660(long *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  
  if ((*param_1 != -2) && ((int)*param_1 != -1)) {
                    /* try { // try from 0024d673 to 0024d67a has its CatchHandler @ 0024d6d4 */
    FUN_002837e0();
                    /* try { // try from 0024d67f to 0024d683 has its CatchHandler @ 0024d6cf */
    FUN_006542d0(param_1[0xc]);
    lVar1 = param_1[0xe];
    puVar2 = (undefined8 *)param_1[0xf];
    pcVar3 = (code *)*puVar2;
    if (pcVar3 != (code *)0x0) {
                    /* try { // try from 0024d694 to 0024d698 has its CatchHandler @ 0024d6b4 */
      (*pcVar3)(lVar1);
    }
    if (puVar2[1] != 0) {
      (*(code *)PTR_free_00713af8)(lVar1);
      return;
    }
  }
  return;
}

