// FUN_00258800

void FUN_00258800(int *param_1)

{
  code *pcVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  
  if (*param_1 == 0) {
    if (*(long *)(param_1 + 2) == -1) {
      return;
    }
    if (*(long *)(param_1 + 2) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 4));
    }
    puVar2 = PTR_free_00713af8;
    lVar3 = *(long *)(param_1 + 10);
    lVar5 = *(long *)(param_1 + 0xc);
    if (lVar5 != 0) {
      puVar4 = (undefined8 *)(lVar3 + 8);
      do {
        if (puVar4[-1] != 0) {
          (*(code *)puVar2)(*puVar4);
        }
        puVar4 = puVar4 + 3;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
    lVar5 = *(long *)(param_1 + 8);
  }
  else {
    if (*param_1 != 1) {
      return;
    }
    if (*(long *)(param_1 + 2) != -1) {
      if ((int)*(long *)(param_1 + 2) == 2) {
        return;
      }
      if (0 < *(long *)(param_1 + 10)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xc));
      }
      if (0 < *(long *)(param_1 + 0x10)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x12));
      }
      lVar3 = *(long *)(param_1 + 0x16);
      if (lVar3 == 0) {
        return;
      }
                    /* try { // try from 00258861 to 00258868 has its CatchHandler @ 0025891c */
      FUN_00280a50(lVar3);
      goto LAB_002588f4;
    }
    lVar3 = *(long *)(param_1 + 6);
    if (lVar3 == 0) {
      return;
    }
    puVar4 = *(undefined8 **)(param_1 + 8);
    pcVar1 = (code *)*puVar4;
    if (pcVar1 != (code *)0x0) {
                    /* try { // try from 002588e8 to 002588ec has its CatchHandler @ 00258910 */
      (*pcVar1)(lVar3);
    }
    lVar5 = puVar4[1];
  }
  if (lVar5 == 0) {
    return;
  }
LAB_002588f4:
  (*(code *)PTR_free_00713af8)(lVar3);
  return;
}

