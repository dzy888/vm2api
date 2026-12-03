// FUN_002772f0

void FUN_002772f0(long param_1)

{
  if (1 < *(byte *)(param_1 + 0x1091) - 4) {
    if (*(byte *)(param_1 + 0x1091) != 3) {
      return;
    }
    if ((((*(char *)(param_1 + 0x1178) == '\x03') && (*(char *)(param_1 + 0x1100) == '\x03')) &&
        (*(char *)(param_1 + 0x1170) == '\x03')) && (*(char *)(param_1 + 0x1168) == '\x03')) {
      FUN_006f74b0(param_1 + 0x1128);
      if (*(long *)(param_1 + 0x1140) != 0) {
                    /* try { // try from 00277385 to 00277387 has its CatchHandler @ 00277395 */
        (**(code **)(*(long *)(param_1 + 0x1140) + 0x18))(*(undefined8 *)(param_1 + 0x1148));
      }
    }
  }
  if (*(long *)(param_1 + 0x1070) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1078));
  }
  if (*(long *)(param_1 + 0x1058) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1060));
  }
  *(undefined1 *)(param_1 + 0x1090) = 0;
  return;
}

