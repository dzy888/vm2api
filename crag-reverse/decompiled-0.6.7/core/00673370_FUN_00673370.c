// FUN_00673370

void FUN_00673370(long param_1)

{
  if (*(long *)(param_1 + 0x50) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x48));
  }
                    /* try { // try from 0067338c to 00673390 has its CatchHandler @ 006733a4 */
  FUN_006733f0(param_1 + 0x18);
  FUN_006734e0(param_1 + 0x30);
  return;
}

