// FUN_00276240

void FUN_00276240(long param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  switch(*(undefined1 *)(param_1 + 0x250)) {
  case 0:
                    /* try { // try from 0027626c to 00276273 has its CatchHandler @ 0027662b */
    FUN_00281bf0(param_1);
    uVar4 = *(undefined8 *)(param_1 + 0xe0);
    puVar2 = *(undefined8 **)(param_1 + 0xe8);
    pcVar3 = (code *)*puVar2;
    if (pcVar3 != (code *)0x0) {
                    /* try { // try from 0027628b to 0027628f has its CatchHandler @ 002765c3 */
      (*pcVar3)(uVar4);
    }
    if (puVar2[1] != 0) {
      (*(code *)PTR_free_00713af8)(uVar4);
    }
    if (*(long *)(param_1 + 0xf0) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xf8));
    }
    if (*(long *)(param_1 + 0x108) == 0) {
      return;
    }
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x110));
    return;
  default:
    goto switchD_0027626a_caseD_1;
  case 3:
                    /* try { // try from 002763f2 to 002763f6 has its CatchHandler @ 00276629 */
    FUN_0026f920(param_1 + 0x260);
    break;
  case 4:
                    /* try { // try from 0027632c to 00276330 has its CatchHandler @ 00276682 */
    FUN_0026fcd0(param_1 + 0x260);
    break;
  case 5:
                    /* try { // try from 00276436 to 0027643a has its CatchHandler @ 00276613 */
    FUN_0025e5b0(param_1 + 0x260);
    *(undefined8 *)(param_1 + 0x254) = 0;
    break;
  case 6:
                    /* try { // try from 0027644f to 00276453 has its CatchHandler @ 002765fc */
    FUN_0026f4b0(param_1 + 0x3a8);
    *(undefined1 *)(param_1 + 0x253) = 0;
    *(undefined8 *)(param_1 + 0x254) = 0;
    break;
  case 7:
                    /* try { // try from 0027633d to 00276341 has its CatchHandler @ 00276680 */
    FUN_0025e5b0(param_1 + 0x260);
    break;
  case 8:
                    /* try { // try from 00276403 to 00276407 has its CatchHandler @ 00276627 */
    FUN_0026f800(param_1 + 0x260);
    break;
  case 9:
                    /* try { // try from 00276414 to 00276418 has its CatchHandler @ 00276625 */
    FUN_0025e5b0(param_1 + 0x260);
    break;
  case 10:
                    /* try { // try from 0027649f to 002764a3 has its CatchHandler @ 002765d9 */
    FUN_0026fc00(param_1 + 0x278);
    if (*(long *)(param_1 + 0x260) != 0) {
      uVar4 = *(undefined8 *)(param_1 + 0x268);
LAB_002764b5:
      (*(code *)PTR_free_00713af8)(uVar4);
    }
    break;
  case 0xb:
    if (*(char *)(param_1 + 0x1780) == '\x03') {
                    /* try { // try from 00276478 to 0027647c has its CatchHandler @ 00276558 */
      FUN_00261dd0(param_1 + 0x280);
      plVar1 = *(long **)(param_1 + 0x278);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
                    /* try { // try from 00276491 to 00276495 has its CatchHandler @ 0027654e */
        FUN_00554f70(*(undefined8 *)(param_1 + 0x278));
      }
    }
    break;
  case 0xc:
                    /* try { // try from 002762f6 to 002762fa has its CatchHandler @ 00276684 */
    FUN_0025e5b0(param_1 + 0x260);
    break;
  case 0xd:
    if (*(char *)(param_1 + 0x1bc8) == '\x03') {
                    /* try { // try from 00276357 to 0027635b has its CatchHandler @ 00276582 */
      FUN_00262280(param_1 + 0x360);
      plVar1 = *(long **)(param_1 + 0x358);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
                    /* try { // try from 00276370 to 00276374 has its CatchHandler @ 00276553 */
        FUN_00554f70(*(undefined8 *)(param_1 + 0x358));
      }
    }
    if (*(long *)(param_1 + 0x260) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x268));
    }
    if (*(long *)(param_1 + 0x278) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x280));
    }
    if (0 < *(long *)(param_1 + 0x290)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x298));
    }
    if (0 < *(long *)(param_1 + 0x2a8)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x2b0));
    }
    if (0 < *(long *)(param_1 + 0x2c0)) {
      uVar4 = *(undefined8 *)(param_1 + 0x2c8);
      goto LAB_002764b5;
    }
    break;
  case 0xe:
    if (*(char *)(param_1 + 0x10f9) == '\x03') {
                    /* try { // try from 00276314 to 00276318 has its CatchHandler @ 002765b4 */
      FUN_00261500(param_1 + 0x518);
      *(undefined1 *)(param_1 + 0x10f8) = 0;
    }
    break;
  case 0xf:
                    /* try { // try from 002762e5 to 002762e9 has its CatchHandler @ 00276686 */
    FUN_00274370(param_1 + 0x260);
    break;
  case 0x10:
                    /* try { // try from 00276425 to 00276429 has its CatchHandler @ 00276623 */
    FUN_00273950(param_1 + 0x260);
  }
  if (*(long *)(param_1 + 0x238) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x240));
  }
  if ((*(char *)(param_1 + 0x251) != '\0') && (*(long *)(param_1 + 0x220) != 0)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x228));
  }
  *(undefined1 *)(param_1 + 0x251) = 0;
  if (*(char *)(param_1 + 0x252) != '\0') {
                    /* try { // try from 00276509 to 0027650d has its CatchHandler @ 002766f9 */
    FUN_00281bf0(param_1 + 0x130);
    uVar4 = *(undefined8 *)(param_1 + 0x210);
    puVar2 = *(undefined8 **)(param_1 + 0x218);
    pcVar3 = (code *)*puVar2;
    if (pcVar3 != (code *)0x0) {
                    /* try { // try from 00276525 to 00276529 has its CatchHandler @ 002766e3 */
      (*pcVar3)(uVar4);
    }
    if (puVar2[1] != 0) {
      (*(code *)PTR_free_00713af8)(uVar4);
    }
  }
  *(undefined1 *)(param_1 + 0x252) = 0;
switchD_0027626a_caseD_1:
  return;
}

