// FUN_00656640

undefined8 * FUN_00656640(undefined8 *param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = *param_2;
  LOCK();
  plVar1 = (long *)(lVar3 + 0x20);
  lVar2 = *plVar1;
  *plVar1 = *plVar1 + 1;
  UNLOCK();
  if (*plVar1 == 0 || SCARRY8(lVar2,1) != *plVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006561e0();
  }
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = lVar3;
  *param_1 = &PTR_FUN_0070f3a0;
  return param_1;
}

