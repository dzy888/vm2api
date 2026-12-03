// FUN_00260dd0

void FUN_00260dd0(long param_1)

{
  undefined8 local_30;
  long local_28;
  long local_20;
  long local_18;
  
  if (*(char *)(param_1 + 0x48) == '\x03') {
    local_30 = *(undefined8 *)(param_1 + 8);
    local_28 = param_1 + 0x40;
    local_20 = param_1 + 0x10;
    local_18 = param_1 + 0x18;
                    /* try { // try from 00260e04 to 00260e0d has its CatchHandler @ 00260e2d */
    FUN_006d99e0(&local_30);
    if (*(long *)(param_1 + 0x28) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00260e22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)(param_1 + 0x28) + 0x18))(*(undefined8 *)(param_1 + 0x30));
      return;
    }
  }
  return;
}

