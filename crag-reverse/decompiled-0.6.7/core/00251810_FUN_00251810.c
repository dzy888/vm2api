// FUN_00251810

void FUN_00251810(undefined8 *param_1)

{
                    /* try { // try from 00251834 to 00251838 has its CatchHandler @ 00251858 */
  FUN_002848e0(param_1[1],((ulong)(param_1[3] - param_1[1]) >> 3) * 0x4ec4ec4ec4ec4ec5);
  if (param_1[2] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*param_1);
  return;
}

