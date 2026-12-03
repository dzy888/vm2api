// FUN_00253e40

void FUN_00253e40(undefined8 *param_1)

{
                    /* try { // try from 00253e64 to 00253e68 has its CatchHandler @ 00253e88 */
  FUN_002849a0(param_1[1],((ulong)(param_1[3] - param_1[1]) >> 3) * 0x4ec4ec4ec4ec4ec5);
  if (param_1[2] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*param_1);
  return;
}

