// FUN_00681fc9

undefined1  [16] FUN_00681fc9(ulong *param_1)

{
  char cVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long unaff_R12;
  ulong uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  
  if (*(char *)((long)param_1 + 0x41) == '\0') {
    uVar2 = param_1[2];
    uVar3 = param_1[3];
    uVar4 = param_1[5];
    uVar13 = param_1[4];
    if (uVar13 <= uVar4 && uVar4 <= uVar3) {
      uVar6 = param_1[7];
      uVar12 = (ulong)(byte)uVar6;
      cVar1 = *(char *)((long)param_1 + uVar12 + 0x2f);
      do {
        uVar8 = uVar4 - uVar13;
        if (uVar8 < 0x10) {
          uVar10 = 0;
          if (uVar8 != 0) {
            do {
              if (*(char *)(uVar2 + uVar13 + uVar10) == cVar1) {
                auVar14._8_8_ = uVar10;
                auVar14._0_8_ = 1;
                goto LAB_00682071;
              }
              uVar10 = uVar10 + 1;
            } while (uVar8 != uVar10);
            uVar10 = uVar8;
          }
          auVar5._8_8_ = 0;
          auVar5._0_8_ = uVar10;
          auVar14 = auVar5 << 0x40;
        }
        else {
          auVar14 = FUN_0065cae0(cVar1,uVar2 + uVar13,uVar8);
        }
LAB_00682071:
        if (auVar14._0_8_ != 1) {
          param_1[4] = uVar4;
          break;
        }
        uVar13 = uVar13 + auVar14._8_8_ + 1;
        param_1[4] = uVar13;
        if ((uVar12 <= uVar13) && (uVar13 <= uVar3)) {
          if (4 < (byte)uVar6) {
                    /* WARNING: Subroutine does not return */
            FUN_0065a8a0(0,uVar12,4,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711748);
          }
          iVar7 = (*(code *)PTR_bcmp_00713b08)(uVar2 + (uVar13 - uVar12),param_1 + 6,uVar12);
          if (iVar7 == 0) {
            unaff_R12 = (uVar13 - uVar12) - *param_1;
            lVar9 = uVar2 + *param_1;
            *param_1 = uVar13;
            goto LAB_006820e4;
          }
        }
      } while (uVar13 <= uVar4);
    }
    *(undefined1 *)((long)param_1 + 0x41) = 1;
    lVar11 = uVar2 + *param_1;
    unaff_R12 = param_1[1] - *param_1;
    lVar9 = 0;
    if (unaff_R12 != 0) {
      lVar9 = lVar11;
    }
    if ((char)param_1[8] != '\0') {
      lVar9 = lVar11;
    }
  }
  else {
    lVar9 = 0;
  }
LAB_006820e4:
  auVar15._8_8_ = unaff_R12;
  auVar15._0_8_ = lVar9;
  return auVar15;
}

