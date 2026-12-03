// FUN_006a0510

void FUN_006a0510(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x1d0);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 006a052e to 006a0532 has its CatchHandler @ 006a058a */
    FUN_006a10f0(param_1 + 0x1d0);
  }
                    /* try { // try from 006a053a to 006a053e has its CatchHandler @ 006a05a0 */
  FUN_006b3c20(param_1 + 0x1d8);
                    /* try { // try from 006a054d to 006a0551 has its CatchHandler @ 006a059b */
  FUN_006b3cd0(*(undefined8 *)(param_1 + 0x1f8),*(undefined8 *)(param_1 + 0x200));
  if (*(long *)(param_1 + 8) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x10));
  }
  (*(code *)PTR_munmap_00713b88)(*(undefined8 *)(param_1 + 0x208),*(undefined8 *)(param_1 + 0x210));
  FUN_0069afa0(param_1 + 0x218);
  return;
}

