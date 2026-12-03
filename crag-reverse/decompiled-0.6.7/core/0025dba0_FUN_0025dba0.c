// FUN_0025dba0

void FUN_0025dba0(long param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  
  switch(*(undefined1 *)(param_1 + 0x107)) {
  case 3:
    goto switchD_0025dbcd_caseD_3;
  case 4:
    if (*(char *)(param_1 + 0x56c) == '\0') {
      lVar4 = 8;
      lVar1 = *(long *)(param_1 + 0x108);
    }
    else {
      if (*(char *)(param_1 + 0x56c) != '\x03') break;
                    /* try { // try from 0025dcc2 to 0025dcc6 has its CatchHandler @ 0025dd65 */
      FUN_00270d40(param_1 + 0x138);
      lVar4 = 0x20;
      lVar1 = *(long *)(param_1 + 0x120);
    }
    if (lVar1 != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x108 + lVar4));
    }
    break;
  case 5:
  case 8:
    FUN_00268b40(param_1 + 0x108);
    break;
  case 6:
    break;
  case 7:
    if ((((*(char *)(param_1 + 0x198) == '\x03') && (*(char *)(param_1 + 400) == '\x03')) &&
        (*(char *)(param_1 + 0x188) == '\x03')) && (*(char *)(param_1 + 0x180) == '\x03')) {
      FUN_006f74b0(param_1 + 0x140);
      if (*(long *)(param_1 + 0x158) != 0) {
                    /* try { // try from 0025dd32 to 0025dd34 has its CatchHandler @ 0025dd60 */
        (**(code **)(*(long *)(param_1 + 0x158) + 0x18))(*(undefined8 *)(param_1 + 0x160));
      }
    }
    break;
  default:
    goto switchD_0025dbcd_default;
  }
  if ((*(char *)(param_1 + 0x104) != '\0') && (0 < *(long *)(param_1 + 0xd0))) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xd8));
  }
  *(undefined1 *)(param_1 + 0x104) = 0;
  puVar2 = PTR_free_00713af8;
  if (*(char *)(param_1 + 0x105) != '\0') {
    lVar1 = *(long *)(param_1 + 0xc0);
    lVar4 = *(long *)(param_1 + 200);
    if (lVar4 != 0) {
      puVar3 = (undefined8 *)(lVar1 + 8);
      do {
        if (puVar3[-1] != 0) {
          (*(code *)puVar2)(*puVar3);
        }
        puVar3 = puVar3 + 3;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
    if (*(long *)(param_1 + 0xb8) != 0) {
      (*(code *)PTR_free_00713af8)(lVar1);
    }
  }
  *(undefined1 *)(param_1 + 0x105) = 0;
  if (*(long *)(param_1 + 0xa0) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xa8));
  }
  if (*(long *)(param_1 + 0x88) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x90));
  }
switchD_0025dbcd_caseD_3:
  *(undefined1 *)(param_1 + 0x106) = 0;
switchD_0025dbcd_default:
  return;
}

