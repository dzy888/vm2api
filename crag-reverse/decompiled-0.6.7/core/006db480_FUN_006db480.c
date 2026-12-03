// FUN_006db480

void FUN_006db480(undefined8 *param_1)

{
  undefined8 local_30;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  
  local_30 = *param_1;
  local_28 = param_1 + 7;
  local_20 = param_1 + 1;
  local_18 = param_1 + 2;
                    /* try { // try from 006db4ad to 006db4b6 has its CatchHandler @ 006db4d6 */
  FUN_006d99e0(&local_30);
  if (param_1[4] == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x006db4cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1[4] + 0x18))(param_1[5]);
  return;
}

