// FUN_004e47f0

void FUN_004e47f0(ulong *param_1,undefined8 param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar2 = *param_1;
  uVar1 = param_1[3];
  if (uVar1 == uVar2) {
                    /* try { // try from 004e4806 to 004e480d has its CatchHandler @ 004e484d */
    FUN_004e4870(param_1);
    uVar2 = *param_1;
    uVar1 = param_1[3];
  }
  param_1[3] = uVar1 + 1;
  uVar3 = 0;
  if (uVar2 <= uVar1 + param_1[2]) {
    uVar3 = uVar2;
  }
  (*(code *)PTR_memcpy_00713ae8)(((uVar1 + param_1[2]) - uVar3) * 0x518 + param_1[1],param_2,0x518);
  return;
}

