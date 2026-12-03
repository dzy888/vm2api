// FUN_00246f40

void FUN_00246f40(char *param_1)

{
  long lVar1;
  
  if (*param_1 != '\x02') {
    FUN_00277d10(param_1);
    return;
  }
  if (0 < *(long *)(param_1 + 0x28)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x30));
  }
  if (0 < *(long *)(param_1 + 0x40)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x48));
  }
  lVar1 = *(long *)(param_1 + 0x58);
  if (lVar1 == 0) {
    return;
  }
                    /* try { // try from 00246f77 to 00246f7e has its CatchHandler @ 00246fa6 */
  FUN_00280a50(lVar1);
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

