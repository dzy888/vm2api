// FUN_00286650

void FUN_00286650(long param_1)

{
  undefined8 local_30;
  long local_28;
  long local_20;
  long local_18;
  
  local_30 = *(undefined8 *)(param_1 + 8);
  local_28 = param_1 + 0x40;
  local_20 = param_1 + 0x10;
  local_18 = param_1 + 0x18;
                    /* try { // try from 0028667e to 00286687 has its CatchHandler @ 002866b0 */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0x28) != 0) {
                    /* try { // try from 00286695 to 00286697 has its CatchHandler @ 002866ab */
    (**(code **)(*(long *)(param_1 + 0x28) + 0x18))(*(undefined8 *)(param_1 + 0x30));
  }
  FUN_0024f4d0(param_1 + 0x48);
  return;
}

