// FUN_00681572

ulong FUN_00681572(long *param_1)

{
  char cVar1;
  ulong uVar2;
  char *pcVar3;
  long lVar4;
  undefined7 uVar5;
  char local_40;
  byte local_3f;
  long local_38;
  
  if (*param_1 == 0) {
    if (param_1[4] != 0) {
      uVar2 = FUN_00658b40(param_1[4],"?",1);
      return uVar2;
    }
  }
  else {
    FUN_0067ebc6(&local_40,param_1,0x47);
    uVar5 = (undefined7)((ulong)&local_40 >> 8);
    if (local_40 != '\x01') {
      if (param_1[4] == 0) {
        uVar2 = FUN_006818c1(param_1);
      }
      else if (local_38 == 0) {
LAB_006816c5:
        uVar2 = FUN_006818c1(param_1);
        *(int *)(param_1 + 5) = (int)param_1[5] - (int)local_38;
      }
      else {
        cVar1 = FUN_00658b40(param_1[4],"for<",4);
        uVar2 = CONCAT71(uVar5,1);
        if (cVar1 == '\0') {
          lVar4 = 0;
          do {
            if (local_38 == lVar4) {
              if ((param_1[4] == 0) || (cVar1 = FUN_00658b40(param_1[4],"> ",2), cVar1 == '\0'))
              goto LAB_006816c5;
              break;
            }
            if (((lVar4 != 0) && (param_1[4] != 0)) &&
               (cVar1 = FUN_00658b40(param_1[4],", ",2), cVar1 != '\0')) break;
            *(int *)(param_1 + 5) = (int)param_1[5] + 1;
            cVar1 = FUN_00680030(param_1,1);
            lVar4 = lVar4 + 1;
          } while (cVar1 == '\0');
        }
      }
      goto LAB_006816d4;
    }
    if (param_1[4] != 0) {
      pcVar3 = &DAT_00153c80;
      if (local_3f != 0) {
        pcVar3 = "{recursion limit reached}";
      }
      cVar1 = FUN_00658b40(param_1[4],pcVar3,(ulong)local_3f * 9 + 0x10);
      uVar2 = CONCAT71(uVar5,1);
      if (cVar1 != '\0') goto LAB_006816d4;
    }
    *param_1 = 0;
    *(byte *)(param_1 + 1) = local_3f;
  }
  uVar2 = 0;
LAB_006816d4:
  return uVar2 & 0xffffffff;
}

