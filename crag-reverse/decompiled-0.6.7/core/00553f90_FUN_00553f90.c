// FUN_00553f90

void FUN_00553f90(long param_1)

{
  long *plVar1;
  ulong uVar2;
  
  uVar2 = *(ulong *)(param_1 + 0x890);
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 00553fb7 to 00553fd0 has its CatchHandler @ 00554005 */
    (**(code **)(*(long *)(param_1 + 0x880) + 0x18))(*(undefined8 *)(param_1 + 0x888));
  }
  if ((uVar2 & 8) != 0) {
    (**(code **)(*(long *)(param_1 + 0x870) + 0x18))(*(undefined8 *)(param_1 + 0x878));
  }
  if (*(int *)(param_1 + 0x10) != -2) {
                    /* try { // try from 00553fd7 to 00553fde has its CatchHandler @ 00554000 */
    FUN_002472f0((int *)(param_1 + 0x10));
  }
  if (param_1 != -1) {
    LOCK();
    plVar1 = (long *)(param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      (*(code *)PTR_free_00713af8)(param_1);
      return;
    }
  }
  return;
}

