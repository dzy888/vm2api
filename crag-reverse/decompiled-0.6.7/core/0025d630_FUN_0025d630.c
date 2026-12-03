// FUN_0025d630

void FUN_0025d630(long param_1)

{
  long lVar1;
  long *plVar2;
  
  if (((*(char *)(param_1 + 0xa0) == '\x03') && (*(char *)(param_1 + 0x98) == '\x03')) &&
     (*(char *)(param_1 + 0x90) == '\x03')) {
    if (*(char *)(param_1 + 0x88) == '\x03') {
      plVar2 = *(long **)(param_1 + 0x80);
      LOCK();
      lVar1 = *plVar2;
      if (lVar1 == 0xcc) {
        *plVar2 = 0x84;
      }
      UNLOCK();
      if (lVar1 != 0xcc) {
                    /* WARNING: Could not recover jumptable at 0x0025d689. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(plVar2[2] + 0x20))();
        return;
      }
    }
    else if ((*(char *)(param_1 + 0x88) == '\0') && (*(long *)(param_1 + 0x58) != 0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x60));
      return;
    }
  }
  return;
}

