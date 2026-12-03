// FUN_0027a1c0

void FUN_0027a1c0(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  if (param_1[3] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[4]);
  }
  FUN_00250510(param_1 + 0x11);
  if (0 < param_1[0x16]) {
    (*(code *)PTR_free_00713af8)(param_1[0x17]);
  }
  FUN_0027daf0(param_1 + 0x2d);
  if (param_1[0x4b] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[0x4c]);
  }
  lVar1 = param_1[0x4f];
  lVar2 = param_1[0x50];
  if (lVar2 != 0) {
    lVar3 = lVar1;
    do {
      FUN_0027e190(lVar3);
      lVar3 = lVar3 + 0xd8;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  if (param_1[0x4e] != 0) {
    (*(code *)PTR_free_00713af8)(lVar1);
  }
  FUN_0027ad90(param_1 + 0x52);
                    /* try { // try from 0027a28a to 0027a28e has its CatchHandler @ 0027a2ba */
  FUN_0024ee30(param_1 + 0x5a);
                    /* try { // try from 0027a296 to 0027a29a has its CatchHandler @ 0027a2b5 */
  FUN_0025bee0(param_1 + 0x5c);
  FUN_0025c0e0(param_1 + 0xa7);
  return;
}

