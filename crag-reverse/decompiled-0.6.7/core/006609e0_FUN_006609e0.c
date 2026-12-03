// FUN_006609e0

undefined8 FUN_006609e0(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_58;
  ulong local_50;
  undefined8 *local_48;
  undefined1 *local_40;
  undefined8 *local_38;
  code *local_30;
  
  if (*(int *)*param_1 == 1) {
    local_58 = *(undefined8 *)((int *)*param_1 + 2);
    local_48 = (undefined8 *)param_1[1];
    local_38 = &local_58;
    local_30 = FUN_00660b60;
    uVar5 = *param_2;
    uVar6 = param_2[1];
    puVar4 = &DAT_00161d1e;
  }
  else {
    local_48 = (undefined8 *)param_1[1];
    uVar5 = *param_2;
    uVar6 = param_2[1];
    puVar4 = &DAT_00161d21;
  }
  local_40 = &LAB_00658900;
  cVar1 = FUN_00658980(uVar5,uVar6,puVar4,&local_48);
  uVar3 = 1;
  if (cVar1 == '\0') {
    uVar2 = *(ulong *)param_1[2];
    if (uVar2 != 0) {
      if (9 < uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(0,uVar2,9,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070e9d8);
      }
      local_58 = param_1[3];
      local_50 = uVar2;
      if ((*(byte *)((long)param_2 + 0x13) & 0x10) == 0) {
        uVar2 = *(ulong *)param_1[4];
        if (0xffff < uVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_00658950(&DAT_0015e820,0x41,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070e9c0);
        }
      }
      else {
        uVar2 = (ulong)*(ushort *)((long)param_2 + 0x16);
      }
      local_48 = &local_58;
      local_40 = &LAB_00658900;
      local_38 = (undefined8 *)0x0;
      local_30 = (code *)CONCAT62(local_30._2_6_,(short)uVar2);
      cVar1 = FUN_00658980(uVar5,uVar6,&DAT_001792a0,&local_48);
      if (cVar1 != '\0') {
        return 1;
      }
    }
    local_48 = (undefined8 *)param_1[5];
    local_40 = &LAB_00658900;
    uVar3 = FUN_00658980(uVar5,uVar6,&DAT_00164205,&local_48);
  }
  return uVar3;
}

