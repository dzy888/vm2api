// FUN_00630200

void FUN_00630200(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  undefined1 local_21;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  
  local_20 = 0;
  uStack_18 = 1;
  local_10 = 0;
                    /* try { // try from 00630226 to 00630278 has its CatchHandler @ 0063027b */
  cVar1 = FUN_006fc610(param_2,&local_20,&PTR_LAB_0070d540);
  if (cVar1 != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0(&DAT_0018c456,0x37,&local_21,&DAT_0070a508,
                 &PTR_s__rustc_48a229ceaefd4985c50990b14_007103e0);
  }
  param_1[2] = local_10;
  *param_1 = local_20;
  param_1[1] = uStack_18;
  return;
}

