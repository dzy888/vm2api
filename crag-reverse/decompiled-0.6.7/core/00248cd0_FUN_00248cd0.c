// FUN_00248cd0

void FUN_00248cd0(int *param_1)

{
  long lVar1;
  
  if (*param_1 == 2) {
    FUN_00281130(param_1 + 2);
    return;
  }
  if (0 < *(long *)(param_1 + 8)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 10));
  }
  if (0 < *(long *)(param_1 + 0xe)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x10));
  }
  lVar1 = *(long *)(param_1 + 0x14);
  if (lVar1 == 0) {
    return;
  }
                    /* try { // try from 00248d1a to 00248d21 has its CatchHandler @ 00248d3a */
  FUN_00280a50(lVar1);
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

