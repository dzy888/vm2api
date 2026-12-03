// FUN_006f0fa0

void FUN_006f0fa0(long *param_1,long param_2,ulong param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  byte bVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  bool bVar9;
  byte bVar10;
  char cVar11;
  byte bVar12;
  int iVar13;
  ulong uVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  ulong unaff_R13;
  ulong uVar18;
  bool bVar19;
  undefined1 auVar20 [12];
  undefined1 local_68 [12];
  undefined8 local_58;
  undefined4 local_50;
  char local_48 [8];
  ulong local_40;
  uint local_38;
  
  if (*(int *)(param_2 + 0x90) == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c9a0(&DAT_0018e532,0x73,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007122e0);
  }
  piVar1 = (int *)(param_2 + 0x50);
  LOCK();
  bVar19 = *(int *)(param_2 + 0x50) == 0;
  if (bVar19) {
    *(int *)(param_2 + 0x50) = 1;
  }
  UNLOCK();
  if (bVar19) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006f12a9;
LAB_006f0fea:
    bVar10 = 0;
    cVar11 = *(char *)(param_2 + 0x80);
  }
  else {
    param_3 = param_3 & 0xffffffff;
    FUN_00694de0(piVar1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006f0fea;
LAB_006f12a9:
    param_3 = param_3 & 0xffffffff;
    bVar10 = FUN_00694c00();
    bVar10 = bVar10 ^ 1;
    cVar11 = *(char *)(param_2 + 0x80);
  }
  if (cVar11 != '\0') {
                    /* try { // try from 006f12d4 to 006f12eb has its CatchHandler @ 006f149f */
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018e031,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007122f8);
  }
  if (*(long *)(param_2 + 0x68) == 0) {
    if (*(long *)(param_2 + 0x70) != 0) {
                    /* try { // try from 006f146d to 006f1484 has its CatchHandler @ 006f149f */
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(&DAT_0018e213,0x25,&PTR_s__work_vendor_tokio_1_54_1_src_ut_00712578);
    }
    lVar16 = *(long *)(param_2 + 0x58);
    uVar14 = *(ulong *)(lVar16 + 0x408);
    if (uVar14 != 0) {
LAB_006f10a1:
      param_3 = param_3 & 0xffffffff;
      uVar18 = *(ulong *)(param_2 + 0x60);
      bVar12 = (char)*(undefined4 *)(lVar16 + 0x400) * '\x06';
      lVar16 = (uVar18 >> (bVar12 & 0x3f)) + 1;
      bVar6 = (byte)lVar16 & 0x3f;
      iVar13 = 0;
      for (uVar14 = uVar14 >> bVar6 | uVar14 << 0x40 - bVar6; (uVar14 & 1) == 0;
          uVar14 = uVar14 >> 1 | 0x8000000000000000) {
        iVar13 = iVar13 + 1;
      }
      lVar17 = 1L << (bVar12 + 6 & 0x3f);
      uVar14 = ((ulong)(iVar13 + (int)lVar16 & 0x3f) << (bVar12 & 0x3f)) + (-lVar17 & uVar18);
      lVar16 = 0;
      if (uVar14 <= uVar18) {
        lVar16 = lVar17;
      }
      unaff_R13 = lVar16 + uVar14;
      goto LAB_006f10f7;
    }
    uVar14 = *(ulong *)(lVar16 + 0x818);
    if (uVar14 != 0) {
      lVar16 = lVar16 + 0x410;
      goto LAB_006f10a1;
    }
    uVar14 = *(ulong *)(lVar16 + 0xc28);
    if (uVar14 != 0) {
      lVar16 = lVar16 + 0x820;
      goto LAB_006f10a1;
    }
    uVar14 = *(ulong *)(lVar16 + 0x1038);
    if (uVar14 != 0) {
      lVar16 = lVar16 + 0xc30;
      goto LAB_006f10a1;
    }
    uVar14 = *(ulong *)(lVar16 + 0x1448);
    if (uVar14 != 0) {
      lVar16 = lVar16 + 0x1040;
      goto LAB_006f10a1;
    }
    uVar14 = *(ulong *)(lVar16 + 0x1858);
    if (uVar14 != 0) {
      lVar16 = lVar16 + 0x1450;
      goto LAB_006f10a1;
    }
    bVar9 = false;
    bVar19 = false;
    *(undefined8 *)(param_2 + 0x78) = 0;
    param_3 = param_3 & 0xffffffff;
  }
  else {
    unaff_R13 = *(ulong *)(param_2 + 0x60);
LAB_006f10f7:
    bVar9 = true;
    bVar19 = true;
    *(ulong *)(param_2 + 0x78) = unaff_R13 + (unaff_R13 == 0);
  }
  if ((bVar10 == 0) && (bVar19 = bVar9, (DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
    param_3 = param_3 & 0xffffffff;
    cVar11 = FUN_00694c00();
    if (cVar11 == '\0') {
      *(undefined1 *)(param_2 + 0x54) = 1;
    }
  }
  LOCK();
  iVar13 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar13 == 2) {
    param_3 = param_3 & 0xffffffff;
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
    if (bVar19) goto LAB_006f113e;
LAB_006f131e:
    if ((int)param_3 == -1) {
      if (*param_1 == -1) {
        FUN_006e2490(param_1[1] + 0x10);
        goto LAB_006f1389;
      }
      if (*(int *)(param_2 + 0x44) == -1) {
                    /* WARNING: Subroutine does not return */
        FUN_0065c9a0(&DAT_0018e4ca,0x68,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712458);
      }
      iVar13 = -1;
    }
    else {
LAB_006f1323:
      if (*param_1 == -1) {
        LOCK();
        if (*(long *)(param_1[1] + 0x10) == 2) {
          *(long *)(param_1[1] + 0x10) = 0;
        }
        UNLOCK();
        goto LAB_006f1389;
      }
      if (*(int *)(param_2 + 0x44) == -1) {
LAB_006f1434:
                    /* WARNING: Subroutine does not return */
        FUN_0065c9a0(&DAT_0018e4ca,0x68,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712440);
      }
      param_3 = 0;
      iVar13 = 0;
    }
  }
  else {
    if (!bVar19) goto LAB_006f131e;
LAB_006f113e:
    iVar15 = (int)param_3;
    uVar3 = *(undefined8 *)(param_2 + 0x88);
    uVar2 = *(undefined4 *)(param_2 + 0x90);
    local_68 = FUN_006bd480(1);
    local_58 = uVar3;
    local_50 = uVar2;
    FUN_006bd370(local_48,local_68,&local_58);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = local_40;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = (ulong)local_38 / 1000000;
    auVar7 = ZEXT816(1000) * auVar4 + auVar7;
    if (local_48[0] != '\0') {
      auVar7 = ZEXT816(0);
    }
    uVar14 = auVar7._0_8_;
    if (0xfffffffffffffffc < uVar14) {
      uVar14 = 0xfffffffffffffffd;
    }
    if (auVar7._8_8_ != 0) {
      uVar14 = 0xfffffffffffffffd;
    }
    uVar18 = unaff_R13 - uVar14;
    if (unaff_R13 < uVar14) {
      uVar18 = 0;
    }
    param_3 = uVar18 / 1000;
    if (uVar18 < 1000 && uVar18 % 1000 == 0) goto LAB_006f1323;
    iVar13 = (int)(uVar18 % 1000) * 1000000;
    if (iVar15 != -1) {
      param_3 = 0;
      iVar13 = 0;
    }
    if (*param_1 == -1) {
      FUN_006e5c50(param_1[1] + 0x10,param_3,iVar13);
      goto LAB_006f1389;
    }
    if (*(int *)(param_2 + 0x44) == -1) goto LAB_006f1434;
  }
  FUN_006f14c0(param_1,param_2,param_3,iVar13);
  FUN_006f1950(param_1);
  FUN_006f1c30(param_1[9]);
LAB_006f1389:
  uVar3 = *(undefined8 *)(param_2 + 0x88);
  uVar2 = *(undefined4 *)(param_2 + 0x90);
  auVar20 = FUN_006bd480(1);
  local_58 = uVar3;
  local_50 = uVar2;
  local_68 = auVar20;
  FUN_006bd370(local_48,local_68,&local_58);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = local_40;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = (ulong)local_38 / 1000000;
  auVar8 = ZEXT816(1000) * auVar5 + auVar8;
  if (local_48[0] != '\0') {
    auVar8 = ZEXT816(0);
  }
  uVar14 = auVar8._0_8_;
  if (0xfffffffffffffffc < uVar14) {
    uVar14 = 0xfffffffffffffffd;
  }
  if (auVar8._8_8_ != 0) {
    uVar14 = 0xfffffffffffffffd;
  }
  FUN_006eff10(piVar1,uVar14);
  return;
}

