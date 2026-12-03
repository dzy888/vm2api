// FUN_00678e10

void FUN_00678e10(byte *param_1,undefined8 *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00678e3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2[1] + 0x18))
            (*param_2,&DAT_001948c0 + *(int *)(&DAT_001948c0 + (ulong)*param_1 * 4),
             *(undefined8 *)(&DAT_00194858 + (ulong)*param_1 * 8),*(code **)(param_2[1] + 0x18));
  return;
}

