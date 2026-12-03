// FUN_00678b20

ulong FUN_00678b20(long *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 unaff_RBP;
  undefined1 local_49;
  undefined8 local_48;
  long local_40;
  undefined1 *local_38;
  
  if (*param_1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00678b98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(param_2[1] + 0x18))(*param_2,&DAT_00158b14,4);
    return uVar6;
  }
  uVar1 = *param_2;
  lVar2 = param_2[1];
  pcVar3 = *(code **)(lVar2 + 0x18);
  cVar4 = (*pcVar3)(uVar1,"Some",4);
  uVar6 = CONCAT71((int7)((ulong)unaff_RBP >> 8),1);
  if (cVar4 != '\0') goto LAB_00678b60;
  if ((*(byte *)((long)param_2 + 0x12) & 0x80) == 0) {
    cVar4 = (*pcVar3)(uVar1,"(",1);
    if (cVar4 != '\0') goto LAB_00678b60;
    cVar4 = FUN_00678c60(param_1,uVar1,lVar2);
  }
  else {
    cVar4 = (*pcVar3)(uVar1,&DAT_00179297,2);
    if (cVar4 != '\0') goto LAB_00678b60;
    local_49 = 1;
    local_38 = &local_49;
    local_48 = uVar1;
    local_40 = lVar2;
    cVar4 = FUN_00678c60(param_1,&local_48,&DAT_0070ea08);
    if (cVar4 != '\0') goto LAB_00678b60;
    cVar4 = FUN_00659ae0(&local_48,",\n",2);
  }
  if (cVar4 == '\0') {
    uVar5 = (*pcVar3)(uVar1,")",1);
    uVar6 = (ulong)uVar5;
  }
LAB_00678b60:
  return uVar6 & 0xffffffff;
}

