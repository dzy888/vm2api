// FUN_006783b0

ulong FUN_006783b0(long *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 unaff_RBP;
  undefined1 local_61;
  undefined8 local_60;
  long local_58;
  undefined1 *local_50;
  undefined8 *local_48;
  undefined *local_40;
  undefined8 local_38;
  
  if (*param_1 == -1) {
                    /* WARNING: Could not recover jumptable at 0x00678424. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(param_2[1] + 0x18))(*param_2,&DAT_00158b14,4);
    return uVar6;
  }
  uVar1 = *param_2;
  lVar2 = param_2[1];
  pcVar3 = *(code **)(lVar2 + 0x18);
  cVar4 = (*pcVar3)(uVar1,"Some",4);
  uVar6 = CONCAT71((int7)((ulong)unaff_RBP >> 8),1);
  if (cVar4 != '\0') goto LAB_006783ee;
  if ((*(byte *)((long)param_2 + 0x12) & 0x80) == 0) {
    cVar4 = (*pcVar3)(uVar1,"(",1);
    if (cVar4 != '\0') goto LAB_006783ee;
    cVar4 = FUN_00678500(param_1,param_2);
  }
  else {
    cVar4 = (*pcVar3)(uVar1,&DAT_00179297,2);
    if (cVar4 != '\0') goto LAB_006783ee;
    local_61 = 1;
    local_50 = &local_61;
    local_38 = param_2[2];
    local_48 = &local_60;
    local_40 = &DAT_0070ea08;
    local_60 = uVar1;
    local_58 = lVar2;
    cVar4 = FUN_00678500(param_1,&local_48);
    if (cVar4 != '\0') goto LAB_006783ee;
    cVar4 = FUN_00659ae0(&local_60,",\n",2);
  }
  if (cVar4 == '\0') {
    uVar5 = (*pcVar3)(uVar1,")",1);
    uVar6 = (ulong)uVar5;
  }
LAB_006783ee:
  return uVar6 & 0xffffffff;
}

