// FUN_00251ef0

void FUN_00251ef0(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = ((ulong)(param_1[3] - param_1[1]) >> 5) + 1; lVar2 != 1; lVar2 = lVar2 + -1) {
                    /* try { // try from 00251f1d to 00251f21 has its CatchHandler @ 00251f4a */
    FUN_00281130(lVar1);
    lVar1 = lVar1 + 0x20;
  }
  if (param_1[2] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*param_1);
  return;
}

