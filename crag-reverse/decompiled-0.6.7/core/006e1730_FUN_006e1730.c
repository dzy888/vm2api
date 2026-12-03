// FUN_006e1730

void FUN_006e1730(int *param_1)

{
  int iVar1;
  byte bVar2;
  
  LOCK();
  iVar1 = *param_1;
  if (iVar1 == 0) {
    *param_1 = 1;
  }
  UNLOCK();
  if (iVar1 != 0) {
    FUN_00694de0(param_1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar2 = 0;
  }
  else {
    bVar2 = FUN_00694c00();
    bVar2 = bVar2 ^ 1;
  }
  FUN_006e1790(param_1,1,param_1,bVar2);
  return;
}

