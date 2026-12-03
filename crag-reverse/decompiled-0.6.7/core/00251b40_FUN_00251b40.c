// FUN_00251b40

void FUN_00251b40(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = ((ulong)(param_1[3] - param_1[1]) >> 3) * -0x3d5d00f57403d5d + 1; lVar2 != 1;
      lVar2 = lVar2 + -1) {
                    /* try { // try from 00251b80 to 00251b84 has its CatchHandler @ 00251bad */
    FUN_0027b630(lVar1);
    lVar1 = lVar1 + 0x858;
  }
  if (param_1[2] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*param_1);
  return;
}

