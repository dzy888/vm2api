// FUN_00262210

void FUN_00262210(long param_1)

{
  if (*(char *)(param_1 + 0xea1) == '\x03') {
                    /* try { // try from 00262227 to 0026222b has its CatchHandler @ 00262255 */
    FUN_00261500(param_1 + 0x2c0);
                    /* try { // try from 0026222c to 00262233 has its CatchHandler @ 00262243 */
    FUN_00251bf0(param_1);
    *(undefined1 *)(param_1 + 0xea0) = 0;
  }
  return;
}

