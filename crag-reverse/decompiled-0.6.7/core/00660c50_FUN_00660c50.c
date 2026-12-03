// FUN_00660c50

void FUN_00660c50(uint *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  uint local_c;
  
  local_c = *param_1;
  if ((*(byte *)((long)param_2 + 0x13) & 0x18) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00660c85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_2[1] + 0x20))(*param_2,local_c,param_3,*(code **)(param_2[1] + 0x20));
    return;
  }
  if (local_c < 0x80) {
    local_c = local_c & 0xff;
    uVar3 = 1;
  }
  else {
    uVar1 = (undefined1)local_c;
    uVar2 = (undefined1)(local_c >> 6);
    if (local_c < 0x800) {
      local_c = (uint)(CONCAT11(uVar1,uVar2) & 0x3fff | 0x80c0);
      uVar3 = 2;
    }
    else {
      uVar4 = (undefined1)(local_c >> 0xc);
      if (local_c < 0x10000) {
        local_c = (uint)(CONCAT12(uVar1,CONCAT11(uVar2,uVar4)) & 0x3f3fff | 0x8080e0);
        uVar3 = 3;
      }
      else {
        local_c = CONCAT13(uVar1,CONCAT12(uVar2,CONCAT11(uVar4,(char)(local_c >> 0x12)))) &
                  0x3f3f3fff | 0x808080f0;
        uVar3 = 4;
      }
    }
  }
  FUN_00658b40(param_2,&local_c,uVar3);
  return;
}

