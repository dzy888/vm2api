// FUN_0053c830

void FUN_0053c830(long *param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined4 uVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  byte bVar9;
  char cVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  undefined1 (*pauVar18) [16];
  long lVar19;
  undefined1 (*pauVar20) [16];
  bool bVar21;
  long local_70;
  long lStack_68;
  long local_60;
  int *local_58;
  long local_50;
  int *local_48;
  byte local_40;
  long *local_38;
  
  local_70 = 0;
  lStack_68 = 4;
  local_60 = 0;
  piVar1 = (int *)(param_2 + 0x2e0);
  LOCK();
  bVar21 = *(int *)(param_2 + 0x2e0) == 0;
  if (bVar21) {
    *(int *)(param_2 + 0x2e0) = 1;
  }
  UNLOCK();
  if (!bVar21) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar9 = 0;
    cVar10 = *(char *)(param_2 + 0x2e4);
    lVar16 = local_60;
  }
  else {
    bVar9 = FUN_00694c00();
    bVar9 = bVar9 ^ 1;
    cVar10 = *(char *)(param_2 + 0x2e4);
    lVar16 = local_60;
  }
  local_60 = lVar16;
  if (cVar10 != '\0') {
                    /* try { // try from 0053cc20 to 0053cc43 has its CatchHandler @ 0053cd49 */
    local_48 = piVar1;
    local_40 = bVar9;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("acp pool state poisoned",0x17,&local_48,&PTR_FUN_0070a2e8,
                 &PTR_s_src_pool_rs_0070c1f0);
  }
  local_58 = piVar1;
  if ((*(long *)(param_2 + 0x4f8) != 0) &&
     (*(char *)(*(long *)(*(long *)(param_2 + 0x4f8) + 0x2c0) + 0x10) != '\0')) {
    uVar4 = *(undefined4 *)(*(long *)(param_2 + 0x4f8) + 0x6d0);
    if (lVar16 == local_70) {
                    /* try { // try from 0053c8de to 0053c8e7 has its CatchHandler @ 0053cd1b */
      FUN_004eab70(&local_70);
    }
    *(undefined4 *)(lStack_68 + lVar16 * 4) = uVar4;
    local_60 = lVar16 + 1;
  }
  lVar16 = *(long *)(param_2 + 0x310);
  local_50 = param_2;
  local_38 = param_1;
  if (lVar16 != 0) {
    lVar12 = *(long *)(param_2 + 0x308);
    lVar19 = 0;
    do {
      lVar17 = local_60;
      if (*(char *)(*(long *)(*(long *)(lVar12 + lVar19) + 0x2c0) + 0x10) != '\0') {
        uVar4 = *(undefined4 *)(*(long *)(lVar12 + lVar19) + 0x6d0);
        if (local_60 == local_70) {
                    /* try { // try from 0053c974 to 0053c97b has its CatchHandler @ 0053cd1f */
          FUN_004eab70(&local_70);
        }
        *(undefined4 *)(lStack_68 + lVar17 * 4) = uVar4;
        local_60 = lVar17 + 1;
      }
      lVar19 = lVar19 + 0x20;
    } while (lVar16 * 0x20 != lVar19);
  }
  lVar16 = local_50;
  if (((bVar9 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar10 = FUN_00694c00(), cVar10 == '\0')) {
    *(undefined1 *)(lVar16 + 0x2e4) = 1;
  }
  LOCK();
  iVar2 = *local_58;
  *local_58 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,local_58,0x81,1);
  }
  piVar1 = (int *)(lVar16 + 0x538);
  LOCK();
  bVar21 = *(int *)(lVar16 + 0x538) == 0;
  if (bVar21) {
    *(int *)(lVar16 + 0x538) = 1;
  }
  UNLOCK();
  if (!bVar21) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar9 = 0;
    cVar10 = *(char *)(lVar16 + 0x53c);
  }
  else {
    bVar9 = FUN_00694c00();
    bVar9 = bVar9 ^ 1;
    cVar10 = *(char *)(lVar16 + 0x53c);
  }
  if (cVar10 != '\0') {
                    /* try { // try from 0053cc99 to 0053ccbc has its CatchHandler @ 0053cd47 */
    local_48 = piVar1;
    local_40 = bVar9;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("account pool poisoned",0x15,&local_48,&PTR_FUN_0070a308,
                 &PTR_s_src_pool_rs_0070c208);
  }
  lVar16 = *(long *)(lVar16 + 0x5f0);
  local_58 = piVar1;
  if (lVar16 != 0) {
    pauVar20 = *(undefined1 (**) [16])(local_50 + 0x5d8);
    auVar3 = *pauVar20;
    uVar13 = ~(uint)(ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                            (ushort)(byte)(auVar3[0xf] >> 7) << 0xf);
    pauVar18 = pauVar20 + 1;
    do {
      lVar12 = local_60;
      if ((short)uVar13 == 0) {
        do {
          auVar3 = *pauVar18;
          pauVar20 = pauVar20 + -0xe0;
          pauVar18 = pauVar18 + 1;
          uVar13 = (ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(auVar3[0xf] >> 7) << 0xf) ^ 0xffff;
        } while (uVar13 == 0);
      }
      uVar6 = 0;
      for (uVar7 = uVar13; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
        uVar6 = uVar6 + 1;
      }
      if (pauVar20[(ulong)uVar6 * -0xe + -5][8] != '\0') {
        uVar4 = *(undefined4 *)(pauVar20[(ulong)uVar6 * -0xe + -5] + 0xc);
        if (local_60 == local_70) {
                    /* try { // try from 0053caa5 to 0053caae has its CatchHandler @ 0053cd1d */
          FUN_004eab70(&local_70);
        }
        *(undefined4 *)(lStack_68 + lVar12 * 4) = uVar4;
        local_60 = lVar12 + 1;
      }
      uVar13 = uVar13 - 1 & uVar13;
      lVar16 = lVar16 + -1;
    } while (lVar16 != 0);
  }
  uVar5 = *(ulong *)(local_50 + 0x558);
  if (uVar5 == 0) {
    lVar16 = 0;
    uVar15 = 0;
    lVar12 = 0;
  }
  else {
    uVar15 = *(ulong *)(local_50 + 0x540);
    uVar11 = 0;
    if (uVar15 <= *(ulong *)(local_50 + 0x550)) {
      uVar11 = uVar15;
    }
    lVar16 = *(ulong *)(local_50 + 0x550) - uVar11;
    lVar12 = uVar5 - (uVar15 - lVar16);
    if (uVar5 < uVar15 - lVar16 || lVar12 == 0) {
      uVar15 = uVar5 + lVar16;
      lVar12 = 0;
    }
  }
  lVar19 = *(long *)(local_50 + 0x548);
  lVar17 = uVar15 * 0x858 + lVar19;
  lVar12 = lVar12 * 0x858 + lVar19;
  lVar16 = lVar16 * 0x858 + lVar19;
  do {
    lVar8 = local_60;
    if (lVar16 == lVar17) {
      bVar21 = lVar19 == lVar12;
      lVar14 = lVar19;
      lVar17 = lVar12;
      lVar12 = lVar16;
      if (bVar21) {
        local_38[2] = local_60;
        *local_38 = local_70;
        local_38[1] = lStack_68;
        if (((bVar9 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
           (cVar10 = FUN_00694c00(), cVar10 == '\0')) {
          *(undefined1 *)(local_50 + 0x53c) = 1;
        }
        LOCK();
        iVar2 = *local_58;
        *local_58 = 0;
        UNLOCK();
        if (iVar2 == 2) {
          (*(code *)PTR_syscall_00713b00)(0xca,local_58,0x81,1);
          return;
        }
        return;
      }
    }
    else {
      lVar14 = lVar16;
      lVar16 = lVar19;
    }
    uVar4 = *(undefined4 *)(lVar14 + 0x850);
    if (local_60 == local_70) {
                    /* try { // try from 0053cb81 to 0053cb8a has its CatchHandler @ 0053cd33 */
      FUN_004eab70(&local_70);
    }
    *(undefined4 *)(lStack_68 + lVar8 * 4) = uVar4;
    local_60 = lVar8 + 1;
    lVar19 = lVar16;
    lVar16 = lVar14 + 0x858;
  } while( true );
}

