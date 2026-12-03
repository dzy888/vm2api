// FUN_005cf9f0

void FUN_005cf9f0(undefined8 param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  
                    /* try { // try from 005cf9f7 to 005cf9fb has its CatchHandler @ 005cfa5b */
  FUN_005748d0();
  if (0 < *(long *)(param_3 + 0x20)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_3 + 0x28));
  }
  if (0 < *(long *)(param_3 + 0x38)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_3 + 0x40));
  }
  lVar1 = *(long *)(param_3 + 0x50);
  if (lVar1 == 0) {
    return;
  }
                    /* try { // try from 005cfa27 to 005cfa2e has its CatchHandler @ 005cfa47 */
  FUN_00280a50(lVar1);
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

