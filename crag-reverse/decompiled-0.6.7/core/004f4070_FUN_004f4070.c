// FUN_004f4070

void FUN_004f4070(ulong *param_1,int *param_2)

{
  int iVar1;
  byte bVar2;
  
  LOCK();
  iVar1 = *param_2;
  if (iVar1 == 0) {
    *param_2 = 1;
  }
  UNLOCK();
  if (iVar1 != 0) {
    FUN_00694de0(param_2);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar2 = 0;
  }
  else {
    bVar2 = FUN_00694c00();
    bVar2 = bVar2 ^ 1;
  }
  iVar1 = param_2[1];
  param_1[1] = (ulong)param_2;
  *(byte *)(param_1 + 2) = bVar2;
  *param_1 = (ulong)((char)iVar1 != '\0');
  return;
}

