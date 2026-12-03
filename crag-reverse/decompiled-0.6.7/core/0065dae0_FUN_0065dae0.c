// FUN_0065dae0

void FUN_0065dae0(byte param_1,undefined8 param_2,long param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0065db0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_3 + 0x18))
            (param_2,&DAT_00193ce0 + *(int *)(&DAT_00193ce0 + (ulong)param_1 * 4),
             *(undefined8 *)(&DAT_00193b88 + (ulong)param_1 * 8),param_2,*(code **)(param_3 + 0x18))
  ;
  return;
}

