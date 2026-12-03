// FUN_0025ff20

void FUN_0025ff20(long param_1)

{
  char cVar1;
  ulong uVar2;
  long *plVar3;
  
  cVar1 = *(char *)(param_1 + 0x28);
  if (cVar1 == '\0') {
    plVar3 = *(long **)(param_1 + 0x20);
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
                    /* try { // try from 0025ffad to 0025ffb1 has its CatchHandler @ 0025ffcb */
      FUN_00555070(*(undefined8 *)(param_1 + 0x20));
    }
  }
  else {
    if (cVar1 == '\x03') {
                    /* try { // try from 0025ff85 to 0025ff89 has its CatchHandler @ 00260014 */
      FUN_002868b0(param_1 + 0x40);
    }
    else {
      if (cVar1 != '\x04') {
        return;
      }
                    /* try { // try from 0025ff41 to 0025ff45 has its CatchHandler @ 0025ffea */
      FUN_0024ff50(param_1 + 0x30);
                    /* try { // try from 0025ff4d to 0025ff51 has its CatchHandler @ 0025ffe5 */
      FUN_00282350(param_1 + 0x138);
      *(undefined1 *)(param_1 + 0x2a) = 0;
      if (*(int *)(param_1 + 0x158) == 2) {
        uVar2 = *(ulong *)(param_1 + 0x160);
        if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
                    /* try { // try from 0025ff7c to 0025ff7e has its CatchHandler @ 0025ffc9 */
          (**(code **)(uVar2 + 0x17))(uVar2 - 1);
        }
      }
    }
    plVar3 = *(long **)(param_1 + 0x20);
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
                    /* try { // try from 0025ff98 to 0025ff9c has its CatchHandler @ 0025ffd8 */
      FUN_00555070(*(undefined8 *)(param_1 + 0x20));
    }
  }
  FUN_00282350(param_1);
  return;
}

