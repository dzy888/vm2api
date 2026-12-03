// FUN_00670140

void FUN_00670140(long *param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  long lVar3;
  long *plVar4;
  
  plVar4 = (long *)*param_1;
  if (plVar4 == (long *)0x0) {
    plVar4 = (long *)param_1[1];
    lVar3 = *plVar4;
    if (lVar3 != 0) {
      puVar1 = (undefined8 *)plVar4[1];
      pcVar2 = (code *)*puVar1;
      if (pcVar2 != (code *)0x0) {
                    /* try { // try from 006701a8 to 006701ac has its CatchHandler @ 006701d2 */
        (*pcVar2)(lVar3);
      }
      if (puVar1[1] != 0) {
        (*(code *)PTR_free_00713af8)(lVar3);
      }
    }
  }
  else {
    if (param_1[2] != 0) {
                    /* try { // try from 00670168 to 0067016a has its CatchHandler @ 00670203 */
      (**(code **)(param_1[2] + 0x20))(param_1[5],param_1[3],param_1[4]);
    }
    puVar1 = (undefined8 *)param_1[1];
    pcVar2 = (code *)*puVar1;
    if (pcVar2 != (code *)0x0) {
                    /* try { // try from 00670177 to 0067017b has its CatchHandler @ 006701e8 */
      (*pcVar2)(plVar4);
    }
    if (puVar1[1] == 0) {
      return;
    }
  }
  (*(code *)PTR_free_00713af8)(plVar4);
  return;
}

