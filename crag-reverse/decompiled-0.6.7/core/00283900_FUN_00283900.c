// FUN_00283900

void FUN_00283900(long param_1)

{
  undefined8 local_30;
  long local_28;
  long local_20;
  long local_18;
  
  local_30 = *(undefined8 *)(param_1 + 8);
  local_28 = param_1 + 0x40;
  local_20 = param_1 + 0x10;
  local_18 = param_1 + 0x18;
                    /* try { // try from 0028392e to 00283937 has its CatchHandler @ 00283957 */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0x28) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0028394c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_1 + 0x28) + 0x18))(*(undefined8 *)(param_1 + 0x30));
  return;
}

