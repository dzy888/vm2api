// FUN_0025bee0

void FUN_0025bee0(long param_1)

{
  long *plVar1;
  undefined8 uVar2;
  
  plVar1 = *(long **)(param_1 + 0x218);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0025bf01 to 0025bf05 has its CatchHandler @ 0025bfdf */
      FUN_00554ca0(*(undefined8 *)(param_1 + 0x218));
    }
  }
  if (*(long *)(param_1 + 8) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x10));
  }
  plVar1 = *(long **)(param_1 + 0x220);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0025bf30 to 0025bf34 has its CatchHandler @ 0025bfda */
      FUN_00554d00(*(undefined8 *)(param_1 + 0x220));
    }
  }
  if (0 < *(long *)(param_1 + 0xb0)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xb8));
  }
  uVar2 = *(undefined8 *)(param_1 + 0x28);
                    /* try { // try from 0025bf54 to 0025bf5b has its CatchHandler @ 0025c04c */
  FUN_00284b50(uVar2,*(undefined8 *)(param_1 + 0x30));
  if (*(long *)(param_1 + 0x20) != 0) {
    (*(code *)PTR_free_00713af8)(uVar2);
  }
  FUN_0025abf0(param_1 + 200);
  FUN_0025a970(param_1 + 0xf8);
                    /* try { // try from 0025bf8b to 0025bf8f has its CatchHandler @ 0025c047 */
  FUN_0025a4d0(param_1 + 0x128);
                    /* try { // try from 0025bf97 to 0025bf9b has its CatchHandler @ 0025c042 */
  FUN_0025a3b0(param_1 + 0x158);
                    /* try { // try from 0025bfa3 to 0025bfa7 has its CatchHandler @ 0025c03d */
  FUN_0025a5f0(param_1 + 0x188);
                    /* try { // try from 0025bfac to 0025bfb0 has its CatchHandler @ 0025c038 */
  FUN_00250760(param_1 + 0x38);
                    /* try { // try from 0025bfb8 to 0025bfbc has its CatchHandler @ 0025c033 */
  FUN_0025a290(param_1 + 0x1b8);
  FUN_00280d70(param_1 + 0x58);
  FUN_0025a710(param_1 + 0x1e8);
  return;
}

