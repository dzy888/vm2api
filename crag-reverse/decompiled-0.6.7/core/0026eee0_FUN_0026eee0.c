// FUN_0026eee0

void FUN_0026eee0(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  switch(*(undefined1 *)(param_1 + 0x13)) {
  case 3:
                    /* try { // try from 0026ef12 to 0026ef16 has its CatchHandler @ 0026f09b */
    FUN_00268060(param_1 + 0x50);
    if (0 < *(long *)(param_1 + 0x38)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x40));
    }
    *(undefined1 *)(param_1 + 0x11) = 0;
    plVar1 = *(long **)(param_1 + 0x30);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0026ef3a to 0026ef3e has its CatchHandler @ 0026f054 */
      FUN_00554ca0(*(undefined8 *)(param_1 + 0x30));
    }
                    /* try { // try from 0026ef54 to 0026ef58 has its CatchHandler @ 0026f06a */
    FUN_00284b50(*(long *)(param_1 + 0x7f0),
                 (ulong)(*(long *)(param_1 + 0x800) - *(long *)(param_1 + 0x7f0)) >> 5);
    if (*(long *)(param_1 + 0x7f8) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x7e8));
    }
    break;
  case 4:
                    /* try { // try from 0026efac to 0026efb0 has its CatchHandler @ 0026f08a */
    FUN_00269370(param_1 + 0x890);
                    /* try { // try from 0026efb8 to 0026efbc has its CatchHandler @ 0026f086 */
    FUN_00251b40(param_1 + 0x870);
    break;
  case 5:
                    /* try { // try from 0026ef7a to 0026ef7e has its CatchHandler @ 0026f0d4 */
    FUN_0024f7d0(param_1 + 0x18);
    break;
  case 6:
    if (*(long *)(param_1 + 0x18) != 2) {
      if (*(long *)(param_1 + 0x18) == 0) {
        plVar1 = *(long **)(param_1 + 0x20);
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
                    /* try { // try from 0026efcd to 0026efd1 has its CatchHandler @ 0026f041 */
          FUN_006d78f0(*(undefined8 *)(param_1 + 0x20));
        }
      }
      else {
        plVar1 = *(long **)(param_1 + 0x20);
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
                    /* try { // try from 0026ef9e to 0026efa2 has its CatchHandler @ 0026f041 */
          FUN_006d7950(*(undefined8 *)(param_1 + 0x20));
        }
      }
                    /* try { // try from 0026efd6 to 0026efda has its CatchHandler @ 0026f059 */
      FUN_00245620(param_1 + 0x28);
    }
                    /* try { // try from 0026efe2 to 0026efe6 has its CatchHandler @ 0026f088 */
    FUN_0024ee30(param_1 + 0xb0);
    break;
  default:
    goto switchD_0026ef0c_default;
  }
  if (*(char *)(param_1 + 0x10) != '\0') {
    lVar2 = *(long *)(param_1 + 0x20);
    lVar3 = lVar2;
    for (lVar4 = *(long *)(param_1 + 0x28) + 1; lVar4 != 1; lVar4 = lVar4 + -1) {
                    /* try { // try from 0026f010 to 0026f014 has its CatchHandler @ 0026f0ed */
      FUN_0027b630(lVar3);
      lVar3 = lVar3 + 0x858;
    }
    if (*(long *)(param_1 + 0x18) != 0) {
      (*(code *)PTR_free_00713af8)(lVar2);
    }
  }
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
switchD_0026ef0c_default:
  return;
}

