// FUN_006e27a0

undefined1  [16] FUN_006e27a0(long param_1)

{
  long *plVar1;
  long lVar2;
  code *pcVar3;
  undefined1 auVar4 [16];
  
  LOCK();
  plVar1 = (long *)(param_1 + -0x10);
  lVar2 = *plVar1;
  *plVar1 = *plVar1 + 1;
  UNLOCK();
  if (*plVar1 == 0 || SCARRY8(lVar2,1) != *plVar1 < 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  auVar4._8_8_ = param_1;
  auVar4._0_8_ = &PTR_FUN_00712a58;
  return auVar4;
}

