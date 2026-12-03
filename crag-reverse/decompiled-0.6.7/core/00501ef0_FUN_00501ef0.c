// FUN_00501ef0

void FUN_00501ef0(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5,
                 long *param_6)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  ulong uVar18;
  ulong uVar19;
  undefined1 auVar20 [16];
  
  lVar1 = param_2[1];
  uVar2 = param_2[2];
  if (0xff < uVar2 - 1) {
LAB_0050200c:
    *(undefined1 *)(param_1 + 1) = 3;
    *param_1 = -1;
    if (*param_5 != 0) {
      (*(code *)PTR_free_00713af8)(param_5[1]);
    }
    if (*param_4 != 0) {
      (*(code *)PTR_free_00713af8)(param_4[1]);
    }
    if (*param_3 != 0) {
      (*(code *)PTR_free_00713af8)(param_3[1]);
    }
    if (*param_2 == 0) {
      return;
    }
    (*(code *)PTR_free_00713af8)(lVar1);
    return;
  }
  if (uVar2 < 0x10) {
    uVar18 = 0;
    do {
      if (*(char *)(lVar1 + uVar18) == '\0') goto LAB_0050200c;
      uVar18 = uVar18 + 1;
    } while (uVar2 != uVar18);
LAB_00501fdf:
    auVar20 = FUN_00212ad0(lVar1,uVar2);
    if ((auVar20._8_8_ == uVar2) &&
       (iVar17 = (*(code *)PTR_bcmp_00713b08)(auVar20._0_8_,lVar1,uVar2), iVar17 == 0)) {
      lVar1 = param_2[2];
      lVar6 = *param_2;
      lVar7 = param_2[1];
      lVar3 = param_3[2];
      lVar8 = *param_3;
      lVar9 = param_3[1];
      lVar4 = param_4[2];
      lVar10 = *param_4;
      lVar11 = param_4[1];
      lVar12 = *param_5;
      lVar13 = param_5[1];
      lVar5 = param_5[2];
      lVar14 = param_6[1];
      lVar15 = param_6[2];
      lVar16 = param_6[3];
      param_1[0x47] = *param_6;
      param_1[0x48] = lVar14;
      param_1[0x49] = lVar15;
      param_1[0x4a] = lVar16;
      *(char *)(param_1 + 0x4b) = (char)param_6[4];
      *param_1 = lVar6;
      param_1[1] = lVar7;
      param_1[2] = lVar1;
      param_1[3] = lVar8;
      param_1[4] = lVar9;
      param_1[5] = lVar3;
      param_1[6] = lVar10;
      param_1[7] = lVar11;
      param_1[8] = lVar4;
      param_1[9] = lVar12;
      param_1[10] = lVar13;
      param_1[0xb] = lVar5;
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined1 *)((long)param_1 + 100) = 0;
      param_1[0xd] = 2;
      return;
    }
    goto LAB_0050200c;
  }
  uVar18 = (lVar1 + 7U & 0xfffffffffffffff8) - lVar1;
  if (uVar18 == 0) {
    uVar18 = 0;
  }
  else {
    uVar19 = 0;
    do {
      if (*(char *)(lVar1 + uVar19) == '\0') goto LAB_0050200c;
      uVar19 = uVar19 + 1;
    } while (uVar18 != uVar19);
    if (uVar2 - 0x10 < uVar18) goto LAB_00501fda;
  }
  do {
    uVar19 = *(ulong *)(lVar1 + 8 + uVar18);
    if (((0x101010101010100 - *(ulong *)(lVar1 + uVar18) | *(ulong *)(lVar1 + uVar18)) &
         0x8080808080808080 & (0x101010101010100 - uVar19 | uVar19)) != 0x8080808080808080) break;
    uVar18 = uVar18 + 0x10;
  } while (uVar18 <= uVar2 - 0x10);
LAB_00501fda:
  do {
    if (uVar2 == uVar18) goto LAB_00501fdf;
    if (*(char *)(lVar1 + uVar18) == '\0') goto LAB_0050200c;
    uVar18 = uVar18 + 1;
  } while( true );
}

