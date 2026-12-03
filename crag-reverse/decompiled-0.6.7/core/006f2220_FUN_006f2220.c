// FUN_006f2220

void FUN_006f2220(long *param_1)

{
  long lVar1;
  
  LOCK();
  lVar1 = *param_1;
  *param_1 = 0;
  UNLOCK();
  if (lVar1 == 0) {
    return;
  }
                    /* try { // try from 006f222e to 006f2235 has its CatchHandler @ 006f224e */
  FUN_006d8f80(lVar1);
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

