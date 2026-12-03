// FUN_00262f00

void FUN_00262f00(long param_1)

{
  long lVar1;
  long *plVar2;
  
  switch(*(undefined1 *)(param_1 + 0x243)) {
  case 3:
                    /* try { // try from 00262f32 to 00262f36 has its CatchHandler @ 0026312d */
    FUN_002710d0(param_1 + 0x2f8);
    if (*(long *)(param_1 + 0x2a0) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x2a8));
    }
    *(undefined1 *)(param_1 + 0x231) = 0;
    *(undefined1 *)(param_1 + 0x242) = 0;
    goto LAB_002630b6;
  case 4:
    if (*(char *)(param_1 + 0x638) == '\x03') {
                    /* try { // try from 00262ffe to 00263002 has its CatchHandler @ 00263112 */
      FUN_0024f730(param_1 + 800);
    }
    if (*(long *)(param_1 + 0x2a0) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x2a8));
    }
    FUN_0024c9d0(param_1 + 0x2c8);
    goto LAB_002630b6;
  case 5:
                    /* try { // try from 00262fb5 to 00262fb9 has its CatchHandler @ 0026315c */
    FUN_00261a30(param_1 + 0x248);
    goto LAB_002630b6;
  case 6:
                    /* try { // try from 00262fc6 to 00262fca has its CatchHandler @ 00263157 */
    FUN_002714d0(param_1 + 0x248);
    goto LAB_002630b6;
  case 7:
                    /* try { // try from 00262f86 to 00262f8a has its CatchHandler @ 00263161 */
    FUN_00268870(param_1 + 0x248);
    break;
  case 8:
    if (*(char *)(param_1 + 0x588) == '\x03') {
                    /* try { // try from 0026303b to 0026303f has its CatchHandler @ 00263110 */
      FUN_0024f730(param_1 + 0x270);
    }
    break;
  case 9:
                    /* try { // try from 00263049 to 0026304d has its CatchHandler @ 0026312b */
    FUN_00268870(param_1 + 0x248);
    break;
  case 10:
    if (*(char *)(param_1 + 0x588) == '\x03') {
                    /* try { // try from 00262fe4 to 00262fe8 has its CatchHandler @ 00263123 */
      FUN_0024f730(param_1 + 0x270);
    }
    break;
  case 0xb:
    if (*(char *)(param_1 + 0x588) == '\x03') {
                    /* try { // try from 0026306e to 00263072 has its CatchHandler @ 0026310e */
      FUN_0024f730(param_1 + 0x270);
    }
    break;
  case 0xc:
    if (*(char *)(param_1 + 0x588) == '\x03') {
                    /* try { // try from 00262fa4 to 00262fa8 has its CatchHandler @ 00263125 */
      FUN_0024f730(param_1 + 0x270);
    }
    break;
  case 0xd:
                    /* try { // try from 00263057 to 0026305b has its CatchHandler @ 00263129 */
    FUN_00268870(param_1 + 0x248);
    break;
  case 0xe:
    if (*(char *)(param_1 + 0x588) == '\x03') {
                    /* try { // try from 00262f75 to 00262f79 has its CatchHandler @ 00263127 */
      FUN_0024f730(param_1 + 0x270);
    }
    break;
  default:
    goto switchD_00262f29_default;
  }
  if (0 < *(long *)(param_1 + 0x20)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x28));
  }
  if (0 < *(long *)(param_1 + 0x38)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x40));
  }
  lVar1 = *(long *)(param_1 + 0x50);
  if (lVar1 != 0) {
                    /* try { // try from 0026309e to 002630a5 has its CatchHandler @ 0026316e */
    FUN_00280a50(lVar1);
    (*(code *)PTR_free_00713af8)(lVar1);
  }
  *(undefined1 *)(param_1 + 0x233) = 0;
LAB_002630b6:
  *(undefined1 *)(param_1 + 0x232) = 0;
  *(undefined8 *)(param_1 + 0x234) = 0;
  *(undefined8 *)(param_1 + 0x23a) = 0;
  plVar2 = *(long **)(param_1 + 0xb0);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
                    /* try { // try from 002630e7 to 002630eb has its CatchHandler @ 002631be */
    FUN_00554d60(*(undefined8 *)(param_1 + 0xb0));
  }
  if (0 < *(long *)(param_1 + 0x98)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xa0));
    return;
  }
switchD_00262f29_default:
  return;
}

