// FUN_0026f920

void FUN_0026f920(long param_1)

{
  long *plVar1;
  long lVar2;
  
  if (*(char *)(param_1 + 0x31) == '\x03') {
    if (*(char *)(param_1 + 0xed1) != '\x03') {
      return;
    }
    lVar2 = 0xed0;
                    /* try { // try from 0026f983 to 0026f987 has its CatchHandler @ 0026f9ae */
    FUN_00261500(param_1 + 0x2f0);
  }
  else {
    if (*(char *)(param_1 + 0x31) != '\x04') {
      return;
    }
                    /* try { // try from 0026f93a to 0026f93e has its CatchHandler @ 0026f9c4 */
    FUN_0026eee0(param_1 + 0x50);
    plVar1 = *(long **)(param_1 + 0x48);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0026f94d to 0026f951 has its CatchHandler @ 0026f9a9 */
      FUN_00554d90(*(undefined8 *)(param_1 + 0x48));
    }
    plVar1 = *(long **)(param_1 + 0x40);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    lVar2 = 0x30;
    if (*plVar1 == 0) {
                    /* try { // try from 0026f966 to 0026f96a has its CatchHandler @ 0026f993 */
      FUN_00554f70(*(undefined8 *)(param_1 + 0x40));
    }
  }
  *(undefined1 *)(param_1 + lVar2) = 0;
  return;
}

