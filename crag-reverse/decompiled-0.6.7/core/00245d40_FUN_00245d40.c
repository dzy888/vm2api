// FUN_00245d40

void FUN_00245d40(char *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  ulong uVar4;
  
  if (*param_1 == '\0') {
    uVar4 = *(ulong *)(param_1 + 0x10);
    if (*(long *)(param_1 + 8) == -1) {
      if ((1 < ((uint)uVar4 & 3) - 2) && ((uVar4 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00245dbe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(uVar4 + 0x17))(uVar4 - 1);
        return;
      }
    }
    else if (*(long *)(param_1 + 8) != 0) {
      (*(code *)PTR_free_00713af8)();
      return;
    }
  }
  else {
    lVar1 = *(long *)(param_1 + 0x10);
    if (lVar1 != 0) {
      puVar2 = *(undefined8 **)(param_1 + 0x18);
      pcVar3 = (code *)*puVar2;
      if (pcVar3 != (code *)0x0) {
                    /* try { // try from 00245d5f to 00245d63 has its CatchHandler @ 00245dc1 */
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

