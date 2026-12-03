// FUN_0025b2b0

void FUN_0025b2b0(long param_1)

{
  if (*(long *)(param_1 + 0x1a0) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x198));
  }
                    /* try { // try from 0025b2d5 to 0025b2d9 has its CatchHandler @ 0025b326 */
  FUN_0024ab60(param_1 + 0x108);
                    /* try { // try from 0025b2e1 to 0025b2e5 has its CatchHandler @ 0025b321 */
  FUN_0024ab60(param_1 + 0x120);
                    /* try { // try from 0025b2ed to 0025b2f1 has its CatchHandler @ 0025b308 */
  FUN_0024ab60(param_1 + 0x148);
  FUN_0024ab60(param_1 + 0x160);
  return;
}

