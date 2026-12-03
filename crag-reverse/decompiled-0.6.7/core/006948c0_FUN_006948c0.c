// FUN_006948c0

ulong FUN_006948c0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  undefined8 local_20;
  ulong local_18;
  
  local_18 = 0;
                    /* try { // try from 006948db to 006948ea has its CatchHandler @ 00694945 */
  local_20 = param_1;
  cVar1 = FUN_00658980(&local_20,&PTR_LAB_007108c8,param_2,param_3);
  if (cVar1 != '\0') {
    if (local_18 == 0) {
                    /* try { // try from 0069492b to 00694942 has its CatchHandler @ 00694945 */
                    /* WARNING: Subroutine does not return */
      FUN_00658950("a formatting trait implementation returned an error when the underlying stream did not"
                   ,0xad,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710820);
    }
    return local_18;
  }
  if (local_18 != 0) {
    if (((uint)local_18 & 3) - 2 < 2) {
      return 0;
    }
    if ((local_18 & 3) == 0) {
      return 0;
    }
    (**(code **)(local_18 + 0x17))(local_18 - 1);
  }
  return 0;
}

