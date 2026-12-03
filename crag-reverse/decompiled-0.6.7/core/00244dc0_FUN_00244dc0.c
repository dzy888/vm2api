// FUN_00244dc0

void FUN_00244dc0(char *param_1)

{
  long *plVar1;
  
  if (*param_1 != '\0') {
    if (param_1[0x3e50] == '\x03') {
                    /* try { // try from 00244e0f to 00244e13 has its CatchHandler @ 00244e49 */
      FUN_00276a10(param_1 + 0x108);
      plVar1 = *(long **)(param_1 + 0x100);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_00554f10(*(undefined8 *)(param_1 + 0x100));
        return;
      }
    }
    else if (param_1[0x3e50] == '\0') {
      plVar1 = *(long **)(param_1 + 0x100);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
                    /* try { // try from 00244df1 to 00244df5 has its CatchHandler @ 00244e3c */
        FUN_00554f10(*(undefined8 *)(param_1 + 0x100));
      }
      FUN_0024c3a0(param_1 + 8);
      return;
    }
  }
  return;
}

