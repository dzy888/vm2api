// FUN_00322060

void FUN_00322060(void)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  long local_18;
  
  local_40 = 0;
  uStack_38 = 1;
  local_30 = 0;
                    /* try { // try from 00322080 to 0032209b has its CatchHandler @ 003220e6 */
  FUN_002ca600(&local_40,0,0xf,1,1);
  *(undefined8 *)(uStack_38 + 7 + local_30) = 0x64696c61766e6920;
  *(undefined8 *)(uStack_38 + local_30) = 0x2065736e6563696c;
  local_18 = local_30 + 0xf;
  local_28 = (undefined4)local_40;
  uStack_24 = local_40._4_4_;
  uStack_20 = (undefined4)uStack_38;
  uStack_1c = uStack_38._4_4_;
  FUN_00683f50(&local_28);
  return;
}

