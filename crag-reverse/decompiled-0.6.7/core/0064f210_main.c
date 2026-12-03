
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong main(int param_1,undefined8 param_2)

{
  uint uVar1;
  code *pcVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  long lVar12;
  ulong uVar13;
  undefined8 uVar14;
  long lVar15;
  ulong uVar16;
  undefined **ppuVar17;
  undefined *puVar18;
  int *piVar19;
  long in_FS_OFFSET;
  bool bVar20;
  int aiStack_e8 [3];
  int iStack_dc;
  ulong uStack_d8;
  long lStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  lVar12 = *(long *)(in_FS_OFFSET + -0x40);
  if (lVar12 == 0) {
    lVar15 = DAT_00715f10;
    do {
      if (lVar15 == -1) {
                    /* try { // try from 0064f6c4 to 0064f75e has its CatchHandler @ 0064f7f3 */
        FUN_006bd600();
        goto LAB_0064f7f1;
      }
      lVar12 = lVar15 + 1;
      LOCK();
      bVar20 = lVar15 == DAT_00715f10;
      if (bVar20) {
        DAT_00715f10 = lVar12;
      }
      else {
        lVar15 = DAT_00715f10;
      }
      UNLOCK();
    } while (!bVar20);
    *(long *)(in_FS_OFFSET + -0x40) = lVar12;
  }
  puVar5 = PTR_poll_00713c40;
  puVar4 = PTR___errno_location_00713b48;
  lStack_d0 = (long)param_1;
  uStack_c8 = (int *)0x0;
  uStack_c0 = CONCAT44(_UNK_001544f4,_DAT_001544f0);
  uStack_b8 = CONCAT44(_UNK_001544fc,_UNK_001544f8);
  DAT_00715ea8 = lVar12;
  do {
    iVar9 = (*(code *)puVar5)(&uStack_c8,3,0);
    puVar18 = PTR_dup_00713d88;
    puVar6 = PTR_open64_00713d80;
    if (iVar9 != -1) {
      iVar9 = -1;
      pcVar11 = "/dev/null";
      lVar12 = 0;
      goto LAB_0064f4c0;
    }
    pcVar11 = (char *)(*(code *)puVar4)();
    uVar1 = *(uint *)pcVar11;
  } while (uVar1 == 4);
  if ((0x16 < uVar1) || ((0x401800U >> (uVar1 & 0x1f) & 1) == 0)) goto LAB_0064f501;
  iVar9 = (*(code *)PTR_fcntl_00713bf0)(0,1);
  iVar10 = -1;
  if (((iVar9 == -1) &&
      ((*(uint *)pcVar11 == 9 &&
       (iVar10 = (*(code *)PTR_open64_00713d80)("/dev/null",2,0), iVar10 == -1)))) ||
     ((iVar9 = (*(code *)PTR_fcntl_00713bf0)(1,1), iVar9 == -1 &&
      ((*(uint *)pcVar11 == 9 &&
       (((iVar10 == -1 || (iVar9 = (*(code *)PTR_dup_00713d88)(iVar10), iVar9 == -1)) &&
        (iVar10 = (*(code *)PTR_open64_00713d80)("/dev/null",2,0), iVar10 == -1))))))))
  goto LAB_0064f501;
  iVar9 = (*(code *)PTR_fcntl_00713bf0)(2,1);
  puVar18 = puVar4;
  if ((((iVar9 == -1) && (*(uint *)pcVar11 == 9)) &&
      ((iVar10 == -1 || (iVar9 = (*(code *)PTR_dup_00713d88)(iVar10), iVar9 == -1)))) &&
     (iVar9 = (*(code *)PTR_open64_00713d80)("/dev/null",2,0), iVar9 == -1)) goto LAB_0064f501;
LAB_0064f3b7:
  piVar19 = aiStack_e8;
  lVar12 = (*(code *)PTR_signal_00713d90)(0xd,1);
  if (lVar12 == -1) {
    uVar14 = FUN_006bb540();
    FUN_00694980(uVar14);
                    /* WARNING: Subroutine does not return */
    FUN_006949b0();
  }
  uVar13 = (*(code *)PTR_sysconf_00713d98)(0x1e);
  uStack_a8 = 0;
  uStack_a0 = 0;
  uStack_b8 = 0;
  uStack_b0 = 0;
  uStack_c8 = (int *)0x0;
  uStack_c0 = 0;
  uStack_98 = 0;
  DAT_00715f08 = uVar13;
  uVar14 = (*(code *)PTR_pthread_self_00713da0)();
  iVar9 = (*(code *)PTR_pthread_getattr_np_00713da8)(uVar14,&uStack_c8);
  bVar20 = iVar9 == 0;
  if (bVar20) {
    uStack_d8 = 0;
    aiStack_e8[0] = 0;
    aiStack_e8[1] = 0;
    iStack_dc = (*(code *)PTR_pthread_attr_getstack_00713db0)(&uStack_c8,&uStack_d8,aiStack_e8);
    uVar7 = uStack_d8;
    if (iStack_dc != 0) goto LAB_0064f72a;
    iVar10 = (*(code *)PTR_pthread_attr_destroy_00713db8)(&uStack_c8);
    aiStack_e8[0] = iVar10;
    if (iVar10 == 0) {
      if (uVar13 == 0) {
        FUN_0065cd10(&PTR_s__rustc_48a229ceaefd4985c50990b14_00711630);
        goto LAB_0064f7f1;
      }
      if ((uVar7 | uVar13) >> 0x20 == 0) {
        uVar16 = (uVar7 & 0xffffffff) % (uVar13 & 0xffffffff);
      }
      else {
        uVar16 = uVar7 % uVar13;
      }
      lVar12 = uVar13 - uVar16;
      if (uVar16 == 0) {
        lVar12 = 0;
      }
      pcVar11 = (char *)(uVar7 + lVar12);
      puVar18 = (undefined *)((long)pcVar11 - uVar13);
      goto LAB_0064f524;
    }
    ppuVar17 = &PTR_s__rustc_48a229ceaefd4985c50990b14_00711600;
  }
  else {
LAB_0064f524:
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_58 = 0;
    uStack_50 = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_88 = 0;
    uStack_80 = 0;
    uStack_98 = 0;
    uStack_90 = 0;
    uStack_a8 = 0;
    uStack_a0 = 0;
    uStack_b8 = 0;
    uStack_b0 = 0;
    uStack_c8 = (int *)0x0;
    uStack_c0 = 0;
    uStack_38 = 0;
    (*(code *)PTR_sigaction_00713dc8)(0xb,0,&uStack_c8);
    if (uStack_c8 == (int *)0x0) {
      if (DAT_00715f00 == '\0') {
        DAT_00715f00 = '\x01';
                    /* try { // try from 0064f595 to 0064f62d has its CatchHandler @ 0064f7f3 */
        DAT_00715ef8 = FUN_006be870(1);
        if (iVar9 == 0) {
          FUN_006c0480(puVar18,pcVar11);
        }
        bVar20 = false;
      }
      uStack_40 = CONCAT44(uStack_40._4_4_,0x8000004);
      uStack_c8 = (int *)&LAB_006cd470;
      (*(code *)PTR_sigaction_00713dc8)(0xb,&uStack_c8,0);
    }
    (*(code *)PTR_sigaction_00713dc8)(7,0,&uStack_c8);
    if (uStack_c8 == (int *)0x0) {
      if (DAT_00715f00 == '\0') {
        DAT_00715f00 = '\x01';
        DAT_00715ef8 = FUN_006be870(1);
        if (bVar20) {
          FUN_006c0480(puVar18,pcVar11);
        }
      }
      uStack_40 = CONCAT44(uStack_40._4_4_,0x8000004);
      uStack_c8 = (int *)&LAB_006cd470;
      (*(code *)PTR_sigaction_00713dc8)(7,&uStack_c8,0);
    }
    DAT_00715ec0 = lStack_d0;
    DAT_00715ec8 = param_2;
                    /* try { // try from 0064f66a to 0064f675 has its CatchHandler @ 0064f764 */
    bVar8 = FUN_0028b130(&LAB_0048e090);
    if (DAT_00715d88 != 0) {
      aiStack_e8[0]._0_1_ = 1;
      uStack_c8 = aiStack_e8;
      FUN_006c1410(&DAT_00715d88,0,&uStack_c8,&DAT_007106a0,
                   &PTR_s__rustc_48a229ceaefd4985c50990b14_00711258);
    }
    lVar15 = (*(code *)PTR___errno_location_00713b48)();
    puVar4 = PTR_pause_00713dd0;
    lVar12 = 0;
    LOCK();
    bVar20 = DAT_00715f38 == 0;
    if (bVar20) {
      DAT_00715f38 = lVar15;
    }
    else {
      lVar12 = DAT_00715f38;
    }
    UNLOCK();
    if (bVar20) {
      return (ulong)bVar8;
    }
    if (lVar12 != lVar15) {
      do {
        (*(code *)puVar4)();
      } while( true );
    }
    FUN_0065ca40(&DAT_0018d49e);
LAB_0064f72a:
    ppuVar17 = &PTR_s__rustc_48a229ceaefd4985c50990b14_00711618;
    piVar19 = &iStack_dc;
  }
  FUN_006bc967(piVar19,"",ppuVar17);
LAB_0064f7f1:
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
  while ((lVar15 = lVar12 + 8, lVar3 = lVar12 + 6, lVar12 = lVar15,
         (*(byte *)((long)&uStack_c8 + lVar3) & 0x20) == 0 ||
         (((iVar9 != -1 && (iVar10 = (*(code *)puVar18)(iVar9), iVar10 != -1)) ||
          (iVar9 = (*(code *)puVar6)("/dev/null",2,0), iVar9 != -1))))) {
LAB_0064f4c0:
    if (lVar12 == 0x18) goto LAB_0064f3b7;
  }
LAB_0064f501:
  uVar13 = (*(code *)PTR_abort_00713dc0)();
  return uVar13;
}

