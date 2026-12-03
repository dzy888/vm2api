// FUN_00245de0

void FUN_00245de0(long *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  ulong uVar4;
  
  if (*param_1 == 0) {
    if ((char)param_1[1] == '\0') {
      (*(code *)PTR_close_00713b10)(*(undefined4 *)((long)param_1 + 0xc));
      return;
    }
    uVar4 = param_1[2];
    if ((1 < ((uint)uVar4 & 3) - 2) && ((uVar4 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00245e53. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar4 + 0x17))(uVar4 - 1);
      return;
    }
  }
  else {
    lVar1 = param_1[1];
    if (lVar1 != 0) {
      puVar2 = (undefined8 *)param_1[2];
      pcVar3 = (code *)*puVar2;
      if (pcVar3 != (code *)0x0) {
                    /* try { // try from 00245e00 to 00245e04 has its CatchHandler @ 00245e56 */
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

