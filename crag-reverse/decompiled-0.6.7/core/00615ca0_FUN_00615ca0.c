// FUN_00615ca0

undefined1  [16] FUN_00615ca0(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  long local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  ulong local_30;
  undefined8 local_28;
  
  FUN_006c1ed0(&local_50,param_1,param_2,&DAT_001775eb,0xc);
                    /* try { // try from 00615cd2 to 00615cde has its CatchHandler @ 00615daa */
  FUN_006d24e0(&local_38,local_48,local_40);
  if (local_50 != 0) {
    (*(code *)PTR_free_00713af8)(local_48);
  }
  if (local_38 == -1) {
    if ((1 < ((uint)local_30 & 3) - 2) && ((local_30 & 3) != 0)) {
      (**(code **)(local_30 + 0x17))(local_30 - 1);
    }
    uVar2 = 0;
    uVar1 = 0;
  }
  else {
                    /* try { // try from 00615d05 to 00615d3b has its CatchHandler @ 00615db7 */
    auVar3 = FUN_00617090(local_30,local_28,&DAT_001775f7,9);
    uVar1 = 0;
    if ((auVar3._0_8_ & 1) != 0) {
      uVar1 = auVar3._8_8_;
    }
    auVar3 = FUN_00617090(local_30,local_28,&DAT_00177600,0xd);
    if (auVar3._0_8_ == 1) {
      auVar3._8_8_ = auVar3._8_8_;
      auVar3._0_8_ = 1;
    }
    else {
                    /* try { // try from 00615d6a to 00615d80 has its CatchHandler @ 00615db7 */
      auVar3 = FUN_00617090(local_30,local_28,"MemFree:",8);
    }
    uVar2 = 0;
    if ((auVar3._0_8_ & 1) != 0) {
      uVar2 = auVar3._8_8_;
    }
    if (local_38 != 0) {
      (*(code *)PTR_free_00713af8)(local_30);
    }
  }
  auVar4._8_8_ = uVar2;
  auVar4._0_8_ = uVar1;
  return auVar4;
}

