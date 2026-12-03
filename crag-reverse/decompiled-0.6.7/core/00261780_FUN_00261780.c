// FUN_00261780

void FUN_00261780(long param_1)

{
  long lVar1;
  long *plVar2;
  
  if (*(char *)(param_1 + 0x50) == '\x03') {
    if (*(char *)(param_1 + 0x48) == '\x03') {
      plVar2 = *(long **)(param_1 + 0x40);
      LOCK();
      lVar1 = *plVar2;
      if (lVar1 == 0xcc) {
        *plVar2 = 0x84;
      }
      UNLOCK();
      if (lVar1 != 0xcc) {
                    /* WARNING: Could not recover jumptable at 0x002617be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(plVar2[2] + 0x20))();
        return;
      }
    }
    else if ((*(char *)(param_1 + 0x48) == '\0') && (*(long *)(param_1 + 0x18) != 0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x20));
      return;
    }
  }
  return;
}

