// FUN_00260170

void FUN_00260170(long param_1)

{
  long *plVar1;
  
  switch(*(undefined1 *)(param_1 + 0x80)) {
  case 0:
                    /* try { // try from 002601dc to 002601e3 has its CatchHandler @ 002601f4 */
    FUN_00281320(param_1);
                    /* try { // try from 002601e8 to 002601ec has its CatchHandler @ 002601ef */
    FUN_00254d80(param_1 + 0x20);
    break;
  default:
    goto switchD_00260192_caseD_1;
  case 4:
  case 5:
    if (*(long *)(param_1 + 0x68) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x70));
    }
  case 3:
  case 6:
                    /* try { // try from 002601a9 to 002601ad has its CatchHandler @ 00260207 */
    FUN_00281320(param_1 + 0x30);
                    /* try { // try from 002601b2 to 002601b6 has its CatchHandler @ 00260202 */
    FUN_00254d80(param_1 + 0x20);
  }
  plVar1 = *(long **)(param_1 + 0x28);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_00553ed0(*(undefined8 *)(param_1 + 0x28));
    return;
  }
switchD_00260192_caseD_1:
  return;
}

