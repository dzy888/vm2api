// FUN_0068096f

undefined8 FUN_0068096f(long *param_1)

{
  ulong uVar1;
  char cVar2;
  long lVar3;
  char *pcVar4;
  long lVar5;
  byte bVar6;
  bool bVar7;
  undefined1 local_78 [4];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  char local_50;
  byte bStack_4f;
  undefined2 uStack_4e;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  lVar3 = *param_1;
  if (lVar3 != 0) {
    lVar5 = 0;
    do {
      uVar1 = param_1[2];
      if ((uVar1 < (ulong)param_1[1]) && (*(char *)(lVar3 + uVar1) == 'E')) {
        param_1[2] = uVar1 + 1;
        return 0;
      }
      bVar7 = lVar5 == 0;
      lVar5 = lVar5 + -1;
      if ((bVar7) || (param_1[4] == 0)) {
LAB_006809e0:
        FUN_0067ebc6(&local_50,param_1,0x73);
        if (local_50 == '\x01') {
          lVar3 = param_1[4];
          bVar6 = bStack_4f;
          if (lVar3 == 0) goto LAB_00680b1f;
          pcVar4 = &DAT_00153c80;
          if (bStack_4f != 0) {
            pcVar4 = "{recursion limit reached}";
          }
          lVar5 = (ulong)bStack_4f * 9 + 0x10;
LAB_00680b0e:
          cVar2 = FUN_00658b40(lVar3,pcVar4,lVar5);
          if (cVar2 != '\0') {
            return 1;
          }
LAB_00680b1f:
          *param_1 = 0;
          *(byte *)(param_1 + 1) = bVar6;
          return 0;
        }
        if (*param_1 == 0) goto LAB_00680a78;
        FUN_0067ec37(&local_50,param_1);
        if (CONCAT44(uStack_4c,CONCAT22(uStack_4e,CONCAT11(bStack_4f,local_50))) == 0) {
          lVar3 = param_1[4];
          bVar6 = (byte)uStack_48;
          if (lVar3 == 0) goto LAB_00680b1f;
          lVar5 = (ulong)(byte)uStack_48 * 9 + 0x10;
          pcVar4 = &DAT_00153c80;
          if ((byte)uStack_48 != 0) {
            pcVar4 = "{recursion limit reached}";
          }
          goto LAB_00680b0e;
        }
        local_68 = local_40;
        uStack_64 = uStack_3c;
        uStack_60 = uStack_38;
        uStack_5c = uStack_34;
        uStack_74 = uStack_4c;
        uStack_70 = uStack_48;
        uStack_6c = uStack_44;
        if (param_1[4] != 0) {
          cVar2 = FUN_0067edee(local_78);
          if (cVar2 != '\0') {
            return 1;
          }
          if ((param_1[4] != 0) && (cVar2 = FUN_00658b40(param_1[4],": ",2), cVar2 != '\0')) {
            return 1;
          }
        }
        cVar2 = FUN_0067f9b6(param_1,1);
        if (cVar2 != '\0') {
          return 1;
        }
      }
      else {
        cVar2 = FUN_00658b40(param_1[4],", ",2);
        if (cVar2 != '\0') {
          return 1;
        }
        if (*param_1 != 0) goto LAB_006809e0;
LAB_00680a78:
        if ((param_1[4] != 0) && (cVar2 = FUN_00658b40(param_1[4],"?",1), cVar2 != '\0')) {
          return 1;
        }
      }
      lVar3 = *param_1;
    } while (lVar3 != 0);
  }
  return 0;
}

