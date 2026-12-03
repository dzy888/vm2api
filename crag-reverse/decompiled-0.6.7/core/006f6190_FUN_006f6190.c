// FUN_006f6190

void FUN_006f6190(char *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  ulong uVar4;
  
  if (*param_1 == '\0') {
    if (*(long *)(param_1 + 8) == 0) {
      uVar4 = *(ulong *)(param_1 + 0x10);
      if ((1 < ((uint)uVar4 & 3) - 2) && ((uVar4 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x006f620c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(uVar4 + 0x17))(uVar4 - 1);
        return;
      }
    }
    else if (*(long *)(param_1 + 0x18) != 0) {
      (*(code *)PTR_free_00713af8)(*(long *)(param_1 + 8));
      return;
    }
  }
  else {
    lVar1 = *(long *)(param_1 + 0x10);
    if (lVar1 != 0) {
      puVar2 = *(undefined8 **)(param_1 + 0x18);
      pcVar3 = (code *)*puVar2;
      if (pcVar3 != (code *)0x0) {
                    /* try { // try from 006f61af to 006f61b3 has its CatchHandler @ 006f620f */
        (*pcVar3)(lVar1);
      }
      if (puVar2[1] != 0) {
        (*(code *)PTR_free_00713af8)(lVar1);
        return;
      }
    }
  }
  return;
}

