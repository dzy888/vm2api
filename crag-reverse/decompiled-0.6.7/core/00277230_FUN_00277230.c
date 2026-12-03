// FUN_00277230

void FUN_00277230(long param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x85);
  if (cVar1 == '\x03') {
                    /* try { // try from 0027728c to 00277290 has its CatchHandler @ 002772d4 */
    FUN_0025d720(param_1 + 0x88);
  }
  else {
    if (cVar1 != '\x04') {
      if (cVar1 != '\x05') {
        return;
      }
                    /* try { // try from 00277254 to 00277258 has its CatchHandler @ 002772a0 */
      FUN_002772f0(param_1 + 0x88);
    }
    if (*(long *)(param_1 + 0x60) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x68));
    }
    if (*(long *)(param_1 + 0x48) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x50));
    }
                    /* try { // try from 0027727b to 00277282 has its CatchHandler @ 002772d6 */
    FUN_00282350(param_1);
  }
  *(undefined1 *)(param_1 + 0x84) = 0;
  return;
}

