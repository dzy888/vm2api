// FUN_0025f690

void FUN_0025f690(long param_1)

{
  long lVar1;
  long *plVar2;
  
  if (*(char *)(param_1 + 0x3128) == '\0') {
    plVar2 = *(long **)(param_1 + 0x10);
    LOCK();
    *plVar2 = *plVar2 + -1;
    lVar1 = *plVar2;
    UNLOCK();
  }
  else {
    if (*(char *)(param_1 + 0x3128) != '\x03') {
      return;
    }
                    /* try { // try from 0025f6ab to 0025f6af has its CatchHandler @ 0025f6df */
    FUN_0026eee0(param_1 + 0x18);
    plVar2 = *(long **)(param_1 + 0x10);
    LOCK();
    *plVar2 = *plVar2 + -1;
    lVar1 = *plVar2;
    UNLOCK();
  }
  if (lVar1 == 0) {
    FUN_00554d90(*(undefined8 *)(param_1 + 0x10));
    return;
  }
  return;
}

