// FUN_00251bf0

void FUN_00251bf0(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = ((ulong)(param_1[3] - param_1[1]) >> 4) * 0x6f96f96f96f96f97 + 1; lVar2 != 1;
      lVar2 = lVar2 + -1) {
                    /* try { // try from 00251c30 to 00251c34 has its CatchHandler @ 00251c5d */
    FUN_0027cd20(lVar1);
    lVar1 = lVar1 + 0x270;
  }
  if (param_1[2] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*param_1);
  return;
}

