// FUN_00267800

void FUN_00267800(long param_1)

{
  if (*(char *)(param_1 + 0x1758) == '\0') {
    FUN_00277ed0(param_1);
    return;
  }
  if (*(char *)(param_1 + 0x1758) == '\x03') {
                    /* try { // try from 0026781e to 00267822 has its CatchHandler @ 0026787f */
    FUN_002654b0(param_1 + 0x648);
    FUN_00279140(param_1 + 0x628);
                    /* try { // try from 00267836 to 0026783a has its CatchHandler @ 00267863 */
    FUN_002785d0(param_1 + 0x610);
    *(undefined1 *)(param_1 + 0x175d) = 0;
    *(undefined4 *)(param_1 + 0x1759) = 0;
  }
  return;
}

