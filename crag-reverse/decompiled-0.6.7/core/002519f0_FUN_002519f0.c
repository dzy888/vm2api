// FUN_002519f0

void FUN_002519f0(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = ((ulong)(param_1[3] - param_1[1]) >> 4) * -0x3333333333333333 + 1; lVar2 != 1;
      lVar2 = lVar2 + -1) {
                    /* try { // try from 00251a2d to 00251a31 has its CatchHandler @ 00251a5a */
    FUN_00279bf0(lVar1);
    lVar1 = lVar1 + 0x50;
  }
  if (param_1[2] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*param_1);
  return;
}

