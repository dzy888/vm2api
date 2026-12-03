// FUN_006cddd0

void FUN_006cddd0(undefined8 param_1,undefined8 param_2)

{
  undefined **local_50;
  undefined1 *local_48;
  long *local_40;
  code *local_38;
  undefined *local_30;
  undefined8 local_28;
  long local_20;
  
  local_30 = &DAT_0018d492;
  local_28 = 6;
  if (DAT_00715438 != 0) {
    FUN_006cde9b(param_1,param_2,param_2);
  }
  local_20 = FUN_006cdef0(&DAT_00715400,param_1,param_2);
  if (local_20 != 0) {
    local_50 = &local_30;
    local_48 = &LAB_00658900;
    local_40 = &local_20;
    local_38 = FUN_0065fef0;
                    /* try { // try from 006cde52 to 006cde68 has its CatchHandler @ 006cde6b */
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_00165343,&local_50,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710988);
  }
  return;
}

