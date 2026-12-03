// FUN_00268b40

void FUN_00268b40(ulong *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  
  if ((char)param_1[0x29] == '\0') {
    uVar3 = *param_1 ^ 0x8000000000000000;
    uVar1 = 2;
    if (uVar3 < 5) {
      uVar1 = uVar3;
    }
    if (uVar1 == 1) {
      lVar2 = 0x10;
      if (0 < (long)param_1[1]) goto LAB_00268bed;
    }
    else if ((uVar1 == 2) && (lVar2 = 8, *param_1 - 1 < 0xfffffffffffffffd)) {
LAB_00268bed:
      (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)param_1 + lVar2));
      return;
    }
  }
  else if ((char)param_1[0x29] == '\x03') {
    if (param_1[0x23] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0x24]);
    }
    uVar3 = param_1[0x12] ^ 0x8000000000000000;
    uVar1 = 2;
    if (uVar3 < 5) {
      uVar1 = uVar3;
    }
    if (uVar1 == 1) {
      lVar2 = 0x10;
      if (0 < (long)param_1[0x13]) goto LAB_00268c09;
    }
    else if ((uVar1 == 2) && (lVar2 = 8, param_1[0x12] - 1 < 0xfffffffffffffffd)) {
LAB_00268c09:
      (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)param_1 + lVar2 + 0x90));
      return;
    }
  }
  return;
}

