// FUN_00252300

void FUN_00252300(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = ((ulong)(param_1[3] - param_1[1]) >> 3) * 0x6db6db6db6db6db7 + 1; lVar2 != 1;
      lVar2 = lVar2 + -1) {
                    /* try { // try from 0025233d to 00252341 has its CatchHandler @ 0025236a */
    FUN_00284f30(lVar1);
    lVar1 = lVar1 + 0x38;
  }
  if (param_1[2] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*param_1);
  return;
}

