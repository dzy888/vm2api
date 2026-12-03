// FUN_00250f30

void FUN_00250f30(long param_1,long param_2)

{
  long lVar1;
  
  lVar1 = ((ulong)(param_2 - param_1) >> 5) + 1;
  for (; lVar1 != 1; lVar1 = lVar1 + -1) {
                    /* try { // try from 00250f5d to 00250f61 has its CatchHandler @ 00250f73 */
    FUN_00281130(param_1);
    param_1 = param_1 + 0x20;
  }
  return;
}

