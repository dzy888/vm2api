// FUN_005de280

void FUN_005de280(ulong *param_1,long param_2,ulong param_3)

{
  char cVar1;
  ushort uVar2;
  undefined8 uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  char *pcVar11;
  long lVar12;
  long lVar13;
  char *pcVar14;
  long lVar15;
  long lVar16;
  char *pcVar17;
  bool bVar18;
  long local_98;
  ulong local_88;
  ulong local_80;
  ulong local_78;
  ulong uStack_70;
  ulong local_68;
  char *local_60;
  long local_58;
  ulong local_50;
  ulong *local_48;
  ulong local_40;
  long local_38;
  
  local_48 = param_1;
  if (param_2 != 0) {
    lVar12 = param_2;
    local_40 = param_3;
    while( true ) {
      uVar2 = *(ushort *)(lVar12 + 0x272);
      lVar13 = (ulong)((uint)uVar2 * 8) * 3;
      uVar9 = 0xffffffffffffffff;
      lVar15 = lVar12 + 0x168;
      do {
        uVar6 = param_3;
        lVar16 = param_2;
        if (lVar13 == 0) {
          uVar9 = (ulong)uVar2;
          goto LAB_005de355;
        }
        uVar7 = *(ulong *)(lVar15 + 0x10);
        lVar10 = uVar7 - 7;
        if (6 < uVar7) {
          uVar7 = 7;
        }
        iVar4 = (*(code *)PTR_memcmp_00713af0)("content",*(undefined8 *)(lVar15 + 8),uVar7);
        lVar10 = -lVar10;
        if (iVar4 != 0) {
          lVar10 = (long)iVar4;
        }
        uVar9 = uVar9 + 1;
        lVar13 = lVar13 + -0x18;
        lVar15 = lVar15 + 0x18;
      } while ((char)((0 < lVar10) - (lVar10 < 0)) == '\x01');
      if (0 < lVar10 == lVar10 < 0) break;
LAB_005de355:
      if (local_40 == 0) goto LAB_005de796;
      lVar12 = *(long *)(lVar12 + 0x278 + uVar9 * 8);
      local_40 = local_40 - 1;
    }
    lVar13 = lVar12 + uVar9 * 0x20;
    cVar1 = *(char *)(lVar12 + uVar9 * 0x20);
    if (cVar1 == '\x04') {
      local_78 = 0;
      uStack_70 = 1;
      local_68 = 0;
      if (*(long *)(lVar13 + 0x18) != 0) {
        pcVar17 = *(char **)(lVar13 + 0x10);
        pcVar14 = pcVar17 + *(long *)(lVar13 + 0x18) * 0x20;
        local_88 = 1;
        uVar9 = 0;
        local_60 = pcVar14;
        do {
          pcVar11 = pcVar17;
          if (*pcVar17 == '\x03') {
LAB_005de57c:
            uVar7 = *(ulong *)(pcVar11 + 0x18);
            if (uVar7 != 0) {
              uVar3 = *(undefined8 *)(pcVar11 + 0x10);
              if (uVar9 == 0) {
                uVar9 = 0;
                uVar5 = local_78;
              }
              else {
                if (local_78 == uVar9) {
                  FUN_002ca600(&local_78,uVar9,1,1,1);
                  local_88 = uStack_70;
                }
                *(undefined1 *)(local_88 + uVar9) = 10;
                uVar9 = uVar9 + 1;
                uVar5 = local_78 - uVar9;
                local_68 = uVar9;
              }
              if (uVar5 < uVar7) {
                    /* try { // try from 005de6e5 to 005de726 has its CatchHandler @ 005de95a */
                FUN_002ca600(&local_78,uVar9,uVar7,1,1);
                uVar9 = local_68;
              }
              local_88 = uStack_70;
              (*(code *)PTR_memcpy_00713ae8)(uStack_70 + uVar9,uVar3,uVar7);
              uVar9 = uVar9 + uVar7;
              local_68 = uVar9;
            }
          }
          else if (*pcVar17 == '\x05') {
            lVar12 = *(long *)(pcVar17 + 8);
            if (lVar12 != 0) {
              local_98 = *(long *)(pcVar17 + 0x10);
              local_58 = lVar12;
              local_50 = uVar9;
              local_38 = local_98;
              do {
                local_40 = (ulong)*(ushort *)(lVar12 + 0x272);
                lVar13 = (ulong)((uint)*(ushort *)(lVar12 + 0x272) * 8) * 3;
                uVar9 = 0xffffffffffffffff;
                lVar15 = lVar12 + 0x168;
                do {
                  uVar7 = local_40;
                  if (lVar13 == 0) goto joined_r0x005de54d;
                  uVar7 = *(ulong *)(lVar15 + 0x10);
                  lVar10 = uVar7 - 4;
                  if (3 < uVar7) {
                    uVar7 = 4;
                  }
                  iVar4 = (*(code *)PTR_memcmp_00713af0)("text",*(undefined8 *)(lVar15 + 8),uVar7);
                  lVar10 = -lVar10;
                  if (iVar4 != 0) {
                    lVar10 = (long)iVar4;
                  }
                  uVar9 = uVar9 + 1;
                  lVar13 = lVar13 + -0x18;
                  lVar15 = lVar15 + 0x18;
                } while ((char)((0 < lVar10) - (lVar10 < 0)) == '\x01');
                uVar7 = uVar9;
                if (0 < lVar10 == lVar10 < 0) {
                  pcVar11 = (char *)(lVar12 + uVar9 * 0x20);
                  cVar1 = *pcVar11;
                  pcVar14 = local_60;
                  uVar9 = local_50;
                  goto joined_r0x005de57a;
                }
joined_r0x005de54d:
                if (local_98 == 0) goto LAB_005de5f7;
                local_98 = local_98 + -1;
                lVar12 = *(long *)(lVar12 + 0x278 + uVar7 * 8);
              } while( true );
            }
          }
LAB_005de5e5:
          pcVar17 = pcVar17 + 0x20;
        } while (pcVar17 != pcVar14);
        if (uVar9 != 0) {
          local_48[2] = local_68;
          *local_48 = local_78;
          local_48[1] = uStack_70;
          return;
        }
        if (local_78 != 0) {
          (*(code *)PTR_free_00713af8)(local_88);
        }
      }
    }
    else if ((cVar1 == '\x03') && (uVar9 = *(ulong *)(lVar13 + 0x18), uVar9 != 0)) {
      uVar3 = *(undefined8 *)(lVar13 + 0x10);
      uVar6 = (*(code *)PTR_malloc_00713ae0)(uVar9);
      goto joined_r0x005de3ce;
    }
LAB_005de796:
    do {
      uVar9 = (ulong)*(ushort *)(lVar16 + 0x272);
      lVar12 = (ulong)((uint)*(ushort *)(lVar16 + 0x272) * 8) * 3;
      uVar7 = 0xffffffffffffffff;
      lVar13 = lVar16 + 0x168;
      do {
        if (lVar12 == 0) goto LAB_005de784;
        uVar5 = *(ulong *)(lVar13 + 0x10);
        uVar8 = 4;
        if (uVar5 < 4) {
          uVar8 = uVar5;
        }
        iVar4 = (*(code *)PTR_memcmp_00713af0)("text",*(undefined8 *)(lVar13 + 8),uVar8);
        lVar15 = -(uVar5 - 4);
        if (iVar4 != 0) {
          lVar15 = (long)iVar4;
        }
        uVar7 = uVar7 + 1;
        lVar12 = lVar12 + -0x18;
        lVar13 = lVar13 + 0x18;
      } while ((char)((0 < lVar15) - (lVar15 < 0)) == '\x01');
      uVar9 = uVar7;
      if (0 < lVar15 == lVar15 < 0) {
        pcVar17 = (char *)(lVar16 + uVar7 * 0x20);
        cVar1 = *pcVar17;
        goto joined_r0x005de939;
      }
LAB_005de784:
      if (uVar6 == 0) goto LAB_005de866;
      uVar6 = uVar6 - 1;
      lVar16 = *(long *)(lVar16 + 0x278 + uVar9 * 8);
    } while( true );
  }
LAB_005de93f:
  *local_48 = 0xffffffffffffffff;
  return;
LAB_005de5f7:
LAB_005de5fc:
  uVar2 = *(ushort *)(local_58 + 0x272);
  lVar12 = (ulong)((uint)uVar2 * 8) * 3;
  uVar7 = 0xffffffffffffffff;
  lVar13 = local_58 + 0x168;
  do {
    if (lVar12 == 0) {
      uVar7 = (ulong)uVar2;
      goto LAB_005de68f;
    }
    uVar9 = *(ulong *)(lVar13 + 0x10);
    lVar15 = uVar9 - 7;
    if (6 < uVar9) {
      uVar9 = 7;
    }
    iVar4 = (*(code *)PTR_memcmp_00713af0)("content",*(undefined8 *)(lVar13 + 8),uVar9);
    lVar15 = -lVar15;
    if (iVar4 != 0) {
      lVar15 = (long)iVar4;
    }
    uVar7 = uVar7 + 1;
    lVar12 = lVar12 + -0x18;
    lVar13 = lVar13 + 0x18;
  } while ((char)((0 < lVar15) - (lVar15 < 0)) == '\x01');
  if (0 < lVar15 == lVar15 < 0) {
    pcVar11 = (char *)(local_58 + uVar7 * 0x20);
    cVar1 = *pcVar11;
    pcVar14 = local_60;
    uVar9 = local_50;
joined_r0x005de57a:
    local_60 = pcVar14;
    local_50 = uVar9;
    if (cVar1 == '\x03') goto LAB_005de57c;
  }
  else {
LAB_005de68f:
    pcVar14 = local_60;
    uVar9 = local_50;
    if (local_38 != 0) goto code_r0x005de6a8;
  }
  goto LAB_005de5e5;
code_r0x005de6a8:
  local_58 = *(long *)(local_58 + 0x278 + uVar7 * 8);
  local_38 = local_38 + -1;
  goto LAB_005de5fc;
LAB_005de866:
  local_80 = param_3;
  do {
    uVar2 = *(ushort *)(param_2 + 0x272);
    lVar12 = (ulong)((uint)uVar2 * 8) * 3;
    uVar9 = 0xffffffffffffffff;
    lVar13 = param_2 + 0x168;
    do {
      if (lVar12 == 0) {
        uVar9 = (ulong)uVar2;
        goto LAB_005de907;
      }
      uVar6 = *(ulong *)(lVar13 + 0x10);
      lVar15 = uVar6 - 7;
      if (6 < uVar6) {
        uVar6 = 7;
      }
      iVar4 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016f590,*(undefined8 *)(lVar13 + 8),uVar6);
      lVar15 = -lVar15;
      if (iVar4 != 0) {
        lVar15 = (long)iVar4;
      }
      uVar9 = uVar9 + 1;
      lVar12 = lVar12 + -0x18;
      lVar13 = lVar13 + 0x18;
    } while ((char)((0 < lVar15) - (lVar15 < 0)) == '\x01');
    if (0 < lVar15 == lVar15 < 0) {
      pcVar17 = (char *)(param_2 + uVar9 * 0x20);
      cVar1 = *pcVar17;
joined_r0x005de939:
      if (cVar1 == '\x03') {
        uVar9 = *(ulong *)(pcVar17 + 0x18);
        if (uVar9 != 0) {
          if ((long)uVar9 < 0) {
            FUN_006517d0();
          }
          uVar3 = *(undefined8 *)(pcVar17 + 0x10);
          uVar6 = (*(code *)PTR_malloc_00713ae0)(uVar9);
joined_r0x005de3ce:
          if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,uVar9);
          }
          (*(code *)PTR_memcpy_00713ae8)(uVar6,uVar3,uVar9);
          *local_48 = uVar9;
          local_48[1] = uVar6;
          local_48[2] = uVar9;
          return;
        }
      }
      goto LAB_005de93f;
    }
LAB_005de907:
    bVar18 = local_80 == 0;
    local_80 = local_80 - 1;
    if (bVar18) goto LAB_005de93f;
    param_2 = *(long *)(param_2 + 0x278 + uVar9 * 8);
  } while( true );
}

