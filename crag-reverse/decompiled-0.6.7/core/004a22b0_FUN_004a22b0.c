// FUN_004a22b0

void FUN_004a22b0(long param_1,undefined8 param_2,long param_3)

{
  int *piVar1;
  ulong uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  code *pcVar13;
  byte bVar14;
  char cVar15;
  int iVar16;
  ulong uVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  bool bVar20;
  ulong local_68;
  int *local_40;
  byte local_38;
  
  piVar1 = (int *)(param_1 + 0x60);
  LOCK();
  bVar20 = *(int *)(param_1 + 0x60) == 0;
  if (bVar20) {
    *(int *)(param_1 + 0x60) = 1;
  }
  UNLOCK();
  if (!bVar20) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar14 = 0;
    cVar15 = *(char *)(param_1 + 100);
    pcVar13 = (code *)PTR_bcmp_00713b08;
  }
  else {
    bVar14 = FUN_00694c00();
    bVar14 = bVar14 ^ 1;
    cVar15 = *(char *)(param_1 + 100);
    pcVar13 = (code *)PTR_bcmp_00713b08;
  }
  PTR_bcmp_00713b08 = pcVar13;
  if (cVar15 != '\0') {
                    /* try { // try from 004a24a6 to 004a24c9 has its CatchHandler @ 004a257e */
    local_40 = piVar1;
    local_38 = bVar14;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0(&DAT_0016cb20,0x18,&local_40,&PTR_FUN_0070a2c8,&PTR_s_src_mcp_rs_0070a6a8);
  }
  uVar2 = *(ulong *)(param_1 + 0x90);
  if (uVar2 != 0) {
    puVar3 = *(undefined4 **)(param_1 + 0x88);
    uVar17 = 0;
    puVar18 = puVar3;
    do {
      if ((*(long *)(puVar18 + 4) == param_3) &&
         (iVar16 = (*pcVar13)(*(undefined8 *)(puVar18 + 2),param_2,param_3), iVar16 == 0)) {
                    /* try { // try from 004a2367 to 004a236e has its CatchHandler @ 004a250c */
        FUN_00279bf0(puVar18);
        if (uVar17 + 1 < uVar2) {
          local_68 = uVar17 + 2;
          do {
            puVar19 = puVar18 + 0x14;
            if ((*(long *)(puVar18 + 0x18) == param_3) &&
               (iVar16 = (*pcVar13)(*(undefined8 *)(puVar18 + 0x16),param_2,param_3), iVar16 == 0))
            {
                    /* try { // try from 004a240f to 004a2416 has its CatchHandler @ 004a251a */
              FUN_00279bf0(puVar19);
            }
            else {
              uVar8 = *(undefined8 *)(puVar18 + 0x26);
              *(undefined8 *)(puVar3 + uVar17 * 0x14 + 0x10) = *(undefined8 *)(puVar18 + 0x24);
              *(undefined8 *)((long)(puVar3 + uVar17 * 0x14 + 0x10) + 8) = uVar8;
              uVar4 = *puVar19;
              uVar5 = puVar18[0x15];
              uVar6 = puVar18[0x16];
              uVar7 = puVar18[0x17];
              uVar8 = *(undefined8 *)(puVar18 + 0x18);
              uVar9 = *(undefined8 *)(puVar18 + 0x1a);
              uVar10 = *(undefined8 *)(puVar18 + 0x1c);
              uVar11 = *(undefined8 *)(puVar18 + 0x1e);
              uVar12 = *(undefined8 *)(puVar18 + 0x22);
              *(undefined8 *)(puVar3 + uVar17 * 0x14 + 0xc) = *(undefined8 *)(puVar18 + 0x20);
              *(undefined8 *)((long)(puVar3 + uVar17 * 0x14 + 0xc) + 8) = uVar12;
              *(undefined8 *)(puVar3 + uVar17 * 0x14 + 8) = uVar10;
              *(undefined8 *)((long)(puVar3 + uVar17 * 0x14 + 8) + 8) = uVar11;
              *(undefined8 *)(puVar3 + uVar17 * 0x14 + 4) = uVar8;
              *(undefined8 *)((long)(puVar3 + uVar17 * 0x14 + 4) + 8) = uVar9;
              puVar18 = puVar3 + uVar17 * 0x14;
              *puVar18 = uVar4;
              puVar18[1] = uVar5;
              puVar18[2] = uVar6;
              puVar18[3] = uVar7;
              uVar17 = uVar17 + 1;
            }
            bVar20 = local_68 < uVar2;
            local_68 = local_68 + 1;
            puVar18 = puVar19;
          } while (bVar20);
        }
        *(ulong *)(param_1 + 0x90) = uVar17;
        break;
      }
      uVar17 = uVar17 + 1;
      puVar18 = puVar18 + 0x14;
    } while (uVar2 != uVar17);
  }
  if (((bVar14 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar15 = FUN_00694c00(), cVar15 == '\0')) {
    *(undefined1 *)(param_1 + 100) = 1;
  }
  LOCK();
  iVar16 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar16 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
    return;
  }
  return;
}

