// FUN_00280c50

void FUN_00280c50(long param_1)

{
  long lVar1;
  
  if (0 < *(long *)(param_1 + 0x20)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x28));
  }
  if (0 < *(long *)(param_1 + 0x38)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x40));
  }
  lVar1 = *(long *)(param_1 + 0x50);
  if (lVar1 == 0) {
    return;
  }
                    /* try { // try from 00280c82 to 00280c89 has its CatchHandler @ 00280ca2 */
  FUN_00280a50(lVar1);
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

