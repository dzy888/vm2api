// FUN_00281bf0

void FUN_00281bf0(long param_1)

{
  if ((10 < *(byte *)(param_1 + 0xb8)) && (*(long *)(param_1 + 200) != 0)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xc0));
  }
                    /* try { // try from 00281c1b to 00281c1f has its CatchHandler @ 00281c40 */
  FUN_00281b50(param_1 + 0x60);
                    /* try { // try from 00281c20 to 00281c27 has its CatchHandler @ 00281c3b */
  FUN_002837e0(param_1);
  FUN_006542d0(*(undefined8 *)(param_1 + 0xd0));
  return;
}

