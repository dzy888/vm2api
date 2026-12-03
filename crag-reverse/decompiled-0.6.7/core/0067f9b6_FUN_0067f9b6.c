// FUN_0067f9b6

ulong FUN_0067f9b6(long *param_1,char param_2)

{
  ulong uVar1;
  ulong uVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  ulong uVar6;
  long lVar7;
  ulong extraout_RDX;
  undefined8 uVar8;
  long lVar9;
  char *pcVar10;
  uint uVar11;
  ulong unaff_R15;
  undefined7 uVar12;
  undefined1 auVar13 [16];
  long local_38;
  byte local_30;
  undefined7 uStack_2f;
  
  lVar7 = *param_1;
  if (lVar7 == 0) {
LAB_0067fdbb:
    if (param_1[4] != 0) {
      uVar6 = FUN_00658b40(param_1[4],"?",1);
      return uVar6;
    }
    goto LAB_0067ff6d;
  }
  uVar6 = param_1[1];
  uVar2 = param_1[2];
  uVar12 = (undefined7)(unaff_R15 >> 8);
  if (uVar6 <= uVar2) goto switchD_0067fa52_caseD_53;
  cVar3 = *(char *)(lVar7 + uVar2);
  uVar1 = uVar2 + 1;
  param_1[2] = uVar1;
  uVar11 = (int)param_1[3] + 1;
  *(uint *)(param_1 + 3) = uVar11;
  if (500 < uVar11) {
    if (param_1[4] != 0) {
      cVar3 = FUN_00658b40(param_1[4],"{recursion limit reached}",0x19);
      unaff_R15 = CONCAT71(uVar12,1);
      if (cVar3 != '\0') goto LAB_0067ff70;
    }
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 1;
    goto LAB_0067ff6d;
  }
  switch(cVar3) {
  case 'Q':
switchD_0067fa52_caseD_51:
    if ((param_2 == '\0') && (param_1[4] != 0)) {
      cVar4 = FUN_00658b40(param_1[4],"{",1);
      unaff_R15 = CONCAT71(uVar12,1);
      if (cVar4 != '\0') goto LAB_0067ff70;
    }
    if (param_1[4] != 0) {
      cVar4 = FUN_00658b40(param_1[4],"&",1);
      unaff_R15 = CONCAT71((int7)(unaff_R15 >> 8),1);
      if (cVar4 != '\0') goto LAB_0067ff70;
    }
    if ((cVar3 != 'R') && (param_1[4] != 0)) {
      cVar3 = FUN_00658b40(param_1[4],"mut ",4);
      unaff_R15 = CONCAT71((int7)(unaff_R15 >> 8),1);
      if (cVar3 != '\0') goto LAB_0067ff70;
    }
    cVar3 = FUN_0067f9b6(param_1,1);
    goto LAB_0067fe3c;
  case 'R':
    if ((uVar6 <= uVar1) || (*(char *)(lVar7 + uVar1) != 'e')) goto switchD_0067fa52_caseD_51;
    param_1[2] = uVar2 + 2;
    cVar3 = FUN_0068060a(param_1);
    goto LAB_0067fa97;
  case 'S':
  case 'U':
  case 'W':
  case 'X':
  case 'Y':
  case 'Z':
  case '[':
  case '\\':
  case ']':
  case '^':
  case '_':
  case '`':
  case 'd':
  case 'f':
  case 'g':
  case 'k':
  case 'q':
  case 'r':
  case 'u':
  case 'v':
  case 'w':
    break;
  case 'T':
    if ((param_2 == '\0') && (param_1[4] != 0)) {
      cVar3 = FUN_00658b40(param_1[4],"{",1);
      unaff_R15 = CONCAT71(uVar12,1);
      if (cVar3 != '\0') goto LAB_0067ff70;
    }
    if (param_1[4] != 0) {
      cVar3 = FUN_00658b40(param_1[4],"(",1);
      unaff_R15 = CONCAT71((int7)(unaff_R15 >> 8),1);
      if (cVar3 != '\0') goto LAB_0067ff70;
    }
    auVar13 = FUN_006808db(param_1);
    unaff_R15 = CONCAT71((int7)(unaff_R15 >> 8),1);
    if ((auVar13._0_8_ & 1) != 0) goto LAB_0067ff70;
    if (auVar13._8_8_ == 1) {
      if (param_1[4] == 0) goto LAB_0067faa2;
      cVar3 = FUN_00658b40(param_1[4],",",1);
      if (cVar3 != '\0') goto LAB_0067ff70;
    }
LAB_0067fd05:
    lVar7 = param_1[4];
    if (lVar7 == 0) goto LAB_0067faa2;
    pcVar10 = ")";
LAB_0067feea:
    uVar8 = 1;
LAB_0067feef:
    cVar3 = FUN_00658b40(lVar7,pcVar10,uVar8);
    goto LAB_0067fe3f;
  case 'V':
    if ((param_2 == '\0') && (param_1[4] != 0)) {
      cVar3 = FUN_00658b40(param_1[4],"{",1);
      unaff_R15 = CONCAT71(uVar12,1);
      if (cVar3 != '\0') goto LAB_0067ff70;
    }
    cVar3 = FUN_0067e3ed(param_1,1);
    unaff_R15 = CONCAT71((int7)(unaff_R15 >> 8),1);
    if (cVar3 != '\0') goto LAB_0067ff70;
    if (*param_1 == 0) goto LAB_0067fdbb;
    uVar6 = param_1[2];
    if ((ulong)param_1[1] <= uVar6) {
LAB_0067fd98:
      if (param_1[4] != 0) {
        cVar3 = FUN_00658b40(param_1[4],&DAT_00153c80,0x10);
        goto LAB_0067fc5f;
      }
      goto LAB_0067fc67;
    }
    cVar3 = *(char *)(*param_1 + uVar6);
    param_1[2] = uVar6 + 1;
    if (cVar3 == 'S') {
      if (((param_1[4] != 0) && (cVar3 = FUN_00658b40(param_1[4]," { ",3), cVar3 != '\0')) ||
         (lVar7 = FUN_0068096f(param_1), lVar7 != 0)) goto LAB_0067ff70;
      lVar7 = param_1[4];
      if (lVar7 == 0) goto LAB_0067faa2;
      pcVar10 = " }";
      uVar8 = 2;
      goto LAB_0067feef;
    }
    if (cVar3 == 'T') {
      if (((param_1[4] != 0) && (cVar3 = FUN_00658b40(param_1[4],"(",1), cVar3 != '\0')) ||
         (lVar7 = FUN_00680852(param_1), lVar7 != 0)) goto LAB_0067ff70;
      goto LAB_0067fd05;
    }
    if (cVar3 != 'U') goto LAB_0067fd98;
    goto LAB_0067fe47;
  case 'a':
  case 'i':
  case 'l':
  case 'n':
  case 's':
  case 'x':
    if ((uVar1 < uVar6) && (*(char *)(lVar7 + uVar1) == 'n')) {
      param_1[2] = uVar2 + 2;
      if (param_1[4] != 0) {
        cVar4 = FUN_00658b40(param_1[4],"-",1);
        unaff_R15 = CONCAT71(uVar12,1);
        if (cVar4 != '\0') goto LAB_0067ff70;
      }
    }
  case 'h':
  case 'j':
  case 'm':
  case 'o':
  case 't':
  case 'y':
    cVar3 = FUN_0068011b(param_1,cVar3);
    goto LAB_0067fa97;
  case 'b':
    FUN_0068035e(&local_38,param_1);
    if (local_38 == 0) {
      lVar7 = param_1[4];
      if (lVar7 != 0) {
        pcVar10 = &DAT_00153c80;
        if (local_30 != 0) {
          pcVar10 = "{recursion limit reached}";
        }
        lVar9 = (ulong)local_30 * 9 + 0x10;
        bVar5 = local_30;
LAB_0067ff56:
        cVar3 = FUN_00658b40(lVar7,pcVar10,lVar9);
        unaff_R15 = CONCAT71(uVar12,1);
        local_30 = bVar5;
        if (cVar3 != '\0') goto LAB_0067ff70;
      }
LAB_0067ff62:
      *param_1 = 0;
      *(byte *)(param_1 + 1) = local_30;
      goto LAB_0067ff6d;
    }
    auVar13 = FUN_006803e9(local_38,CONCAT71(uStack_2f,local_30));
    if (auVar13._0_8_ != 1) break;
    if (auVar13._8_8_ == 0) {
      lVar7 = param_1[4];
      if (lVar7 == 0) goto LAB_0067faa2;
      pcVar10 = "false";
      uVar8 = 5;
      goto LAB_0067fe69;
    }
    if (auVar13._8_8_ != 1) break;
    lVar7 = param_1[4];
    if (lVar7 != 0) {
      pcVar10 = "true";
      uVar8 = 4;
      goto LAB_0067fe69;
    }
    goto LAB_0067faa2;
  case 'c':
    FUN_0068035e(&local_38,param_1);
    if (local_38 == 0) {
      lVar7 = param_1[4];
      if (lVar7 != 0) {
        lVar9 = (ulong)local_30 * 9 + 0x10;
        pcVar10 = &DAT_00153c80;
        bVar5 = local_30;
        if (local_30 != 0) {
          pcVar10 = "{recursion limit reached}";
        }
        goto LAB_0067ff56;
      }
      goto LAB_0067ff62;
    }
    bVar5 = FUN_006803e9(local_38,CONCAT71(uStack_2f,local_30));
    if (((extraout_RDX >> 0x20 == 0 & bVar5) == 1) &&
       (0xffef07ff < ((uint)extraout_RDX ^ 0xd800) - 0x110000)) {
      cVar3 = FUN_0068052f(param_1[4],extraout_RDX & 0xffffffff);
      goto LAB_0067fa97;
    }
    break;
  case 'e':
    if ((param_2 == '\0') && (param_1[4] != 0)) {
      cVar3 = FUN_00658b40(param_1[4],"{",1);
      unaff_R15 = CONCAT71(uVar12,1);
      if (cVar3 != '\0') goto LAB_0067ff70;
    }
    if (param_1[4] != 0) {
      cVar3 = FUN_00658b40(param_1[4],"*",1);
      unaff_R15 = CONCAT71((int7)(unaff_R15 >> 8),1);
      if (cVar3 != '\0') goto LAB_0067ff70;
    }
    cVar3 = FUN_0068060a(param_1);
LAB_0067fe3c:
    unaff_R15 = CONCAT71((int7)(unaff_R15 >> 8),1);
LAB_0067fe3f:
    if (cVar3 != '\0') goto LAB_0067ff70;
LAB_0067fe47:
    if ((param_2 == '\0') && (lVar7 = param_1[4], lVar7 != 0)) {
      pcVar10 = "}";
LAB_0067fe64:
      uVar8 = 1;
LAB_0067fe69:
      cVar3 = FUN_00658b40(lVar7,pcVar10,uVar8);
LAB_0067fa97:
      unaff_R15 = CONCAT71((int7)(unaff_R15 >> 8),1);
      if (cVar3 != '\0') goto LAB_0067ff70;
    }
LAB_0067faa2:
    if (*param_1 != 0) {
      *(int *)(param_1 + 3) = (int)param_1[3] + -1;
    }
    goto LAB_0067ff6d;
  case 'p':
    lVar7 = param_1[4];
    if (lVar7 == 0) goto LAB_0067faa2;
    pcVar10 = "_";
    goto LAB_0067fe64;
  default:
    if (cVar3 == 'A') {
      if ((param_2 == '\0') && (param_1[4] != 0)) {
        cVar3 = FUN_00658b40(param_1[4],"{",1);
        unaff_R15 = CONCAT71(uVar12,1);
        if (cVar3 != '\0') goto LAB_0067ff70;
      }
      if (param_1[4] != 0) {
        cVar3 = FUN_00658b40(param_1[4],"[",1);
        unaff_R15 = CONCAT71((int7)(unaff_R15 >> 8),1);
        if (cVar3 != '\0') goto LAB_0067ff70;
      }
      lVar7 = FUN_00680852(param_1);
      unaff_R15 = CONCAT71((int7)(unaff_R15 >> 8),1);
      if (lVar7 != 0) goto LAB_0067ff70;
      lVar7 = param_1[4];
      if (lVar7 == 0) goto LAB_0067faa2;
      pcVar10 = "]";
      goto LAB_0067feea;
    }
    if (cVar3 == 'B') {
      cVar3 = FUN_00680272(param_1,param_2);
      goto LAB_0067fa97;
    }
  }
switchD_0067fa52_caseD_53:
  if (param_1[4] != 0) {
    cVar3 = FUN_00658b40(param_1[4],&DAT_00153c80,0x10);
    unaff_R15 = CONCAT71(uVar12,1);
LAB_0067fc5f:
    if (cVar3 != '\0') goto LAB_0067ff70;
  }
LAB_0067fc67:
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
LAB_0067ff6d:
  unaff_R15 = 0;
LAB_0067ff70:
  return unaff_R15 & 0xffffffff;
}

