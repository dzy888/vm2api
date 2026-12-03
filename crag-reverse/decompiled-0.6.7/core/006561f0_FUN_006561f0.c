// FUN_006561f0

void FUN_006561f0(undefined8 *param_1,long *param_2,long param_3,long param_4,long param_5,
                 long param_6)

{
  long lVar1;
  long *plVar2;
  bool bVar3;
  
  plVar2 = (long *)(*(code *)PTR_malloc_00713ae0)(0x18);
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x18);
  }
  *plVar2 = param_4;
  plVar2[1] = (param_5 - param_4) + param_6;
  plVar2[2] = 2;
  LOCK();
  lVar1 = *param_2;
  bVar3 = param_3 == lVar1;
  if (bVar3) {
    *param_2 = (long)plVar2;
  }
  else {
    param_3 = lVar1;
  }
  UNLOCK();
  if (bVar3) {
    param_1[1] = param_5;
    param_1[2] = param_6;
    param_1[3] = plVar2;
    *param_1 = &PTR_LAB_0070e730;
    return;
  }
  LOCK();
  plVar2 = (long *)(param_3 + 0x10);
  lVar1 = *plVar2;
  *plVar2 = *plVar2 + 1;
  UNLOCK();
  if (*plVar2 == 0 || SCARRY8(lVar1,1) != *plVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006561e0();
  }
  param_1[1] = param_5;
  param_1[2] = param_6;
  param_1[3] = param_3;
  *param_1 = &PTR_LAB_0070e730;
  (*(code *)PTR_free_00713af8)();
  return;
}

