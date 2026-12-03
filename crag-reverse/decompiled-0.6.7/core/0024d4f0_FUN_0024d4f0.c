// FUN_0024d4f0

void FUN_0024d4f0(long param_1)

{
  if ((10 < *(byte *)(param_1 + 0xb8)) && (*(long *)(param_1 + 200) != 0)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xc0));
  }
                    /* try { // try from 0024d51b to 0024d522 has its CatchHandler @ 0024d543 */
  FUN_00281b50(param_1 + 0x60);
                    /* try { // try from 0024d523 to 0024d52a has its CatchHandler @ 0024d53e */
  FUN_002837e0(param_1);
  FUN_006542d0(*(undefined8 *)(param_1 + 0xd0));
  return;
}

