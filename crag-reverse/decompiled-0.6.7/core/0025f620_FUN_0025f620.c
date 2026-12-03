// FUN_0025f620

void FUN_0025f620(long param_1)

{
  long *plVar1;
  
  if (*(char *)(param_1 + 0x1050) == '\0') {
                    /* try { // try from 0025f642 to 0025f646 has its CatchHandler @ 0025f66c */
    FUN_00282350(param_1 + 0x10);
  }
  else {
    if (*(char *)(param_1 + 0x1050) != '\x03') {
      return;
    }
                    /* try { // try from 0025f63b to 0025f63f has its CatchHandler @ 0025f66e */
    FUN_00282350(param_1 + 0x10);
  }
  plVar1 = *(long **)(param_1 + 0x30);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_00554b20(*(undefined8 *)(param_1 + 0x30));
    return;
  }
  return;
}

