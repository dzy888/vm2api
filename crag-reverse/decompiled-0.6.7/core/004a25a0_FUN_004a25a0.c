// FUN_004a25a0

void FUN_004a25a0(long param_1,undefined8 param_2,undefined8 param_3)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  char cVar12;
  long *plVar13;
  long lVar14;
  long *plVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  bool bVar19;
  int *local_70;
  byte local_68;
  long local_50;
  long local_48;
  long local_40;
  
  piVar1 = (int *)(param_1 + 0x60);
  LOCK();
  bVar19 = *(int *)(param_1 + 0x60) == 0;
  if (bVar19) {
    *(int *)(param_1 + 0x60) = 1;
  }
  UNLOCK();
  if (!bVar19) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_68 = 0;
    cVar12 = *(char *)(param_1 + 100);
  }
  else {
    local_68 = FUN_00694c00();
    local_68 = local_68 ^ 1;
    cVar12 = *(char *)(param_1 + 100);
  }
  if (cVar12 != '\0') {
                    /* try { // try from 004a2866 to 004a2889 has its CatchHandler @ 004a29f3 */
    local_70 = piVar1;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0(&DAT_0016cb20,0x18,&local_70,&PTR_FUN_0070a2c8,&PTR_s_src_mcp_rs_0070a6c0);
  }
  lVar3 = *(long *)(param_1 + 0x80);
  plVar4 = *(long **)(param_1 + 0x88);
  lVar18 = *(long *)(param_1 + 0x90);
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 8;
  *(undefined8 *)(param_1 + 0x90) = 0;
  if (((local_68 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar12 = FUN_00694c00(), cVar12 == '\0')) {
    *(undefined1 *)(param_1 + 100) = 1;
  }
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  plVar17 = plVar4 + lVar18 * 10;
  plVar15 = plVar4;
  if (lVar18 != 0) {
    plVar13 = plVar4;
    do {
      plVar15 = plVar13 + 10;
      lVar18 = *plVar13;
      if (lVar18 == -1) goto LAB_004a27ab;
                    /* try { // try from 004a26b2 to 004a26ee has its CatchHandler @ 004a28e4 */
      lVar5 = plVar13[1];
      lVar6 = plVar13[3];
      lVar7 = plVar13[4];
      lVar8 = plVar13[6];
      lVar9 = plVar13[7];
      lVar10 = plVar13[9];
      FUN_0022c7c0(&local_70,param_2,param_3);
                    /* try { // try from 004a26ef to 004a2704 has its CatchHandler @ 004a28c5 */
      FUN_00536e10(&local_50,lVar10,&local_70);
      lVar11 = local_48;
      lVar10 = local_50;
      if (local_50 != -1) {
        lVar16 = local_48;
        for (lVar14 = local_40 + 1; lVar14 != 1; lVar14 = lVar14 + -1) {
                    /* try { // try from 004a273d to 004a2741 has its CatchHandler @ 004a294a */
          FUN_00281130(lVar16);
          lVar16 = lVar16 + 0x20;
        }
        if (lVar10 != 0) {
          (*(code *)PTR_free_00713af8)(lVar11);
        }
      }
      if (lVar18 != 0) {
        (*(code *)PTR_free_00713af8)(lVar5);
      }
      if (lVar6 != 0) {
        (*(code *)PTR_free_00713af8)(lVar7);
      }
      if (lVar8 != 0) {
        (*(code *)PTR_free_00713af8)(lVar9);
      }
      plVar13 = plVar15;
    } while (plVar15 != plVar17);
    plVar15 = plVar17;
  }
LAB_004a27ab:
  lVar18 = ((ulong)((long)plVar17 - (long)plVar15) >> 4) * -0x3333333333333333 + 1;
  for (; lVar18 != 1; lVar18 = lVar18 + -1) {
                    /* try { // try from 004a27dd to 004a27e4 has its CatchHandler @ 004a290a */
    FUN_00279bf0(plVar15);
    plVar15 = plVar15 + 10;
  }
  if (lVar3 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(plVar4);
  return;
}

