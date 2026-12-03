// FUN_005ddac0

void FUN_005ddac0(long *param_1,long *param_2,undefined8 param_3,long param_4)

{
  ulong uVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  long extraout_RDX;
  long extraout_RDX_00;
  ulong uVar7;
  long extraout_RDX_01;
  long lVar8;
  undefined8 *puVar9;
  undefined *puVar10;
  undefined1 *puVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  char *pcVar15;
  bool bVar16;
  long local_90;
  undefined8 *local_88;
  undefined1 *local_80;
  char *local_78;
  ulong local_70;
  long local_68;
  undefined8 local_60;
  ulong local_58;
  long local_50;
  undefined8 *local_48;
  undefined1 *local_40;
  long *local_38;
  
  lVar13 = *param_2;
  local_60 = param_3;
  if (lVar13 != 0) {
    local_90 = param_2[1];
    local_68 = lVar13;
    local_50 = local_90;
    local_38 = param_2;
    while( true ) {
      local_58 = (ulong)*(ushort *)(lVar13 + 0x272);
      lVar12 = (ulong)((uint)*(ushort *)(lVar13 + 0x272) * 8) * 3;
      uVar14 = 0xffffffffffffffff;
      lVar4 = lVar13 + 0x168;
      do {
        if (lVar12 == 0) {
          uVar14 = local_58;
          goto LAB_005ddba5;
        }
        uVar6 = *(ulong *)(lVar4 + 0x10);
        lVar8 = uVar6 - 4;
        if (3 < uVar6) {
          uVar6 = 4;
        }
        iVar3 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b8c,*(undefined8 *)(lVar4 + 8),uVar6);
        lVar8 = -lVar8;
        if (iVar3 != 0) {
          lVar8 = (long)iVar3;
        }
        uVar14 = uVar14 + 1;
        lVar12 = lVar12 + -0x18;
        lVar4 = lVar4 + 0x18;
      } while ((char)((0 < lVar8) - (lVar8 < 0)) == '\x01');
      if (0 < lVar8 == lVar8 < 0) break;
LAB_005ddba5:
      bVar16 = local_90 == 0;
      local_90 = local_90 + -1;
      lVar12 = local_68;
      lVar4 = local_50;
      if (bVar16) goto joined_r0x005ddbf6;
      lVar13 = *(long *)(lVar13 + 0x278 + uVar14 * 8);
    }
    plVar5 = local_38;
    if (*(char *)(lVar13 + uVar14 * 0x20) == '\x05') {
      plVar5 = (long *)(lVar13 + 8 + uVar14 * 0x20);
    }
    lVar12 = *plVar5;
    lVar4 = plVar5[1];
joined_r0x005ddbf6:
    local_90 = lVar4;
    local_50 = local_90;
    if (lVar12 != 0) {
      local_68 = lVar12;
      while( true ) {
        local_58 = (ulong)*(ushort *)(lVar12 + 0x272);
        lVar13 = (ulong)((uint)*(ushort *)(lVar12 + 0x272) * 8) * 3;
        uVar14 = 0xffffffffffffffff;
        lVar4 = lVar12 + 0x168;
        do {
          if (lVar13 == 0) {
            uVar14 = local_58;
            goto LAB_005ddcb5;
          }
          uVar6 = *(ulong *)(lVar4 + 0x10);
          lVar8 = uVar6 - 7;
          if (6 < uVar6) {
            uVar6 = 7;
          }
          iVar3 = (*(code *)PTR_memcmp_00713af0)(&DAT_00174ce6,*(undefined8 *)(lVar4 + 8),uVar6);
          lVar8 = -lVar8;
          if (iVar3 != 0) {
            lVar8 = (long)iVar3;
          }
          uVar14 = uVar14 + 1;
          lVar13 = lVar13 + -0x18;
          lVar4 = lVar4 + 0x18;
        } while ((char)((0 < lVar8) - (lVar8 < 0)) == '\x01');
        if (0 < lVar8 == lVar8 < 0) break;
LAB_005ddcb5:
        bVar16 = local_90 == 0;
        local_90 = local_90 + -1;
        if (bVar16) goto LAB_005ddd1d;
        lVar12 = *(long *)(lVar12 + 0x278 + uVar14 * 8);
      }
      if ((*(char *)(lVar12 + uVar14 * 0x20) == '\x03') &&
         (lVar12 = lVar12 + uVar14 * 0x20,
         FUN_00212ad0(*(undefined8 *)(lVar12 + 0x10),*(undefined8 *)(lVar12 + 0x18)),
         extraout_RDX != 0)) {
        puVar10 = &DAT_00166cab;
        goto LAB_005ddf9c;
      }
LAB_005ddd1d:
      local_90 = local_50;
      lVar13 = local_68;
      while( true ) {
        local_58 = (ulong)*(ushort *)(lVar13 + 0x272);
        lVar12 = (ulong)((uint)*(ushort *)(lVar13 + 0x272) * 8) * 3;
        uVar14 = 0xffffffffffffffff;
        lVar4 = lVar13 + 0x168;
        do {
          if (lVar12 == 0) {
            uVar14 = local_58;
            goto LAB_005dddd5;
          }
          uVar6 = *(ulong *)(lVar4 + 0x10);
          lVar8 = uVar6 - 8;
          if (7 < uVar6) {
            uVar6 = 8;
          }
          iVar3 = (*(code *)PTR_memcmp_00713af0)(&DAT_001597c8,*(undefined8 *)(lVar4 + 8),uVar6);
          lVar8 = -lVar8;
          if (iVar3 != 0) {
            lVar8 = (long)iVar3;
          }
          uVar14 = uVar14 + 1;
          lVar12 = lVar12 + -0x18;
          lVar4 = lVar4 + 0x18;
        } while ((char)((0 < lVar8) - (lVar8 < 0)) == '\x01');
        if (0 < lVar8 == lVar8 < 0) break;
LAB_005dddd5:
        bVar16 = local_90 == 0;
        local_90 = local_90 + -1;
        if (bVar16) goto LAB_005dde6a;
        lVar13 = *(long *)(lVar13 + 0x278 + uVar14 * 8);
      }
      if (*(char *)(lVar13 + uVar14 * 0x20) == '\x03') {
        lVar13 = lVar13 + uVar14 * 0x20;
        piVar2 = *(int **)(lVar13 + 0x10);
        uVar14 = *(ulong *)(lVar13 + 0x18);
        FUN_00212ad0(piVar2,uVar14);
        lVar13 = local_68;
        if (extraout_RDX_00 == 0) goto LAB_005dde88;
        if ((uVar14 < 5) || ((char)piVar2[1] != ':' || *piVar2 != 0x61746164)) {
          puVar10 = &DAT_00165d8c;
          goto LAB_005ddf9c;
        }
        local_48 = &local_60;
        local_40 = &LAB_00659a30;
        FUN_00651c70(&local_88,&DAT_00165dd4,&local_48);
        puVar11 = local_80;
        puVar9 = local_88;
                    /* try { // try from 005ddff5 to 005de007 has its CatchHandler @ 005de25f */
        FUN_005e5c00(&local_88,piVar2,uVar14,local_80,local_78);
        if ((int)local_88 == 1) goto LAB_005de0ea;
        if (puVar9 != (undefined8 *)0x0) {
          (*(code *)PTR_free_00713af8)(puVar11);
        }
        if (local_70 == 0) goto LAB_005de1b8;
        plVar5 = (long *)(param_4 + 0x18);
        lVar13 = *(long *)(param_4 + 0x28);
        if (lVar13 == 0) {
          lVar13 = 0;
        }
        else {
          lVar12 = *(long *)(param_4 + 0x20);
          if ((*(char *)(lVar12 + -1 + lVar13) != '\n') && (*local_78 != '\n')) {
            if (*plVar5 == lVar13) {
                    /* try { // try from 005de1fb to 005de215 has its CatchHandler @ 005de253 */
              FUN_002ca600(plVar5,lVar13,1,1,1);
              lVar12 = *(long *)(param_4 + 0x20);
            }
            *(undefined1 *)(lVar12 + lVar13) = 10;
            lVar13 = lVar13 + 1;
            *(long *)(param_4 + 0x28) = lVar13;
          }
        }
        uVar14 = local_70;
        puVar11 = local_80;
        pcVar15 = local_78;
        if (local_70 <= (ulong)(*plVar5 - lVar13)) goto LAB_005de19a;
                    /* try { // try from 005de174 to 005de189 has its CatchHandler @ 005de253 */
        FUN_002ca600(plVar5,lVar13,local_70,1,1);
        goto LAB_005de1f1;
      }
LAB_005dde6a:
      lVar13 = local_68;
LAB_005dde88:
      do {
        uVar14 = (ulong)*(ushort *)(lVar13 + 0x272);
        lVar12 = (ulong)((uint)*(ushort *)(lVar13 + 0x272) * 8) * 3;
        uVar6 = 0xffffffffffffffff;
        lVar4 = lVar13 + 0x168;
        do {
          if (lVar12 == 0) goto LAB_005dde74;
          uVar1 = *(ulong *)(lVar4 + 0x10);
          uVar7 = 9;
          if (uVar1 < 9) {
            uVar7 = uVar1;
          }
          iVar3 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016f49d,*(undefined8 *)(lVar4 + 8),uVar7);
          lVar8 = -(uVar1 - 9);
          if (iVar3 != 0) {
            lVar8 = (long)iVar3;
          }
          uVar6 = uVar6 + 1;
          lVar12 = lVar12 + -0x18;
          lVar4 = lVar4 + 0x18;
        } while ((char)((0 < lVar8) - (lVar8 < 0)) == '\x01');
        uVar14 = uVar6;
        if (0 < lVar8 == lVar8 < 0) {
          if (*(char *)(lVar13 + uVar6 * 0x20) == '\x03') {
            lVar13 = lVar13 + uVar6 * 0x20;
            piVar2 = *(int **)(lVar13 + 0x10);
            uVar14 = *(ulong *)(lVar13 + 0x18);
            FUN_00212ad0(piVar2,uVar14);
            if (extraout_RDX_01 != 0) {
              if ((4 < uVar14) && ((char)piVar2[1] == ':' && *piVar2 == 0x61746164)) {
                local_48 = &local_60;
                local_40 = &LAB_00659a30;
                FUN_00651c70(&local_88,&DAT_00168b33,&local_48);
                puVar11 = local_80;
                puVar9 = local_88;
                    /* try { // try from 005de0c1 to 005de0d3 has its CatchHandler @ 005de25d */
                FUN_005e5c00(&local_88,piVar2,uVar14,local_80,local_78);
                if ((int)local_88 == 1) {
LAB_005de0ea:
                  *param_1 = (long)local_80;
                  param_1[1] = (long)local_78;
                  param_1[2] = local_70;
                  if (puVar9 == (undefined8 *)0x0) {
                    return;
                  }
                  (*(code *)PTR_free_00713af8)(puVar11);
                  return;
                }
                if (puVar9 != (undefined8 *)0x0) {
                  (*(code *)PTR_free_00713af8)(puVar11);
                }
                if (local_70 != 0) {
                  plVar5 = (long *)(param_4 + 0x18);
                  lVar13 = *(long *)(param_4 + 0x28);
                  if (lVar13 == 0) {
                    lVar13 = 0;
                  }
                  else {
                    lVar12 = *(long *)(param_4 + 0x20);
                    if ((*(char *)(lVar12 + -1 + lVar13) != '\n') && (*local_78 != '\n')) {
                      if (*plVar5 == lVar13) {
                    /* try { // try from 005de226 to 005de240 has its CatchHandler @ 005de251 */
                        FUN_002ca600(plVar5,lVar13,1,1,1);
                        lVar12 = *(long *)(param_4 + 0x20);
                      }
                      *(undefined1 *)(lVar12 + lVar13) = 10;
                      lVar13 = lVar13 + 1;
                      *(long *)(param_4 + 0x28) = lVar13;
                    }
                  }
                  uVar14 = local_70;
                  puVar11 = local_80;
                  pcVar15 = local_78;
                  if ((ulong)(*plVar5 - lVar13) < local_70) {
                    /* try { // try from 005de1db to 005de1f0 has its CatchHandler @ 005de251 */
                    FUN_002ca600(plVar5,lVar13,local_70,1,1);
LAB_005de1f1:
                    lVar13 = *(long *)(param_4 + 0x28);
                    uVar14 = local_70;
                    puVar11 = local_80;
                    pcVar15 = local_78;
                  }
LAB_005de19a:
                  (*(code *)PTR_memcpy_00713ae8)(*(long *)(param_4 + 0x20) + lVar13,pcVar15,uVar14);
                  *(ulong *)(param_4 + 0x28) = lVar13 + uVar14;
                  local_80 = puVar11;
                  local_78 = pcVar15;
                }
LAB_005de1b8:
                *param_1 = -1;
                if (local_80 == (undefined1 *)0x0) {
                  return;
                }
                (*(code *)PTR_free_00713af8)(local_78);
                return;
              }
              puVar10 = &DAT_00168ef2;
              goto LAB_005ddf9c;
            }
          }
          break;
        }
LAB_005dde74:
        bVar16 = local_50 == 0;
        local_50 = local_50 + -1;
        if (bVar16) break;
        lVar13 = *(long *)(lVar13 + 0x278 + uVar14 * 8);
      } while( true );
    }
  }
  puVar10 = &DAT_00168650;
LAB_005ddf9c:
  local_80 = &LAB_00659a30;
  local_88 = &local_60;
  FUN_00651c70(param_1,puVar10,&local_88);
  return;
}

