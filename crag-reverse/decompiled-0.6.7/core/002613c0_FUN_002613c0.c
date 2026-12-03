// FUN_002613c0

void FUN_002613c0(long param_1)

{
  long *plVar1;
  
  switch(*(undefined1 *)(param_1 + 0x350)) {
  case 0:
    goto switchD_002613e2_caseD_0;
  default:
    return;
  case 3:
    if (*(long *)(param_1 + 0x358) != 2) {
      if (*(long *)(param_1 + 0x358) == 0) {
        plVar1 = *(long **)(param_1 + 0x360);
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
                    /* try { // try from 00261464 to 00261468 has its CatchHandler @ 0026147a */
          FUN_006d78f0(*(undefined8 *)(param_1 + 0x360));
        }
      }
      else {
        plVar1 = *(long **)(param_1 + 0x360);
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
                    /* try { // try from 00261420 to 00261424 has its CatchHandler @ 0026147a */
          FUN_006d7950(*(undefined8 *)(param_1 + 0x360));
        }
      }
                    /* try { // try from 00261470 to 00261474 has its CatchHandler @ 00261490 */
      FUN_00245620(param_1 + 0x368);
    }
  case 4:
  case 5:
                    /* try { // try from 002613eb to 002613ef has its CatchHandler @ 002614ad */
    FUN_00281630(param_1 + 0x2a8);
    break;
  case 6:
                    /* try { // try from 0026142e to 00261432 has its CatchHandler @ 002614a1 */
    FUN_0024f2d0(param_1 + 0x360);
    *(undefined1 *)(param_1 + 0x351) = 0;
  }
  param_1 = param_1 + 0x100;
switchD_002613e2_caseD_0:
  FUN_0027bdf0(param_1);
  return;
}

