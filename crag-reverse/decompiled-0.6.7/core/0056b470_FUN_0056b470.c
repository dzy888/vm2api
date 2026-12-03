// FUN_0056b470

void FUN_0056b470(undefined1 *param_1,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  char local_90;
  undefined4 local_8f;
  undefined4 uStack_8b;
  undefined4 local_87;
  undefined2 local_83;
  undefined1 local_81;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  long local_70;
  long local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_50;
  undefined8 local_48;
  char local_40;
  undefined4 local_3f;
  undefined4 uStack_3b;
  undefined4 uStack_37;
  undefined3 uStack_33;
  undefined3 uStack_2f;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0056b620(&local_70,param_2,param_3,0x40000);
  local_48 = local_60;
  lVar4 = local_68;
  lVar3 = local_70;
  if (local_70 != -1) {
    FUN_0065a6a0(&local_70,local_68,local_60);
    if ((char)local_70 == '\0') {
      local_70 = local_68;
      local_68 = local_60;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = lVar4;
                    /* try { // try from 0056b4f3 to 0056b59a has its CatchHandler @ 0056b5fa */
      FUN_00235020(&local_40,&local_70);
      if (local_40 == -1) {
        plVar2 = (long *)CONCAT35(uStack_33,CONCAT41(uStack_37,uStack_3b._3_1_));
        if (*plVar2 == 1) {
          uVar1 = plVar2[1];
          if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* try { // try from 0056b5bf to 0056b5c1 has its CatchHandler @ 0056b5ec */
            (**(code **)(uVar1 + 0x17))(uVar1 - 1);
          }
        }
        else if ((*plVar2 == 0) && (plVar2[2] != 0)) {
          (*(code *)PTR_free_00713af8)(plVar2[1]);
        }
        (*(code *)PTR_free_00713af8)(plVar2);
        *param_1 = 0xff;
      }
      else {
        uStack_7c = uStack_2c;
        uStack_78 = uStack_28;
        uStack_74 = uStack_24;
        local_8f = local_3f;
        uStack_8b = uStack_3b;
        local_87 = uStack_37;
        local_83 = (undefined2)_uStack_33;
        local_81 = (undefined1)((uint)_uStack_33 >> 0x10);
        local_80 = CONCAT31(uStack_2f,(char)((uint)_uStack_33 >> 0x18));
        local_90 = local_40;
        if (local_40 == '\x05') {
          *(undefined4 *)(param_1 + 0x10) = local_80;
          *(undefined4 *)(param_1 + 0x14) = uStack_2c;
          *(undefined4 *)(param_1 + 0x18) = uStack_28;
          *(undefined4 *)(param_1 + 0x1c) = uStack_24;
          *param_1 = 5;
          *(ulong *)(param_1 + 1) = CONCAT44(uStack_3b,local_3f);
          *(undefined4 *)(param_1 + 9) = uStack_37;
          *(undefined2 *)(param_1 + 0xd) = local_83;
          param_1[0xf] = local_81;
        }
        else {
          *param_1 = 0xff;
          FUN_00281130(&local_90);
        }
      }
      if (lVar3 == 0) {
        return;
      }
      (*(code *)PTR_free_00713af8)(lVar4);
      return;
    }
    if (lVar3 != 0) {
      (*(code *)PTR_free_00713af8)(local_68);
    }
  }
  *param_1 = 0xff;
  return;
}

