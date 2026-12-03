// FUN_0027a9b0

void FUN_0027a9b0(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0xb0);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 0027a9cb to 0027a9cf has its CatchHandler @ 0027aa07 */
    FUN_00554d00(*(undefined8 *)(param_1 + 0xb0));
  }
                    /* try { // try from 0027a9d0 to 0027a9d7 has its CatchHandler @ 0027aa19 */
  FUN_0027b330(param_1);
  FUN_00278e60(param_1 + 0x28);
  if (*(long *)(param_1 + 0x88) == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x90));
  return;
}

