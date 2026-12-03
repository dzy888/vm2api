// FUN_0058d000

bool FUN_0058d000(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  bool bVar2;
  int local_d0;
  undefined4 uStack_cc;
  ulong local_c8;
  long local_c0;
  uint local_98;
  long local_80;
  
  FUN_006c1660(&local_d0,param_1,param_2);
  if (local_d0 == 2) {
    bVar2 = false;
    if ((1 < ((uint)local_c8 & 3) - 2) && ((local_c8 & 3) != 0)) {
      (**(code **)(local_c8 + 0x17))(local_c8 - 1);
      bVar2 = false;
    }
  }
  else {
    bVar2 = false;
    if (((local_98 & 0xf1ff) == 0x8180) && (local_80 == param_4)) {
      FUN_006d2cd0(&local_d0,param_1,param_2);
      if (CONCAT44(uStack_cc,local_d0) == -1) {
        if ((1 < ((uint)local_c8 & 3) - 2) && ((local_c8 & 3) != 0)) {
          (**(code **)(local_c8 + 0x17))(local_c8 - 1);
        }
        bVar2 = false;
      }
      else {
        if (local_c0 == param_4) {
          iVar1 = (*(code *)PTR_bcmp_00713b08)(local_c8,param_3,param_4);
          bVar2 = iVar1 == 0;
        }
        else {
          bVar2 = false;
        }
        if (CONCAT44(uStack_cc,local_d0) != 0) {
          (*(code *)PTR_free_00713af8)(local_c8);
        }
      }
    }
  }
  return bVar2;
}

