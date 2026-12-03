// FUN_00261730

void FUN_00261730(long param_1)

{
  long lVar1;
  long *plVar2;
  
  if ((*(char *)(param_1 + 0x70) == '\x03') && (*(char *)(param_1 + 0x68) == '\x03')) {
    if (*(char *)(param_1 + 0x60) == '\x03') {
      plVar2 = *(long **)(param_1 + 0x58);
      LOCK();
      lVar1 = *plVar2;
      if (lVar1 == 0xcc) {
        *plVar2 = 0x84;
      }
      UNLOCK();
      if (lVar1 != 0xcc) {
                    /* WARNING: Could not recover jumptable at 0x00261774. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(plVar2[2] + 0x20))();
        return;
      }
    }
    else if ((*(char *)(param_1 + 0x60) == '\0') && (*(long *)(param_1 + 0x30) != 0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x38));
      return;
    }
  }
  return;
}

