// FUN_00262280

void FUN_00262280(long param_1)

{
  ulong uVar1;
  
  switch(*(undefined1 *)(param_1 + 0x675)) {
  case 3:
                    /* try { // try from 002622b1 to 002622b5 has its CatchHandler @ 002624aa */
    FUN_00261500(param_1 + 0x678);
    break;
  case 4:
                    /* try { // try from 00262371 to 00262375 has its CatchHandler @ 002624a8 */
    FUN_00261500(param_1 + 0x678);
    break;
  case 5:
                    /* try { // try from 002622fb to 002622ff has its CatchHandler @ 002624ac */
    FUN_00261500(param_1 + 0x678);
    break;
  case 6:
    if ((((*(char *)(param_1 + 0x748) == '\x03') && (*(char *)(param_1 + 0x740) == '\x03')) &&
        (*(char *)(param_1 + 0x738) == '\x03')) &&
       ((*(char *)(param_1 + 0x730) == '\x03' && (*(char *)(param_1 + 0x728) == '\x03')))) {
      FUN_006f74b0(param_1 + 0x6e8);
      if (*(long *)(param_1 + 0x700) != 0) {
                    /* try { // try from 00262365 to 00262367 has its CatchHandler @ 0026244f */
        (**(code **)(*(long *)(param_1 + 0x700) + 0x18))(*(undefined8 *)(param_1 + 0x708));
      }
    }
    goto LAB_002623d8;
  case 7:
                    /* try { // try from 002622c2 to 002622c6 has its CatchHandler @ 002624b1 */
    FUN_00261500(param_1 + 0x680);
    uVar1 = *(ulong *)(param_1 + 0x678);
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* try { // try from 002622ec to 002622ee has its CatchHandler @ 00262451 */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
    }
    goto LAB_002623d8;
  case 8:
                    /* try { // try from 0026237f to 00262383 has its CatchHandler @ 00262465 */
    FUN_0024f610(param_1 + 0x678);
    goto LAB_0026239a;
  case 9:
                    /* try { // try from 0026238d to 00262391 has its CatchHandler @ 00262458 */
    FUN_00261500(param_1 + 0x678);
                    /* try { // try from 00262392 to 00262399 has its CatchHandler @ 00262456 */
    FUN_00245c90(param_1);
LAB_0026239a:
    *(undefined1 *)(param_1 + 0x670) = 0;
    *(undefined2 *)(param_1 + 0x672) = 0;
    if (*(long *)(param_1 + 0x648) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x650));
    }
    if (*(long *)(param_1 + 0x630) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x638));
    }
LAB_002623d8:
    if (*(long *)(param_1 + 0x610) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x618));
    }
    break;
  default:
    goto switchD_002622a8_default;
  }
  if (*(char *)(param_1 + 0x671) != '\0') {
                    /* try { // try from 002623ff to 00262403 has its CatchHandler @ 00262507 */
    FUN_0027cd20(param_1 + 0xa0);
  }
  *(undefined1 *)(param_1 + 0x671) = 0;
  *(undefined1 *)(param_1 + 0x674) = 0;
  if (0 < *(long *)(param_1 + 0x350)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x358));
  }
  if (*(long *)(param_1 + 0x338) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x340));
    return;
  }
switchD_002622a8_default:
  return;
}

