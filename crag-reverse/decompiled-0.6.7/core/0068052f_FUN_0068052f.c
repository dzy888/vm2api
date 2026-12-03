// FUN_0068052f

ulong FUN_0068052f(undefined8 *param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  ulong uVar4;
  undefined8 unaff_RBX;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  uint local_40 [3];
  byte local_34;
  byte local_33;
  
  if (param_1 == (undefined8 *)0x0) {
    uVar4 = 0;
  }
  else {
    cVar3 = (**(code **)(param_1[1] + 0x20))(*param_1,0x27);
    uVar4 = CONCAT71((int7)((ulong)unaff_RBX >> 8),1);
    if (cVar3 == '\0') {
      do {
        while (param_2 == 0x22) {
          cVar3 = (**(code **)(param_1[1] + 0x20))(*param_1,0x22);
          param_2 = -1;
          if (cVar3 != '\0') goto LAB_006805d9;
        }
        if (param_2 == -1) {
                    /* WARNING: Could not recover jumptable at 0x00680608. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar4 = (**(code **)(param_1[1] + 0x20))(*param_1,0x27);
          return uVar4;
        }
        FUN_00680e17(local_40,param_2);
        bVar2 = local_33;
        uVar1 = local_40[0];
        uVar6 = (ulong)local_33;
        uVar7 = (ulong)local_34;
        while (uVar7 < uVar6) {
          uVar5 = uVar1;
          if (bVar2 < 0x81) {
            uVar5 = (uint)*(byte *)((long)local_40 + uVar7);
          }
          cVar3 = (**(code **)(param_1[1] + 0x20))(*param_1,uVar5);
          uVar7 = uVar7 + 1;
          if (cVar3 != '\0') goto LAB_006805d9;
        }
        param_2 = -1;
      } while( true );
    }
  }
LAB_006805d9:
  return uVar4 & 0xffffffff;
}

