// FUN_00554550

void FUN_00554550(long param_1)

{
  long *plVar1;
  
  if (*(long *)(param_1 + 0x38) != 0) {
                    /* try { // try from 00554564 to 00554566 has its CatchHandler @ 0055458c */
    (**(code **)(*(long *)(param_1 + 0x38) + 0x18))(*(undefined8 *)(param_1 + 0x40));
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

