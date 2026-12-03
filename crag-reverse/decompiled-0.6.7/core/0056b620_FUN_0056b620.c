// FUN_0056b620

void FUN_0056b620(long *param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  long lVar1;
  int local_d0;
  undefined4 uStack_cc;
  ulong local_c8;
  long local_c0;
  uint local_98;
  long local_80;
  
  FUN_006c1660(&local_d0);
  if (local_d0 == 2) {
    if ((1 < ((uint)local_c8 & 3) - 2) && ((local_c8 & 3) != 0)) {
      (**(code **)(local_c8 + 0x17))(local_c8 - 1);
    }
  }
  else if (((local_98 & 0xf000) == 0x8000) && (local_80 - 1U < param_4)) {
    FUN_006d2cd0(&local_d0,param_2,param_3);
    lVar1 = CONCAT44(uStack_cc,local_d0);
    if (lVar1 != -1) {
      if (local_c0 - 1U < param_4) {
        *param_1 = lVar1;
        param_1[1] = local_c8;
        param_1[2] = local_c0;
        return;
      }
      *param_1 = -1;
      if (lVar1 == 0) {
        return;
      }
      (*(code *)PTR_free_00713af8)();
      return;
    }
    if ((1 < ((uint)local_c8 & 3) - 2) && ((local_c8 & 3) != 0)) {
      (**(code **)(local_c8 + 0x17))(local_c8 - 1);
    }
  }
  *param_1 = -1;
  return;
}

