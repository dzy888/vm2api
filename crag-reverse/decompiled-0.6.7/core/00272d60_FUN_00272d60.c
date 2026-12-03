// FUN_00272d60

void FUN_00272d60(long param_1)

{
  long *plVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  
  switch(*(undefined1 *)(param_1 + 0x7e0)) {
  case 0:
    if (*(long *)(param_1 + 0x30) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x38));
    }
    if (*(long *)(param_1 + 0x48) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x50));
    }
    if (0 < *(long *)(param_1 + 0x390)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x398));
    }
    if (0 < *(long *)(param_1 + 0x3a8)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x3b0));
    }
    if (0 < *(long *)(param_1 + 0x3c0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x3c8));
    }
    puVar2 = PTR_free_00713af8;
    lVar3 = *(long *)(param_1 + 0x68);
    lVar5 = *(long *)(param_1 + 0x70);
    if (lVar5 != 0) {
      puVar4 = (undefined8 *)(lVar3 + 0x20);
      do {
        if (puVar4[-4] != 0) {
          (*(code *)puVar2)(puVar4[-3]);
        }
        if (puVar4[-1] != 0) {
          (*(code *)puVar2)(*puVar4);
        }
        puVar4 = puVar4 + 6;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
    if (*(long *)(param_1 + 0x60) != 0) {
      (*(code *)PTR_free_00713af8)(lVar3);
    }
    FUN_002799a0(param_1 + 0x4b8);
                    /* try { // try from 00272e6e to 00272e72 has its CatchHandler @ 002730f5 */
    FUN_0027f6a0(param_1 + 0x3d8);
                    /* try { // try from 00272e77 to 00272e7b has its CatchHandler @ 002730e3 */
    FUN_0027d450(param_1 + 0x78);
    if (0 < *(long *)(param_1 + 0x420)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x428));
    }
    if (0 < *(long *)(param_1 + 0x438)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x440));
    }
    puVar2 = PTR_free_00713af8;
    lVar3 = *(long *)(param_1 + 0x2a8);
    lVar5 = *(long *)(param_1 + 0x2b0);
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
    if (*(long *)(param_1 + 0x2a0) != 0) {
      (*(code *)PTR_free_00713af8)(lVar3);
    }
                    /* try { // try from 00273030 to 00273034 has its CatchHandler @ 002730ce */
    FUN_0027d250(param_1 + 0x2b8);
    if (0 < *(long *)(param_1 + 0x450)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x458));
    }
    if (0 < *(long *)(param_1 + 0x468)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x470));
    }
    lVar3 = *(long *)(param_1 + 0x480);
    if (lVar3 != -2) {
      if (lVar3 == -1) {
        lVar3 = 0x10;
        if (*(long *)(param_1 + 0x488) == 0) goto LAB_002730a5;
      }
      else {
        if (lVar3 != 0) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x488));
        }
        lVar3 = 0x20;
        if (*(long *)(param_1 + 0x498) < 1) goto LAB_002730a5;
      }
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x480 + lVar3));
    }
LAB_002730a5:
    FUN_00280940(param_1 + 0x2e8);
    return;
  default:
    goto switchD_00272d8b_caseD_1;
  case 3:
                    /* try { // try from 00272ef5 to 00272ef9 has its CatchHandler @ 002730ed */
    FUN_00275e00(param_1 + 0x800);
    lVar3 = *(long *)(param_1 + 0x688);
    goto joined_r0x0027300b;
  case 4:
                    /* try { // try from 00272e41 to 00272e45 has its CatchHandler @ 00273198 */
    FUN_002870d0(param_1 + 0x810);
    break;
  case 5:
                    /* try { // try from 00272f9a to 00272f9e has its CatchHandler @ 002730e8 */
    FUN_0024e860(param_1 + 0x800);
  }
  if (*(char *)(param_1 + 0x7e3) != '\0') {
                    /* try { // try from 00272faf to 00272fb3 has its CatchHandler @ 002730db */
    FUN_0024e860(param_1 + 0x770);
  }
  *(undefined1 *)(param_1 + 0x7e3) = 0;
  *(undefined1 *)(param_1 + 0x7e5) = 0;
  plVar1 = *(long **)(param_1 + 0x768);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 00272fd6 to 00272fda has its CatchHandler @ 002730d3 */
    FUN_00554eb0(*(undefined8 *)(param_1 + 0x768));
  }
                    /* try { // try from 00272fe2 to 00272fe6 has its CatchHandler @ 002731ea */
  FUN_002845d0(param_1 + 0x760);
  *(undefined2 *)(param_1 + 0x7e6) = 0;
  FUN_00280940(param_1 + 0x6a0);
  *(undefined1 *)(param_1 + 0x7e8) = 0;
  lVar3 = *(long *)(param_1 + 0x688);
joined_r0x0027300b:
  if (0 < lVar3) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x690));
  }
  *(undefined2 *)(param_1 + 0x7e9) = 0;
  *(undefined1 *)(param_1 + 0x7eb) = 0;
  if (0 < *(long *)(param_1 + 0x5c8)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x5d0));
  }
  *(undefined8 *)(param_1 + 0x7ec) = 0;
  FUN_002799a0(param_1 + 0x530);
  *(undefined2 *)(param_1 + 0x7f8) = 0;
  *(undefined4 *)(param_1 + 0x7f4) = 0;
  if ((*(char *)(param_1 + 0x7e4) != '\0') && (*(long *)(param_1 + 0x518) != 0)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x520));
  }
  *(undefined1 *)(param_1 + 0x7e4) = 0;
switchD_00272d8b_caseD_1:
  return;
}

