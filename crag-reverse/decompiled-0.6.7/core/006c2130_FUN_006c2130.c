// FUN_006c2130

undefined4 FUN_006c2130(undefined8 param_1,undefined8 param_2)

{
  int local_b8 [2];
  ulong local_b0;
  uint local_80;
  
  FUN_0069cdd0(local_b8,param_1,param_2);
  if (local_b8[0] != 2) {
    return CONCAT31((int3)((local_80 & 0xf000) >> 8),(local_80 & 0xf000) == 0x8000);
  }
  if ((1 < ((uint)local_b0 & 3) - 2) && ((local_b0 & 3) != 0)) {
    (**(code **)(local_b0 + 0x17))(local_b0 - 1);
  }
  return 0;
}

