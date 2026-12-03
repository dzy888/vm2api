// FUN_006ccf20

void FUN_006ccf20(undefined8 param_1,ulong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x006ccf40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_00160cd8 + *(int *)(&DAT_00160cd8 + (param_2 & 0xffffffff) * 4)))();
  return;
}

