// FUN_00282180

void FUN_00282180(long param_1)

{
                    /* try { // try from 00282187 to 0028218b has its CatchHandler @ 002821ab */
  FUN_006e1d10();
  if (*(long *)(param_1 + 8) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x002821a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_1 + 8) + 0x18))(*(undefined8 *)(param_1 + 0x10));
  return;
}

