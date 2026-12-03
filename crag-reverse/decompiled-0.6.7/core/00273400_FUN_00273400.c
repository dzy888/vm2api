// FUN_00273400

void FUN_00273400(long param_1)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  long lVar7;
  
  cVar1 = *(char *)(param_1 + 0x102);
  if (cVar1 == '\0') {
                    /* try { // try from 0027351b to 00273522 has its CatchHandler @ 002736e6 */
    FUN_00281bf0(param_1);
    uVar3 = *(undefined8 *)(param_1 + 0xe0);
    puVar6 = *(undefined8 **)(param_1 + 0xe8);
    pcVar4 = (code *)*puVar6;
    if (pcVar4 != (code *)0x0) {
                    /* try { // try from 00273539 to 0027353d has its CatchHandler @ 002735d2 */
      (*pcVar4)(uVar3);
    }
    if (puVar6[1] != 0) {
      (*(code *)PTR_free_00713af8)(uVar3);
      return;
    }
  }
  else {
    if (cVar1 == '\x03') {
                    /* try { // try from 00273511 to 00273515 has its CatchHandler @ 00273709 */
      FUN_0025e5b0(param_1 + 0x110);
    }
    else {
      if (cVar1 != '\x04') {
        return;
      }
                    /* try { // try from 00273434 to 00273438 has its CatchHandler @ 002735f1 */
      FUN_00273ac0(param_1 + 0x430);
      *(undefined1 *)(param_1 + 0x10a) = 0;
      if (*(long *)(param_1 + 0x110) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x118));
      }
      *(undefined1 *)(param_1 + 0x10b) = 0;
      if (0 < *(long *)(param_1 + 0x398)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x3a0));
      }
      if ((*(char *)(param_1 + 0x107) != '\0') && (0 < *(long *)(param_1 + 0x3b0))) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x3b8));
      }
      if ((*(char *)(param_1 + 0x108) != '\0') && (0 < *(long *)(param_1 + 0x3c8))) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x3d0));
      }
      puVar5 = PTR_free_00713af8;
      if (*(char *)(param_1 + 0x109) != '\0') {
        lVar2 = *(long *)(param_1 + 0x358);
        lVar7 = *(long *)(param_1 + 0x360);
        if (lVar7 != 0) {
          puVar6 = (undefined8 *)(lVar2 + 8);
          do {
            if (puVar6[-1] != 0) {
              (*(code *)puVar5)(*puVar6);
            }
            puVar6 = puVar6 + 3;
            lVar7 = lVar7 + -1;
          } while (lVar7 != 0);
        }
        if (*(long *)(param_1 + 0x350) != 0) {
          (*(code *)PTR_free_00713af8)(lVar2);
        }
      }
      if ((*(char *)(param_1 + 0x106) != '\0') && (0 < *(long *)(param_1 + 0x3f8))) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x400));
      }
      if ((*(char *)(param_1 + 0x105) != '\0') && (*(char *)(param_1 + 0x410) != -1)) {
                    /* try { // try from 0027359c to 002735a7 has its CatchHandler @ 002735cd */
        FUN_00281130(param_1 + 0x410);
      }
    }
    *(undefined1 *)(param_1 + 0x109) = 0;
    *(undefined4 *)(param_1 + 0x105) = 0;
    *(undefined4 *)(param_1 + 0x10c) = 0;
  }
  return;
}

