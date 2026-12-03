// FUN_002672b0

void FUN_002672b0(long param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  
  switch(*(undefined1 *)(param_1 + 0x179)) {
  case 3:
    if (*(char *)(param_1 + 0x2e0) != '\x03') goto LAB_00267446;
    if (*(char *)(param_1 + 0x2d8) != '\x03') {
      if (*(char *)(param_1 + 0x2d8) == '\0') {
                    /* try { // try from 0026730b to 0026730f has its CatchHandler @ 0026755a */
        FUN_00281130(param_1 + 0x1f8);
      }
      goto LAB_00267446;
    }
                    /* try { // try from 00267402 to 00267406 has its CatchHandler @ 002674ee */
    FUN_0024f120(param_1 + 0x260);
    break;
  case 4:
    if (*(char *)(param_1 + 0x398) == '\x03') {
      if (*(char *)(param_1 + 0x390) == '\x03') {
                    /* try { // try from 00267417 to 0026741b has its CatchHandler @ 002674e2 */
        FUN_0024f120(param_1 + 0x318);
        *(undefined1 *)(param_1 + 0x391) = 0;
      }
      else if (*(char *)(param_1 + 0x390) == '\0') {
                    /* try { // try from 002673a9 to 002673ad has its CatchHandler @ 00267508 */
        FUN_00281130(param_1 + 0x2b0);
      }
    }
    if (*(long *)(param_1 + 0x180) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x188));
    }
                    /* try { // try from 00267441 to 00267445 has its CatchHandler @ 0026755c */
    FUN_00281130(param_1 + 0x3a0);
    goto LAB_00267446;
  case 5:
    if (*(char *)(param_1 + 0x2f8) == '\x03') {
      if (*(char *)(param_1 + 0x2f0) == '\x03') {
                    /* try { // try from 002673c1 to 002673c5 has its CatchHandler @ 002674fc */
        FUN_0024f120(param_1 + 0x278);
        *(undefined1 *)(param_1 + 0x2f1) = 0;
      }
      else if (*(char *)(param_1 + 0x2f0) == '\0') {
                    /* try { // try from 00267341 to 00267345 has its CatchHandler @ 00267537 */
        FUN_00281130(param_1 + 0x210);
      }
    }
    if (*(long *)(param_1 + 0x180) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x188));
    }
    *(undefined1 *)(param_1 + 0x178) = 0;
    goto LAB_00267446;
  case 6:
    if (*(char *)(param_1 + 0x2e0) != '\x03') goto LAB_00267446;
    if (*(char *)(param_1 + 0x2d8) != '\x03') {
      if (*(char *)(param_1 + 0x2d8) == '\0') {
                    /* try { // try from 00267377 to 0026737b has its CatchHandler @ 00267535 */
        FUN_00281130(param_1 + 0x1f8);
      }
      goto LAB_00267446;
    }
                    /* try { // try from 002673f4 to 002673f8 has its CatchHandler @ 002674f0 */
    FUN_0024f120(param_1 + 0x260);
    break;
  default:
    return;
  }
  *(undefined1 *)(param_1 + 0x2d9) = 0;
LAB_00267446:
  if (0 < *(long *)(param_1 + 0x128)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x130));
  }
  if (0 < *(long *)(param_1 + 0x110)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x118));
  }
  puVar2 = PTR_free_00713af8;
  lVar1 = *(long *)(param_1 + 0x100);
  lVar4 = *(long *)(param_1 + 0x108);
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
  if (*(long *)(param_1 + 0xf8) != 0) {
    (*(code *)PTR_free_00713af8)(lVar1);
  }
  FUN_00278f50(param_1 + 0x50);
  return;
}

