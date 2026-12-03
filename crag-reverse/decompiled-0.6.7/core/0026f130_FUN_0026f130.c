// FUN_0026f130

void FUN_0026f130(long param_1)

{
  if (*(char *)(param_1 + 0x3139) == '\x03') {
                    /* try { // try from 0026f13d to 0026f144 has its CatchHandler @ 0026f172 */
    FUN_00269370();
                    /* try { // try from 0026f14c to 0026f150 has its CatchHandler @ 0026f160 */
    FUN_00251b40(param_1 + 0x2880);
    *(undefined1 *)(param_1 + 0x3138) = 0;
  }
  return;
}

