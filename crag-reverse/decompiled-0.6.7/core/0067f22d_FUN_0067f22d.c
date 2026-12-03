// FUN_0067f22d

ulong FUN_0067f22d(long *param_1)

{
  ulong uVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  char *pcVar8;
  char *pcVar9;
  long lVar10;
  undefined7 uVar11;
  undefined1 auVar12 [16];
  char local_40;
  byte local_3f;
  long local_38;
  
  pcVar8 = (char *)*param_1;
  if (pcVar8 == (char *)0x0) {
    lVar10 = param_1[4];
    if (lVar10 != 0) {
      auVar12._8_8_ = 1;
      auVar12._0_8_ = "?";
LAB_0067f297:
      uVar5 = FUN_00658b40(lVar10,auVar12._0_8_,auVar12._8_8_);
      return uVar5;
    }
    goto LAB_0067f2da;
  }
  uVar5 = param_1[1];
  uVar1 = param_1[2];
  uVar11 = (undefined7)((ulong)pcVar8 >> 8);
  if (uVar5 <= uVar1) {
    if (param_1[4] != 0) {
      cVar2 = FUN_00658b40(param_1[4],&DAT_00153c80,0x10);
      pcVar8 = (char *)CONCAT71(uVar11,1);
LAB_0067f2c8:
      if (cVar2 != '\0') goto LAB_0067f2dd;
    }
LAB_0067f2cc:
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 0;
    goto LAB_0067f2da;
  }
  cVar2 = pcVar8[uVar1];
  param_1[2] = uVar1 + 1;
  auVar12 = FUN_0068125c(cVar2);
  if (auVar12._0_8_ != 0) {
    lVar10 = param_1[4];
    if (lVar10 != 0) goto LAB_0067f297;
    goto LAB_0067f2da;
  }
  uVar7 = uVar1 + 1;
  uVar4 = (int)param_1[3] + 1;
  *(uint *)(param_1 + 3) = uVar4;
  if (500 < uVar4) {
    if (param_1[4] != 0) {
      cVar2 = FUN_00658b40(param_1[4],"{recursion limit reached}",0x19);
      pcVar8 = (char *)CONCAT71(uVar11,1);
      if (cVar2 != '\0') goto LAB_0067f2dd;
    }
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 1;
    goto LAB_0067f2da;
  }
  switch(cVar2) {
  case 'A':
  case 'S':
    if (param_1[4] != 0) {
      cVar3 = FUN_00658b40(param_1[4],"[",1);
      pcVar8 = (char *)CONCAT71(uVar11,1);
      if (cVar3 != '\0') goto LAB_0067f2dd;
    }
    cVar3 = FUN_0067f22d(param_1);
    pcVar8 = (char *)CONCAT71((int7)((ulong)pcVar8 >> 8),1);
    if ((cVar3 != '\0') ||
       ((cVar2 == 'A' &&
        (((param_1[4] != 0 && (cVar2 = FUN_00658b40(param_1[4],"; ",2), cVar2 != '\0')) ||
         (cVar2 = FUN_0067f9b6(param_1,1), cVar2 != '\0')))))) goto LAB_0067f2dd;
    lVar10 = param_1[4];
    if (lVar10 != 0) {
      pcVar9 = "]";
      goto LAB_0067f580;
    }
    goto LAB_0067f77c;
  case 'B':
    cVar2 = FUN_00681404(param_1);
    break;
  default:
    param_1[2] = uVar1;
    cVar2 = FUN_0067e3ed(param_1,0);
    break;
  case 'D':
    if (param_1[4] != 0) {
      cVar2 = FUN_00658b40(param_1[4],&DAT_00158b98,4);
      pcVar8 = (char *)CONCAT71(uVar11,1);
      if (cVar2 != '\0') goto LAB_0067f2dd;
    }
    cVar2 = FUN_00681572(param_1);
    uVar11 = (undefined7)((ulong)pcVar8 >> 8);
    pcVar8 = (char *)CONCAT71(uVar11,1);
    if (cVar2 != '\0') goto LAB_0067f2dd;
    if (((*param_1 == 0) || (uVar5 = param_1[2], (ulong)param_1[1] <= uVar5)) ||
       (*(char *)(*param_1 + uVar5) != 'L')) {
      if (param_1[4] != 0) {
        cVar2 = FUN_00658b40(param_1[4],&DAT_00153c80,0x10);
        goto LAB_0067f2c8;
      }
      goto LAB_0067f2cc;
    }
    param_1[2] = uVar5 + 1;
    FUN_0067f919(&local_40,param_1);
    if (local_40 != '\0') {
      if (param_1[4] != 0) {
        pcVar8 = &DAT_00153c80;
        if (local_3f != 0) {
          pcVar8 = "{recursion limit reached}";
        }
        cVar2 = FUN_00658b40(param_1[4],pcVar8,(ulong)local_3f * 9 + 0x10);
        pcVar8 = (char *)CONCAT71(uVar11,1);
        if (cVar2 != '\0') goto LAB_0067f2dd;
      }
      *param_1 = 0;
      *(byte *)(param_1 + 1) = local_3f;
      goto LAB_0067f2da;
    }
    if (local_38 == 0) goto LAB_0067f77c;
    if ((param_1[4] != 0) && (cVar2 = FUN_00658b40(param_1[4]," + ",3), cVar2 != '\0'))
    goto LAB_0067f2dd;
    cVar2 = FUN_00680030(param_1,local_38);
    goto LAB_0067f774;
  case 'F':
    cVar2 = FUN_00681287(param_1);
    break;
  case 'O':
  case 'P':
    if (param_1[4] != 0) {
      cVar3 = FUN_00658b40(param_1[4],"*",1);
      pcVar8 = (char *)CONCAT71(uVar11,1);
      if (cVar3 != '\0') goto LAB_0067f2dd;
    }
    if (cVar2 == 'P') {
      lVar10 = param_1[4];
      if (lVar10 == 0) goto LAB_0067f766;
      pcVar9 = "const ";
      uVar6 = 6;
    }
    else {
LAB_0067f740:
      lVar10 = param_1[4];
      if (lVar10 == 0) goto LAB_0067f766;
      pcVar9 = "mut ";
      uVar6 = 4;
    }
    cVar2 = FUN_00658b40(lVar10,pcVar9,uVar6);
    pcVar8 = (char *)CONCAT71((int7)((ulong)pcVar8 >> 8),1);
    if (cVar2 != '\0') goto LAB_0067f2dd;
    goto LAB_0067f766;
  case 'Q':
  case 'R':
    if (param_1[4] == 0) {
LAB_0067f479:
      if ((uVar7 < uVar5) && (pcVar8[uVar7] == 'L')) {
        param_1[2] = uVar7 + 1;
        pcVar8 = &local_40;
        FUN_0067f919(pcVar8,param_1);
        uVar11 = (undefined7)((ulong)pcVar8 >> 8);
        if (local_40 != '\0') {
          if (param_1[4] != 0) {
            pcVar8 = &DAT_00153c80;
            if (local_3f != 0) {
              pcVar8 = "{recursion limit reached}";
            }
            cVar2 = FUN_00658b40(param_1[4],pcVar8,(ulong)local_3f * 9 + 0x10);
            pcVar8 = (char *)CONCAT71(uVar11,1);
            if (cVar2 != '\0') goto LAB_0067f2dd;
          }
          *param_1 = 0;
          *(byte *)(param_1 + 1) = local_3f;
          goto LAB_0067f2da;
        }
        if (local_38 != 0) {
          cVar3 = FUN_00680030(param_1);
          pcVar8 = (char *)CONCAT71(uVar11,1);
          if ((cVar3 != '\0') ||
             ((param_1[4] != 0 && (cVar3 = FUN_00658b40(param_1[4]," ",1), cVar3 != '\0'))))
          goto LAB_0067f2dd;
        }
      }
    }
    else {
      cVar3 = FUN_00658b40(param_1[4],"&",1);
      pcVar8 = (char *)CONCAT71(uVar11,1);
      if (cVar3 != '\0') goto LAB_0067f2dd;
      pcVar8 = (char *)*param_1;
      if (pcVar8 != (char *)0x0) {
        uVar5 = param_1[1];
        uVar7 = param_1[2];
        goto LAB_0067f479;
      }
    }
    if (cVar2 != 'R') goto LAB_0067f740;
LAB_0067f766:
    cVar2 = FUN_0067f22d(param_1);
    break;
  case 'T':
    if (param_1[4] != 0) {
      cVar2 = FUN_00658b40(param_1[4],"(",1);
      pcVar8 = (char *)CONCAT71(uVar11,1);
      if (cVar2 != '\0') goto LAB_0067f2dd;
    }
    auVar12 = FUN_006814e3(param_1);
    pcVar8 = (char *)CONCAT71((int7)((ulong)pcVar8 >> 8),1);
    if ((auVar12._0_8_ & 1) != 0) goto LAB_0067f2dd;
    if (auVar12._8_8_ == 1) {
      if (param_1[4] == 0) goto LAB_0067f77c;
      cVar2 = FUN_00658b40(param_1[4],",",1);
      if (cVar2 != '\0') goto LAB_0067f2dd;
    }
    lVar10 = param_1[4];
    if (lVar10 != 0) {
      pcVar9 = ")";
LAB_0067f580:
      cVar2 = FUN_00658b40(lVar10,pcVar9,1);
      goto LAB_0067f774;
    }
    goto LAB_0067f77c;
  case 'W':
    cVar2 = FUN_0067f22d(param_1);
    pcVar8 = (char *)CONCAT71(uVar11,1);
    if ((cVar2 != '\0') ||
       ((param_1[4] != 0 && (cVar2 = FUN_00658b40(param_1[4],&DAT_00158b5c,4), cVar2 != '\0'))))
    goto LAB_0067f2dd;
    cVar2 = FUN_006816e6(param_1);
    goto LAB_0067f774;
  }
  pcVar8 = (char *)CONCAT71((int7)((ulong)pcVar8 >> 8),1);
LAB_0067f774:
  if (cVar2 == '\0') {
LAB_0067f77c:
    if (*param_1 != 0) {
      *(int *)(param_1 + 3) = (int)param_1[3] + -1;
    }
LAB_0067f2da:
    pcVar8 = (char *)0x0;
  }
LAB_0067f2dd:
  return (ulong)pcVar8 & 0xffffffff;
}

