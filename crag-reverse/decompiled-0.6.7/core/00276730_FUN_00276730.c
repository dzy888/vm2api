// FUN_00276730

void FUN_00276730(long param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  
  switch(*(undefined1 *)(param_1 + 0x2c8)) {
  case 0:
                    /* try { // try from 0027675c to 00276763 has its CatchHandler @ 00276900 */
    FUN_00281bf0(param_1);
    uVar2 = *(undefined8 *)(param_1 + 0xe0);
    puVar3 = *(undefined8 **)(param_1 + 0xe8);
    pcVar4 = (code *)*puVar3;
    if (pcVar4 != (code *)0x0) {
                    /* try { // try from 0027677b to 0027677f has its CatchHandler @ 002768d4 */
      (*pcVar4)(uVar2);
    }
    if (puVar3[1] != 0) {
      (*(code *)PTR_free_00713af8)(uVar2);
    }
    if (*(long *)(param_1 + 0xf0) < 1) {
      return;
    }
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xf8));
    return;
  default:
    goto switchD_0027675a_caseD_1;
  case 3:
                    /* try { // try from 002767e3 to 002767e7 has its CatchHandler @ 002768fb */
    FUN_0025e5b0(param_1 + 0x338);
    *(undefined1 *)(param_1 + 0x2ca) = 0;
    cVar1 = *(char *)(param_1 + 0x2cb);
    break;
  case 4:
                    /* try { // try from 002767be to 002767c2 has its CatchHandler @ 0027693e */
    FUN_00273730(param_1 + 0x2d8);
    *(undefined1 *)(param_1 + 0x2cf) = 0;
    *(undefined1 *)(param_1 + 0x2ca) = 0;
    cVar1 = *(char *)(param_1 + 0x2cb);
    break;
  case 5:
                    /* try { // try from 00276801 to 00276805 has its CatchHandler @ 002768ea */
    FUN_002745d0(param_1 + 0x2d8);
    FUN_002799a0(param_1 + 0x278);
    *(undefined1 *)(param_1 + 0x2ca) = 0;
    cVar1 = *(char *)(param_1 + 0x2cb);
  }
  if ((cVar1 != '\0') && (0 < *(long *)(param_1 + 800))) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x328));
  }
  *(undefined1 *)(param_1 + 0x2cb) = 0;
  if ((*(char *)(param_1 + 0x2cc) != '\0') && (0 < *(long *)(param_1 + 0x308))) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x310));
  }
  *(undefined1 *)(param_1 + 0x2cc) = 0;
  if ((*(char *)(param_1 + 0x2cd) != '\0') && (0 < *(long *)(param_1 + 0x2f0))) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x2f8));
  }
  *(undefined1 *)(param_1 + 0x2cd) = 0;
  FUN_002799a0(param_1 + 0x208);
  if ((*(char *)(param_1 + 0x2ce) != '\0') && (0 < *(long *)(param_1 + 0x2d8))) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x2e0));
  }
  *(undefined1 *)(param_1 + 0x2ce) = 0;
  *(undefined1 *)(param_1 + 0x2d0) = 0;
switchD_0027675a_caseD_1:
  return;
}

