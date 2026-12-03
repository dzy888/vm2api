// FUN_0067f7cf

undefined8 FUN_0067f7cf(long *param_1)

{
  char cVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  char *pcVar5;
  long lVar6;
  bool bVar7;
  char local_40;
  byte local_3f;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    lVar6 = 0;
    do {
      uVar4 = param_1[1];
      uVar3 = param_1[2];
      if ((uVar3 < uVar4) && (*(char *)(lVar2 + uVar3) == 'E')) {
        param_1[2] = uVar3 + 1;
        return 0;
      }
      bVar7 = lVar6 == 0;
      lVar6 = lVar6 + -1;
      if ((bVar7) || (param_1[4] == 0)) {
LAB_0067f84b:
        if (uVar4 <= uVar3) goto LAB_0067f884;
        if (*(char *)(lVar2 + uVar3) == 'K') {
          param_1[2] = uVar3 + 1;
          cVar1 = FUN_0067f9b6(param_1,0);
        }
        else {
          if (*(char *)(lVar2 + uVar3) != 'L') goto LAB_0067f884;
          param_1[2] = uVar3 + 1;
          FUN_0067f919(&local_40,param_1);
          if (local_40 != '\0') {
            if (param_1[4] != 0) {
              pcVar5 = &DAT_00153c80;
              if (local_3f != 0) {
                pcVar5 = "{recursion limit reached}";
              }
              cVar1 = FUN_00658b40(param_1[4],pcVar5,(ulong)local_3f * 9 + 0x10);
              if (cVar1 != '\0') {
                return 1;
              }
            }
            *param_1 = 0;
            *(byte *)(param_1 + 1) = local_3f;
            return 0;
          }
          cVar1 = FUN_00680030(param_1);
        }
      }
      else {
        cVar1 = FUN_00658b40(param_1[4],", ",2);
        if (cVar1 != '\0') {
          return 1;
        }
        lVar2 = *param_1;
        if (lVar2 != 0) {
          uVar4 = param_1[1];
          uVar3 = param_1[2];
          goto LAB_0067f84b;
        }
LAB_0067f884:
        cVar1 = FUN_0067f22d(param_1);
      }
      if (cVar1 != '\0') {
        return 1;
      }
      lVar2 = *param_1;
    } while (lVar2 != 0);
  }
  return 0;
}

