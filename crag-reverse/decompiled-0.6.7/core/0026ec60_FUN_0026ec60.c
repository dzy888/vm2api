// FUN_0026ec60

void FUN_0026ec60(long param_1)

{
  switch(*(undefined1 *)(param_1 + 0x70)) {
  case 3:
    FUN_0026c360(param_1 + 0x78);
    return;
  case 4:
    if (*(char *)(param_1 + 0x31b1) == '\x03') {
                    /* try { // try from 0026ecc0 to 0026ecc4 has its CatchHandler @ 0026ecf4 */
      FUN_00269370(param_1 + 0x78);
                    /* try { // try from 0026eccc to 0026ecd0 has its CatchHandler @ 0026ece1 */
      FUN_00251b40(param_1 + 0x28f8);
      *(undefined1 *)(param_1 + 0x31b0) = 0;
    }
    break;
  case 5:
    FUN_0026c7a0(param_1 + 0x78);
    return;
  case 6:
    FUN_0026ed20(param_1 + 0x78);
    return;
  }
  return;
}

