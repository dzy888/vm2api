// FUN_006816e6

ulong FUN_006816e6(long *param_1)

{
  ulong uVar1;
  char cVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 unaff_R14;
  undefined7 uVar5;
  
  if (*param_1 == 0) {
    if (param_1[4] != 0) {
      uVar4 = FUN_00658b40(param_1[4],"?",1);
      return uVar4;
    }
  }
  else {
    uVar4 = param_1[2];
    uVar5 = (undefined7)((ulong)unaff_R14 >> 8);
    if (uVar4 < (ulong)param_1[1]) {
      cVar2 = *(char *)(*param_1 + uVar4);
      param_1[2] = uVar4 + 1;
      if (cVar2 == 'N') {
        if (param_1[4] != 0) {
          cVar2 = FUN_00658b40(param_1[4],"!null",5);
          goto LAB_00681824;
        }
      }
      else if (cVar2 == 'O') {
        uVar3 = (int)param_1[3] + 1;
        *(uint *)(param_1 + 3) = uVar3;
        if (uVar3 < 0x1f5) {
          cVar2 = FUN_006816e6(param_1);
          uVar4 = CONCAT71(uVar5,1);
          while (cVar2 == '\0') {
            if (*param_1 == 0) {
              if (param_1[4] == 0) goto LAB_00681796;
              cVar2 = FUN_00658b40(param_1[4],&DAT_00153c80,0x10);
              goto LAB_0068178e;
            }
            uVar1 = param_1[2];
            if ((uVar1 < (ulong)param_1[1]) && (*(char *)(*param_1 + uVar1) == 'E')) {
              param_1[2] = uVar1 + 1;
              *(int *)(param_1 + 3) = (int)param_1[3] + -1;
              goto LAB_00681828;
            }
            if ((param_1[4] != 0) && (cVar2 = FUN_00658b40(param_1[4]," | ",3), cVar2 != '\0'))
            break;
            cVar2 = FUN_006816e6(param_1);
          }
          goto LAB_0068182b;
        }
        if (param_1[4] != 0) {
          cVar2 = FUN_00658b40(param_1[4],"{recursion limit reached}",0x19);
          uVar4 = CONCAT71(uVar5,1);
          if (cVar2 != '\0') goto LAB_0068182b;
        }
        *param_1 = 0;
        *(undefined1 *)(param_1 + 1) = 1;
      }
      else {
        if (cVar2 != 'R') goto LAB_00681771;
        cVar2 = FUN_0067f9b6(param_1,0);
        uVar4 = CONCAT71(uVar5,1);
        if ((cVar2 != '\0') ||
           ((param_1[4] != 0 && (cVar2 = FUN_00658b40(param_1[4],"..=",3), cVar2 != '\0'))))
        goto LAB_0068182b;
        cVar2 = FUN_0067f9b6(param_1,0);
LAB_00681824:
        uVar4 = CONCAT71(uVar5,1);
        if (cVar2 != '\0') goto LAB_0068182b;
      }
    }
    else {
LAB_00681771:
      if (param_1[4] != 0) {
        cVar2 = FUN_00658b40(param_1[4],&DAT_00153c80,0x10);
LAB_0068178e:
        uVar4 = CONCAT71(uVar5,1);
        if (cVar2 != '\0') goto LAB_0068182b;
      }
LAB_00681796:
      *param_1 = 0;
      *(undefined1 *)(param_1 + 1) = 0;
    }
  }
LAB_00681828:
  uVar4 = 0;
LAB_0068182b:
  return uVar4 & 0xffffffff;
}

