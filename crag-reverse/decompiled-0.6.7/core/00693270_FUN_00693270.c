// FUN_00693270

void FUN_00693270(long *param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  lVar1 = param_1[1];
  lVar3 = param_1[2];
  if (lVar3 != 0) {
    lVar4 = lVar1 + 0x30;
    do {
      lVar3 = lVar3 + -1;
      plVar2 = *(long **)(lVar4 + -0x20);
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
                    /* try { // try from 006932bf to 006932c3 has its CatchHandler @ 006932f2 */
        FUN_006931f0(*(undefined8 *)(lVar4 + -0x20),*(undefined8 *)(lVar4 + -0x18));
      }
      lVar4 = lVar4 + 0x20;
    } while (lVar3 != 0);
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

