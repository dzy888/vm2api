// FUN_006be7f0

void FUN_006be7f0(undefined8 *param_1)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  
  plVar1 = (long *)*param_1;
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_006bbbf0(*param_1);
  }
  uVar2 = param_1[1];
  puVar3 = (undefined8 *)param_1[2];
  pcVar4 = (code *)*puVar3;
  if (pcVar4 != (code *)0x0) {
                    /* try { // try from 006be820 to 006be824 has its CatchHandler @ 006be847 */
    (*pcVar4)(uVar2);
  }
  if (puVar3[1] != 0) {
    (*(code *)PTR_free_00713af8)(uVar2);
  }
  (*(code *)PTR_free_00713af8)(param_1);
  return;
}

