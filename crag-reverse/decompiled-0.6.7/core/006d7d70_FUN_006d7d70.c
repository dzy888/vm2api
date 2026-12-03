// FUN_006d7d70

void FUN_006d7d70(long param_1,undefined8 *param_2)

{
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar2 = param_2[2];
  if ((code *)*param_2 != (code *)0x0) {
                    /* try { // try from 006d7d97 to 006d7d98 has its CatchHandler @ 006d7dda */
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

