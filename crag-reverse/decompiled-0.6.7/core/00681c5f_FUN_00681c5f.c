// FUN_00681c5f

ulong FUN_00681c5f(long *param_1)

{
  ulong uVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  char *pcVar8;
  char **ppcVar9;
  long unaff_R12;
  char **unaff_R15;
  undefined7 uVar10;
  byte bVar11;
  undefined1 auVar12 [16];
  long local_d0;
  long local_c8;
  char *local_c0;
  long local_b8;
  undefined8 local_b0;
  long local_a8;
  undefined8 local_a0;
  undefined1 local_98;
  undefined2 local_90;
  char *local_88;
  byte local_80;
  undefined7 uStack_7f;
  long local_70;
  long local_40;
  long local_38;
  
  bVar11 = 0;
  lVar6 = *param_1;
  if (lVar6 == 0) {
LAB_00681e79:
    if (param_1[4] != 0) {
      cVar2 = FUN_00658b40(param_1[4],"fn(",3);
      unaff_R15 = (char **)CONCAT71((int7)((ulong)unaff_R15 >> 8),1);
      if (cVar2 != '\0') goto LAB_00681fa8;
    }
    uVar5 = FUN_006814e3(param_1);
    unaff_R15 = (char **)CONCAT71((int7)((ulong)unaff_R15 >> 8),1);
    if (((uVar5 & 1) != 0) ||
       ((param_1[4] != 0 && (cVar2 = FUN_00658b40(param_1[4],")",1), cVar2 != '\0'))))
    goto LAB_00681fa8;
    if ((*param_1 == 0) ||
       ((uVar5 = param_1[2], (ulong)param_1[1] <= uVar5 || (*(char *)(*param_1 + uVar5) != 'u')))) {
      if ((param_1[4] == 0) || (cVar2 = FUN_00658b40(param_1[4],&DAT_00158ae0,4), cVar2 == '\0')) {
        uVar5 = FUN_0067f22d(param_1);
        return uVar5;
      }
      goto LAB_00681fa8;
    }
    param_1[2] = uVar5 + 1;
  }
  else {
    uVar5 = param_1[1];
    uVar3 = param_1[2];
    if ((uVar3 < uVar5) && (*(char *)(lVar6 + uVar3) == 'U')) {
      uVar3 = uVar3 + 1;
      param_1[2] = uVar3;
      unaff_R15 = (char **)CONCAT71((int7)((ulong)unaff_R15 >> 8),1);
    }
    else {
      unaff_R15 = (char **)0x0;
    }
    uVar10 = (undefined7)((ulong)unaff_R15 >> 8);
    if ((uVar5 <= uVar3) || (*(char *)(lVar6 + uVar3) != 'K')) {
      if ((char)unaff_R15 != '\0') {
        pcVar8 = (char *)0x0;
LAB_00681ce5:
        if (param_1[4] != 0) {
          cVar2 = FUN_00658b40(param_1[4],"unsafe ",7);
          unaff_R15 = (char **)CONCAT71(uVar10,1);
          if (cVar2 != '\0') goto LAB_00681fa8;
        }
        if (pcVar8 != (char *)0x0) goto LAB_00681d4c;
      }
      goto LAB_00681e79;
    }
    uVar1 = uVar3 + 1;
    param_1[2] = uVar1;
    if ((uVar1 < uVar5) && (*(char *)(lVar6 + uVar1) == 'C')) {
      param_1[2] = uVar3 + 2;
      unaff_R12 = 1;
      local_88 = "C";
LAB_00681d47:
      pcVar8 = local_88;
      if ((char)unaff_R15 != '\0') goto LAB_00681ce5;
LAB_00681d4c:
      lVar6 = param_1[4];
      if (lVar6 != 0) {
        cVar2 = FUN_00658b40(lVar6,"extern \"",8);
        unaff_R15 = (char **)CONCAT71((int7)((ulong)unaff_R15 >> 8),1);
        if (cVar2 != '\0') goto LAB_00681fa8;
      }
      local_d0 = 0;
      local_b0 = 0;
      local_a0 = 0x5f0000005f;
      local_98 = 1;
      local_90 = 1;
      local_c8 = unaff_R12;
      local_c0 = pcVar8;
      local_b8 = unaff_R12;
      local_a8 = unaff_R12;
      lVar4 = FUN_00681fc9();
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0065c8e0(&PTR_s__rust_deps_rustc_demangle_0_1_27_0070fd68);
      }
      if ((lVar6 == 0) || (cVar2 = FUN_00658b40(lVar6,lVar4), cVar2 == '\0')) {
        unaff_R15 = &local_88;
        plVar7 = &local_d0;
        ppcVar9 = unaff_R15;
        for (lVar4 = 9; lVar4 != 0; lVar4 = lVar4 + -1) {
          *ppcVar9 = (char *)*plVar7;
          plVar7 = plVar7 + (ulong)bVar11 * -2 + 1;
          ppcVar9 = ppcVar9 + (ulong)bVar11 * -2 + 1;
        }
        local_38 = lVar6;
        do {
          local_40 = lVar6;
          do {
            lVar4 = lVar6;
            auVar12 = FUN_00681fc9(unaff_R15);
            if (auVar12._0_8_ == 0) {
              if ((local_40 == 0) || (cVar2 = FUN_00658b40(local_40,"\" ",2), cVar2 == '\0'))
              goto LAB_00681e79;
              goto LAB_00681e71;
            }
            lVar6 = 0;
          } while (lVar4 == 0);
          cVar2 = FUN_00658b40(lVar4,"-",1);
          lVar4 = local_38;
        } while ((cVar2 == '\0') &&
                ((lVar6 = 0, local_38 == 0 ||
                 (cVar2 = FUN_00658b40(local_38,auVar12._0_8_,auVar12._8_8_), lVar6 = lVar4,
                 cVar2 == '\0'))));
      }
LAB_00681e71:
      unaff_R15 = (char **)CONCAT71((int7)((ulong)unaff_R15 >> 8),1);
      goto LAB_00681fa8;
    }
    FUN_0067ec37(&local_88,param_1);
    if (local_88 == (char *)0x0) {
      if (param_1[4] != 0) {
        pcVar8 = &DAT_00153c80;
        if (local_80 != 0) {
          pcVar8 = "{recursion limit reached}";
        }
        cVar2 = FUN_00658b40(param_1[4],pcVar8,(ulong)local_80 * 9 + 0x10);
        unaff_R15 = (char **)CONCAT71(uVar10,1);
        if (cVar2 != '\0') goto LAB_00681fa8;
      }
      *param_1 = 0;
      *(byte *)(param_1 + 1) = local_80;
    }
    else {
      unaff_R12 = CONCAT71(uStack_7f,local_80);
      if ((unaff_R12 != 0) && (local_70 == 0)) goto LAB_00681d47;
      if (param_1[4] != 0) {
        cVar2 = FUN_00658b40(param_1[4],&DAT_00153c80,0x10);
        unaff_R15 = (char **)CONCAT71(uVar10,1);
        if (cVar2 != '\0') goto LAB_00681fa8;
      }
      *param_1 = 0;
      *(undefined1 *)(param_1 + 1) = 0;
    }
  }
  unaff_R15 = (char **)0x0;
LAB_00681fa8:
  return (ulong)unaff_R15 & 0xffffffff;
}

