// FUN_0035b690

bool FUN_0035b690(undefined8 param_1,long param_2,long param_3,long param_4)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  
  if (param_4 - 0x20U < 0x61) {
    lVar3 = 0;
    while( true ) {
      bVar1 = *(byte *)(param_3 + lVar3);
      if ((((9 < (byte)(bVar1 - 0x30)) && (0x19 < (byte)((bVar1 & 0xdf) + 0xbf))) && (bVar1 != 0x5f)
          ) && (bVar1 != 0x2d)) break;
      lVar3 = lVar3 + 1;
      if (param_4 == lVar3) {
        if (param_4 == param_2) {
          iVar2 = (*(code *)PTR_bcmp_00713b08)(param_3,param_1,param_4);
          return iVar2 == 0;
        }
        return false;
      }
    }
  }
  return true;
}

