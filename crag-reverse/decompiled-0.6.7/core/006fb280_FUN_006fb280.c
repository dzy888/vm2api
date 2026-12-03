// FUN_006fb280

void FUN_006fb280(long *param_1)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = *param_1;
                    /* try { // try from 006fb28b to 006fb28f has its CatchHandler @ 006fb2b5 */
  FUN_006fb2e0(lVar2 + 0x18);
  if (lVar2 != -1) {
    LOCK();
    plVar1 = (long *)(lVar2 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      (*(code *)PTR_free_00713af8)(lVar2);
      return;
    }
  }
  return;
}

