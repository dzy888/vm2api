// FUN_0026f4b0

void FUN_0026f4b0(long *param_1)

{
  long *plVar1;
  
  switch(*(undefined1 *)((long)param_1 + 0x189)) {
  case 0:
    if (*param_1 != 0) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
    }
    if (param_1[3] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[4]);
    }
    if (0 < param_1[6]) {
      (*(code *)PTR_free_00713af8)(param_1[7]);
    }
    if (param_1[9] == -2) {
      return;
    }
    if (0 < param_1[9]) {
      (*(code *)PTR_free_00713af8)(param_1[10]);
    }
    if (0 < param_1[0xc]) {
      (*(code *)PTR_free_00713af8)(param_1[0xd]);
    }
    if (0 < param_1[0xf]) {
      (*(code *)PTR_free_00713af8)(param_1[0x10]);
    }
    if (0 < param_1[0x12]) {
      (*(code *)PTR_free_00713af8)(param_1[0x13]);
    }
    if (param_1[0x15] < 1) {
      return;
    }
    (*(code *)PTR_free_00713af8)(param_1[0x16]);
    return;
  default:
    goto switchD_0026f4d6_caseD_1;
  case 3:
    if (*(char *)((long)param_1 + 0x1071) == '\x03') {
                    /* try { // try from 0026f5a3 to 0026f5a7 has its CatchHandler @ 0026f705 */
      FUN_00261500(param_1 + 0x92);
      *(undefined1 *)(param_1 + 0x20e) = 0;
    }
    break;
  case 4:
                    /* try { // try from 0026f58c to 0026f590 has its CatchHandler @ 0026f751 */
    FUN_002640e0(param_1 + 0x32);
    break;
  case 5:
                    /* try { // try from 0026f5b8 to 0026f5bc has its CatchHandler @ 0026f71a */
    FUN_002694d0(param_1 + 0x32);
    goto LAB_0026f5cb;
  case 6:
                    /* try { // try from 0026f5c6 to 0026f5ca has its CatchHandler @ 0026f718 */
    FUN_0026ce40(param_1 + 0x32);
LAB_0026f5cb:
    plVar1 = (long *)param_1[0x30];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0026f5df to 0026f5e3 has its CatchHandler @ 0026f713 */
      FUN_00554d90(param_1[0x30]);
    }
    plVar1 = (long *)param_1[0x2f];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0026f5f8 to 0026f5fc has its CatchHandler @ 0026f711 */
      FUN_00554f70(param_1[0x2f]);
    }
  }
  if ((*(char *)((long)param_1 + 0x18c) != '\0') && (param_1[0x1f] != -2)) {
    if (0 < param_1[0x1f]) {
      (*(code *)PTR_free_00713af8)(param_1[0x20]);
    }
    if (0 < param_1[0x22]) {
      (*(code *)PTR_free_00713af8)(param_1[0x23]);
    }
    if (0 < param_1[0x25]) {
      (*(code *)PTR_free_00713af8)(param_1[0x26]);
    }
    if (0 < param_1[0x28]) {
      (*(code *)PTR_free_00713af8)(param_1[0x29]);
    }
    if (0 < param_1[0x2b]) {
      (*(code *)PTR_free_00713af8)(param_1[0x2c]);
    }
  }
  *(undefined1 *)((long)param_1 + 0x18c) = 0;
  if ((*(char *)((long)param_1 + 0x18d) != '\0') && (0 < param_1[0x38])) {
    (*(code *)PTR_free_00713af8)(param_1[0x39]);
  }
  *(undefined1 *)((long)param_1 + 0x18d) = 0;
  if ((*(char *)((long)param_1 + 0x18e) != '\0') && (param_1[0x35] != 0)) {
    (*(code *)PTR_free_00713af8)(param_1[0x36]);
  }
  *(undefined1 *)((long)param_1 + 0x18e) = 0;
  if ((*(char *)((long)param_1 + 399) != '\0') && (param_1[0x32] != 0)) {
    (*(code *)PTR_free_00713af8)(param_1[0x33]);
  }
  *(undefined1 *)((long)param_1 + 399) = 0;
switchD_0026f4d6_caseD_1:
  return;
}

