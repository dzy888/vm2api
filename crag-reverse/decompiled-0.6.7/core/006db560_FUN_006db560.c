// FUN_006db560

void FUN_006db560(long param_1)

{
  undefined8 local_30;
  long local_28;
  long local_20;
  long local_18;
  
  if (*(char *)(param_1 + 0x21) == '\x04') {
    local_30 = *(undefined8 *)(param_1 + 0x28);
    local_28 = param_1 + 0x60;
    local_20 = param_1 + 0x30;
    local_18 = param_1 + 0x38;
                    /* try { // try from 006db594 to 006db59d has its CatchHandler @ 006db5c9 */
    FUN_006d99e0(&local_30);
    if (*(long *)(param_1 + 0x48) != 0) {
                    /* try { // try from 006db5ab to 006db5ad has its CatchHandler @ 006db5ba */
      (**(code **)(*(long *)(param_1 + 0x48) + 0x18))(*(undefined8 *)(param_1 + 0x50));
    }
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return;
}

