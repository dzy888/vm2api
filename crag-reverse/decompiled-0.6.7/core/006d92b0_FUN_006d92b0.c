// FUN_006d92b0

void FUN_006d92b0(long param_1)

{
  long *plVar1;
  
  if (0 < *(long *)(param_1 + 600)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x260));
  }
  if (*(long *)(param_1 + 0xc0) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xb8));
  }
                    /* try { // try from 006d92ec to 006d92f0 has its CatchHandler @ 006d93a8 */
  FUN_006d8e80(param_1 + 0xf0);
                    /* try { // try from 006d92f8 to 006d92fc has its CatchHandler @ 006d93a3 */
  FUN_006d7bd0(param_1 + 0x1c0);
  plVar1 = *(long **)(param_1 + 0x1b8);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 006d9311 to 006d9315 has its CatchHandler @ 006d939e */
    FUN_006d7c90(*(undefined8 *)(param_1 + 0x1b8));
  }
  plVar1 = *(long **)(param_1 + 0x180);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 006d9336 to 006d933a has its CatchHandler @ 006d936f */
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x180),*(undefined8 *)(param_1 + 0x188));
    }
  }
  plVar1 = *(long **)(param_1 + 400);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d7d70(*(undefined8 *)(param_1 + 400),*(undefined8 *)(param_1 + 0x198));
      return;
    }
  }
  return;
}

