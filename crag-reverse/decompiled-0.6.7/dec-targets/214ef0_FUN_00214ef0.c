// FUN_00214ef0

undefined8 FUN_00214ef0(long param_1,long param_2,long param_3)

{
  int *piVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  byte bVar7;
  char cVar8;
  ushort uVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  uint uVar15;
  bool bVar16;
  byte bVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  int *local_68;
  byte local_60;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  if (param_1 == 0) {
    return 0;
  }
  piVar1 = (int *)(param_3 + 0x2f0);
  LOCK();
  bVar16 = *(int *)(param_3 + 0x2f0) == 0;
  if (bVar16) {
    *(int *)(param_3 + 0x2f0) = 1;
  }
  UNLOCK();
  if (!bVar16) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar7 = 0;
    cVar8 = *(char *)(param_3 + 0x2f4);
  }
  else {
    bVar7 = FUN_00694c00();
    bVar7 = bVar7 ^ 1;
    cVar8 = *(char *)(param_3 + 0x2f4);
  }
  if (cVar8 != '\0') {
                    /* try { // try from 00215101 to 00215124 has its CatchHandler @ 00215147 */
    local_68 = piVar1;
    local_60 = bVar7;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("acp pool state poisoned",0x17,&local_68,&PTR_FUN_0070a2e8,
                 &PTR_s_src_pool_rs_00706ea8);
  }
  if (*(long *)(param_3 + 0x490) != 0) {
    uVar11 = FUN_0032d3b0(*(undefined8 *)(param_3 + 0x498),*(undefined8 *)(param_3 + 0x4a0),param_1,
                          param_2);
    puVar6 = PTR_bcmp_00713b08;
    lVar2 = *(long *)(param_3 + 0x478);
    uVar3 = *(ulong *)(param_3 + 0x480);
    bVar17 = (byte)(uVar11 >> 0x39);
    auVar18 = ZEXT216(CONCAT11(bVar17,bVar17));
    auVar19 = pshuflw(auVar18,auVar18,0);
    auVar18._0_8_ = auVar19._0_8_;
    auVar18._8_4_ = auVar19._0_4_;
    auVar18._12_4_ = auVar19._4_4_;
    lVar14 = 0;
    while( true ) {
      uVar11 = uVar11 & uVar3;
      auVar19 = *(undefined1 (*) [16])(lVar2 + uVar11);
      auVar20[0] = -(auVar19[0] == auVar18[0]);
      auVar20[1] = -(auVar19[1] == auVar18[1]);
      auVar20[2] = -(auVar19[2] == auVar18[2]);
      auVar20[3] = -(auVar19[3] == auVar18[3]);
      auVar20[4] = -(auVar19[4] == auVar18[4]);
      auVar20[5] = -(auVar19[5] == auVar18[5]);
      auVar20[6] = -(auVar19[6] == auVar18[6]);
      auVar20[7] = -(auVar19[7] == auVar18[7]);
      auVar20[8] = -(auVar19[8] == auVar18[8]);
      auVar20[9] = -(auVar19[9] == auVar18[9]);
      auVar20[10] = -(auVar19[10] == auVar18[10]);
      auVar20[0xb] = -(auVar19[0xb] == auVar18[0xb]);
      auVar20[0xc] = -(auVar19[0xc] == auVar18[0xc]);
      auVar20[0xd] = -(auVar19[0xd] == auVar18[0xd]);
      auVar20[0xe] = -(auVar19[0xe] == auVar18[0xe]);
      auVar20[0xf] = -(auVar19[0xf] == auVar18[0xf]);
      uVar9 = (ushort)(SUB161(auVar20 >> 7,0) & 1) | (ushort)(SUB161(auVar20 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar20 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar20 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar20 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar20 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar20 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar20 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar20 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar20 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar20 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar20 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar20 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar20 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar20 >> 0x77,0) & 1) << 0xe | (ushort)(auVar20[0xf] >> 7) << 0xf;
      uVar15 = (uint)uVar9;
      if (uVar9 != 0) {
        local_58 = auVar19;
        local_48 = auVar18;
        do {
          uVar4 = 0;
          for (uVar5 = uVar15; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
            uVar4 = uVar4 + 1;
          }
          lVar12 = (uVar4 + uVar11 & uVar3) * -0xb0;
          if (param_2 == *(long *)(lVar2 + -0xa0 + lVar12)) {
            iVar10 = (*(code *)puVar6)(param_1,*(undefined8 *)(lVar12 + lVar2 + -0xa8),param_2);
            uVar13 = 1;
            if (iVar10 == 0) goto LAB_00215069;
          }
          uVar9 = (ushort)(uVar15 - 1) & (ushort)uVar15;
          uVar15 = CONCAT22((short)(uVar15 - 1 >> 0x10),uVar9);
          auVar18 = local_48;
          auVar19 = local_58;
        } while (uVar9 != 0);
      }
      auVar21[0] = -(auVar19[0] == -1);
      auVar21[1] = -(auVar19[1] == -1);
      auVar21[2] = -(auVar19[2] == -1);
      auVar21[3] = -(auVar19[3] == -1);
      auVar21[4] = -(auVar19[4] == -1);
      auVar21[5] = -(auVar19[5] == -1);
      auVar21[6] = -(auVar19[6] == -1);
      auVar21[7] = -(auVar19[7] == -1);
      auVar21[8] = -(auVar19[8] == -1);
      auVar21[9] = -(auVar19[9] == -1);
      auVar21[10] = -(auVar19[10] == -1);
      auVar21[0xb] = -(auVar19[0xb] == -1);
      auVar21[0xc] = -(auVar19[0xc] == -1);
      auVar21[0xd] = -(auVar19[0xd] == -1);
      auVar21[0xe] = -(auVar19[0xe] == -1);
      auVar21[0xf] = -(auVar19[0xf] == -1);
      if ((((((((((((((((SUB161(auVar21 >> 7,0) & 1) != 0 || (SUB161(auVar21 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar21 >> 0x17,0) & 1) != 0) || (SUB161(auVar21 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar21 >> 0x27,0) & 1) != 0) || (SUB161(auVar21 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar21 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar21 >> 0x3f,0) & 1) != 0) || (SUB161(auVar21 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar21 >> 0x4f,0) & 1) != 0) || (SUB161(auVar21 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar21 >> 0x5f,0) & 1) != 0) || (SUB161(auVar21 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar21 >> 0x6f,0) & 1) != 0) || (SUB161(auVar21 >> 0x77,0) & 1) != 0) ||
          auVar21[0xf] < '\0') break;
      uVar11 = uVar11 + lVar14 + 0x10;
      lVar14 = lVar14 + 0x10;
    }
  }
  uVar13 = 0;
LAB_00215069:
  if (((bVar7 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
    *(undefined1 *)(param_3 + 0x2f4) = 1;
  }
  LOCK();
  iVar10 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar10 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  return uVar13;
}

