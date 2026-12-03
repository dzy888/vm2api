// FUN_006735a0

void FUN_006735a0(long param_1)

{
  if (*(long *)(param_1 + 0x38) != 0) {
                    /* try { // try from 006735bc to 006735be has its CatchHandler @ 006735dc */
    (**(code **)(*(long *)(param_1 + 0x38) + 0x20))
              (*(undefined8 *)(param_1 + 0x50),*(undefined8 *)(param_1 + 0x40),
               *(undefined8 *)(param_1 + 0x48));
  }
                    /* WARNING: Could not recover jumptable at 0x006735da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_1 + 0x18) + 0x20))
            (*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x20),
             *(undefined8 *)(param_1 + 0x28));
  return;
}

