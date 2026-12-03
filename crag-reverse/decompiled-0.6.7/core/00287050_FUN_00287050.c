// FUN_00287050

void FUN_00287050(long param_1)

{
  undefined8 local_30;
  long local_28;
  long local_20;
  long local_18;
  
  local_30 = *(undefined8 *)(param_1 + 0x10);
  local_28 = param_1 + 0x48;
  local_20 = param_1 + 0x18;
  local_18 = param_1 + 0x20;
                    /* try { // try from 0028707e to 00287087 has its CatchHandler @ 002870a7 */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0x30) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0028709c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_1 + 0x30) + 0x18))(*(undefined8 *)(param_1 + 0x38));
  return;
}

