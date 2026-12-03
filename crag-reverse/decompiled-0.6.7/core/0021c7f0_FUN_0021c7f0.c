// FUN_0021c7f0

void FUN_0021c7f0(void)

{
  long lVar1;
  long *in_RCX;
  
  lVar1 = in_RCX[1];
                    /* try { // try from 0021c800 to 0021c807 has its CatchHandler @ 0021c822 */
  FUN_006c1ed0();
  if (*in_RCX == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

