// FUN_0024d700

void FUN_0024d700(long *param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  
  if (*param_1 != -2) {
    iVar3 = (int)*param_1;
    if (iVar3 == -1) {
      lVar4 = param_1[2];
      if (lVar4 != 0) {
        puVar1 = (undefined8 *)param_1[3];
        pcVar2 = (code *)*puVar1;
        if (pcVar2 != (code *)0x0) {
                    /* try { // try from 0024d778 to 0024d77c has its CatchHandler @ 0024d798 */
          (*pcVar2)(lVar4);
        }
        if (puVar1[1] != 0) goto LAB_0024d784;
      }
    }
    else if (iVar3 != 2) {
      if (0 < param_1[4]) {
        (*(code *)PTR_free_00713af8)(param_1[5]);
      }
      if (0 < param_1[7]) {
        (*(code *)PTR_free_00713af8)(param_1[8]);
      }
      lVar4 = param_1[10];
      if (lVar4 != 0) {
                    /* try { // try from 0024d759 to 0024d760 has its CatchHandler @ 0024d7a4 */
        FUN_00280a50(lVar4);
LAB_0024d784:
        (*(code *)PTR_free_00713af8)(lVar4);
        return;
      }
    }
  }
  return;
}

