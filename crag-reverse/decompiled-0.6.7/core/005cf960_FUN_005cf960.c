// FUN_005cf960

void FUN_005cf960(undefined8 param_1,long param_2)

{
  long lVar1;
  
                    /* try { // try from 005cf967 to 005cf970 has its CatchHandler @ 005cf9d0 */
  FUN_005748d0(param_1,0,param_2);
  if (0 < *(long *)(param_2 + 0x20)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_2 + 0x28));
  }
  if (0 < *(long *)(param_2 + 0x38)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_2 + 0x40));
  }
  lVar1 = *(long *)(param_2 + 0x50);
  if (lVar1 == 0) {
    return;
  }
                    /* try { // try from 005cf99c to 005cf9a3 has its CatchHandler @ 005cf9bc */
  FUN_00280a50(lVar1);
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

