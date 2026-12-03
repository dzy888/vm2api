// FUN_006d2053

undefined8 FUN_006d2053(void)

{
  undefined4 *local_30;
  undefined8 *local_28;
  undefined4 **local_20;
  undefined8 local_18;
  
  local_18 = 0;
  if (DAT_00715dcc != 0) {
    local_20 = &local_30;
    local_30 = &DAT_00715dd0;
    local_28 = &local_18;
                    /* try { // try from 006d209a to 006d20af has its CatchHandler @ 006d20b2 */
    FUN_006c1410(&DAT_00715dcc,1,&local_20,&DAT_00710678,
                 &PTR_s__rustc_48a229ceaefd4985c50990b14_00711b10);
  }
  return local_18;
}

