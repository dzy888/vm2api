// FUN_006bb130

void FUN_006bb130(undefined8 *param_1,char *param_2,char param_3,long param_4)

{
  long lVar1;
  long lVar2;
  char *pcVar3;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined1 *local_28;
  
  if (*param_2 == '\0') {
    pcVar3 = *(char **)(param_2 + 8);
    lVar2 = *(long *)(param_2 + 0x10);
    if (param_3 != '\0') goto LAB_006bb1a6;
    if (lVar2 == 0) {
      lVar2 = 0;
      goto LAB_006bb1a6;
    }
  }
  else {
    pcVar3 = &DAT_0018ccd4;
    lVar2 = 9;
    if (param_3 != '\0') goto LAB_006bb1a6;
  }
  if ((((param_4 != 0) && (*pcVar3 == '/')) &&
      (lVar1 = FUN_0069d020(pcVar3,lVar2,*(undefined8 *)(param_4 + 8),
                            *(undefined8 *)(param_4 + 0x10)), lVar1 != 0)) &&
     (FUN_0065a6a0(&local_40,lVar1), (int)local_40 != 1)) {
    local_50 = (undefined4)local_38;
    uStack_4c = local_38._4_4_;
    uStack_48 = (undefined4)uStack_30;
    uStack_44 = uStack_30._4_4_;
    local_40 = "/";
    local_38 = FUN_00660c50;
    uStack_30 = &local_50;
    local_28 = &LAB_00658900;
    FUN_00658980(*param_1,param_1[1],&DAT_0016161a,&local_40);
    return;
  }
LAB_006bb1a6:
  FUN_0065f860(pcVar3,lVar2,param_1);
  return;
}

