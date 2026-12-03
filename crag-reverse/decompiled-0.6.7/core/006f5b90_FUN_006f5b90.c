// FUN_006f5b90

void FUN_006f5b90(long *param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  ulong uVar3;
  long lVar4;
  
  lVar4 = *param_1;
  if (lVar4 == -1) {
    lVar4 = param_1[2];
    if (lVar4 == 0) {
      return;
    }
    puVar1 = (undefined8 *)param_1[3];
    pcVar2 = (code *)*puVar1;
    if (pcVar2 != (code *)0x0) {
                    /* try { // try from 006f5bfc to 006f5c00 has its CatchHandler @ 006f5c2c */
      (*pcVar2)(lVar4);
    }
    if (puVar1[1] == 0) {
      return;
    }
    goto LAB_006f5c08;
  }
  if ((lVar4 == 0) || ((int)lVar4 != 1)) {
    if (param_1[1] != 0) {
      uVar3 = param_1[2];
      goto LAB_006f5bc1;
    }
  }
  else {
    uVar3 = param_1[1];
    if (uVar3 != 0) {
LAB_006f5bc1:
      if ((1 < ((uint)uVar3 & 3) - 2) && ((uVar3 & 3) != 0)) {
                    /* try { // try from 006f5bd7 to 006f5bd9 has its CatchHandler @ 006f5c1c */
        (**(code **)(uVar3 + 0x17))(uVar3 - 1);
      }
    }
  }
  if (param_1[3] == 0) {
    return;
  }
  lVar4 = param_1[4];
LAB_006f5c08:
  (*(code *)PTR_free_00713af8)(lVar4);
  return;
}

