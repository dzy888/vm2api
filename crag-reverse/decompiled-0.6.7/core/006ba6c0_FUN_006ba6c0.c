// FUN_006ba6c0

void FUN_006ba6c0(long *param_1,int *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_98;
  long lStack_90;
  long local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  int local_60;
  undefined4 uStack_5c;
  long local_58;
  long lStack_50;
  long local_48;
  long lStack_40;
  long local_38;
  long lStack_30;
  long local_28;
  
  if (*param_2 == -1) {
    lVar2 = *(long *)(param_2 + 2);
    lVar3 = *(long *)(param_2 + 4);
  }
  else {
    lVar2 = *(long *)(param_2 + 10);
    if (lVar2 == 0) {
      *param_1 = -1;
      return;
    }
    lVar3 = *(long *)(param_2 + 0xc);
  }
  FUN_0065a6a0(&local_60,lVar2,lVar3);
  if (local_60 == 1) {
    lVar1 = 2;
  }
  else {
    FUN_0067da43(&local_60,local_58,lStack_50);
    lVar1 = CONCAT44(uStack_5c,local_60);
    if (lVar1 != 2) {
      local_68 = local_28;
      local_78 = local_38;
      lStack_70 = lStack_30;
      local_88 = local_48;
      lStack_80 = lStack_40;
      local_98 = local_58;
      lStack_90 = lStack_50;
    }
  }
  *param_1 = lVar1;
  param_1[1] = local_98;
  param_1[2] = lStack_90;
  param_1[3] = local_88;
  param_1[4] = lStack_80;
  param_1[5] = local_78;
  param_1[6] = lStack_70;
  param_1[7] = local_68;
  param_1[8] = lVar2;
  param_1[9] = lVar3;
  return;
}

