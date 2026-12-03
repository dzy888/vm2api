// FUN_00270950

void FUN_00270950(long param_1)

{
  ulong uVar1;
  long *plVar2;
  
  switch(*(undefined1 *)(param_1 + 0x1088)) {
  case 0:
                    /* try { // try from 00270975 to 0027097c has its CatchHandler @ 00270b89 */
    FUN_0024ddf0(param_1);
                    /* try { // try from 00270985 to 00270989 has its CatchHandler @ 00270b36 */
    FUN_006facb0(*(undefined8 *)(param_1 + 0x20));
    plVar2 = *(long **)(param_1 + 0x20);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 00270993 to 0027099a has its CatchHandler @ 00270b31 */
      FUN_006fb280((undefined8 *)(param_1 + 0x20));
    }
    plVar2 = *(long **)(param_1 + 0x28);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_00554b50(*(undefined8 *)(param_1 + 0x28));
      return;
    }
  default:
    return;
  case 3:
                    /* try { // try from 00270a25 to 00270a29 has its CatchHandler @ 00270b51 */
    FUN_00286c70(param_1 + 0x10a8);
    goto LAB_00270aa5;
  case 4:
    if (((*(char *)(param_1 + 0x1160) == '\x03') && (*(char *)(param_1 + 0x1158) == '\x03')) &&
       ((*(char *)(param_1 + 0x1150) == '\x03' &&
        ((*(char *)(param_1 + 0x1148) == '\x03' && (*(char *)(param_1 + 0x1140) == '\x03')))))) {
      FUN_006f74b0(param_1 + 0x1100);
      if (*(long *)(param_1 + 0x1118) != 0) {
                    /* try { // try from 00270a19 to 00270a1b has its CatchHandler @ 00270b00 */
        (**(code **)(*(long *)(param_1 + 0x1118) + 0x18))(*(undefined8 *)(param_1 + 0x1120));
      }
    }
    break;
  case 5:
    if ((((*(char *)(param_1 + 0x1160) == '\x03') && (*(char *)(param_1 + 0x1158) == '\x03')) &&
        (*(char *)(param_1 + 0x1150) == '\x03')) &&
       ((*(char *)(param_1 + 0x1148) == '\x03' && (*(char *)(param_1 + 0x1140) == '\x03')))) {
      FUN_006f74b0(param_1 + 0x1100);
      if (*(long *)(param_1 + 0x1118) != 0) {
                    /* try { // try from 00270a78 to 00270a7a has its CatchHandler @ 00270afe */
        (**(code **)(*(long *)(param_1 + 0x1118) + 0x18))(*(undefined8 *)(param_1 + 0x1120));
      }
    }
  }
  if (*(long *)(param_1 + 0x1078) != 0) {
    uVar1 = *(ulong *)(param_1 + 0x1080);
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* try { // try from 00270aa2 to 00270aa4 has its CatchHandler @ 00270b2f */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
    }
  }
LAB_00270aa5:
  if (*(long *)(param_1 + 0x1060) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1068));
  }
  plVar2 = *(long **)(param_1 + 0x58);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_00554b50(*(undefined8 *)(param_1 + 0x58));
  }
                    /* try { // try from 00270ad7 to 00270adb has its CatchHandler @ 00270bb5 */
  FUN_006facb0(*(undefined8 *)(param_1 + 0x50));
  plVar2 = *(long **)(param_1 + 0x50);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
                    /* try { // try from 00270ae5 to 00270aec has its CatchHandler @ 00270bb0 */
    FUN_006fb280((undefined8 *)(param_1 + 0x50));
  }
  FUN_0024ddf0(param_1 + 0x30);
  return;
}

