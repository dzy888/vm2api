// FUN_006f6820

void FUN_006f6820(int *param_1,long param_2)

{
  int iVar1;
  byte bVar2;
  
  if (param_2 == 0) {
    return;
  }
  LOCK();
  iVar1 = *param_1;
  if (iVar1 == 0) {
    *param_1 = 1;
  }
  UNLOCK();
  if (iVar1 != 0) {
    FUN_00694de0();
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar2 = 0;
  }
  else {
    bVar2 = FUN_00694c00(param_1,param_2);
    bVar2 = bVar2 ^ 1;
  }
  FUN_006e1790(param_1,param_2,param_1,bVar2);
  return;
}

