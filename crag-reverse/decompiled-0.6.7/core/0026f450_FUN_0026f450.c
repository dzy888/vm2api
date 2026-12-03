// FUN_0026f450

void FUN_0026f450(long param_1)

{
  long *plVar1;
  
  if (*(char *)(param_1 + 0x1520) == '\x03') {
                    /* try { // try from 0026f464 to 0026f468 has its CatchHandler @ 0026f48b */
    FUN_00261dd0(param_1 + 0x20);
    plVar1 = *(long **)(param_1 + 0x18);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_00554f70(*(undefined8 *)(param_1 + 0x18));
      return;
    }
  }
  return;
}

