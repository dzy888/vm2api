// FUN_006e6320

void FUN_006e6320(undefined8 *param_1)

{
  int iVar1;
  long *plVar2;
  
  iVar1 = *(int *)((long)param_1 + 0x44);
  if (iVar1 != -1) {
    (*(code *)PTR_close_00713b10)(*(undefined4 *)(param_1 + 8));
                    /* try { // try from 006e633e to 006e6345 has its CatchHandler @ 006e6375 */
    FUN_006d85a0(param_1 + 2);
    (*(code *)PTR_close_00713b10)(iVar1);
    return;
  }
  plVar2 = (long *)*param_1;
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_006d8670(*param_1);
    return;
  }
  return;
}

