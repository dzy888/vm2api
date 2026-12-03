// FUN_006bbbf0

void FUN_006bbbf0(long param_1)

{
  long *plVar1;
  undefined1 *puVar2;
  long lVar3;
  
  puVar2 = *(undefined1 **)(param_1 + 0x18);
  if ((puVar2 != (undefined1 *)0x0) && (lVar3 = *(long *)(param_1 + 0x20), *puVar2 = 0, lVar3 != 0))
  {
    (*(code *)PTR_free_00713af8)(puVar2);
  }
  if (param_1 != -1) {
    LOCK();
    plVar1 = (long *)(param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      (*(code *)PTR_free_00713af8)();
      return;
    }
  }
  return;
}

