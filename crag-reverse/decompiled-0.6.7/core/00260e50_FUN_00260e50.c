// FUN_00260e50

void FUN_00260e50(undefined8 *param_1)

{
  long *plVar1;
  
  switch(*(undefined1 *)(param_1 + 0x44)) {
  case 0:
                    /* try { // try from 00260e7c to 00260e80 has its CatchHandler @ 00261097 */
    FUN_006facb0(*param_1);
    plVar1 = (long *)*param_1;
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00260e8a to 00260e91 has its CatchHandler @ 0026102f */
      FUN_006fb280(param_1);
    }
                    /* try { // try from 00260e9a to 00260e9e has its CatchHandler @ 0026106e */
    FUN_006facb0(param_1[1]);
    plVar1 = (long *)param_1[1];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00260eac to 00260eb3 has its CatchHandler @ 0026101f */
      FUN_006fb280(param_1 + 1);
    }
    goto LAB_00260fe2;
  default:
    goto switchD_00260e77_caseD_1;
  case 3:
                    /* try { // try from 00260f40 to 00260f44 has its CatchHandler @ 00261095 */
    FUN_00286450(param_1 + 0x48);
    goto LAB_00260fab;
  case 4:
    if (*(char *)((long)param_1 + 0x10c9) == '\x03') {
                    /* try { // try from 00260ed4 to 00260ed8 has its CatchHandler @ 0026104b */
      FUN_00261500(param_1 + 0x9d);
                    /* try { // try from 00260ed9 to 00260ee0 has its CatchHandler @ 0026103c */
      FUN_00251bf0(param_1 + 0x45);
      *(undefined1 *)(param_1 + 0x219) = 0;
    }
    break;
  case 5:
    if (*(char *)(param_1 + 0x4c) == '\x04') {
                    /* try { // try from 00260f87 to 00260f8b has its CatchHandler @ 00261004 */
      FUN_0026c060(param_1 + 0x4f);
    }
    else {
      if (*(char *)(param_1 + 0x4c) != '\x03') break;
                    /* try { // try from 00260f5f to 00260f63 has its CatchHandler @ 00261006 */
      FUN_0026c060(param_1 + 0x4f);
    }
                    /* try { // try from 00260f93 to 00260f97 has its CatchHandler @ 00261067 */
    FUN_00249840(param_1 + 0x49);
    break;
  case 6:
                    /* try { // try from 00260f6d to 00260f71 has its CatchHandler @ 00261090 */
    FUN_00270330(param_1 + 0x45);
    goto LAB_00260f72;
  case 7:
                    /* try { // try from 00260ef4 to 00260ef8 has its CatchHandler @ 002610be */
    FUN_0026ec60(param_1 + 0x4d);
    plVar1 = (long *)param_1[0x48];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00260f0d to 00260f11 has its CatchHandler @ 00261034 */
      FUN_00554d90(param_1[0x48]);
    }
    plVar1 = (long *)param_1[0x46];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00260f26 to 00260f2a has its CatchHandler @ 00261027 */
      FUN_00554f70(param_1[0x46]);
    }
                    /* try { // try from 00260f32 to 00260f36 has its CatchHandler @ 0026106c */
    FUN_00251690(param_1 + 0x49);
LAB_00260f72:
                    /* try { // try from 00260f79 to 00260f7d has its CatchHandler @ 00261112 */
    FUN_0027b0d0(param_1 + 0x14);
  }
  plVar1 = (long *)param_1[3];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 00260fa6 to 00260faa has its CatchHandler @ 0026110d */
    FUN_00554df0(param_1[3]);
  }
LAB_00260fab:
                    /* try { // try from 00260fae to 00260fb2 has its CatchHandler @ 00261160 */
  FUN_006facb0(*param_1);
  plVar1 = (long *)*param_1;
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 00260fbc to 00260fc3 has its CatchHandler @ 00261140 */
    FUN_006fb280(param_1);
  }
                    /* try { // try from 00260fcc to 00260fd0 has its CatchHandler @ 00261145 */
  FUN_006facb0(param_1[1]);
  plVar1 = (long *)param_1[1];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 00260fda to 00260fe1 has its CatchHandler @ 0026113b */
    FUN_006fb280(param_1 + 1);
  }
LAB_00260fe2:
  if (param_1[2] != -1) {
    LOCK();
    plVar1 = (long *)(param_1[2] + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      (*(code *)PTR_free_00713af8)();
      return;
    }
  }
switchD_00260e77_caseD_1:
  return;
}

