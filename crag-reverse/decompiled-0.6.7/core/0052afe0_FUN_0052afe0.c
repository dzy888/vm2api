// FUN_0052afe0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0052afe0(undefined8 *param_1,long param_2,long param_3)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  char cVar6;
  byte bVar7;
  ushort uVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  int *piVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  long *plVar23;
  bool bVar24;
  byte bVar25;
  undefined8 uVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined8 uVar29;
  undefined1 auVar30 [16];
  long local_548;
  byte local_540;
  
  LOCK();
  bVar24 = *(int *)(param_2 + 800) == 0;
  if (bVar24) {
    *(int *)(param_2 + 800) = 1;
  }
  UNLOCK();
  if (bVar24) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0052b025;
LAB_0052b9ef:
    bVar7 = FUN_00694c00();
    bVar7 = bVar7 ^ 1;
    cVar6 = *(char *)(param_2 + 0x324);
  }
  else {
    FUN_00694de0(param_2 + 800);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0052b9ef;
LAB_0052b025:
    bVar7 = 0;
    cVar6 = *(char *)(param_2 + 0x324);
  }
  if (cVar6 != '\0') {
                    /* try { // try from 0052ba1a to 0052ba3d has its CatchHandler @ 0052bb38 */
    local_548 = param_2 + 800;
    local_540 = bVar7;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("runtime registry poisoned",0x19,&local_548,&PTR_FUN_0070a3a8,
                 &PTR_s_src_server_rs_0070bfc8);
  }
  uVar2 = *(ulong *)(param_2 + 0x358);
  if (uVar2 == 0) {
    uVar21 = 0;
    uVar10 = 0;
LAB_0052b1ea:
    if ((uVar10 != uVar21) && (uVar21 < uVar2)) {
      uVar10 = *(ulong *)(param_2 + 0x340);
      uVar13 = uVar10;
      if (*(ulong *)(param_2 + 0x350) < uVar10) {
        uVar13 = 0;
      }
      lVar15 = *(long *)(param_2 + 0x348);
      lVar19 = *(ulong *)(param_2 + 0x350) - uVar13;
      uVar13 = lVar19 + uVar2;
      if (uVar10 - lVar19 < uVar2) {
        uVar13 = uVar10;
      }
      uVar13 = uVar13 - lVar19;
      *(ulong *)(param_2 + 0x358) = uVar21;
      if (uVar21 < uVar13 || uVar21 - uVar13 == 0) {
        lVar19 = uVar21 * 0x518 + lVar15 + lVar19 * 0x518;
        for (lVar11 = (uVar13 - uVar21) + 1; lVar11 != 1; lVar11 = lVar11 + -1) {
                    /* try { // try from 0052b2c0 to 0052b2c4 has its CatchHandler @ 0052bacc */
          FUN_0027eee0(lVar19);
          lVar19 = lVar19 + 0x518;
        }
        for (lVar19 = (uVar2 - uVar13) + 1; lVar19 != 1; lVar19 = lVar19 + -1) {
                    /* try { // try from 0052b2f0 to 0052b2f4 has its CatchHandler @ 0052baab */
          FUN_0027eee0(lVar15);
          lVar15 = lVar15 + 0x518;
        }
      }
      else {
        lVar15 = lVar15 + (uVar21 - uVar13) * 0x518;
        for (lVar19 = (uVar2 - uVar21) + 1; lVar19 != 1; lVar19 = lVar19 + -1) {
                    /* try { // try from 0052b274 to 0052b278 has its CatchHandler @ 0052baff */
          FUN_0027eee0(lVar15);
          lVar15 = lVar15 + 0x518;
        }
      }
    }
  }
  else {
    lVar15 = *(long *)(param_2 + 0x350);
    uVar10 = *(ulong *)(param_2 + 0x340);
    lVar19 = lVar15 * 0x518 + *(long *)(param_2 + 0x348) + 0x4f8;
    uVar21 = 0;
    do {
      uVar13 = 0;
      if (uVar10 <= lVar15 + uVar21) {
        uVar13 = uVar10;
      }
                    /* try { // try from 0052b0a0 to 0052b0a4 has its CatchHandler @ 0052bb20 */
      cVar6 = FUN_006fbff0(*(undefined8 *)(*(long *)(lVar19 + uVar13 * -0x518) + 0x18));
      if (cVar6 != '\0') {
        uVar10 = uVar21 + 1;
        if (uVar10 < uVar2) {
          lVar15 = *(long *)(param_2 + 0x350);
          uVar13 = *(ulong *)(param_2 + 0x340);
          lVar19 = *(long *)(param_2 + 0x348);
          do {
            lVar11 = (lVar15 + uVar10) * 0x518 + lVar19;
            while( true ) {
              uVar12 = uVar13;
              if (lVar15 + uVar10 < uVar13) {
                uVar12 = 0;
              }
                    /* try { // try from 0052b139 to 0052b13d has its CatchHandler @ 0052bb22 */
              cVar6 = FUN_006fbff0(*(undefined8 *)
                                    (*(long *)(lVar11 + 0x4f8 + uVar12 * -0x518) + 0x18));
              if (cVar6 == '\0') break;
              uVar10 = uVar10 + 1;
              lVar11 = lVar11 + 0x518;
              if (uVar2 <= uVar10) goto LAB_0052b1ea;
            }
            if (uVar2 <= uVar21) {
                    /* try { // try from 0052ba79 to 0052ba90 has its CatchHandler @ 0052bb24 */
                    /* WARNING: Subroutine does not return */
              FUN_0065a970(&DAT_0015e3e0,0x20,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070b8c8);
            }
            lVar11 = lVar11 + uVar12 * -0x518;
            uVar12 = 0;
            if (uVar13 <= uVar21 + lVar15) {
              uVar12 = uVar13;
            }
            lVar17 = ((uVar21 + lVar15) - uVar12) * 0x518 + lVar19;
            (*(code *)PTR_memcpy_00713ae8)(&local_548,lVar17,0x518);
            (*(code *)PTR_memmove_00713b20)(lVar17,lVar11,0x518);
            (*(code *)PTR_memcpy_00713ae8)(lVar11,&local_548,0x518);
            uVar10 = uVar10 + 1;
            uVar21 = uVar21 + 1;
          } while (uVar10 < uVar2);
        }
        goto LAB_0052b1ea;
      }
      uVar21 = uVar21 + 1;
      lVar19 = lVar19 + 0x518;
    } while (uVar2 != uVar21);
  }
  uVar26 = *(undefined8 *)(param_3 + 0x68);
  lVar15 = *(long *)(param_3 + 0x70);
  if (*(long *)(param_2 + 0x3b8) != 0) {
    uVar10 = FUN_0032d3b0(*(undefined8 *)(param_2 + 0x3c0),*(undefined8 *)(param_2 + 0x3c8),uVar26);
    puVar5 = PTR_bcmp_00713b08;
    lVar19 = *(long *)(param_2 + 0x3a0);
    uVar2 = *(ulong *)(param_2 + 0x3a8);
    bVar25 = (byte)(uVar10 >> 0x39);
    auVar27 = ZEXT216(CONCAT11(bVar25,bVar25));
    auVar27 = pshuflw(auVar27,auVar27,0);
    lVar11 = 0;
    while( true ) {
      uVar10 = uVar10 & uVar2;
      auVar1 = *(undefined1 (*) [16])(lVar19 + uVar10);
      auVar28[0] = -(auVar1[0] == auVar27[0]);
      auVar28[1] = -(auVar1[1] == auVar27[1]);
      auVar28[2] = -(auVar1[2] == auVar27[2]);
      auVar28[3] = -(auVar1[3] == auVar27[3]);
      auVar28[4] = -(auVar1[4] == auVar27[4]);
      auVar28[5] = -(auVar1[5] == auVar27[5]);
      auVar28[6] = -(auVar1[6] == auVar27[6]);
      auVar28[7] = -(auVar1[7] == auVar27[7]);
      auVar28[8] = -(auVar1[8] == auVar27[0]);
      auVar28[9] = -(auVar1[9] == auVar27[1]);
      auVar28[10] = -(auVar1[10] == auVar27[2]);
      auVar28[0xb] = -(auVar1[0xb] == auVar27[3]);
      auVar28[0xc] = -(auVar1[0xc] == auVar27[4]);
      auVar28[0xd] = -(auVar1[0xd] == auVar27[5]);
      auVar28[0xe] = -(auVar1[0xe] == auVar27[6]);
      auVar28[0xf] = -(auVar1[0xf] == auVar27[7]);
      uVar8 = (ushort)(SUB161(auVar28 >> 7,0) & 1) | (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar28 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar28 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar28 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar28 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar28 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar28 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar28 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar28 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar28 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar28 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar28 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe | (ushort)(auVar28[0xf] >> 7) << 0xf;
      uVar16 = (uint)uVar8;
      if (uVar8 != 0) {
        do {
          uVar3 = 0;
          for (uVar4 = uVar16; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
            uVar3 = uVar3 + 1;
          }
          uVar21 = uVar3 + uVar10 & uVar2;
          if ((lVar15 == *(long *)(lVar19 + -8 + uVar21 * -0x18)) &&
             (iVar9 = (*(code *)puVar5)(uVar26,*(undefined8 *)(lVar19 + uVar21 * -0x18 + -0x10),
                                        lVar15), iVar9 == 0)) goto LAB_0052b6bd;
          uVar8 = (ushort)(uVar16 - 1) & (ushort)uVar16;
          uVar16 = CONCAT22((short)(uVar16 - 1 >> 0x10),uVar8);
        } while (uVar8 != 0);
      }
      auVar30[0] = -(auVar1[0] == -1);
      auVar30[1] = -(auVar1[1] == -1);
      auVar30[2] = -(auVar1[2] == -1);
      auVar30[3] = -(auVar1[3] == -1);
      auVar30[4] = -(auVar1[4] == -1);
      auVar30[5] = -(auVar1[5] == -1);
      auVar30[6] = -(auVar1[6] == -1);
      auVar30[7] = -(auVar1[7] == -1);
      auVar30[8] = -(auVar1[8] == -1);
      auVar30[9] = -(auVar1[9] == -1);
      auVar30[10] = -(auVar1[10] == -1);
      auVar30[0xb] = -(auVar1[0xb] == -1);
      auVar30[0xc] = -(auVar1[0xc] == -1);
      auVar30[0xd] = -(auVar1[0xd] == -1);
      auVar30[0xe] = -(auVar1[0xe] == -1);
      auVar30[0xf] = -(auVar1[0xf] == -1);
      if ((((((((((((((((SUB161(auVar30 >> 7,0) & 1) != 0 || (SUB161(auVar30 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar30 >> 0x17,0) & 1) != 0) || (SUB161(auVar30 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar30 >> 0x27,0) & 1) != 0) || (SUB161(auVar30 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar30 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar30 >> 0x3f,0) & 1) != 0) || (SUB161(auVar30 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar30 >> 0x4f,0) & 1) != 0) || (SUB161(auVar30 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar30 >> 0x5f,0) & 1) != 0) || (SUB161(auVar30 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar30 >> 0x6f,0) & 1) != 0) || (SUB161(auVar30 >> 0x77,0) & 1) != 0) ||
          auVar30[0xf] < '\0') break;
      uVar10 = uVar10 + lVar11 + 0x10;
      lVar11 = lVar11 + 0x10;
    }
  }
  uVar2 = *(ulong *)(param_2 + 0x358);
  if (uVar2 != 0) {
    uVar10 = *(ulong *)(param_2 + 0x350);
    uVar21 = *(ulong *)(param_2 + 0x340);
    uVar13 = uVar21;
    if (uVar10 < uVar21) {
      uVar13 = 0;
    }
    uVar14 = uVar10 - uVar13;
    uVar12 = uVar21 - uVar14;
    lVar19 = (uVar2 - uVar12) * 0x518;
    if (uVar2 <= uVar12) {
      lVar19 = 0;
    }
    lVar11 = *(long *)(param_2 + 0x348);
    uVar22 = uVar14 + uVar2;
    if (uVar12 < uVar2) {
      uVar22 = uVar21;
    }
    if (uVar14 != uVar22) {
      if (uVar2 < uVar12) {
        uVar12 = uVar2;
      }
      lVar17 = uVar10 * 0x518 + uVar13 * -0x518 + lVar11;
      lVar20 = 0;
      do {
        if ((*(long *)(lVar17 + 0x70 + lVar20) == lVar15) &&
           (iVar9 = (*(code *)PTR_bcmp_00713b08)
                              (*(undefined8 *)(lVar17 + 0x68 + lVar20),uVar26,lVar15), iVar9 == 0))
        goto LAB_0052b6bd;
        lVar20 = lVar20 + 0x518;
      } while (uVar12 * 0x518 != lVar20);
    }
    puVar5 = PTR_bcmp_00713b08;
    if (lVar19 != 0) {
      lVar17 = 0;
      do {
        if ((*(long *)(lVar11 + 0x70 + lVar17) == lVar15) &&
           (iVar9 = (*(code *)puVar5)(*(undefined8 *)(lVar11 + 0x68 + lVar17),uVar26,lVar15),
           iVar9 == 0)) goto LAB_0052b6bd;
        lVar17 = lVar17 + 0x518;
      } while (lVar19 != lVar17);
    }
  }
                    /* try { // try from 0052b4d8 to 0052b4dc has its CatchHandler @ 0052bb24 */
  cVar6 = FUN_006fbff0(*(undefined8 *)(param_2 + 0x2f8));
  uVar29 = _UNK_00706718;
  uVar26 = _UNK_007066a0;
  if (cVar6 == '\0') {
    if (((*(char *)(param_2 + 0x424) == '\0') && (*(char *)(param_2 + 0x423) != '\x01')) &&
       (*(int *)(param_2 + 0x3f8) != 0)) {
      uVar2 = *(ulong *)(param_2 + 0x358);
      if (uVar2 == 0) {
        lVar15 = 0;
      }
      else {
        uVar10 = *(ulong *)(param_2 + 0x340);
        uVar21 = *(ulong *)(param_2 + 0x350);
        lVar15 = 0;
        uVar13 = uVar10;
        if (uVar21 < uVar10) {
          uVar13 = 0;
        }
        lVar19 = uVar21 - uVar13;
        uVar14 = uVar10 - lVar19;
        uVar12 = (uVar2 - uVar14) * 0x518;
        if (uVar2 <= uVar14) {
          uVar12 = 0;
        }
        lVar11 = *(long *)(param_2 + 0x348);
        uVar22 = lVar19 + uVar2;
        if (uVar14 < uVar2) {
          uVar22 = uVar10;
        }
        if (uVar22 - lVar19 != 0) {
          uVar10 = ((uVar22 - lVar19) * 0x518 >> 3) * 0x1f693a1c451ab30b;
          uVar14 = (ulong)((uint)uVar10 & 3);
          if (uVar10 - 1 < 3) {
            uVar22 = 0;
            lVar15 = 0;
          }
          else {
            plVar23 = (long *)(uVar21 * 0x518 + uVar13 * -0x518 + lVar11 + 0xfd0);
            uVar22 = 0;
            lVar15 = 0;
            do {
              lVar15 = lVar15 + plVar23[-0x1e9] + plVar23[-0x146] + plVar23[-0xa3] + *plVar23;
              uVar22 = uVar22 + 4;
              plVar23 = plVar23 + 0x28c;
            } while ((uVar10 & 0x3ffffffffffffc) != uVar22);
            if (uVar14 == 0) goto LAB_0052b820;
          }
          lVar19 = 0;
          do {
            lVar15 = lVar15 + *(long *)(uVar21 * 0x518 + uVar22 * 0x518 + uVar13 * -0x518 + lVar11 +
                                        0x88 + lVar19);
            lVar19 = lVar19 + 0x518;
          } while (uVar14 * 0x518 != lVar19);
        }
LAB_0052b820:
        if (uVar12 != 0) {
          uVar10 = (ulong)((uint)(uVar12 / 0x518) & 3);
          if (uVar12 < 0x1460) {
            uVar21 = 0;
          }
          else {
            plVar23 = (long *)(lVar11 + 0x88);
            uVar21 = 0;
            do {
              lVar15 = lVar15 + *plVar23 + plVar23[0xa3] + plVar23[0x146] + plVar23[0x1e9];
              uVar21 = uVar21 + 4;
              plVar23 = plVar23 + 0x28c;
            } while ((uVar12 / 0x518 & 0x1ffffffffffffc) != uVar21);
            if (uVar10 == 0) goto LAB_0052b8d0;
          }
          lVar19 = 0;
          do {
            lVar15 = lVar15 + *(long *)(uVar21 * 0x518 + lVar11 + 0x88 + lVar19);
            lVar19 = lVar19 + 0x518;
          } while (uVar10 * 0x518 != lVar19);
        }
      }
LAB_0052b8d0:
      if (((ulong)(lVar15 + *(long *)(param_3 + 0x88)) < 0x4000001) &&
         (uVar2 < (ulong)(*(long *)(param_2 + 0x3d8) == -1) + *(long *)(param_2 + 0x2c8))) {
        (*(code *)PTR_memcpy_00713ae8)(&local_548,param_3,0x518);
                    /* try { // try from 0052b916 to 0052b92f has its CatchHandler @ 0052ba93 */
        FUN_004e47f0(param_2 + 0x340,&local_548);
        FUN_006f2890(param_2 + 0x5a8);
        *param_1 = 2;
        FUN_00693880(param_2 + 800,bVar7);
        return;
      }
      *param_1 = 0;
      param_1[2] = 0;
      param_1[4] = 0xffffffffffffffff;
      param_1[5] = "queue_full";
      param_1[6] = 10;
      param_1[7] = 0xffffffffffffffff;
      param_1[8] = "native TUI session busy or queue full";
      param_1[9] = 0x25;
      param_1[10] = 0;
      *(undefined4 *)(param_1 + 0xb) = 0x20201f7;
      *(undefined1 *)((long)param_1 + 0x5c) = 6;
      goto joined_r0x0052b9bd;
    }
    param_1[10] = _DAT_00706698;
    param_1[0xb] = uVar26;
    uVar26 = _UNK_00706690;
    param_1[8] = PTR_s_native_TUI_session_unavailable_o_00706688;
    param_1[9] = uVar26;
    uVar26 = _UNK_00706680;
    param_1[6] = _DAT_00706678;
    param_1[7] = uVar26;
    uVar26 = _UNK_00706670;
    param_1[4] = _DAT_00706668;
    param_1[5] = uVar26;
    uVar26 = _UNK_00706660;
    param_1[2] = _DAT_00706658;
    param_1[3] = uVar26;
    uVar26 = _DAT_00706648;
    uVar29 = _UNK_00706650;
  }
  else {
    param_1[10] = _DAT_00706710;
    param_1[0xb] = uVar29;
    uVar26 = _UNK_00706708;
    param_1[8] = PTR_s_ke_00706700;
    param_1[9] = uVar26;
    uVar26 = _UNK_007066f8;
    param_1[6] = _DAT_007066f0;
    param_1[7] = uVar26;
    puVar5 = PTR_s_k_007066e8;
    param_1[4] = _DAT_007066e0;
    param_1[5] = puVar5;
    uVar26 = DAT_007066d8;
    param_1[2] = _DAT_007066d0;
    param_1[3] = uVar26;
    uVar26 = _DAT_007066c0;
    uVar29 = _DAT_007066c8;
  }
  *param_1 = uVar26;
  param_1[1] = uVar29;
joined_r0x0052b9bd:
  if (((bVar7 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
    *(undefined1 *)(param_2 + 0x324) = 1;
  }
  piVar18 = (int *)(param_2 + 800);
  LOCK();
  iVar9 = *piVar18;
  *piVar18 = 0;
  UNLOCK();
  if (iVar9 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar18,0x81,1);
  }
  FUN_0027eee0(param_3);
  return;
LAB_0052b6bd:
  *param_1 = 0;
  param_1[2] = 0;
  param_1[4] = 0xffffffffffffffff;
  param_1[5] = "duplicate_request";
  param_1[6] = 0x11;
  param_1[7] = 0xffffffffffffffff;
  param_1[8] = "request_id already submitted or queued";
  param_1[9] = 0x26;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0x2020199;
  *(undefined1 *)((long)param_1 + 0x5c) = 6;
  goto joined_r0x0052b9bd;
}

