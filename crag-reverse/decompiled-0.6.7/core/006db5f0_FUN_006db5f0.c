// FUN_006db5f0

void FUN_006db5f0(long param_1)

{
  undefined8 local_30;
  long local_28;
  long local_20;
  long local_18;
  
  if ((*(char *)(param_1 + 0x70) == '\x03') && (*(char *)(param_1 + 0x29) == '\x04')) {
    local_30 = *(undefined8 *)(param_1 + 0x30);
    local_28 = param_1 + 0x68;
    local_20 = param_1 + 0x38;
    local_18 = param_1 + 0x40;
                    /* try { // try from 006db62a to 006db633 has its CatchHandler @ 006db65f */
    FUN_006d99e0(&local_30);
    if (*(long *)(param_1 + 0x50) != 0) {
                    /* try { // try from 006db641 to 006db643 has its CatchHandler @ 006db650 */
      (**(code **)(*(long *)(param_1 + 0x50) + 0x18))(*(undefined8 *)(param_1 + 0x58));
    }
    *(undefined1 *)(param_1 + 0x28) = 0;
  }
  return;
}

