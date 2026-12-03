// FUN_00265100

void FUN_00265100(long param_1)

{
  char cVar1;
  
  switch(*(undefined1 *)(param_1 + 0xd3)) {
  case 3:
    if (*(char *)(param_1 + 0x1c8) != '\x03') {
      if (*(char *)(param_1 + 0x1c8) == '\0') {
                    /* try { // try from 00265149 to 0026514d has its CatchHandler @ 002653eb */
        FUN_00281130(param_1 + 0xe8);
      }
      goto LAB_0026520c;
    }
                    /* try { // try from 002652b7 to 002652bb has its CatchHandler @ 0026539c */
    FUN_0024f120(param_1 + 0x150);
    *(undefined1 *)(param_1 + 0x1c9) = 0;
    if (*(char *)(param_1 + 0xd1) == '\0') goto LAB_00265305;
    goto LAB_002652fd;
  case 4:
    if (*(char *)(param_1 + 0x1c8) == '\x03') {
                    /* try { // try from 002652d5 to 002652d9 has its CatchHandler @ 00265390 */
      FUN_0024f120(param_1 + 0x150);
      *(undefined1 *)(param_1 + 0x1c9) = 0;
    }
    else if (*(char *)(param_1 + 0x1c8) == '\0') {
                    /* try { // try from 0026525e to 00265262 has its CatchHandler @ 002653c1 */
      FUN_00281130(param_1 + 0xe8);
    }
                    /* try { // try from 002652e8 to 002652ec has its CatchHandler @ 002653ff */
    FUN_00281130(param_1 + 0x1d0);
    *(undefined1 *)(param_1 + 0xd0) = 0;
    cVar1 = *(char *)(param_1 + 0xd1);
    goto joined_r0x002652fb;
  case 5:
    if (*(char *)(param_1 + 0x1a8) == '\x03') {
      if (0 < *(long *)(param_1 + 0x180)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x188));
      }
      if (0 < *(long *)(param_1 + 0x168)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x170));
      }
      if (0 < *(long *)(param_1 + 0x150)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x158));
      }
    }
                    /* try { // try from 00265207 to 0026520b has its CatchHandler @ 0026540b */
    FUN_00281130(param_1 + 0x1b0);
LAB_0026520c:
    cVar1 = *(char *)(param_1 + 0xd1);
joined_r0x002652fb:
    if (cVar1 != '\0') {
LAB_002652fd:
                    /* try { // try from 002652fd to 00265304 has its CatchHandler @ 00265438 */
      FUN_00281130(param_1);
    }
LAB_00265305:
    *(undefined1 *)(param_1 + 0xd1) = 0;
    return;
  case 6:
    if (*(char *)(param_1 + 0x1c8) == '\x03') {
                    /* try { // try from 00265295 to 00265299 has its CatchHandler @ 002653a8 */
      FUN_0024f120(param_1 + 0x150);
      *(undefined1 *)(param_1 + 0x1c9) = 0;
      *(undefined1 *)(param_1 + 0xd2) = 0;
      return;
    }
    if (*(char *)(param_1 + 0x1c8) == '\0') {
                    /* try { // try from 00265239 to 0026523d has its CatchHandler @ 002653d9 */
      FUN_00281130(param_1 + 0xe8);
    }
    break;
  case 7:
    if (*(char *)(param_1 + 0x1a8) == '\x03') {
      if (0 < *(long *)(param_1 + 0x180)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x188));
      }
      if (0 < *(long *)(param_1 + 0x168)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x170));
      }
      if (0 < *(long *)(param_1 + 0x150)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x158));
      }
    }
                    /* try { // try from 002651a8 to 002651ac has its CatchHandler @ 00265421 */
    FUN_00281130(param_1 + 0x1b0);
    break;
  case 8:
    if (*(char *)(param_1 + 0x1e0) == '\x03') {
                    /* try { // try from 0026531b to 0026531f has its CatchHandler @ 00265359 */
      FUN_0024f120(param_1 + 0x168);
      *(undefined1 *)(param_1 + 0x1e1) = 0;
    }
    else if (*(char *)(param_1 + 0x1e0) == '\0') {
                    /* try { // try from 00265284 to 00265288 has its CatchHandler @ 00265365 */
      FUN_00281130(param_1 + 0x100);
    }
    if (*(long *)(param_1 + 0xd8) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xe0));
    }
                    /* try { // try from 00265345 to 00265349 has its CatchHandler @ 002653ed */
    FUN_00281130(param_1 + 0x1e8);
    break;
  default:
    return;
  }
  *(undefined1 *)(param_1 + 0xd2) = 0;
  return;
}

