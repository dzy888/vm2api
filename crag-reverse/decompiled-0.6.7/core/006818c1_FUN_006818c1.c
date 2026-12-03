// FUN_006818c1

undefined8 FUN_006818c1(long *param_1)

{
  ulong uVar1;
  char cVar2;
  byte bVar3;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  long lVar7;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  lVar4 = *param_1;
  if (lVar4 != 0) {
    lVar7 = 0;
    do {
      uVar1 = param_1[2];
      if ((uVar1 < (ulong)param_1[1]) && (*(char *)(lVar4 + uVar1) == 'E')) {
        param_1[2] = uVar1 + 1;
        return 0;
      }
      if ((((lVar7 != 0) && (param_1[4] != 0)) &&
          (cVar2 = FUN_00658b40(param_1[4]," + ",3), cVar2 != '\0')) ||
         (bVar3 = FUN_00681b16(param_1), bVar3 == 2)) {
        return 1;
      }
      lVar4 = *param_1;
      if (lVar4 == 0) {
LAB_00681a55:
        if ((bVar3 & 1) != 0) goto LAB_00681a59;
      }
      else {
        do {
          uVar1 = param_1[2];
          if (((ulong)param_1[1] <= uVar1) || (*(char *)(lVar4 + uVar1) != 'p')) goto LAB_00681a55;
          param_1[2] = uVar1 + 1;
          if ((bVar3 & 1) == 0) {
            lVar4 = param_1[4];
            if (lVar4 != 0) {
              uVar5 = 1;
              pcVar6 = "<";
              goto LAB_00681992;
            }
          }
          else {
            lVar4 = param_1[4];
            if (lVar4 != 0) {
              uVar5 = 2;
              pcVar6 = ", ";
LAB_00681992:
              cVar2 = FUN_00658b40(lVar4,pcVar6,uVar5);
              if (cVar2 != '\0') {
                return 1;
              }
            }
          }
          if (*param_1 == 0) {
            lVar4 = param_1[4];
            if (lVar4 == 0) goto LAB_00681a81;
            pcVar6 = "?";
            goto LAB_00681a74;
          }
          FUN_0067ec37(&local_50,param_1);
          if (CONCAT44(uStack_4c,local_50) == 0) {
            if (param_1[4] != 0) {
              pcVar6 = &DAT_00153c80;
              if ((byte)uStack_48 != 0) {
                pcVar6 = "{recursion limit reached}";
              }
              cVar2 = FUN_00658b40(param_1[4],pcVar6,(ulong)(byte)uStack_48 * 9 + 0x10);
              if (cVar2 != '\0') {
                return 1;
              }
            }
            *param_1 = 0;
            *(byte *)(param_1 + 1) = (byte)uStack_48;
            return 0;
          }
          local_68 = local_40;
          uStack_64 = uStack_3c;
          uStack_60 = uStack_38;
          uStack_5c = uStack_34;
          local_78 = local_50;
          uStack_74 = uStack_4c;
          uStack_70 = uStack_48;
          uStack_6c = uStack_44;
          if (param_1[4] != 0) {
            cVar2 = FUN_0067edee(&local_78);
            if (cVar2 != '\0') {
              return 1;
            }
            if ((param_1[4] != 0) && (cVar2 = FUN_00658b40(param_1[4]," = ",3), cVar2 != '\0')) {
              return 1;
            }
          }
          if (((*param_1 == 0) || (uVar1 = param_1[2], (ulong)param_1[1] <= uVar1)) ||
             (*(char *)(*param_1 + uVar1) != 'K')) {
            cVar2 = FUN_0067f22d(param_1);
          }
          else {
            param_1[2] = uVar1 + 1;
            cVar2 = FUN_0067f9b6(param_1,0);
          }
          if (cVar2 != '\0') {
            return 1;
          }
          lVar4 = *param_1;
          bVar3 = 1;
        } while (lVar4 != 0);
LAB_00681a59:
        lVar4 = param_1[4];
        if (lVar4 != 0) {
          pcVar6 = ">";
LAB_00681a74:
          cVar2 = FUN_00658b40(lVar4,pcVar6,1);
          if (cVar2 != '\0') {
            return 1;
          }
        }
      }
LAB_00681a81:
      lVar4 = *param_1;
      lVar7 = lVar7 + 1;
    } while (lVar4 != 0);
  }
  return 0;
}

