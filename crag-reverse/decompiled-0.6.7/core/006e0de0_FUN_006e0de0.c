// FUN_006e0de0

void FUN_006e0de0(long param_1)

{
  long *plVar1;
  
                    /* try { // try from 006e0de7 to 006e0deb has its CatchHandler @ 006e0e1c */
  FUN_006e0e50();
                    /* try { // try from 006e0df0 to 006e0df4 has its CatchHandler @ 006e0e17 */
  FUN_00283770(param_1 + 0x20);
  plVar1 = *(long **)(param_1 + 0x40);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_006d9470(*(undefined8 *)(param_1 + 0x40));
    return;
  }
  return;
}

