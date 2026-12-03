// FUN_00271450

void FUN_00271450(long param_1)

{
  if (*(char *)(param_1 + 0x448) == '\x03') {
    if (*(char *)(param_1 + 0x441) == '\x03') {
                    /* try { // try from 00271496 to 0027149a has its CatchHandler @ 002714ae */
      FUN_00286240(param_1 + 0x188);
      *(undefined1 *)(param_1 + 0x444) = 0;
    }
    else if ((*(char *)(param_1 + 0x441) == '\0') && (*(long *)(param_1 + 0xf0) != 0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xf8));
    }
    *(undefined1 *)(param_1 + 0x449) = 0;
  }
  return;
}

