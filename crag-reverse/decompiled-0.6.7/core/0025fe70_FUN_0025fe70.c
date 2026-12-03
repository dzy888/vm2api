// FUN_0025fe70

void FUN_0025fe70(long param_1)

{
  long *plVar1;
  
  if (*(char *)(param_1 + 0x1031) == '\x03') {
                    /* try { // try from 0025feb3 to 0025feb7 has its CatchHandler @ 0025ff06 */
    FUN_0024fde0(param_1 + 0x1038);
  }
  else {
    if (*(char *)(param_1 + 0x1031) != '\x04') {
      return;
    }
    if (*(char *)(param_1 + 0x1038) == '\0') {
      plVar1 = *(long **)(param_1 + 0x1040);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
                    /* try { // try from 0025fece to 0025fed2 has its CatchHandler @ 0025feee */
        FUN_006d78f0(*(undefined8 *)(param_1 + 0x1040));
      }
    }
    else {
      plVar1 = *(long **)(param_1 + 0x1040);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
                    /* try { // try from 0025fea5 to 0025fea9 has its CatchHandler @ 0025feee */
        FUN_006d7950(*(undefined8 *)(param_1 + 0x1040));
      }
    }
                    /* try { // try from 0025feda to 0025fede has its CatchHandler @ 0025ff04 */
    FUN_00245620(param_1 + 0x1048);
  }
  *(undefined1 *)(param_1 + 0x1030) = 0;
  return;
}

