// FUN_00261a30

void FUN_00261a30(long param_1)

{
  long *plVar1;
  
  if (*(char *)(param_1 + 0x68) == '\x03') {
    if (*(char *)(param_1 + 0x180) == '\x03') {
                    /* try { // try from 00261a70 to 00261a74 has its CatchHandler @ 00261ac0 */
      FUN_00250000(param_1 + 0xd0);
      *(undefined1 *)(param_1 + 0x181) = 0;
    }
  }
  else if (*(char *)(param_1 + 0x68) == '\x04') {
    if (*(char *)(param_1 + 0x70) == '\0') {
      plVar1 = *(long **)(param_1 + 0x78);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
                    /* try { // try from 00261a92 to 00261a96 has its CatchHandler @ 00261aaa */
        FUN_006d78f0(*(undefined8 *)(param_1 + 0x78));
      }
    }
    else {
      plVar1 = *(long **)(param_1 + 0x78);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
                    /* try { // try from 00261a59 to 00261a5d has its CatchHandler @ 00261aaa */
        FUN_006d7950(*(undefined8 *)(param_1 + 0x78));
      }
    }
    FUN_00245620(param_1 + 0x80);
    return;
  }
  return;
}

