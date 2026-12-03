// FUN_006bcdf0

void FUN_006bcdf0(long *param_1)

{
  undefined8 local_30;
  ulong local_28;
  long *local_18;
  
  local_28 = ((undefined8 *)*param_1)[1];
  if ((local_28 & 1) == 0) {
    local_30 = 0xffffffffffffffff;
                    /* try { // try from 006bce21 to 006bce30 has its CatchHandler @ 006bce62 */
    local_18 = param_1;
                    /* WARNING: Subroutine does not return */
    FUN_0069430e(&local_30,&PTR_LAB_00710bd8,param_1[1],*(undefined1 *)(param_1[2] + 0x10),
                 *(undefined1 *)(param_1[2] + 0x11));
  }
  local_30 = *(undefined8 *)*param_1;
  local_28 = local_28 >> 1;
                    /* WARNING: Subroutine does not return */
  FUN_0069430e(&local_30,&DAT_00710ba0,param_1[1],*(undefined1 *)(param_1[2] + 0x10),
               *(undefined1 *)(param_1[2] + 0x11));
}

