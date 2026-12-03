// FUN_00268870

void FUN_00268870(long param_1)

{
  long *plVar1;
  ulong uVar2;
  
  switch(*(undefined1 *)(param_1 + 0x70)) {
  case 3:
    FUN_0024fa70(param_1 + 0x78);
    return;
  case 4:
    if (*(long *)(param_1 + 0x78) != 2) {
      if (*(long *)(param_1 + 0x78) == 0) {
        plVar1 = *(long **)(param_1 + 0x80);
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
                    /* try { // try from 0026895b to 0026895f has its CatchHandler @ 002689a5 */
          FUN_006d78f0(*(undefined8 *)(param_1 + 0x80));
        }
      }
      else {
        plVar1 = *(long **)(param_1 + 0x80);
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
                    /* try { // try from 00268919 to 0026891d has its CatchHandler @ 002689a5 */
          FUN_006d7950(*(undefined8 *)(param_1 + 0x80));
        }
      }
                    /* try { // try from 00268967 to 0026896b has its CatchHandler @ 002689d1 */
      FUN_00245620(param_1 + 0x88);
    }
    break;
  case 5:
    if (*(char *)(param_1 + 0x270) == '\x03') {
                    /* try { // try from 002688be to 002688c2 has its CatchHandler @ 002689d5 */
      FUN_0024fb90(param_1 + 0xe8);
    }
    break;
  case 6:
    if (*(long *)(param_1 + 0x78) != 2) {
      if (*(long *)(param_1 + 0x78) == 0) {
        plVar1 = *(long **)(param_1 + 0x80);
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
                    /* try { // try from 00268934 to 00268938 has its CatchHandler @ 002689bb */
          FUN_006d78f0(*(undefined8 *)(param_1 + 0x80));
        }
      }
      else {
        plVar1 = *(long **)(param_1 + 0x80);
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
                    /* try { // try from 002688ef to 002688f3 has its CatchHandler @ 002689bb */
          FUN_006d7950(*(undefined8 *)(param_1 + 0x80));
        }
      }
                    /* try { // try from 00268940 to 00268944 has its CatchHandler @ 002689d3 */
      FUN_00245620(param_1 + 0x88);
    }
    break;
  default:
    goto switchD_00268895_default;
  }
  uVar2 = *(ulong *)(param_1 + 0x68);
  if (((uVar2 != 0 && *(char *)(param_1 + 0x60) == '\0') && (1 < ((uint)uVar2 & 3) - 2)) &&
     ((uVar2 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x002689a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(uVar2 + 0x17))(uVar2 - 1);
    return;
  }
switchD_00268895_default:
  return;
}

