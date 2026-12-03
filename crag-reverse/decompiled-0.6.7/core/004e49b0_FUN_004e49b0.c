// FUN_004e49b0

void FUN_004e49b0(ulong *param_1,undefined8 param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar2 = *param_1;
  uVar1 = param_1[3];
  if (uVar1 == uVar2) {
                    /* try { // try from 004e49c6 to 004e49cd has its CatchHandler @ 004e4a0d */
    FUN_004e4910(param_1);
    uVar2 = *param_1;
    uVar1 = param_1[3];
  }
  param_1[3] = uVar1 + 1;
  uVar3 = 0;
  if (uVar2 <= uVar1 + param_1[2]) {
    uVar3 = uVar2;
  }
  (*(code *)PTR_memcpy_00713ae8)(((uVar1 + param_1[2]) - uVar3) * 0x128 + param_1[1],param_2,0x128);
  return;
}

