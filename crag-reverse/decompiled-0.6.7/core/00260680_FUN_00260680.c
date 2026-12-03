// FUN_00260680

void FUN_00260680(long param_1)

{
  if ((*(char *)(param_1 + 0x60) == '\x03') && (*(char *)(param_1 + 0x18) == '\x04')) {
                    /* try { // try from 00260697 to 0026069b has its CatchHandler @ 002606bb */
    FUN_006e1d10(param_1 + 0x20);
    if (*(long *)(param_1 + 0x28) != 0) {
                    /* WARNING: Could not recover jumptable at 0x002606b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)(param_1 + 0x28) + 0x18))(*(undefined8 *)(param_1 + 0x30));
      return;
    }
  }
  return;
}

