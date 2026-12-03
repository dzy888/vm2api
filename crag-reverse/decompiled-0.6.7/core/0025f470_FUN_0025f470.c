// FUN_0025f470

void FUN_0025f470(long *param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  if ((char)param_1[0xb] == '\0') {
    lVar3 = 8;
    lVar2 = *param_1;
  }
  else {
    if ((char)param_1[0xb] != '\x03') {
      return;
    }
    if ((char)param_1[10] == '\x03') {
      plVar1 = (long *)param_1[9];
      LOCK();
      lVar2 = *plVar1;
      if (lVar2 == 0xcc) {
        *plVar1 = 0x84;
      }
      UNLOCK();
      if (lVar2 != 0xcc) {
                    /* try { // try from 0025f4d9 to 0025f4db has its CatchHandler @ 0025f4f0 */
        (**(code **)(plVar1[2] + 0x20))();
      }
    }
    else if (((char)param_1[10] == '\0') && (param_1[6] != 0)) {
      (*(code *)PTR_free_00713af8)(param_1[7]);
    }
    lVar3 = 0x20;
    lVar2 = param_1[3];
  }
  if (lVar2 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)param_1 + lVar3));
  return;
}

