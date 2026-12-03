// FUN_00270bf0

void FUN_00270bf0(long param_1)

{
  long *plVar1;
  
  if (*(char *)(param_1 + 0x240) == '\0') {
                    /* try { // try from 00270c11 to 00270c18 has its CatchHandler @ 00270c3e */
    FUN_00282350(param_1);
  }
  else {
    if (*(char *)(param_1 + 0x240) != '\x03') {
      return;
    }
                    /* try { // try from 00270c07 to 00270c0e has its CatchHandler @ 00270c40 */
    FUN_00282350(param_1);
  }
  plVar1 = *(long **)(param_1 + 0x20);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_00694bc0(*(undefined8 *)(param_1 + 0x20));
    return;
  }
  return;
}

