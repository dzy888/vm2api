// FUN_0067eada

undefined8 FUN_0067eada(long *param_1,undefined1 param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  char cVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (*param_1 == 0) {
    if (param_1[4] != 0) {
      uVar6 = FUN_00658b40(param_1[4],"?",1);
      return uVar6;
    }
  }
  else {
    FUN_006811e1(&local_40,param_1);
    if (CONCAT44(uStack_3c,local_40) == 0) {
      if (param_1[4] != 0) {
        pcVar7 = &DAT_00153c80;
        if ((byte)uStack_38 != 0) {
          pcVar7 = "{recursion limit reached}";
        }
        cVar5 = FUN_00658b40(param_1[4],pcVar7,(ulong)(byte)uStack_38 * 9 + 0x10);
        if (cVar5 != '\0') {
          return 1;
        }
      }
      param_1[2] = CONCAT44(uStack_2c,local_30);
      param_1[3] = CONCAT44(uStack_24,uStack_28);
      *param_1 = CONCAT44(uStack_3c,local_40);
      param_1[1] = CONCAT44(uStack_34,uStack_38);
    }
    else if (param_1[4] != 0) {
      lVar1 = *param_1;
      lVar2 = param_1[1];
      lVar3 = param_1[2];
      lVar4 = param_1[3];
      *(undefined4 *)param_1 = local_40;
      *(undefined4 *)((long)param_1 + 4) = uStack_3c;
      *(undefined4 *)(param_1 + 1) = uStack_38;
      *(undefined4 *)((long)param_1 + 0xc) = uStack_34;
      *(undefined4 *)(param_1 + 2) = local_30;
      *(undefined4 *)((long)param_1 + 0x14) = uStack_2c;
      *(undefined4 *)(param_1 + 3) = uStack_28;
      *(undefined4 *)((long)param_1 + 0x1c) = uStack_24;
      uVar6 = FUN_0067e3ed(param_1,param_2);
      *param_1 = lVar1;
      param_1[1] = lVar2;
      param_1[2] = lVar3;
      param_1[3] = lVar4;
      return uVar6;
    }
  }
  return 0;
}

