// FUN_00217810

void FUN_00217810(undefined8 *param_1,int *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (*param_2 == 2) {
    uVar4 = *(undefined8 *)(param_2 + 2);
    uVar2 = *(undefined8 *)(param_2 + 4);
    uVar3 = *(undefined8 *)(param_2 + 8);
    param_1[2] = *(undefined8 *)(param_2 + 6);
    param_1[3] = uVar3;
    *param_1 = uVar4;
    param_1[1] = uVar2;
    return;
  }
                    /* try { // try from 00217837 to 0021784c has its CatchHandler @ 002178b1 */
  uVar4 = FUN_006ba2c0(0x14,"invalid HTTP host:port",0x16);
  if (0 < *(long *)(param_2 + 8)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_2 + 10));
  }
  if (0 < *(long *)(param_2 + 0xe)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_2 + 0x10));
  }
  lVar1 = *(long *)(param_2 + 0x14);
  if (lVar1 != 0) {
                    /* try { // try from 0021787b to 00217882 has its CatchHandler @ 0021789d */
    FUN_00280a50(lVar1);
    (*(code *)PTR_free_00713af8)(lVar1);
  }
  param_1[1] = uVar4;
  *param_1 = 0xffffffffffffffff;
  return;
}

