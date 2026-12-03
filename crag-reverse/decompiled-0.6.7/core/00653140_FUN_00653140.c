// FUN_00653140

void FUN_00653140(long param_1)

{
  if (*(long *)(param_1 + 0x40) != 0) {
                    /* try { // try from 0065315c to 0065315e has its CatchHandler @ 0065317c */
    (**(code **)(*(long *)(param_1 + 0x40) + 0x20))
              (*(undefined8 *)(param_1 + 0x58),*(undefined8 *)(param_1 + 0x48),
               *(undefined8 *)(param_1 + 0x50));
  }
                    /* WARNING: Could not recover jumptable at 0x0065317a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_1 + 0x18) + 0x20))
            (*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x20),
             *(undefined8 *)(param_1 + 0x28));
  return;
}

