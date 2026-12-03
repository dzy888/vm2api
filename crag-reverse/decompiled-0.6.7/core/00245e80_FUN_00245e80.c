// FUN_00245e80

void FUN_00245e80(long *param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  code *pcVar4;
  
  if (*param_1 == -1) {
    lVar2 = param_1[2];
    if (lVar2 != 0) {
      puVar3 = (undefined8 *)param_1[3];
      pcVar4 = (code *)*puVar3;
      if (pcVar4 != (code *)0x0) {
                    /* try { // try from 00245eca to 00245ece has its CatchHandler @ 00245eea */
        (*pcVar4)(lVar2);
      }
      if (puVar3[1] != 0) {
        (*(code *)PTR_free_00713af8)(lVar2);
        return;
      }
    }
  }
  else if ((int)*param_1 == 2) {
    uVar1 = param_1[1];
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00245eb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
      return;
    }
  }
  return;
}

