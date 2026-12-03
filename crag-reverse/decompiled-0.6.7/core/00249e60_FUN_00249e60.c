// FUN_00249e60

void FUN_00249e60(long *param_1)

{
  long lVar1;
  
  lVar1 = param_1[1];
                    /* try { // try from 00249e70 to 00249e77 has its CatchHandler @ 00249e92 */
  FUN_002849a0(lVar1,param_1[2]);
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

