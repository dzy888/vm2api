// FUN_00322110

void FUN_00322110(void)

{
  char cVar1;
  undefined1 local_59;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 *local_40;
  undefined **local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  local_58 = 0;
  uStack_50 = 1;
  local_48 = 0;
  local_30 = 0x60000020;
  local_40 = &local_58;
  local_38 = &PTR_LAB_0070d540;
                    /* try { // try from 0032214f to 00322164 has its CatchHandler @ 003221b3 */
  cVar1 = FUN_00658b40(&local_40,&DAT_0017c9b5,0x2f);
  if (cVar1 != '\0') {
                    /* try { // try from 0032218d to 003221b0 has its CatchHandler @ 003221b3 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0(&DAT_0018c456,0x37,&local_59,&DAT_0070a508,
                 &PTR_s__rustc_48a229ceaefd4985c50990b14_007103e0);
  }
  local_18 = local_48;
  local_28 = (undefined4)local_58;
  uStack_24 = local_58._4_4_;
  uStack_20 = (undefined4)uStack_50;
  uStack_1c = uStack_50._4_4_;
  FUN_00683f50(&local_28);
  return;
}

