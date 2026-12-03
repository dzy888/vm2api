// FUN_0066f770

void FUN_0066f770(long *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  
  if (*param_1 != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x20);
                    /* WARNING: Could not recover jumptable at 0x0066f79e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1[3],param_1[1],param_1[2],UNRECOVERED_JUMPTABLE);
    return;
  }
  plVar1 = (long *)param_1[1];
  lVar2 = *plVar1;
  if (lVar2 != 0) {
    puVar3 = (undefined8 *)plVar1[1];
    UNRECOVERED_JUMPTABLE = (code *)*puVar3;
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* try { // try from 0066f7b9 to 0066f7bd has its CatchHandler @ 0066f7e3 */
      (*UNRECOVERED_JUMPTABLE)(lVar2);
    }
    if (puVar3[1] != 0) {
      (*(code *)PTR_free_00713af8)(lVar2);
    }
  }
  (*(code *)PTR_free_00713af8)(plVar1);
  return;
}

