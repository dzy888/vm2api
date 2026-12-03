// FUN_004a1d00

ulong FUN_004a1d00(long param_1,long param_2,undefined8 param_3,long param_4,long param_5,
                  long *param_6)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  bool bVar15;
  undefined1 auVar16 [16];
  ulong local_98;
  int *local_50;
  byte local_48;
  undefined7 uStack_47;
  long local_40;
  
  piVar1 = (int *)(param_1 + 0x60);
  LOCK();
  bVar15 = *(int *)(param_1 + 0x60) == 0;
  if (bVar15) {
    *(int *)(param_1 + 0x60) = 1;
  }
  UNLOCK();
  if (bVar15) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_004a20b7;
LAB_004a1d45:
    bVar7 = 0;
    cVar8 = *(char *)(param_1 + 100);
  }
  else {
    FUN_00694de0(piVar1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_004a1d45;
LAB_004a20b7:
    bVar7 = FUN_00694c00();
    bVar7 = bVar7 ^ 1;
    cVar8 = *(char *)(param_1 + 100);
  }
  if (cVar8 != '\0') {
                    /* try { // try from 004a20e5 to 004a2108 has its CatchHandler @ 004a2287 */
    local_50 = piVar1;
    local_48 = bVar7;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0(&DAT_0016cb20,0x18,&local_50,&PTR_FUN_0070a2c8,&PTR_s_src_mcp_rs_0070a660);
  }
  if (param_2 == 0) {
LAB_004a1df1:
    if (param_4 != 0) {
      auVar16 = FUN_005cb7e0(param_4,param_5);
      local_98 = *(ulong *)(param_1 + 0x90);
      if (local_98 != 0) {
        lVar11 = *(long *)(param_1 + 0x88);
        uVar12 = 0;
        lVar13 = 0;
        do {
          if (((*(long *)(lVar11 + 0x40 + lVar13) == param_5) &&
              (iVar9 = (*(code *)PTR_bcmp_00713b08)
                                 (*(undefined8 *)(lVar11 + 0x38 + lVar13),param_4,param_5),
              iVar9 == 0)) ||
             ((*(long *)(lVar11 + 0x28 + lVar13) == auVar16._8_8_ &&
              (iVar9 = (*(code *)PTR_bcmp_00713b08)
                                 (*(undefined8 *)(lVar11 + 0x20 + lVar13),auVar16._0_8_,
                                  auVar16._8_8_), iVar9 == 0)))) goto LAB_004a1e9c;
          uVar12 = uVar12 + 1;
          lVar13 = lVar13 + 0x50;
        } while (local_98 * 0x50 != lVar13);
      }
    }
  }
  else {
    auVar16 = FUN_00212ad0(param_2,param_3);
    lVar13 = auVar16._8_8_;
    if ((auVar16._0_8_ == 0) || (lVar13 == 0)) goto LAB_004a1df1;
    local_98 = *(ulong *)(param_1 + 0x90);
    if (local_98 != 0) {
      lVar11 = *(long *)(param_1 + 0x88);
      uVar12 = 0;
      lVar14 = 0;
      do {
        if ((*(long *)(lVar11 + 0x10 + lVar14) == lVar13) &&
           (iVar9 = (*(code *)PTR_bcmp_00713b08)
                              (*(undefined8 *)(lVar11 + 8 + lVar14),auVar16._0_8_,lVar13),
           iVar9 == 0)) goto LAB_004a1e9c;
        uVar12 = uVar12 + 1;
        lVar14 = lVar14 + 0x50;
      } while (local_98 * 0x50 != lVar14);
    }
  }
  if (((bVar7 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
    *(undefined1 *)(param_1 + 100) = 1;
  }
  LOCK();
  iVar9 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar9 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  lVar5 = param_6[1];
  for (lVar13 = param_6[2] + 1; lVar13 != 1; lVar13 = lVar13 + -1) {
                    /* try { // try from 004a201d to 004a2021 has its CatchHandler @ 004a2249 */
    FUN_00281130();
  }
  uVar12 = 0;
  lVar4 = *param_6;
joined_r0x004a2086:
  if (lVar4 != 0) {
    (*(code *)PTR_free_00713af8)(lVar5);
  }
  return uVar12 & 0xffffffff;
LAB_004a1e9c:
  if (local_98 <= uVar12) {
LAB_004a2188:
                    /* try { // try from 004a2188 to 004a2199 has its CatchHandler @ 004a21a3 */
                    /* WARNING: Subroutine does not return */
    FUN_00651c28(uVar12,local_98,&PTR_s_src_mcp_rs_0070a678);
  }
  lVar10 = uVar12 * 0x50;
  lVar13 = *(long *)(lVar11 + lVar10);
  uVar2 = *(undefined8 *)(lVar11 + 8 + lVar10);
  lVar14 = *(long *)(lVar11 + 0x18 + lVar10);
  uVar3 = *(undefined8 *)(lVar11 + 0x20 + lVar10);
  lVar4 = *(long *)(lVar11 + 0x30 + lVar10);
  lVar5 = *(long *)(lVar11 + 0x38 + lVar10);
  uVar6 = *(undefined8 *)(lVar11 + 0x48 + lVar10);
  (*(code *)PTR_memmove_00713b20)
            (lVar11 + lVar10,lVar11 + lVar10 + 0x50,(~uVar12 + local_98) * 0x50);
  local_98 = local_98 - 1;
  *(ulong *)(param_1 + 0x90) = local_98;
  if (lVar13 == -1) goto LAB_004a2188;
  if (((bVar7 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
    *(undefined1 *)(param_1 + 100) = 1;
  }
  LOCK();
  iVar9 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar9 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
                    /* try { // try from 004a1f66 to 004a1f74 has its CatchHandler @ 004a219c */
  FUN_00536e10(&local_50,uVar6,param_6);
  if (local_50 != (int *)0xffffffffffffffff) {
    local_98 = CONCAT71(uStack_47,local_48);
    uVar12 = local_98;
    for (lVar11 = local_40 + 1; lVar11 != 1; lVar11 = lVar11 + -1) {
                    /* try { // try from 004a1fb1 to 004a1fb5 has its CatchHandler @ 004a21bf */
      FUN_00281130(uVar12);
      uVar12 = uVar12 + 0x20;
    }
    if (local_50 != (int *)0x0) {
      (*(code *)PTR_free_00713af8)(local_98);
    }
  }
  if (lVar13 != 0) {
    (*(code *)PTR_free_00713af8)(uVar2);
  }
  if (lVar14 != 0) {
    (*(code *)PTR_free_00713af8)(uVar3);
  }
  uVar12 = CONCAT71((int7)(local_98 >> 8),1);
  goto joined_r0x004a2086;
}

