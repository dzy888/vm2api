// FUN_00215b00

undefined8 FUN_00215b00(long param_1,long param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 uVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  undefined *puVar8;
  byte bVar9;
  char cVar10;
  ushort uVar11;
  int iVar12;
  ulong uVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  int *piVar17;
  bool bVar18;
  byte bVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  long local_68;
  byte local_60;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  if (param_1 == 0) {
    return 0;
  }
  LOCK();
  bVar18 = *(int *)(param_3 + 0x2f0) == 0;
  if (bVar18) {
    *(int *)(param_3 + 0x2f0) = 1;
  }
  UNLOCK();
  if (!bVar18) {
    FUN_00694de0(param_3 + 0x2f0);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar9 = 0;
    cVar10 = *(char *)(param_3 + 0x2f4);
  }
  else {
    bVar9 = FUN_00694c00();
    bVar9 = bVar9 ^ 1;
    cVar10 = *(char *)(param_3 + 0x2f4);
  }
  if (cVar10 != '\0') {
                    /* try { // try from 00215d41 to 00215d64 has its CatchHandler @ 00215dae */
    local_68 = param_3 + 0x2f0;
    local_60 = bVar9;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("acp pool state poisoned",0x17,&local_68,&PTR_FUN_0070a2e8,
                 &PTR_s_src_pool_rs_00706f50);
  }
  if (*(long *)(param_3 + 0x430) != 0) {
    uVar13 = FUN_0032d3b0(*(undefined8 *)(param_3 + 0x438),*(undefined8 *)(param_3 + 0x440),param_1,
                          param_2);
    puVar8 = PTR_bcmp_00713b08;
    lVar1 = *(long *)(param_3 + 0x418);
    uVar2 = *(ulong *)(param_3 + 0x420);
    bVar19 = (byte)(uVar13 >> 0x39);
    auVar20 = ZEXT216(CONCAT11(bVar19,bVar19));
    auVar21 = pshuflw(auVar20,auVar20,0);
    auVar20._0_8_ = auVar21._0_8_;
    auVar20._8_4_ = auVar21._0_4_;
    auVar20._12_4_ = auVar21._4_4_;
    lVar15 = 0;
    while( true ) {
      uVar13 = uVar13 & uVar2;
      auVar21 = *(undefined1 (*) [16])(lVar1 + uVar13);
      auVar22[0] = -(auVar21[0] == auVar20[0]);
      auVar22[1] = -(auVar21[1] == auVar20[1]);
      auVar22[2] = -(auVar21[2] == auVar20[2]);
      auVar22[3] = -(auVar21[3] == auVar20[3]);
      auVar22[4] = -(auVar21[4] == auVar20[4]);
      auVar22[5] = -(auVar21[5] == auVar20[5]);
      auVar22[6] = -(auVar21[6] == auVar20[6]);
      auVar22[7] = -(auVar21[7] == auVar20[7]);
      auVar22[8] = -(auVar21[8] == auVar20[8]);
      auVar22[9] = -(auVar21[9] == auVar20[9]);
      auVar22[10] = -(auVar21[10] == auVar20[10]);
      auVar22[0xb] = -(auVar21[0xb] == auVar20[0xb]);
      auVar22[0xc] = -(auVar21[0xc] == auVar20[0xc]);
      auVar22[0xd] = -(auVar21[0xd] == auVar20[0xd]);
      auVar22[0xe] = -(auVar21[0xe] == auVar20[0xe]);
      auVar22[0xf] = -(auVar21[0xf] == auVar20[0xf]);
      uVar11 = (ushort)(SUB161(auVar22 >> 7,0) & 1) | (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar22 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar22 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar22 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar22 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar22 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar22 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar22 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar22 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar22 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar22 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar22 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar22 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar22 >> 0x77,0) & 1) << 0xe | (ushort)(auVar22[0xf] >> 7) << 0xf;
      uVar14 = (uint)uVar11;
      if (uVar11 != 0) {
        local_58 = auVar21;
        local_48 = auVar20;
        do {
          uVar6 = 0;
          for (uVar7 = uVar14; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
            uVar6 = uVar6 + 1;
          }
          lVar16 = (uVar6 + uVar13 & uVar2) * -0xd0;
          if (param_2 == *(long *)(lVar1 + -0xc0 + lVar16)) {
            lVar16 = lVar16 + lVar1;
            iVar12 = (*(code *)puVar8)(param_1,*(undefined8 *)(lVar16 + -200));
            if (iVar12 == 0) {
              plVar3 = *(long **)(lVar16 + -8);
              LOCK();
              lVar1 = *plVar3;
              *plVar3 = *plVar3 + 1;
              UNLOCK();
              if (*plVar3 == 0 || SCARRY8(lVar1,1) != *plVar3 < 0) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)invalidInstructionException();
                (*pcVar5)();
              }
              uVar4 = *(undefined8 *)(lVar16 + -8);
              goto joined_r0x00215cb0;
            }
          }
          uVar11 = (ushort)(uVar14 - 1) & (ushort)uVar14;
          uVar14 = CONCAT22((short)(uVar14 - 1 >> 0x10),uVar11);
          auVar20 = local_48;
          auVar21 = local_58;
        } while (uVar11 != 0);
      }
      auVar23[0] = -(auVar21[0] == -1);
      auVar23[1] = -(auVar21[1] == -1);
      auVar23[2] = -(auVar21[2] == -1);
      auVar23[3] = -(auVar21[3] == -1);
      auVar23[4] = -(auVar21[4] == -1);
      auVar23[5] = -(auVar21[5] == -1);
      auVar23[6] = -(auVar21[6] == -1);
      auVar23[7] = -(auVar21[7] == -1);
      auVar23[8] = -(auVar21[8] == -1);
      auVar23[9] = -(auVar21[9] == -1);
      auVar23[10] = -(auVar21[10] == -1);
      auVar23[0xb] = -(auVar21[0xb] == -1);
      auVar23[0xc] = -(auVar21[0xc] == -1);
      auVar23[0xd] = -(auVar21[0xd] == -1);
      auVar23[0xe] = -(auVar21[0xe] == -1);
      auVar23[0xf] = -(auVar21[0xf] == -1);
      if ((((((((((((((((SUB161(auVar23 >> 7,0) & 1) != 0 || (SUB161(auVar23 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar23 >> 0x17,0) & 1) != 0) || (SUB161(auVar23 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar23 >> 0x27,0) & 1) != 0) || (SUB161(auVar23 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar23 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar23 >> 0x3f,0) & 1) != 0) || (SUB161(auVar23 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar23 >> 0x4f,0) & 1) != 0) || (SUB161(auVar23 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar23 >> 0x5f,0) & 1) != 0) || (SUB161(auVar23 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar23 >> 0x6f,0) & 1) != 0) || (SUB161(auVar23 >> 0x77,0) & 1) != 0) ||
          auVar23[0xf] < '\0') break;
      uVar13 = uVar13 + lVar15 + 0x10;
      lVar15 = lVar15 + 0x10;
    }
  }
  uVar4 = 0;
joined_r0x00215cb0:
  if (((bVar9 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar10 = FUN_00694c00(), cVar10 == '\0')) {
    *(undefined1 *)(param_3 + 0x2f4) = 1;
  }
  piVar17 = (int *)(param_3 + 0x2f0);
  LOCK();
  iVar12 = *piVar17;
  *piVar17 = 0;
  UNLOCK();
  if (iVar12 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar17,0x81,1);
  }
  return uVar4;
}

