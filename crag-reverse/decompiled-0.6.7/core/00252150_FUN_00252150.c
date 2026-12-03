// FUN_00252150

void FUN_00252150(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = ((ulong)(param_1[3] - param_1[1]) >> 5) + 1; lVar2 != 1; lVar2 = lVar2 + -1) {
                    /* try { // try from 0025217d to 00252181 has its CatchHandler @ 002521aa */
    FUN_00283980(lVar1);
    lVar1 = lVar1 + 0x20;
  }
  if (param_1[2] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*param_1);
  return;
}

