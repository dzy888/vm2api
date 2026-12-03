// FUN_00660bb0

void FUN_00660bb0(long *param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  undefined1 local_34 [20];
  
  lVar1 = *param_1;
  lVar2 = -lVar1;
  if (-lVar1 < 0) {
    lVar2 = lVar1;
  }
  lVar2 = FUN_00659e20(lVar2,local_34,0x14);
  FUN_00659530(param_2,-1 < lVar1,1,0,local_34 + lVar2,0x14 - lVar2);
  return;
}

