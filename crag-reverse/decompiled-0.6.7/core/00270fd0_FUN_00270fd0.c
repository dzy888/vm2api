// FUN_00270fd0

void FUN_00270fd0(long *param_1)

{
  char cVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  cVar1 = *(char *)((long)param_1 + 0x3d);
  if (cVar1 == '\0') {
    lVar4 = 8;
    lVar3 = *param_1;
  }
  else {
    if (cVar1 == '\x03') {
      if ((char)param_1[0x12] == '\x03') {
        if ((char)param_1[0x11] == '\x03') {
          plVar2 = (long *)param_1[0x10];
          LOCK();
          lVar3 = *plVar2;
          if (lVar3 == 0xcc) {
            *plVar2 = 0x84;
          }
          UNLOCK();
          if (lVar3 != 0xcc) {
                    /* try { // try from 0027104f to 00271051 has its CatchHandler @ 00271080 */
            (**(code **)(plVar2[2] + 0x20))();
          }
        }
        else if (((char)param_1[0x11] == '\0') && (param_1[0xd] != 0)) {
          (*(code *)PTR_free_00713af8)(param_1[0xe]);
        }
      }
      if (param_1[8] != 0) {
        (*(code *)PTR_free_00713af8)(param_1[9]);
      }
    }
    else {
      if (cVar1 != '\x04') {
        return;
      }
                    /* try { // try from 00270fed to 00270ff1 has its CatchHandler @ 002710ac */
      FUN_00270d40(param_1 + 8);
    }
    lVar4 = 0x20;
    lVar3 = param_1[3];
  }
  if (lVar3 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)param_1 + lVar4));
  return;
}

