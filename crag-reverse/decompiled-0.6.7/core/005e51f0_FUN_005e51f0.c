// FUN_005e51f0

void FUN_005e51f0(undefined8 param_1,byte param_2)

{
  long lVar1;
  
  lVar1 = 0;
  if (1 < param_2) {
    lVar1 = (ulong)param_2 - 1;
  }
                    /* WARNING: Could not emulate address calculation at 0x005e5201 */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((long)&DAT_0015c9a8 + (long)(int)(&DAT_0015c9a8)[lVar1]))();
  return;
}

