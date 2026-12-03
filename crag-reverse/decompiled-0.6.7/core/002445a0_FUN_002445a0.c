// FUN_002445a0

void FUN_002445a0(long param_1)

{
  if (*(char *)(param_1 + 0x6aa4) == '\x03') {
                    /* try { // try from 002445b7 to 002445bb has its CatchHandler @ 002445d7 */
    FUN_0025e7b0(param_1 + 0x2e0);
    *(undefined4 *)(param_1 + 0x6aa0) = 0;
  }
  (*(code *)PTR_free_00713af8)(param_1);
  return;
}

