// FUN_004ae620

long FUN_004ae620(long param_1)

{
  long lVar1;
  undefined8 local_188 [2];
  undefined8 local_178;
  undefined8 local_160;
  undefined8 local_148;
  undefined8 local_130;
  undefined8 local_118;
  undefined8 local_100;
  undefined8 local_e8;
  undefined8 local_d0;
  undefined8 local_b8;
  undefined8 local_a0;
  undefined8 local_88;
  undefined8 local_70;
  undefined8 local_58;
  undefined4 local_40;
  undefined1 local_38;
  undefined2 local_18;
  undefined2 local_14;
  undefined1 local_12;
  
  if (*(long *)(param_1 + 0x50) != 0) {
    return *(long *)(param_1 + 0x50);
  }
  local_18 = 0;
  local_178 = 0xffffffffffffffff;
  local_160 = 0xffffffffffffffff;
  local_148 = 0xffffffffffffffff;
  local_130 = 0xffffffffffffffff;
  local_188[0] = 0;
  local_118 = 0xffffffffffffffff;
  local_100 = 0xffffffffffffffff;
  local_e8 = 0xffffffffffffffff;
  local_d0 = 0xffffffffffffffff;
  local_b8 = 0xffffffffffffffff;
  local_a0 = 0xffffffffffffffff;
  local_88 = 0xffffffffffffffff;
  local_14 = 0;
  local_12 = 0;
  local_70 = 0xffffffffffffffff;
  local_38 = 0xff;
  local_58 = 0xffffffffffffffff;
  local_40 = 0;
  lVar1 = (*(code *)PTR_malloc_00713ae0)(0x178);
  if (lVar1 == 0) {
                    /* try { // try from 004ae73b to 004ae749 has its CatchHandler @ 004ae74c */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x178);
  }
  (*(code *)PTR_memcpy_00713ae8)(lVar1,local_188,0x178);
  *(long *)(param_1 + 0x50) = lVar1;
  return lVar1;
}

