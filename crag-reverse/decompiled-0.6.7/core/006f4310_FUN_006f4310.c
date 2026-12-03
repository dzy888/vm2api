// FUN_006f4310

/* WARNING: Removing unreachable block (ram,0x006f43d2) */

long FUN_006f4310(undefined1 (*param_1) [16],long *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  
  lVar5 = 0;
  LOCK();
  lVar1 = *(long *)param_1[1];
  if (lVar1 == 0) {
    *(undefined8 *)param_1[1] = 1;
  }
  else {
    lVar5 = lVar1;
  }
  UNLOCK();
  if (lVar5 == 2) {
    lVar5 = (**(code **)(*param_2 + 0x10))(param_2[1]);
  }
  else if (lVar5 == 0) {
                    /* try { // try from 006f4344 to 006f4345 has its CatchHandler @ 006f4534 */
    auVar6 = (**(code **)*param_2)(param_2[1]);
    lVar2 = *(long *)*param_1;
    uVar3 = *(undefined8 *)(*param_1 + 8);
    *param_1 = auVar6;
    lVar5 = 1;
    LOCK();
    lVar1 = *(long *)param_1[1];
    if (lVar1 == 1) {
      *(undefined8 *)param_1[1] = 0;
    }
    else {
      lVar5 = lVar1;
    }
    UNLOCK();
    if (lVar1 == 1) {
      if (lVar2 != 0) {
                    /* try { // try from 006f4368 to 006f436f has its CatchHandler @ 006f43e5 */
        lVar5 = (**(code **)(lVar2 + 0x18))(uVar3);
      }
    }
    else {
      lVar1 = *(long *)*param_1;
      uVar4 = *(undefined8 *)(*param_1 + 8);
      *(undefined8 *)*param_1 = 0;
      LOCK();
      lVar5 = *(long *)param_1[1];
      *(undefined8 *)param_1[1] = 0;
      UNLOCK();
      if (lVar2 != 0) {
                    /* try { // try from 006f43ab to 006f43b2 has its CatchHandler @ 006f4464 */
        lVar5 = (**(code **)(lVar2 + 8))(uVar3);
      }
      if (lVar1 != 0) {
                    /* try { // try from 006f43b8 to 006f43be has its CatchHandler @ 006f4459 */
        lVar5 = (**(code **)(lVar1 + 8))(uVar4);
      }
    }
  }
  return lVar5;
}

