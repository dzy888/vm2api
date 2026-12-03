// FUN_00681123

undefined8 FUN_00681123(long *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long local_48;
  undefined8 *local_40;
  char local_38;
  undefined1 local_37;
  
  lVar2 = *param_1;
  lVar3 = param_1[1];
  local_38 = (**(code **)(param_2[1] + 0x18))(*param_2,"[",1);
  local_37 = 0;
  local_40 = param_2;
  if (lVar3 != 0) {
    do {
      local_48 = lVar2;
      FUN_0065b5a0(&local_40,&local_48,&LAB_0067da24);
      lVar3 = lVar3 + -1;
      lVar2 = lVar2 + 1;
    } while (lVar3 != 0);
  }
  uVar1 = 1;
  if (local_38 == '\0') {
    uVar1 = (**(code **)(local_40[1] + 0x18))(*local_40,"]",1);
  }
  return uVar1;
}

