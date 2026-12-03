// FUN_006d9840

void FUN_006d9840(long param_1)

{
  undefined8 local_30;
  long local_28;
  long local_20;
  long local_18;
  
  if (*(char *)(param_1 + 0x98) == '\x03') {
    if ((*(char *)(param_1 + 0x90) == '\x03') && (*(char *)(param_1 + 0x49) == '\x04')) {
      local_30 = *(undefined8 *)(param_1 + 0x50);
      local_28 = param_1 + 0x88;
      local_20 = param_1 + 0x58;
      local_18 = param_1 + 0x60;
                    /* try { // try from 006d9898 to 006d98a1 has its CatchHandler @ 006d98cf */
      FUN_006d99e0(&local_30);
      if (*(long *)(param_1 + 0x70) != 0) {
                    /* try { // try from 006d98af to 006d98b1 has its CatchHandler @ 006d98ca */
        (**(code **)(*(long *)(param_1 + 0x70) + 0x18))(*(undefined8 *)(param_1 + 0x78));
      }
      *(undefined1 *)(param_1 + 0x48) = 0;
    }
    param_1 = param_1 + 0x10;
  }
  else if (*(char *)(param_1 + 0x98) != '\0') {
    return;
  }
  FUN_006d9910(param_1);
  return;
}

