// FUN_0055dcb0

void FUN_0055dcb0(undefined8 *param_1,char *param_2)

{
  ushort uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  char *pcVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  bool bVar15;
  bool bVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  long local_80;
  long local_78;
  undefined4 local_58;
  undefined4 uStack_54;
  int *local_50;
  ulong local_48;
  long local_40;
  char *local_38;
  
  if ((*param_2 == '\x05') && (lVar8 = *(long *)(param_2 + 8), lVar8 != 0)) {
    local_78 = *(long *)(param_2 + 0x10);
    local_80 = lVar8;
    local_40 = local_78;
    local_38 = param_2;
    do {
      uVar1 = *(ushort *)(local_80 + 0x272);
      lVar11 = (ulong)((uint)uVar1 * 8) * 3;
      uVar13 = 0xffffffffffffffff;
      lVar12 = local_80 + 0x168;
      do {
        if (lVar11 == 0) {
          uVar13 = (ulong)uVar1;
          goto LAB_0055dd95;
        }
        uVar9 = *(ulong *)(lVar12 + 0x10);
        lVar10 = uVar9 - 0xd;
        if (0xc < uVar9) {
          uVar9 = 0xd;
        }
        iVar4 = (*(code *)PTR_memcmp_00713af0)("sessionUpdate",*(undefined8 *)(lVar12 + 8),uVar9);
        lVar10 = -lVar10;
        if (iVar4 != 0) {
          lVar10 = (long)iVar4;
        }
        uVar13 = uVar13 + 1;
        lVar11 = lVar11 + -0x18;
        lVar12 = lVar12 + 0x18;
      } while ((char)((0 < lVar10) - (lVar10 < 0)) == '\x01');
      if (0 < lVar10 == lVar10 < 0) goto LAB_0055de8e;
LAB_0055dd95:
      bVar15 = local_78 == 0;
      local_78 = local_78 + -1;
      if (bVar15) goto LAB_0055ddb7;
      local_80 = *(long *)(local_80 + 0x278 + uVar13 * 8);
    } while( true );
  }
  goto LAB_0055ded7;
LAB_0055ddb7:
  local_78 = *(long *)(local_38 + 0x10);
  local_80 = lVar8;
  local_40 = local_78;
  do {
    uVar1 = *(ushort *)(local_80 + 0x272);
    lVar11 = (ulong)((uint)uVar1 * 8) * 3;
    uVar13 = 0xffffffffffffffff;
    lVar12 = local_80 + 0x168;
    do {
      if (lVar11 == 0) {
        uVar13 = (ulong)uVar1;
        goto LAB_0055de68;
      }
      uVar9 = *(ulong *)(lVar12 + 0x10);
      lVar10 = uVar9 - 0xe;
      if (0xd < uVar9) {
        uVar9 = 0xe;
      }
      iVar4 = (*(code *)PTR_memcmp_00713af0)("session_update",*(undefined8 *)(lVar12 + 8),uVar9);
      lVar10 = -lVar10;
      if (iVar4 != 0) {
        lVar10 = (long)iVar4;
      }
      uVar13 = uVar13 + 1;
      lVar11 = lVar11 + -0x18;
      lVar12 = lVar12 + 0x18;
    } while ((char)((0 < lVar10) - (lVar10 < 0)) == '\x01');
    if (0 < lVar10 == lVar10 < 0) goto LAB_0055de8e;
LAB_0055de68:
    bVar15 = local_78 == 0;
    local_78 = local_78 + -1;
    if (bVar15) break;
    local_80 = *(long *)(local_80 + 0x278 + uVar13 * 8);
  } while( true );
  if (lVar8 != 0) {
    local_78 = *(long *)(local_38 + 0x10);
    lVar11 = lVar8;
    local_40 = local_78;
    do {
      uVar1 = *(ushort *)(lVar11 + 0x272);
      lVar12 = (ulong)((uint)uVar1 * 8) * 3;
      uVar13 = 0xffffffffffffffff;
      lVar10 = lVar11 + 0x168;
      do {
        if (lVar12 == 0) {
          uVar13 = (ulong)uVar1;
          goto LAB_0055e2bd;
        }
        uVar9 = *(ulong *)(lVar10 + 0x10);
        lVar14 = uVar9 - 4;
        if (3 < uVar9) {
          uVar9 = 4;
        }
        iVar4 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b48,*(undefined8 *)(lVar10 + 8),uVar9);
        lVar14 = -lVar14;
        if (iVar4 != 0) {
          lVar14 = (long)iVar4;
        }
        uVar13 = uVar13 + 1;
        lVar12 = lVar12 + -0x18;
        lVar10 = lVar10 + 0x18;
      } while ((char)((0 < lVar14) - (lVar14 < 0)) == '\x01');
      if (0 < lVar14 == lVar14 < 0) {
        pcVar7 = (char *)(lVar11 + uVar13 * 0x20);
        cVar3 = *pcVar7;
        local_78 = local_40;
        goto joined_r0x0055dea2;
      }
LAB_0055e2bd:
      bVar15 = local_78 == 0;
      local_78 = local_78 + -1;
      if (bVar15) break;
      lVar11 = *(long *)(lVar11 + 0x278 + uVar13 * 8);
    } while( true );
  }
  goto LAB_0055ded7;
LAB_0055dff1:
  uVar1 = *(ushort *)(lVar12 + 0x272);
  lVar11 = (ulong)((uint)uVar1 * 8) * 3;
  uVar13 = 0xffffffffffffffff;
  lVar10 = lVar12 + 0x168;
  do {
    if (lVar11 == 0) {
      uVar13 = (ulong)uVar1;
      goto LAB_0055e078;
    }
    uVar9 = *(ulong *)(lVar10 + 0x10);
    lVar14 = uVar9 - 4;
    if (3 < uVar9) {
      uVar9 = 4;
    }
    iVar4 = (*(code *)PTR_memcmp_00713af0)("text",*(undefined8 *)(lVar10 + 8),uVar9);
    lVar14 = -lVar14;
    if (iVar4 != 0) {
      lVar14 = (long)iVar4;
    }
    uVar13 = uVar13 + 1;
    lVar11 = lVar11 + -0x18;
    lVar10 = lVar10 + 0x18;
  } while ((char)((0 < lVar14) - (lVar14 < 0)) == '\x01');
  if (0 < lVar14 == lVar14 < 0) {
    pcVar7 = (char *)(lVar12 + uVar13 * 0x20);
    goto LAB_0055e15a;
  }
LAB_0055e078:
  bVar15 = local_80 == 0;
  local_80 = local_80 + -1;
  if (bVar15) goto LAB_0055e0a6;
  lVar12 = *(long *)(lVar12 + 0x278 + uVar13 * 8);
  goto LAB_0055dff1;
LAB_0055de8e:
  pcVar7 = (char *)(local_80 + uVar13 * 0x20);
  cVar3 = *pcVar7;
  local_78 = local_40;
joined_r0x0055dea2:
  if ((cVar3 == '\x03') && (*(long *)(pcVar7 + 0x18) == 0x13)) {
    pcVar7 = *(char **)(pcVar7 + 0x10);
    auVar19[0] = -(pcVar7[3] == DAT_00155600);
    auVar19[1] = -(pcVar7[4] == UNK_00155601);
    auVar19[2] = -(pcVar7[5] == UNK_00155602);
    auVar19[3] = -(pcVar7[6] == UNK_00155603);
    auVar19[4] = -(pcVar7[7] == UNK_00155604);
    auVar19[5] = -(pcVar7[8] == UNK_00155605);
    auVar19[6] = -(pcVar7[9] == UNK_00155606);
    auVar19[7] = -(pcVar7[10] == UNK_00155607);
    auVar19[8] = -(pcVar7[0xb] == UNK_00155608);
    auVar19[9] = -(pcVar7[0xc] == UNK_00155609);
    auVar19[10] = -(pcVar7[0xd] == UNK_0015560a);
    auVar19[0xb] = -(pcVar7[0xe] == UNK_0015560b);
    auVar19[0xc] = -(pcVar7[0xf] == UNK_0015560c);
    auVar19[0xd] = -(pcVar7[0x10] == UNK_0015560d);
    auVar19[0xe] = -(pcVar7[0x11] == UNK_0015560e);
    auVar19[0xf] = -(pcVar7[0x12] == UNK_0015560f);
    auVar17[0] = -(*pcVar7 == s_agent_message_ch_00154ff0[0]);
    auVar17[1] = -(pcVar7[1] == s_agent_message_ch_00154ff0[1]);
    auVar17[2] = -(pcVar7[2] == s_agent_message_ch_00154ff0[2]);
    auVar17[3] = -(pcVar7[3] == s_agent_message_ch_00154ff0[3]);
    auVar17[4] = -(pcVar7[4] == s_agent_message_ch_00154ff0[4]);
    auVar17[5] = -(pcVar7[5] == s_agent_message_ch_00154ff0[5]);
    auVar17[6] = -(pcVar7[6] == s_agent_message_ch_00154ff0[6]);
    auVar17[7] = -(pcVar7[7] == s_agent_message_ch_00154ff0[7]);
    auVar17[8] = -(pcVar7[8] == s_agent_message_ch_00154ff0[8]);
    auVar17[9] = -(pcVar7[9] == s_agent_message_ch_00154ff0[9]);
    auVar17[10] = -(pcVar7[10] == s_agent_message_ch_00154ff0[10]);
    auVar17[0xb] = -(pcVar7[0xb] == s_agent_message_ch_00154ff0[0xb]);
    auVar17[0xc] = -(pcVar7[0xc] == s_agent_message_ch_00154ff0[0xc]);
    auVar17[0xd] = -(pcVar7[0xd] == s_agent_message_ch_00154ff0[0xd]);
    auVar17[0xe] = -(pcVar7[0xe] == s_agent_message_ch_00154ff0[0xe]);
    auVar17[0xf] = -(pcVar7[0xf] == s_agent_message_ch_00154ff0[0xf]);
    auVar17 = auVar17 & auVar19;
    if ((ushort)((ushort)(SUB161(auVar17 >> 7,0) & 1) | (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar17 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar17 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar17 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar17 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar17 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar17 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar17 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar17 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar17 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar17 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar17 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar17 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar17 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar17[0xf] >> 7) << 0xf) == 0xffff) {
      if (lVar8 == 0) {
LAB_0055e189:
        *param_1 = 0xffffffffffffffff;
        return;
      }
      lVar11 = lVar8;
      local_40 = local_78;
      while( true ) {
        uVar1 = *(ushort *)(lVar11 + 0x272);
        lVar12 = (ulong)((uint)uVar1 * 8) * 3;
        uVar13 = 0xffffffffffffffff;
        lVar10 = lVar11 + 0x168;
        do {
          if (lVar12 == 0) {
            uVar13 = (ulong)uVar1;
            goto LAB_0055df98;
          }
          uVar9 = *(ulong *)(lVar10 + 0x10);
          lVar14 = uVar9 - 7;
          if (6 < uVar9) {
            uVar9 = 7;
          }
          iVar4 = (*(code *)PTR_memcmp_00713af0)("content",*(undefined8 *)(lVar10 + 8),uVar9);
          lVar14 = -lVar14;
          if (iVar4 != 0) {
            lVar14 = (long)iVar4;
          }
          uVar13 = uVar13 + 1;
          lVar12 = lVar12 + -0x18;
          lVar10 = lVar10 + 0x18;
        } while ((char)((0 < lVar14) - (lVar14 < 0)) == '\x01');
        if (0 < lVar14 == lVar14 < 0) break;
LAB_0055df98:
        bVar15 = local_78 == 0;
        local_78 = local_78 + -1;
        if (bVar15) goto LAB_0055e0a6;
        lVar11 = *(long *)(lVar11 + 0x278 + uVar13 * 8);
      }
      if (*(char *)(lVar11 + uVar13 * 0x20) == '\x05') {
        lVar11 = lVar11 + uVar13 * 0x20;
        lVar12 = *(long *)(lVar11 + 8);
        if (lVar12 != 0) {
          local_80 = *(long *)(lVar11 + 0x10);
          goto LAB_0055dff1;
        }
      }
LAB_0055e0a6:
      do {
        uVar1 = *(ushort *)(lVar8 + 0x272);
        lVar11 = (ulong)((uint)uVar1 * 8) * 3;
        uVar13 = 0xffffffffffffffff;
        lVar12 = lVar8 + 0x168;
        do {
          if (lVar11 == 0) {
            uVar13 = (ulong)uVar1;
            goto LAB_0055e128;
          }
          uVar9 = *(ulong *)(lVar12 + 0x10);
          lVar10 = uVar9 - 4;
          if (3 < uVar9) {
            uVar9 = 4;
          }
          iVar4 = (*(code *)PTR_memcmp_00713af0)("text",*(undefined8 *)(lVar12 + 8),uVar9);
          lVar10 = -lVar10;
          if (iVar4 != 0) {
            lVar10 = (long)iVar4;
          }
          uVar13 = uVar13 + 1;
          lVar11 = lVar11 + -0x18;
          lVar12 = lVar12 + 0x18;
        } while ((char)((0 < lVar10) - (lVar10 < 0)) == '\x01');
        if (0 < lVar10 == lVar10 < 0) {
          pcVar7 = (char *)(lVar8 + uVar13 * 0x20);
LAB_0055e15a:
          if (*pcVar7 == '\x03') {
            piVar2 = *(int **)(pcVar7 + 0x10);
            uVar13 = *(ulong *)(pcVar7 + 0x18);
            local_58 = 0x8fb8ef;
            cVar3 = FUN_0064c760(&local_58,3,piVar2,uVar13);
            if (cVar3 != '\0') goto LAB_0055e189;
            auVar17 = FUN_00212d70(piVar2,uVar13);
            uVar9 = auVar17._8_8_;
            piVar5 = auVar17._0_8_;
            if (uVar9 < 0x1d) {
              if (uVar9 < 4) goto LAB_0055e1f1;
            }
            else {
              auVar20[0] = -(*(char *)((long)piVar5 + 0xd) == DAT_00155960);
              auVar20[1] = -(*(char *)((long)piVar5 + 0xe) == UNK_00155961);
              auVar20[2] = -(*(char *)((long)piVar5 + 0xf) == UNK_00155962);
              auVar20[3] = -((char)piVar5[4] == UNK_00155963);
              auVar20[4] = -(*(char *)((long)piVar5 + 0x11) == UNK_00155964);
              auVar20[5] = -(*(char *)((long)piVar5 + 0x12) == UNK_00155965);
              auVar20[6] = -(*(char *)((long)piVar5 + 0x13) == UNK_00155966);
              auVar20[7] = -((char)piVar5[5] == UNK_00155967);
              auVar20[8] = -(*(char *)((long)piVar5 + 0x15) == UNK_00155968);
              auVar20[9] = -(*(char *)((long)piVar5 + 0x16) == UNK_00155969);
              auVar20[10] = -(*(char *)((long)piVar5 + 0x17) == UNK_0015596a);
              auVar20[0xb] = -((char)piVar5[6] == UNK_0015596b);
              auVar20[0xc] = -(*(char *)((long)piVar5 + 0x19) == UNK_0015596c);
              auVar20[0xd] = -(*(char *)((long)piVar5 + 0x1a) == UNK_0015596d);
              auVar20[0xe] = -(*(char *)((long)piVar5 + 0x1b) == UNK_0015596e);
              auVar20[0xf] = -((char)piVar5[7] == UNK_0015596f);
              auVar18[0] = -((char)*piVar5 == s_failed_to_constr_00153080[0]);
              auVar18[1] = -(*(char *)((long)piVar5 + 1) == s_failed_to_constr_00153080[1]);
              auVar18[2] = -(*(char *)((long)piVar5 + 2) == s_failed_to_constr_00153080[2]);
              auVar18[3] = -(*(char *)((long)piVar5 + 3) == s_failed_to_constr_00153080[3]);
              auVar18[4] = -((char)piVar5[1] == s_failed_to_constr_00153080[4]);
              auVar18[5] = -(*(char *)((long)piVar5 + 5) == s_failed_to_constr_00153080[5]);
              auVar18[6] = -(*(char *)((long)piVar5 + 6) == s_failed_to_constr_00153080[6]);
              auVar18[7] = -(*(char *)((long)piVar5 + 7) == s_failed_to_constr_00153080[7]);
              auVar18[8] = -((char)piVar5[2] == s_failed_to_constr_00153080[8]);
              auVar18[9] = -(*(char *)((long)piVar5 + 9) == s_failed_to_constr_00153080[9]);
              auVar18[10] = -(*(char *)((long)piVar5 + 10) == s_failed_to_constr_00153080[10]);
              auVar18[0xb] = -(*(char *)((long)piVar5 + 0xb) == s_failed_to_constr_00153080[0xb]);
              auVar18[0xc] = -((char)piVar5[3] == s_failed_to_constr_00153080[0xc]);
              auVar18[0xd] = -(*(char *)((long)piVar5 + 0xd) == s_failed_to_constr_00153080[0xd]);
              auVar18[0xe] = -(*(char *)((long)piVar5 + 0xe) == s_failed_to_constr_00153080[0xe]);
              auVar18[0xf] = -(*(char *)((long)piVar5 + 0xf) == s_failed_to_constr_00153080[0xf]);
              auVar18 = auVar18 & auVar20;
              if ((ushort)((ushort)(SUB161(auVar18 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar18 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar18 >> 0x17,0) & 1) << 2 |
                           (ushort)(SUB161(auVar18 >> 0x1f,0) & 1) << 3 |
                           (ushort)(SUB161(auVar18 >> 0x27,0) & 1) << 4 |
                           (ushort)(SUB161(auVar18 >> 0x2f,0) & 1) << 5 |
                           (ushort)(SUB161(auVar18 >> 0x37,0) & 1) << 6 |
                           (ushort)(SUB161(auVar18 >> 0x3f,0) & 1) << 7 |
                           (ushort)(SUB161(auVar18 >> 0x47,0) & 1) << 8 |
                           (ushort)(SUB161(auVar18 >> 0x4f,0) & 1) << 9 |
                           (ushort)(SUB161(auVar18 >> 0x57,0) & 1) << 10 |
                           (ushort)(SUB161(auVar18 >> 0x5f,0) & 1) << 0xb |
                           (ushort)(SUB161(auVar18 >> 0x67,0) & 1) << 0xc |
                           (ushort)(SUB161(auVar18 >> 0x6f,0) & 1) << 0xd |
                           (ushort)(SUB161(auVar18 >> 0x77,0) & 1) << 0xe |
                          (ushort)(byte)(auVar18[0xf] >> 7) << 0xf) == 0xffff) goto LAB_0055e3b1;
            }
            if (*piVar5 != 0x20a09ae2) {
LAB_0055e1f1:
              *param_1 = 0xffffffffffffffff;
              return;
            }
            bVar15 = true;
            if ((4 < uVar13) && ((char)piVar2[1] == ' ' && *piVar2 == -0x5f651df6)) {
              bVar15 = *(char *)((long)piVar2 + (uVar13 - 1)) != '\n';
            }
            uVar6 = FUN_00212d70(piVar5 + 1,uVar9 - 4);
            FUN_004e39b0(&local_58,uVar6);
            if (local_48 < 7) {
              bVar16 = false;
            }
            else {
              bVar16 = *(int *)((long)local_50 + 3) == 0x676e696e && *local_50 == 0x6e726177;
            }
            if (CONCAT44(uStack_54,local_58) != 0) {
              (*(code *)PTR_free_00713af8)();
            }
            cVar3 = FUN_0055d370(piVar5 + 1,uVar9 - 4);
            if ((!(bool)(bVar15 | bVar16)) || (cVar3 != '\0')) {
LAB_0055e3b1:
              auVar17 = FUN_00212ad0(piVar5,uVar9);
              lVar8 = auVar17._8_8_;
              FUN_004f3fa0(&local_58,lVar8,1,1);
              if ((char)local_58 != '\0') {
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(local_50,local_48);
              }
              if (lVar8 != 0) {
                (*(code *)PTR_memcpy_00713ae8)(local_48,auVar17._0_8_,lVar8);
              }
              *param_1 = local_50;
              param_1[1] = local_48;
              param_1[2] = lVar8;
              return;
            }
          }
          goto LAB_0055e189;
        }
LAB_0055e128:
        bVar15 = local_40 == 0;
        local_40 = local_40 + -1;
        if (bVar15) goto LAB_0055e189;
        lVar8 = *(long *)(lVar8 + 0x278 + uVar13 * 8);
      } while( true );
    }
  }
LAB_0055ded7:
  *param_1 = 0xffffffffffffffff;
  return;
}

