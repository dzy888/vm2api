// FUN_005d4600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005d4600(undefined8 *param_1,char *param_2)

{
  ulong *puVar1;
  undefined8 uVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  char *pcVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  char *pcVar15;
  long lVar16;
  long lVar17;
  long local_b8;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  undefined8 *local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined8 local_68;
  long local_60;
  long local_58;
  long local_50;
  long *local_48;
  undefined1 *local_40;
  ulong local_38;
  
  if (param_2 != (char *)0x0) {
    if (*param_2 == '\x03') {
      lVar16 = *(long *)(param_2 + 0x18);
      if (lVar16 == 0) {
        lVar7 = 1;
      }
      else {
        uVar2 = *(undefined8 *)(param_2 + 0x10);
        lVar7 = (*(code *)PTR_malloc_00713ae0)(lVar16);
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar16);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar7,uVar2,lVar16);
      }
      param_1[1] = lVar16;
      param_1[2] = lVar7;
      param_1[3] = lVar16;
      *param_1 = 0;
      return;
    }
    if (*param_2 == '\x04') {
      local_a0 = 0;
      local_98 = 8;
      local_90 = 0;
      if (*(long *)(param_2 + 0x18) != 0) {
        pcVar15 = *(char **)(param_2 + 0x10);
        pcVar10 = pcVar15 + *(long *)(param_2 + 0x18) * 0x20;
        local_60 = 8;
        local_68 = 0;
        local_b8 = 0;
        lVar16 = 0;
        local_88 = param_1;
LAB_005d4714:
        local_50 = lVar16;
        if (*pcVar15 != '\x05') {
          local_48 = &local_50;
          local_40 = &LAB_00659a30;
                    /* try { // try from 005d4acc to 005d4ae4 has its CatchHandler @ 005d4c72 */
          FUN_00651c70(&local_80,&DAT_00167548,&local_48);
          goto LAB_005d4ae5;
        }
        lVar7 = *(long *)(pcVar15 + 8);
        if (lVar7 != 0) {
          lVar12 = *(long *)(pcVar15 + 0x10);
          lVar11 = lVar7;
          local_58 = lVar12;
          while( true ) {
            local_38 = (ulong)*(ushort *)(lVar11 + 0x272);
            lVar14 = (ulong)((uint)*(ushort *)(lVar11 + 0x272) * 8) * 3;
            uVar13 = 0xffffffffffffffff;
            lVar6 = lVar11 + 0x168;
            do {
              uVar8 = local_38;
              if (lVar14 == 0) goto joined_r0x005d47fc;
              uVar8 = *(ulong *)(lVar6 + 0x10);
              lVar17 = uVar8 - 4;
              if (3 < uVar8) {
                uVar8 = 4;
              }
              iVar4 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b48,*(undefined8 *)(lVar6 + 8),uVar8)
              ;
              param_1 = local_88;
              lVar17 = -lVar17;
              if (iVar4 != 0) {
                lVar17 = (long)iVar4;
              }
              uVar13 = uVar13 + 1;
              lVar14 = lVar14 + -0x18;
              lVar6 = lVar6 + 0x18;
            } while ((char)((0 < lVar17) - (lVar17 < 0)) == '\x01');
            uVar8 = uVar13;
            if (0 < lVar17 == lVar17 < 0) break;
joined_r0x005d47fc:
            if (lVar12 == 0) goto LAB_005d46f0;
            lVar12 = lVar12 + -1;
            lVar11 = *(long *)(lVar11 + 0x278 + uVar8 * 8);
          }
          if (*(char *)(lVar11 + uVar13 * 0x20) == '\x03') {
            lVar11 = lVar11 + uVar13 * 0x20;
            puVar1 = *(ulong **)(lVar11 + 0x10);
            lVar12 = *(long *)(lVar11 + 0x18);
            if (lVar12 == 0xb) {
              uVar8 = *puVar1 ^ 0x745f74757074756f;
              uVar13 = *(ulong *)((long)puVar1 + 3) ^ 0x747865745f747570;
LAB_005d489f:
              if (uVar13 != 0 || uVar8 != 0) goto LAB_005d4704;
            }
            else {
              if (lVar12 == 10) {
                uVar8 = *puVar1 ^ 0x65745f7475706e69;
                uVar13 = (ulong)(ushort)puVar1[1] ^ 0x7478;
                goto LAB_005d489f;
              }
              if ((lVar12 != 4) || ((int)*puVar1 != 0x74786574)) goto LAB_005d4704;
            }
            goto LAB_005d48bc;
          }
LAB_005d46f0:
          param_1 = local_88;
        }
        goto LAB_005d4704;
      }
      local_b8 = 0;
LAB_005d4b63:
                    /* try { // try from 005d4b63 to 005d4b7f has its CatchHandler @ 005d4c72 */
      lVar16 = local_98;
      FUN_00242c80(&local_80,local_98,local_b8,&DAT_0018d314,1);
      param_1[3] = local_70;
      *(undefined4 *)(param_1 + 1) = local_80;
      *(undefined4 *)((long)param_1 + 0xc) = uStack_7c;
      *(undefined4 *)(param_1 + 2) = uStack_78;
      *(undefined4 *)((long)param_1 + 0x14) = uStack_74;
      *param_1 = 0;
      puVar3 = PTR_free_00713af8;
      if (local_b8 != 0) {
        puVar5 = (undefined8 *)(lVar16 + 8);
        do {
          if (puVar5[-1] != 0) {
            (*(code *)puVar3)(*puVar5);
          }
          puVar5 = puVar5 + 3;
          local_b8 = local_b8 + -1;
        } while (local_b8 != 0);
      }
      if (local_a0 == 0) {
        return;
      }
      goto LAB_005d4bd3;
    }
  }
  puVar5 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x36);
  uVar2 = _UNK_00174d8e;
  if (puVar5 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x36);
  }
  puVar5[4] = _DAT_00174d86;
  puVar5[5] = uVar2;
  uVar2 = _UNK_00174d7e;
  puVar5[2] = _DAT_00174d76;
  puVar5[3] = uVar2;
  uVar2 = _UNK_00174d6e;
  *puVar5 = _DAT_00174d66;
  puVar5[1] = uVar2;
  *(undefined8 *)((long)puVar5 + 0x2e) = 0x736b636f6c622074;
  param_1[1] = 0x36;
  param_1[2] = puVar5;
  param_1[3] = 0x36;
  *param_1 = 1;
  return;
LAB_005d48bc:
  uVar13 = (ulong)*(ushort *)(lVar7 + 0x272);
  lVar12 = (ulong)((uint)*(ushort *)(lVar7 + 0x272) * 8) * 3;
  uVar8 = 0xffffffffffffffff;
  lVar11 = lVar7 + 0x168;
  do {
    if (lVar12 == 0) goto LAB_005d494f;
    uVar9 = *(ulong *)(lVar11 + 0x10);
    lVar14 = uVar9 - 4;
    if (3 < uVar9) {
      uVar9 = 4;
    }
    iVar4 = (*(code *)PTR_memcmp_00713af0)("text",*(undefined8 *)(lVar11 + 8),uVar9);
    lVar14 = -lVar14;
    if (iVar4 != 0) {
      lVar14 = (long)iVar4;
    }
    uVar8 = uVar8 + 1;
    lVar12 = lVar12 + -0x18;
    lVar11 = lVar11 + 0x18;
  } while ((char)((0 < lVar14) - (lVar14 < 0)) == '\x01');
  uVar13 = uVar8;
  if (0 < lVar14 == lVar14 < 0) goto LAB_005d497b;
LAB_005d494f:
  if (local_58 == 0) goto LAB_005d4beb;
  lVar7 = *(long *)(lVar7 + 0x278 + uVar13 * 8);
  local_58 = local_58 + -1;
  goto LAB_005d48bc;
LAB_005d497b:
  if (*(char *)(lVar7 + uVar8 * 0x20) != '\x03') {
LAB_005d4beb:
    local_48 = &local_50;
    local_40 = &LAB_00659a30;
                    /* try { // try from 005d4c0a to 005d4c22 has its CatchHandler @ 005d4c72 */
    FUN_00651c70(&local_80,&DAT_00164ca4,&local_48);
LAB_005d4ae5:
    lVar16 = local_98;
    param_1[1] = CONCAT44(uStack_7c,local_80);
    param_1[2] = CONCAT44(uStack_74,uStack_78);
    param_1[3] = local_70;
    *param_1 = 1;
    puVar3 = PTR_free_00713af8;
    if (local_b8 != 0) {
      puVar5 = (undefined8 *)(local_98 + 8);
      do {
        if (puVar5[-1] != 0) {
          (*(code *)puVar3)(*puVar5);
        }
        puVar5 = puVar5 + 3;
        local_b8 = local_b8 + -1;
      } while (local_b8 != 0);
    }
    if (local_a0 == 0) {
      return;
    }
LAB_005d4bd3:
    (*(code *)PTR_free_00713af8)(lVar16);
    return;
  }
  lVar7 = lVar7 + uVar8 * 0x20;
  lVar12 = *(long *)(lVar7 + 0x18);
  if (lVar12 < 0) {
LAB_005d4c51:
                    /* try { // try from 005d4c51 to 005d4c5a has its CatchHandler @ 005d4c72 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(local_68,local_a8);
  }
  if (lVar12 == 0) {
    local_a8 = 1;
  }
  else {
    uVar2 = *(undefined8 *)(lVar7 + 0x10);
    local_a8 = (*(code *)PTR_malloc_00713ae0)(lVar12,local_a8);
    if (local_a8 == 0) {
      local_68 = 1;
      local_a8 = lVar12;
      goto LAB_005d4c51;
    }
    (*(code *)PTR_memcpy_00713ae8)(local_a8,uVar2,lVar12);
  }
  if (local_b8 == local_a0) {
                    /* try { // try from 005d4a07 to 005d4a10 has its CatchHandler @ 005d4c5d */
    FUN_006b2570(&local_a0);
    local_60 = local_98;
  }
  *(long *)(local_60 + local_b8 * 0x18) = lVar12;
  *(long *)(local_60 + 8 + local_b8 * 0x18) = local_a8;
  *(long *)(local_60 + 0x10 + local_b8 * 0x18) = lVar12;
  local_b8 = local_b8 + 1;
  local_90 = local_b8;
LAB_005d4704:
  pcVar15 = pcVar15 + 0x20;
  lVar16 = lVar16 + 1;
  if (pcVar15 == pcVar10) goto LAB_005d4b63;
  goto LAB_005d4714;
}

