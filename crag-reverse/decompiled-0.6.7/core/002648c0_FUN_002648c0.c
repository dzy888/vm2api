// FUN_002648c0

void FUN_002648c0(long param_1)

{
  long *plVar1;
  
  if (*(char *)(param_1 + 0x13d8) == '\x03') {
                    /* try { // try from 002648d4 to 002648d8 has its CatchHandler @ 002648fb */
    FUN_00277490(param_1 + 0x38);
    plVar1 = *(long **)(param_1 + 0x30);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_00554f70(*(undefined8 *)(param_1 + 0x30));
      return;
    }
  }
  return;
}

