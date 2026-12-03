// FUN_002714d0

void FUN_002714d0(char *param_1)

{
  long *plVar1;
  undefined8 uVar2;
  
  switch(param_1[0xe9]) {
  case '\x03':
                    /* try { // try from 00271502 to 00271506 has its CatchHandler @ 002716ad */
    FUN_00285a40(param_1 + 0x188);
    param_1[0xe8] = '\0';
    if (*(long *)(param_1 + 0x170) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x178));
    }
    if (*(long *)(param_1 + 0xf8) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x100));
    }
    if (0 < *(long *)(param_1 + 0x110)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x118));
    }
    if (0 < *(long *)(param_1 + 0x128)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x130));
    }
    if (0 < *(long *)(param_1 + 0x140)) {
      uVar2 = *(undefined8 *)(param_1 + 0x148);
LAB_002715ed:
      (*(code *)PTR_free_00713af8)(uVar2);
    }
    break;
  case '\x04':
                    /* try { // try from 002715d0 to 002715d4 has its CatchHandler @ 0027168a */
    FUN_00285bd0(param_1 + 0xf8);
    param_1[0xe7] = '\0';
    if (*(long *)(param_1 + 0x390) != 0) {
      uVar2 = *(undefined8 *)(param_1 + 0x398);
      goto LAB_002715ed;
    }
    break;
  case '\x05':
                    /* try { // try from 00271584 to 00271588 has its CatchHandler @ 002716fe */
    FUN_00285bd0(param_1 + 0xf8);
    param_1[0xe6] = '\0';
    break;
  case '\x06':
                    /* try { // try from 00271599 to 0027159d has its CatchHandler @ 002716dc */
    FUN_002717c0(param_1 + 0xf8);
    if (*(long *)(param_1 + 0xf0) != 0) {
                    /* try { // try from 002715a8 to 002715b3 has its CatchHandler @ 0027167e */
      FUN_00254a50(param_1 + 0xf0);
    }
    param_1[0xe5] = '\0';
    if (*param_1 == '\0') {
      param_1[0xe2] = '\0';
    }
    break;
  default:
    goto switchD_002714f9_default;
  }
  param_1[0xe2] = '\0';
  param_1[0xe3] = '\0';
                    /* try { // try from 0027160a to 0027160e has its CatchHandler @ 00271744 */
  FUN_006facb0(*(undefined8 *)(param_1 + 0xa0));
  plVar1 = *(long **)(param_1 + 0xa0);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 00271618 to 0027161f has its CatchHandler @ 00271724 */
    FUN_006fb280(param_1 + 0xa0);
  }
                    /* try { // try from 0027162e to 00271632 has its CatchHandler @ 00271729 */
  FUN_006facb0(*(undefined8 *)(param_1 + 0x98));
  plVar1 = *(long **)(param_1 + 0x98);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 0027163c to 00271643 has its CatchHandler @ 0027171f */
    FUN_006fb280(param_1 + 0x98);
  }
  if (*(long *)(param_1 + 0x80) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x88));
  }
  param_1[0xe4] = '\0';
  if (0 < *(long *)(param_1 + 0x68)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x70));
    return;
  }
switchD_002714f9_default:
  return;
}

