// FUN_0065bbd0

ulong FUN_0065bbd0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar2;
  ulong uVar1;
  undefined8 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 *local_40;
  byte local_38;
  byte local_37;
  
  local_38 = (**(code **)(param_1[1] + 0x18))(*param_1);
  local_37 = 0;
  local_40 = param_1;
  FUN_0065a990(&local_40,param_4,param_5,param_6,param_7);
  if (((~local_37 | local_38) & 1) == 0) {
    if ((*(byte *)((long)local_40 + 0x12) & 0x80) == 0) {
      uVar5 = *local_40;
      lVar2 = local_40[1];
      pcVar4 = " }";
      uVar3 = 2;
    }
    else {
      uVar5 = *local_40;
      lVar2 = local_40[1];
      pcVar4 = "}";
      uVar3 = 1;
    }
    uVar1 = (**(code **)(lVar2 + 0x18))(uVar5,pcVar4,uVar3);
  }
  else {
    uVar1 = (ulong)(local_37 | local_38);
  }
  return uVar1 & 0xffffffffffffff01;
}

