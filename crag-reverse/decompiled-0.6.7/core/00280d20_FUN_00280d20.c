// FUN_00280d20

void FUN_00280d20(ulong *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  
  uVar3 = *param_1 ^ 0x8000000000000000;
  uVar1 = 2;
  if (uVar3 < 5) {
    uVar1 = uVar3;
  }
  if (uVar1 == 1) {
    lVar2 = 0x10;
    if (0 < (long)param_1[1]) goto LAB_00280d64;
  }
  else if ((uVar1 == 2) && (lVar2 = 8, *param_1 - 1 < 0xfffffffffffffffd)) {
LAB_00280d64:
    (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)param_1 + lVar2));
    return;
  }
  return;
}

