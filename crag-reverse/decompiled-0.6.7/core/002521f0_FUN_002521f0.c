// FUN_002521f0

void FUN_002521f0(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = ((ulong)(param_1[3] - param_1[1]) >> 3) * 0x6db6db6db6db6db7 + 1; lVar2 != 1;
      lVar2 = lVar2 + -1) {
                    /* try { // try from 0025222d to 00252231 has its CatchHandler @ 0025225a */
    FUN_00284db0(lVar1);
    lVar1 = lVar1 + 0x38;
  }
  if (param_1[2] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*param_1);
  return;
}

