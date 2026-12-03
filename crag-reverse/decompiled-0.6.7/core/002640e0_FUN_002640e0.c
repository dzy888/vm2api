// FUN_002640e0

void FUN_002640e0(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  if (*(char *)((long)param_1 + 0x21f1) == '\0') {
    if (*param_1 != 0) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
    }
    if (param_1[3] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[4]);
    }
    if (0 < param_1[6]) {
      (*(code *)PTR_free_00713af8)(param_1[7]);
    }
    if (param_1[9] != -2) {
      if (0 < param_1[9]) {
        (*(code *)PTR_free_00713af8)(param_1[10]);
      }
      if (0 < param_1[0xc]) {
        (*(code *)PTR_free_00713af8)(param_1[0xd]);
      }
      if (0 < param_1[0xf]) {
        (*(code *)PTR_free_00713af8)(param_1[0x10]);
      }
      if (0 < param_1[0x12]) {
        (*(code *)PTR_free_00713af8)(param_1[0x13]);
      }
      if (0 < param_1[0x15]) {
        (*(code *)PTR_free_00713af8)(param_1[0x16]);
        return;
      }
    }
  }
  else if (*(char *)((long)param_1 + 0x21f1) == '\x03') {
    if (*(char *)((long)param_1 + 0x21e9) == '\x03') {
                    /* try { // try from 002641ef to 002641f3 has its CatchHandler @ 002642ba */
      FUN_002644d0(param_1 + 0x113);
      *(undefined2 *)((long)param_1 + 0x21ea) = 0;
      *(undefined1 *)((long)param_1 + 0x21ec) = 0;
      *(undefined4 *)((long)param_1 + 0x21f2) = 0;
      plVar2 = (long *)param_1[0x2c];
      LOCK();
      *plVar2 = *plVar2 + -1;
      lVar1 = *plVar2;
      UNLOCK();
    }
    else {
      if (*(char *)((long)param_1 + 0x21e9) == '\0') {
        FUN_0027fc70(param_1 + 0x73);
      }
      *(undefined4 *)((long)param_1 + 0x21f2) = 0;
      plVar2 = (long *)param_1[0x2c];
      LOCK();
      *plVar2 = *plVar2 + -1;
      lVar1 = *plVar2;
      UNLOCK();
    }
    if (lVar1 == 0) {
                    /* try { // try from 00264222 to 00264226 has its CatchHandler @ 002642f7 */
      FUN_00554f70(param_1[0x2c]);
    }
    if (param_1[0x1c] != -2) {
      if (0 < param_1[0x1c]) {
        (*(code *)PTR_free_00713af8)(param_1[0x1d]);
      }
      if (0 < param_1[0x1f]) {
        (*(code *)PTR_free_00713af8)(param_1[0x20]);
      }
      if (0 < param_1[0x22]) {
        (*(code *)PTR_free_00713af8)(param_1[0x23]);
      }
      if (0 < param_1[0x25]) {
        (*(code *)PTR_free_00713af8)(param_1[0x26]);
      }
      if (0 < param_1[0x28]) {
        (*(code *)PTR_free_00713af8)(param_1[0x29]);
      }
    }
    *(undefined2 *)((long)param_1 + 0x21f6) = 0;
    *(undefined1 *)(param_1 + 0x43f) = 0;
  }
  return;
}

