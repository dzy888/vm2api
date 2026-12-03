// FUN_002775c0

void FUN_002775c0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  long *plVar4;
  
                    /* try { // try from 002775d2 to 002775d6 has its CatchHandler @ 00277651 */
  FUN_00253030(*param_1,param_1[1]);
  uVar1 = param_1[2];
  puVar2 = (undefined8 *)param_1[3];
  pcVar3 = (code *)*puVar2;
  if (pcVar3 != (code *)0x0) {
                    /* try { // try from 002775e8 to 002775ec has its CatchHandler @ 0027763b */
    (*pcVar3)(uVar1);
  }
  if (puVar2[1] != 0) {
    (*(code *)PTR_free_00713af8)(uVar1);
  }
  plVar4 = (long *)param_1[4];
  LOCK();
  *plVar4 = *plVar4 + -1;
  UNLOCK();
  if (*plVar4 == 0) {
    FUN_00553ed0(param_1[4]);
  }
  plVar4 = (long *)param_1[5];
  LOCK();
  *plVar4 = *plVar4 + -1;
  UNLOCK();
  if (*plVar4 == 0) {
    FUN_005551b0(param_1[5]);
    return;
  }
  return;
}

