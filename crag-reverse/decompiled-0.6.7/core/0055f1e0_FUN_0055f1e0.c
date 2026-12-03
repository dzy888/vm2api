// FUN_0055f1e0

undefined8 FUN_0055f1e0(char *param_1)

{
  ushort uVar1;
  long lVar2;
  undefined *puVar3;
  ulong uVar4;
  int iVar5;
  char *pcVar6;
  byte *pbVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  bool bVar15;
  undefined1 auVar16 [16];
  long local_b0;
  long local_a8;
  long local_a0;
  long local_88;
  undefined *local_70;
  ulong local_68;
  char *local_60;
  undefined8 local_58;
  undefined *local_50;
  undefined8 local_48;
  char *local_40;
  undefined8 local_38;
  
  if ((*param_1 != '\x05') || (lVar2 = *(long *)(param_1 + 8), lVar2 == 0)) {
    return 0;
  }
  local_88 = *(long *)(param_1 + 0x10);
  local_b0 = lVar2;
  local_a8 = local_88;
  do {
    uVar1 = *(ushort *)(local_b0 + 0x272);
    lVar10 = (ulong)((uint)uVar1 * 8) * 3;
    uVar12 = 0xffffffffffffffff;
    lVar11 = local_b0 + 0x168;
    do {
      if (lVar10 == 0) {
        uVar12 = (ulong)uVar1;
        goto LAB_0055f2c5;
      }
      uVar8 = *(ulong *)(lVar11 + 0x10);
      lVar13 = uVar8 - 0xd;
      if (0xc < uVar8) {
        uVar8 = 0xd;
      }
      iVar5 = (*(code *)PTR_memcmp_00713af0)("sessionUpdate",*(undefined8 *)(lVar11 + 8),uVar8);
      lVar13 = -lVar13;
      if (iVar5 != 0) {
        lVar13 = (long)iVar5;
      }
      uVar12 = uVar12 + 1;
      lVar10 = lVar10 + -0x18;
      lVar11 = lVar11 + 0x18;
    } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
    if (0 < lVar13 == lVar13 < 0) goto LAB_0055f493;
LAB_0055f2c5:
    bVar15 = local_a8 == 0;
    local_a8 = local_a8 + -1;
    if (bVar15) break;
    local_b0 = *(long *)(local_b0 + 0x278 + uVar12 * 8);
  } while( true );
  local_88 = *(long *)(param_1 + 0x10);
  local_b0 = lVar2;
  local_a8 = local_88;
  do {
    uVar1 = *(ushort *)(local_b0 + 0x272);
    lVar10 = (ulong)((uint)uVar1 * 8) * 3;
    uVar12 = 0xffffffffffffffff;
    lVar11 = local_b0 + 0x168;
    do {
      if (lVar10 == 0) {
        uVar12 = (ulong)uVar1;
        goto LAB_0055f39c;
      }
      uVar8 = *(ulong *)(lVar11 + 0x10);
      lVar13 = uVar8 - 0xe;
      if (0xd < uVar8) {
        uVar8 = 0xe;
      }
      iVar5 = (*(code *)PTR_memcmp_00713af0)("session_update",*(undefined8 *)(lVar11 + 8),uVar8);
      lVar13 = -lVar13;
      if (iVar5 != 0) {
        lVar13 = (long)iVar5;
      }
      uVar12 = uVar12 + 1;
      lVar10 = lVar10 + -0x18;
      lVar11 = lVar11 + 0x18;
    } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
    if (0 < lVar13 == lVar13 < 0) goto LAB_0055f493;
LAB_0055f39c:
    bVar15 = local_a8 == 0;
    local_a8 = local_a8 + -1;
    if (bVar15) {
      if (lVar2 == 0) {
        return 0;
      }
      local_88 = *(long *)(param_1 + 0x10);
      local_b0 = lVar2;
      local_a8 = local_88;
      while( true ) {
        uVar1 = *(ushort *)(local_b0 + 0x272);
        lVar10 = (ulong)((uint)uVar1 * 8) * 3;
        uVar12 = 0xffffffffffffffff;
        lVar11 = local_b0 + 0x168;
        do {
          if (lVar10 == 0) {
            uVar12 = (ulong)uVar1;
            goto LAB_0055f471;
          }
          uVar8 = *(ulong *)(lVar11 + 0x10);
          lVar13 = uVar8 - 4;
          if (3 < uVar8) {
            uVar8 = 4;
          }
          iVar5 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b48,*(undefined8 *)(lVar11 + 8),uVar8);
          lVar13 = -lVar13;
          if (iVar5 != 0) {
            lVar13 = (long)iVar5;
          }
          uVar12 = uVar12 + 1;
          lVar10 = lVar10 + -0x18;
          lVar11 = lVar11 + 0x18;
        } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
        if (0 < lVar13 == lVar13 < 0) break;
LAB_0055f471:
        bVar15 = local_a8 == 0;
        local_a8 = local_a8 + -1;
        if (bVar15) {
          return 0;
        }
        local_b0 = *(long *)(local_b0 + 0x278 + uVar12 * 8);
      }
LAB_0055f493:
      pcVar6 = (char *)(local_b0 + uVar12 * 0x20);
      if (*pcVar6 != '\x03') {
        return 0;
      }
      if (*(long *)(pcVar6 + 0x18) != 9) {
        return 0;
      }
      if ((char)(*(long **)(pcVar6 + 0x10))[1] != 'l' ||
          **(long **)(pcVar6 + 0x10) != 0x6c61635f6c6f6f74) {
        return 0;
      }
      local_70 = &DAT_00158b40;
      local_68 = 4;
      local_60 = "toolName";
      local_58 = 8;
      local_50 = &DAT_0016c826;
      local_48 = 9;
      local_40 = "title";
      local_38 = 5;
      local_a0 = 0;
      do {
        if (lVar2 != 0) {
          puVar3 = (&local_70)[local_a0 * 2];
          uVar12 = (&local_68)[local_a0 * 2];
          local_a8 = local_88;
          lVar10 = lVar2;
          while( true ) {
            uVar1 = *(ushort *)(lVar10 + 0x272);
            lVar11 = (ulong)((uint)uVar1 * 8) * 3;
            uVar8 = 0xffffffffffffffff;
            lVar13 = lVar10 + 0x168;
            do {
              if (lVar11 == 0) {
                uVar8 = (ulong)uVar1;
                goto LAB_0055f625;
              }
              uVar4 = *(ulong *)(lVar13 + 0x10);
              uVar9 = uVar4;
              if (uVar12 < uVar4) {
                uVar9 = uVar12;
              }
              iVar5 = (*(code *)PTR_memcmp_00713af0)(puVar3,*(undefined8 *)(lVar13 + 8),uVar9);
              lVar14 = uVar12 - uVar4;
              if (iVar5 != 0) {
                lVar14 = (long)iVar5;
              }
              uVar8 = uVar8 + 1;
              lVar11 = lVar11 + -0x18;
              lVar13 = lVar13 + 0x18;
            } while ((char)((0 < lVar14) - (lVar14 < 0)) == '\x01');
            if (0 < lVar14 == lVar14 < 0) break;
LAB_0055f625:
            bVar15 = local_a8 == 0;
            local_a8 = local_a8 + -1;
            if (bVar15) goto LAB_0055f550;
            lVar10 = *(long *)(lVar10 + 0x278 + uVar8 * 8);
          }
          if (*(char *)(lVar10 + uVar8 * 0x20) == '\x03') {
            lVar10 = lVar10 + uVar8 * 0x20;
            auVar16 = FUN_00212ad0(*(undefined8 *)(lVar10 + 0x10),*(undefined8 *)(lVar10 + 0x18));
            pbVar7 = auVar16._0_8_;
            if ((((((auVar16._8_8_ == 10) &&
                   ((byte)(((byte)(*pbVar7 + 0xbf) < 0x1a) << 5 | *pbVar7) == 0x73)) &&
                  ((byte)(((byte)(pbVar7[1] + 0xbf) < 0x1a) << 5 | pbVar7[1]) == 0x65)) &&
                 (((byte)(((byte)(pbVar7[2] + 0xbf) < 0x1a) << 5 | pbVar7[2]) == 0x61 &&
                  ((byte)(((byte)(pbVar7[3] + 0xbf) < 0x1a) << 5 | pbVar7[3]) == 0x72)))) &&
                (((byte)(((byte)(pbVar7[4] + 0xbf) < 0x1a) << 5 | pbVar7[4]) == 99 &&
                 (((byte)(((byte)(pbVar7[5] + 0xbf) < 0x1a) << 5 | pbVar7[5]) == 0x68 &&
                  ((byte)(((byte)(pbVar7[6] + 0xbf) < 0x1a) << 5 | pbVar7[6]) == 0x5f)))))) &&
               (((byte)(((byte)(pbVar7[7] + 0xbf) < 0x1a) << 5 | pbVar7[7]) == 0x77 &&
                (((byte)(((byte)(pbVar7[8] + 0xbf) < 0x1a) << 5 | pbVar7[8]) == 0x65 &&
                 ((byte)(((byte)(pbVar7[9] + 0xbf) < 0x1a) << 5 | pbVar7[9]) == 0x62)))))) {
              return 1;
            }
          }
        }
LAB_0055f550:
        local_a0 = local_a0 + 1;
        if (local_a0 == 4) {
          return 0;
        }
      } while( true );
    }
    local_b0 = *(long *)(local_b0 + 0x278 + uVar12 * 8);
  } while( true );
}

