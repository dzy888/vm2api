// FUN_002ad930

void FUN_002ad930(undefined8 param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong local_1040;
  long local_1038;
  undefined8 local_1030;
  undefined8 local_1028;
  
  local_1028 = 0;
  uVar2 = param_2 - (param_2 >> 1);
  uVar4 = 1000000;
  if (param_2 < 1000000) {
    uVar4 = param_2;
  }
  if (uVar4 <= uVar2) {
    uVar4 = uVar2;
  }
  uVar3 = 0x30;
  if (0x30 < uVar4) {
    uVar3 = uVar4;
  }
  if (0x200 < uVar4) {
    uVar1 = uVar3 * 8;
    if (uVar2 >> 0x3d == 0 && uVar1 < 0x7ffffffffffffff9) {
      local_1038 = (*(code *)PTR_malloc_00713ae0)(uVar1);
      if (local_1038 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(8,uVar1);
      }
      local_1030 = 0;
      local_1040 = uVar3;
      goto LAB_002ad9f0;
    }
    FUN_006517d0();
  }
LAB_002ad9f0:
                    /* try { // try from 002ad9fb to 002ad9ff has its CatchHandler @ 002ada31 */
  FUN_002b4ba0();
  if (0x200 < uVar4) {
    FUN_00249910(&local_1040);
  }
  return;
}

