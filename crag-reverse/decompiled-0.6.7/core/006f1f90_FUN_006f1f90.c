// FUN_006f1f90

void FUN_006f1f90(char param_1)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  code *pcVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  long lVar16;
  char cVar17;
  long lVar18;
  ulong uVar19;
  int local_40;
  char local_3c;
  ulong local_38;
  
  if (DAT_00715e48 != 0) {
    lVar18 = DAT_00715e48 * 0x1c;
    uVar19 = DAT_00715e48;
    do {
      uVar19 = uVar19 - 1;
      lVar18 = lVar18 + -0x1c;
      if (DAT_00715e48 <= uVar19) {
                    /* try { // try from 006f2155 to 006f2163 has its CatchHandler @ 006f2166 */
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(uVar19,DAT_00715e48,&PTR_s__work_vendor_tokio_1_54_1_src_pr_00711dc0);
      }
                    /* try { // try from 006f1ff8 to 006f20d5 has its CatchHandler @ 006f2168 */
      FUN_006c3890(&local_40,DAT_00715e40 + lVar18);
      iVar15 = local_40;
      lVar16 = DAT_00715e40;
      if ((local_40 != 0) || (local_3c != '\0')) {
        if (DAT_00715e48 <= uVar19) {
                    /* try { // try from 006f210d to 006f2114 has its CatchHandler @ 006f217d */
          FUN_00651be5(uVar19);
                    /* WARNING: Does not return */
          pcVar11 = (code *)invalidInstructionException();
          (*pcVar11)();
        }
        iVar5 = *(int *)(DAT_00715e40 + 0xc + lVar18);
        iVar6 = *(int *)(DAT_00715e40 + 0x10 + lVar18);
        iVar7 = *(int *)(DAT_00715e40 + 0x14 + lVar18);
        iVar8 = *(int *)(DAT_00715e40 + 0x18 + lVar18);
        uVar1 = DAT_00715e48 - 1;
        lVar4 = (DAT_00715e48 - 1) + uVar1 * 0x1b;
        uVar9 = *(undefined4 *)(DAT_00715e40 + 0x18 + lVar4);
        uVar10 = *(undefined8 *)(DAT_00715e40 + 0x10 + lVar4);
        puVar2 = (undefined4 *)(DAT_00715e40 + lVar4);
        uVar12 = puVar2[1];
        uVar13 = puVar2[2];
        uVar14 = puVar2[3];
        puVar3 = (undefined4 *)(DAT_00715e40 + lVar18);
        *puVar3 = *puVar2;
        puVar3[1] = uVar12;
        puVar3[2] = uVar13;
        puVar3[3] = uVar14;
        *(undefined8 *)(lVar16 + 0x10 + lVar18) = uVar10;
        *(undefined4 *)(lVar16 + 0x18 + lVar18) = uVar9;
        DAT_00715e48 = uVar1;
        if (iVar5 != -1) {
          (*(code *)PTR_close_00713b10)();
        }
        if (iVar6 != -1) {
          (*(code *)PTR_close_00713b10)(iVar6);
        }
        if (iVar7 != -1) {
          (*(code *)PTR_close_00713b10)(iVar7);
        }
        if (iVar8 != -1) {
          (*(code *)PTR_close_00713b10)(iVar8);
        }
        if (iVar15 != 0) {
          if ((1 < ((uint)local_38 & 3) - 2) && ((local_38 & 3) != 0)) {
            (**(code **)(local_38 + 0x17))(local_38 - 1);
          }
        }
      }
    } while (uVar19 != 0);
  }
  if ((param_1 == '\0') && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
    cVar17 = FUN_00694c00();
    if (cVar17 == '\0') {
      DAT_00715e34 = 1;
    }
  }
  iVar15 = DAT_00715e30;
  LOCK();
  DAT_00715e30 = 0;
  UNLOCK();
  if (iVar15 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,&DAT_00715e30,0x81,1);
    return;
  }
  return;
}

