// FUN_002619a0

void FUN_002619a0(long param_1)

{
  if (((*(char *)(param_1 + 0x80) == '\x03') && (*(char *)(param_1 + 0x78) == '\x03')) &&
     (*(char *)(param_1 + 0x70) == '\x03')) {
    FUN_006f74b0(param_1 + 0x30);
    if (*(long *)(param_1 + 0x48) != 0) {
                    /* WARNING: Could not recover jumptable at 0x002619d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)(param_1 + 0x48) + 0x18))(*(undefined8 *)(param_1 + 0x50));
      return;
    }
  }
  return;
}

