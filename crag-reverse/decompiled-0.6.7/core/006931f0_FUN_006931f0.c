// FUN_006931f0

void FUN_006931f0(long param_1,undefined8 *param_2)

{
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar2 = param_2[2];
  if ((code *)*param_2 != (code *)0x0) {
                    /* try { // try from 00693217 to 00693218 has its CatchHandler @ 0069325a */
    (*(code *)*param_2)(param_1 + (uVar2 - 1 & 0xfffffffffffffff0) + 0x10);
  }
  if (param_1 != -1) {
    LOCK();
    plVar1 = (long *)(param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      uVar3 = 8;
      if (8 < uVar2) {
        uVar3 = uVar2;
      }
      if ((param_2[1] + uVar3 + 0xf & -uVar3) != 0) {
        (*(code *)PTR_free_00713af8)(param_1);
        return;
      }
    }
  }
  return;
}

