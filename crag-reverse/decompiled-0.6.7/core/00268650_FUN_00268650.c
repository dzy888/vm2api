// FUN_00268650

void FUN_00268650(long param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  
  if (*(char *)(param_1 + 0xb1) == '\x03') {
                    /* try { // try from 00268681 to 00268685 has its CatchHandler @ 00268706 */
    FUN_00268a10(param_1 + 0xd0);
    if (*(long *)(param_1 + 0xb8) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xc0));
    }
  }
  else {
    if (*(char *)(param_1 + 0xb1) != '\x04') {
      return;
    }
    FUN_00268b40(param_1 + 0xb8);
  }
  if (*(char *)(param_1 + 0xb0) != '\0') {
    uVar3 = *(ulong *)(param_1 + 0x20) ^ 0x8000000000000000;
    uVar1 = 2;
    if (uVar3 < 5) {
      uVar1 = uVar3;
    }
    if (uVar1 == 1) {
      lVar2 = 0x10;
      if (*(long *)(param_1 + 0x28) < 1) goto LAB_002686f7;
    }
    else if ((uVar1 != 2) || (lVar2 = 8, 0xfffffffffffffffc < *(ulong *)(param_1 + 0x20) - 1))
    goto LAB_002686f7;
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x20 + lVar2));
  }
LAB_002686f7:
  *(undefined1 *)(param_1 + 0xb0) = 0;
  return;
}

