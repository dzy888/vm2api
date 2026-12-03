// FUN_00283700

void FUN_00283700(undefined8 *param_1)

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
                    /* try { // try from 00283729 to 0028372d has its CatchHandler @ 00283749 */
    (*pcVar4)(uVar2);
  }
  if (puVar3[1] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(uVar2);
  return;
}

