// FUN_005d4cd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005d4cd0(long *param_1,char *param_2)

{
  char cVar1;
  ushort uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  bool bVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  long local_78;
  long local_70;
  char *local_60;
  long local_58;
  long local_50;
  char **local_48;
  undefined1 *puStack_40;
  long local_38;
  
  if (*param_2 == '\x03') {
    plVar14 = *(long **)(param_2 + 0x10);
    auVar22 = FUN_00212ad0(plVar14,*(undefined8 *)(param_2 + 0x18));
    lVar17 = auVar22._8_8_;
    if (lVar17 == 0) {
      *param_1 = -1;
      return;
    }
    if (-1 < lVar17) {
      lVar9 = (*(code *)PTR_malloc_00713ae0)(lVar17);
      if (lVar9 != 0) {
        (*(code *)PTR_memcpy_00713ae8)(lVar9,auVar22._0_8_,lVar17);
        *param_1 = lVar17;
        param_1[1] = lVar9;
        param_1[2] = lVar17;
        return;
      }
LAB_005d52db:
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar17);
    }
LAB_005d4e0a:
    FUN_006517d0();
  }
  else {
    plVar14 = param_1;
    if (*param_2 == '\x05') {
      lVar9 = *(long *)(param_2 + 8);
      if (lVar9 == 0) {
LAB_005d5245:
        *param_1 = -1;
        return;
      }
      local_70 = *(long *)(param_2 + 0x10);
      lVar17 = lVar9;
      local_78 = local_70;
      while( true ) {
        uVar2 = *(ushort *)(lVar17 + 0x272);
        lVar13 = (ulong)((uint)uVar2 * 8) * 3;
        uVar16 = 0xffffffffffffffff;
        lVar8 = lVar17 + 0x168;
        do {
          if (lVar13 == 0) {
            uVar16 = (ulong)uVar2;
            goto LAB_005d4dc5;
          }
          uVar11 = *(ulong *)(lVar8 + 0x10);
          lVar15 = uVar11 - 4;
          if (3 < uVar11) {
            uVar11 = 4;
          }
          iVar6 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b48,*(undefined8 *)(lVar8 + 8),uVar11);
          lVar15 = -lVar15;
          if (iVar6 != 0) {
            lVar15 = (long)iVar6;
          }
          uVar16 = uVar16 + 1;
          lVar13 = lVar13 + -0x18;
          lVar8 = lVar8 + 0x18;
        } while ((char)((0 < lVar15) - (lVar15 < 0)) == '\x01');
        if (0 < lVar15 == lVar15 < 0) break;
LAB_005d4dc5:
        bVar18 = local_78 == 0;
        local_78 = local_78 + -1;
        if (bVar18) goto LAB_005d4f32;
        lVar17 = *(long *)(lVar17 + 0x278 + uVar16 * 8);
      }
      if (*(char *)(lVar17 + uVar16 * 0x20) == '\x03') {
        lVar17 = lVar17 + uVar16 * 0x20;
        pcVar10 = *(char **)(lVar17 + 0x10);
        lVar17 = *(long *)(lVar17 + 0x18);
        if (lVar17 == 0x19) {
          auVar21[0] = -(pcVar10[9] == DAT_00153c00);
          auVar21[1] = -(pcVar10[10] == UNK_00153c01);
          auVar21[2] = -(pcVar10[0xb] == UNK_00153c02);
          auVar21[3] = -(pcVar10[0xc] == UNK_00153c03);
          auVar21[4] = -(pcVar10[0xd] == UNK_00153c04);
          auVar21[5] = -(pcVar10[0xe] == UNK_00153c05);
          auVar21[6] = -(pcVar10[0xf] == UNK_00153c06);
          auVar21[7] = -(pcVar10[0x10] == UNK_00153c07);
          auVar21[8] = -(pcVar10[0x11] == UNK_00153c08);
          auVar21[9] = -(pcVar10[0x12] == UNK_00153c09);
          auVar21[10] = -(pcVar10[0x13] == UNK_00153c0a);
          auVar21[0xb] = -(pcVar10[0x14] == UNK_00153c0b);
          auVar21[0xc] = -(pcVar10[0x15] == UNK_00153c0c);
          auVar21[0xd] = -(pcVar10[0x16] == UNK_00153c0d);
          auVar21[0xe] = -(pcVar10[0x17] == UNK_00153c0e);
          auVar21[0xf] = -(pcVar10[0x18] == UNK_00153c0f);
          auVar22[0] = -(*pcVar10 == DAT_001545d0);
          auVar22[1] = -(pcVar10[1] == UNK_001545d1);
          auVar22[2] = -(pcVar10[2] == UNK_001545d2);
          auVar22[3] = -(pcVar10[3] == UNK_001545d3);
          auVar22[4] = -(pcVar10[4] == UNK_001545d4);
          auVar22[5] = -(pcVar10[5] == UNK_001545d5);
          auVar22[6] = -(pcVar10[6] == UNK_001545d6);
          auVar22[7] = -(pcVar10[7] == UNK_001545d7);
          auVar22[8] = -(pcVar10[8] == UNK_001545d8);
          auVar22[9] = -(pcVar10[9] == UNK_001545d9);
          auVar22[10] = -(pcVar10[10] == UNK_001545da);
          auVar22[0xb] = -(pcVar10[0xb] == UNK_001545db);
          auVar22[0xc] = -(pcVar10[0xc] == UNK_001545dc);
          auVar22[0xd] = -(pcVar10[0xd] == UNK_001545dd);
          auVar22[0xe] = -(pcVar10[0xe] == UNK_001545de);
          auVar22[0xf] = -(pcVar10[0xf] == UNK_001545df);
          auVar22 = auVar22 & auVar21;
          if ((ushort)((ushort)(SUB161(auVar22 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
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
                       (ushort)(SUB161(auVar22 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar22[0xf] >> 7) << 0xf) == 0xffff) {
            pcVar10 = (char *)FUN_0022fbb0(lVar9,local_70,"error_code",10);
            local_58 = 7;
            local_60 = "unk";
            if ((pcVar10 != (char *)0x0) && (*pcVar10 == '\x03')) {
              local_60 = *(char **)(pcVar10 + 0x10);
              local_58 = *(long *)(pcVar10 + 0x18);
            }
            local_48 = &local_60;
            puStack_40 = &LAB_0062ad60;
            FUN_00651c70(param_1,&DAT_00168247,&local_48);
            return;
          }
        }
        else if ((lVar17 == 0x17) &&
                (auVar20[0] = -(pcVar10[7] == s__redacted_result_00153a10[0]),
                auVar20[1] = -(pcVar10[8] == s__redacted_result_00153a10[1]),
                auVar20[2] = -(pcVar10[9] == s__redacted_result_00153a10[2]),
                auVar20[3] = -(pcVar10[10] == s__redacted_result_00153a10[3]),
                auVar20[4] = -(pcVar10[0xb] == s__redacted_result_00153a10[4]),
                auVar20[5] = -(pcVar10[0xc] == s__redacted_result_00153a10[5]),
                auVar20[6] = -(pcVar10[0xd] == s__redacted_result_00153a10[6]),
                auVar20[7] = -(pcVar10[0xe] == s__redacted_result_00153a10[7]),
                auVar20[8] = -(pcVar10[0xf] == s__redacted_result_00153a10[8]),
                auVar20[9] = -(pcVar10[0x10] == s__redacted_result_00153a10[9]),
                auVar20[10] = -(pcVar10[0x11] == s__redacted_result_00153a10[10]),
                auVar20[0xb] = -(pcVar10[0x12] == s__redacted_result_00153a10[0xb]),
                auVar20[0xc] = -(pcVar10[0x13] == s__redacted_result_00153a10[0xc]),
                auVar20[0xd] = -(pcVar10[0x14] == s__redacted_result_00153a10[0xd]),
                auVar20[0xe] = -(pcVar10[0x15] == s__redacted_result_00153a10[0xe]),
                auVar20[0xf] = -(pcVar10[0x16] == s__redacted_result_00153a10[0xf]),
                auVar19[0] = -(*pcVar10 == s_advisor_redacted_001552f0[0]),
                auVar19[1] = -(pcVar10[1] == s_advisor_redacted_001552f0[1]),
                auVar19[2] = -(pcVar10[2] == s_advisor_redacted_001552f0[2]),
                auVar19[3] = -(pcVar10[3] == s_advisor_redacted_001552f0[3]),
                auVar19[4] = -(pcVar10[4] == s_advisor_redacted_001552f0[4]),
                auVar19[5] = -(pcVar10[5] == s_advisor_redacted_001552f0[5]),
                auVar19[6] = -(pcVar10[6] == s_advisor_redacted_001552f0[6]),
                auVar19[7] = -(pcVar10[7] == s_advisor_redacted_001552f0[7]),
                auVar19[8] = -(pcVar10[8] == s_advisor_redacted_001552f0[8]),
                auVar19[9] = -(pcVar10[9] == s_advisor_redacted_001552f0[9]),
                auVar19[10] = -(pcVar10[10] == s_advisor_redacted_001552f0[10]),
                auVar19[0xb] = -(pcVar10[0xb] == s_advisor_redacted_001552f0[0xb]),
                auVar19[0xc] = -(pcVar10[0xc] == s_advisor_redacted_001552f0[0xc]),
                auVar19[0xd] = -(pcVar10[0xd] == s_advisor_redacted_001552f0[0xd]),
                auVar19[0xe] = -(pcVar10[0xe] == s_advisor_redacted_001552f0[0xe]),
                auVar19[0xf] = -(pcVar10[0xf] == s_advisor_redacted_001552f0[0xf]),
                auVar19 = auVar19 & auVar20,
                (ushort)((ushort)(SUB161(auVar19 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar19 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar19 >> 0x17,0) & 1) << 2 |
                         (ushort)(SUB161(auVar19 >> 0x1f,0) & 1) << 3 |
                         (ushort)(SUB161(auVar19 >> 0x27,0) & 1) << 4 |
                         (ushort)(SUB161(auVar19 >> 0x2f,0) & 1) << 5 |
                         (ushort)(SUB161(auVar19 >> 0x37,0) & 1) << 6 |
                         (ushort)(SUB161(auVar19 >> 0x3f,0) & 1) << 7 |
                         (ushort)(SUB161(auVar19 >> 0x47,0) & 1) << 8 |
                         (ushort)(SUB161(auVar19 >> 0x4f,0) & 1) << 9 |
                         (ushort)(SUB161(auVar19 >> 0x57,0) & 1) << 10 |
                         (ushort)(SUB161(auVar19 >> 0x5f,0) & 1) << 0xb |
                         (ushort)(SUB161(auVar19 >> 0x67,0) & 1) << 0xc |
                         (ushort)(SUB161(auVar19 >> 0x6f,0) & 1) << 0xd |
                         (ushort)(SUB161(auVar19 >> 0x77,0) & 1) << 0xe |
                        (ushort)(byte)(auVar19[0xf] >> 7) << 0xf) == 0xffff)) {
          puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x1b);
          uVar4 = _UNK_00174daf;
          if (puVar7 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,0x1b);
          }
          *(ulong *)((long)puVar7 + 0xb) = CONCAT35(_UNK_00174dac,_DAT_00174da7);
          *(undefined8 *)((long)puVar7 + 0x13) = uVar4;
          uVar4 = CONCAT53(_DAT_00174da7,_UNK_00174da4);
          *puVar7 = _DAT_00174d9c;
          puVar7[1] = uVar4;
          *param_1 = 0x1b;
          param_1[1] = (long)puVar7;
          param_1[2] = 0x1b;
          return;
        }
      }
LAB_005d4f32:
      lVar17 = lVar9;
      local_78 = local_70;
      while( true ) {
        uVar2 = *(ushort *)(lVar17 + 0x272);
        lVar13 = (ulong)((uint)uVar2 * 8) * 3;
        uVar16 = 0xffffffffffffffff;
        lVar8 = lVar17 + 0x168;
        do {
          if (lVar13 == 0) {
            uVar16 = (ulong)uVar2;
            goto LAB_005d4fd8;
          }
          uVar11 = *(ulong *)(lVar8 + 0x10);
          lVar15 = uVar11 - 4;
          if (3 < uVar11) {
            uVar11 = 4;
          }
          iVar6 = (*(code *)PTR_memcmp_00713af0)("text",*(undefined8 *)(lVar8 + 8),uVar11);
          lVar15 = -lVar15;
          if (iVar6 != 0) {
            lVar15 = (long)iVar6;
          }
          uVar16 = uVar16 + 1;
          lVar13 = lVar13 + -0x18;
          lVar8 = lVar8 + 0x18;
        } while ((char)((0 < lVar15) - (lVar15 < 0)) == '\x01');
        if (0 < lVar15 == lVar15 < 0) break;
LAB_005d4fd8:
        bVar18 = local_78 == 0;
        local_78 = local_78 + -1;
        if (bVar18) goto LAB_005d5093;
        lVar17 = *(long *)(lVar17 + 0x278 + uVar16 * 8);
      }
      if (*(char *)(lVar17 + uVar16 * 0x20) == '\x03') {
        lVar17 = lVar17 + uVar16 * 0x20;
        plVar14 = *(long **)(lVar17 + 0x10);
        auVar22 = FUN_00212ad0(plVar14,*(undefined8 *)(lVar17 + 0x18));
        lVar17 = auVar22._8_8_;
        if ((auVar22._0_8_ != 0) && (lVar17 != 0)) {
          if (lVar17 < 0) goto LAB_005d4e0a;
          lVar9 = (*(code *)PTR_malloc_00713ae0)(lVar17);
          if (lVar9 != 0) {
            (*(code *)PTR_memcpy_00713ae8)(lVar9,auVar22._0_8_,lVar17);
            *param_1 = lVar17;
            param_1[1] = lVar9;
            param_1[2] = lVar17;
            return;
          }
          goto LAB_005d52db;
        }
      }
LAB_005d5093:
      do {
        uVar16 = (ulong)*(ushort *)(lVar9 + 0x272);
        lVar17 = (ulong)((uint)*(ushort *)(lVar9 + 0x272) * 8) * 3;
        uVar11 = 0xffffffffffffffff;
        lVar13 = lVar9 + 0x168;
        do {
          if (lVar17 == 0) goto LAB_005d507c;
          uVar3 = *(ulong *)(lVar13 + 0x10);
          uVar12 = 7;
          if (uVar3 < 7) {
            uVar12 = uVar3;
          }
          iVar6 = (*(code *)PTR_memcmp_00713af0)("content",*(undefined8 *)(lVar13 + 8),uVar12);
          lVar8 = -(uVar3 - 7);
          if (iVar6 != 0) {
            lVar8 = (long)iVar6;
          }
          uVar11 = uVar11 + 1;
          lVar17 = lVar17 + -0x18;
          lVar13 = lVar13 + 0x18;
        } while ((char)((0 < lVar8) - (lVar8 < 0)) == '\x01');
        uVar16 = uVar11;
        if (0 < lVar8 == lVar8 < 0) {
          lVar17 = uVar11 * 0x20 + lVar9;
          cVar1 = *(char *)(lVar9 + uVar11 * 0x20);
          if (cVar1 == '\x04') {
            FUN_00626500(&local_60,*(long *)(lVar17 + 0x10),
                         *(long *)(lVar17 + 0x18) * 0x20 + *(long *)(lVar17 + 0x10));
            if (local_50 != 0) {
                    /* try { // try from 005d51c9 to 005d51e5 has its CatchHandler @ 005d5304 */
              FUN_00242c80(&local_48,local_58,local_50,&DAT_0018d314,1);
              param_1[2] = local_38;
              *param_1 = (long)local_48;
              param_1[1] = (long)puStack_40;
              puVar5 = PTR_free_00713af8;
              puVar7 = (undefined8 *)(local_58 + 8);
              do {
                if (puVar7[-1] != 0) {
                  (*(code *)puVar5)(*puVar7);
                }
                puVar7 = puVar7 + 3;
                local_50 = local_50 + -1;
              } while (local_50 != 0);
              if (local_60 == (char *)0x0) {
                return;
              }
              (*(code *)PTR_free_00713af8)(local_58);
              return;
            }
            FUN_00249c50(&local_60);
          }
          else if (cVar1 == '\x03') {
            plVar14 = *(long **)(lVar17 + 0x10);
            auVar22 = FUN_00212ad0(plVar14,*(undefined8 *)(lVar17 + 0x18));
            lVar17 = auVar22._8_8_;
            if ((auVar22._0_8_ != 0) && (lVar17 != 0)) {
              if (-1 < lVar17) {
                lVar9 = FUN_0064f820(lVar17,1);
                if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_006516ab(1,lVar17);
                }
                (*(code *)PTR_memcpy_00713ae8)(lVar9,auVar22._0_8_,lVar17);
                *param_1 = lVar17;
                param_1[1] = lVar9;
                param_1[2] = lVar17;
                return;
              }
              goto LAB_005d4e0a;
            }
          }
          goto LAB_005d5245;
        }
LAB_005d507c:
        bVar18 = local_70 == 0;
        local_70 = local_70 + -1;
        if (bVar18) goto LAB_005d5245;
        lVar9 = *(long *)(lVar9 + 0x278 + uVar16 * 8);
      } while( true );
    }
  }
  *plVar14 = -1;
  return;
}

