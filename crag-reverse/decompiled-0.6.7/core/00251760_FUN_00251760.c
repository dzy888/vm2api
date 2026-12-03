// FUN_00251760

void FUN_00251760(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1] + 0x28;
  for (lVar2 = ((ulong)(param_1[3] - param_1[1]) >> 3) * -0x5c87b5f9d4d1bc25 + 1; lVar2 != 1;
      lVar2 = lVar2 + -1) {
                    /* try { // try from 002517a0 to 002517a4 has its CatchHandler @ 002517cd */
    FUN_0027cd20(lVar1);
    lVar1 = lVar1 + 0x298;
  }
  if (param_1[2] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*param_1);
  return;
}

