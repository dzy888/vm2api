// FUN_00494930

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00494930(long param_1,undefined8 param_2,ulong *param_3,long *param_4,ulong *param_5,
                  char *param_6,char param_7)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined *puVar4;
  ulong *puVar5;
  undefined1 uVar6;
  char cVar7;
  int iVar8;
  undefined8 *puVar9;
  ulong *puVar10;
  ulong *puVar11;
  int *piVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  char *pcVar16;
  ulong uVar17;
  undefined8 uVar18;
  long lVar19;
  ulong local_130;
  ulong *puStack_128;
  ulong local_120;
  char *local_118;
  undefined8 local_110;
  undefined8 *local_108;
  undefined8 local_100;
  ulong local_f8;
  long local_f0;
  ulong local_e8;
  ulong *local_e0;
  ulong local_d8;
  ulong *local_d0;
  ulong local_c8;
  undefined8 local_c0;
  long local_b8;
  ulong *local_b0;
  undefined8 local_a8;
  ulong *local_a0;
  undefined8 local_98;
  long lStack_90;
  ulong *local_88;
  undefined8 uStack_80;
  ulong *local_78;
  long local_70;
  undefined8 local_68;
  ulong *local_60;
  char local_58 [8];
  ulong local_50;
  ulong *puStack_48;
  ulong local_40;
  ulong local_38;
  
  puVar4 = PTR_memcmp_00713af0;
  local_118 = param_6;
  local_f0 = param_1;
  local_78 = param_3;
  local_68 = param_2;
  local_60 = param_5;
  if ((((param_5 == (ulong *)&DAT_00000008) && (*param_4 == 0x6465747065636361)) &&
      (*param_6 == '\x05')) && (uVar14 = *(ulong *)(param_6 + 8), uVar14 != 0)) {
    local_70 = *(long *)(param_6 + 0x10);
    while( true ) {
      local_38 = (ulong)*(ushort *)(uVar14 + 0x272);
      lVar19 = (ulong)((uint)*(ushort *)(uVar14 + 0x272) * 8) * 3;
      uVar17 = 0xffffffffffffffff;
      lVar13 = uVar14 + 0x168;
      local_f8 = uVar14;
      do {
        if (lVar19 == 0) {
          uVar17 = local_38;
          goto LAB_00494a65;
        }
        uVar14 = *(ulong *)(lVar13 + 0x10);
        lVar15 = uVar14 - 0x16;
        if (0x15 < uVar14) {
          uVar14 = 0x16;
        }
        iVar8 = (*(code *)puVar4)("native_conversation_id",*(undefined8 *)(lVar13 + 8),uVar14);
        lVar15 = -lVar15;
        if (iVar8 != 0) {
          lVar15 = (long)iVar8;
        }
        uVar17 = uVar17 + 1;
        lVar19 = lVar19 + -0x18;
        lVar13 = lVar13 + 0x18;
        param_3 = local_78;
      } while ((char)((0 < lVar15) - (lVar15 < 0)) == '\x01');
      if (0 < lVar15 == lVar15 < 0) break;
LAB_00494a65:
      if (local_70 == 0) goto LAB_00494b81;
      uVar14 = *(ulong *)(local_f8 + 0x278 + uVar17 * 8);
      local_70 = local_70 + -1;
    }
    if (*(char *)(local_f8 + uVar17 * 0x20) == '\x03') {
      lVar13 = local_f8 + uVar17 * 0x20;
      lVar19 = *(long *)(lVar13 + 0x18);
      if (0xffffffffffffff7f < lVar19 - 0x81U) {
        pbVar3 = *(byte **)(lVar13 + 0x10);
        if (((byte)(*pbVar3 - 0x30) < 10) || ((byte)((*pbVar3 & 0xdf) + 0xbf) < 0x1a)) {
          lVar13 = 0;
          goto LAB_00494aef;
        }
      }
    }
  }
  goto LAB_00494b81;
  while (lVar13 = lVar13 + 1, lVar19 != lVar13) {
LAB_00494aef:
    bVar1 = pbVar3[lVar13];
    if (((9 < (byte)(bVar1 - 0x30)) && (0x19 < (byte)((bVar1 & 0xdf) + 0xbf))) &&
       ((0x32 < bVar1 - 0x2d || ((0x4000000000003U >> ((ulong)(bVar1 - 0x2d) & 0x3f) & 1) == 0))))
    goto LAB_00494b81;
  }
  if (lVar19 == 0) {
    lVar15 = 1;
    lVar13 = local_f0;
  }
  else {
    lVar15 = FUN_0064f820(lVar19,1);
    lVar13 = local_f0;
    if (lVar15 == 0) {
                    /* try { // try from 00495543 to 0049554f has its CatchHandler @ 0049557e */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar19);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar15,pbVar3,lVar19);
  }
  if (0 < *(long *)(lVar13 + 0x18)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar13 + 0x20));
  }
  *(long *)(lVar13 + 0x18) = lVar19;
  *(long *)(lVar13 + 0x20) = lVar15;
  *(long *)(lVar13 + 0x28) = lVar19;
  param_3 = local_78;
LAB_00494b81:
  lVar19 = local_f0;
  uVar14 = 0xffffffffffffffff;
  if (*(ulong *)(local_f0 + 0x50) < 0xffffffffffffff60) {
    uVar14 = *(ulong *)(local_f0 + 0x50) + 0xa0;
  }
                    /* try { // try from 00494ba0 to 00494ba7 has its CatchHandler @ 0049557e */
  if ((*(ulong *)(local_f0 + 0x58) < uVar14) && (uVar14 = FUN_00493ef0(local_f0), uVar14 != 0)) {
    *(undefined1 *)(lVar19 + 0x66) = 1;
    pcVar16 = local_118;
    goto LAB_004954b1;
  }
  local_130 = 0;
  local_120 = 0;
  uVar18 = 3;
  puVar9 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(3);
  if (puVar9 == (undefined8 *)0x0) {
LAB_004954d8:
                    /* try { // try from 004954d8 to 004954e4 has its CatchHandler @ 004955d9 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar18);
  }
  *(undefined1 *)((long)puVar9 + 2) = 0x71;
  *(undefined2 *)puVar9 = 0x6573;
  local_110 = 3;
  local_100 = 3;
  uVar14 = *(ulong *)(lVar19 + 0x48);
  local_d8 = uVar14 + 1;
  local_e8 = CONCAT71(local_e8._1_7_,2);
  local_e0 = (ulong *)0x0;
                    /* try { // try from 00494c26 to 00494c41 has its CatchHandler @ 004955a9 */
  local_108 = puVar9;
  FUN_00553560(&local_a0,&local_130,&local_110,&local_e8);
  local_f8 = uVar14;
  if ((char)local_a0 != -1) {
                    /* try { // try from 00494c51 to 00494c5d has its CatchHandler @ 004955d9 */
    FUN_00281130(&local_a0);
  }
  uVar18 = 10;
  puVar9 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(10);
  if (puVar9 == (undefined8 *)0x0) goto LAB_004954d8;
  *puVar9 = 0x5f6e6f6973736573;
  *(undefined2 *)(puVar9 + 1) = 0x6469;
  local_110 = 10;
  local_100 = 10;
  puVar10 = *(ulong **)(lVar19 + 0x10);
  local_108 = puVar9;
  if (puVar10 == (ulong *)0x0) {
    uVar14 = 1;
  }
  else {
    uVar18 = *(undefined8 *)(lVar19 + 8);
    uVar14 = (*(code *)PTR_malloc_00713ae0)(puVar10);
    if (uVar14 == 0) {
                    /* try { // try from 00495516 to 00495522 has its CatchHandler @ 0049557c */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,puVar10);
    }
    (*(code *)PTR_memcpy_00713ae8)(uVar14,uVar18,puVar10);
  }
  local_e8 = CONCAT71(local_e8._1_7_,3);
                    /* try { // try from 00494cf2 to 00494d0d has its CatchHandler @ 004955a7 */
  local_e0 = puVar10;
  local_d8 = uVar14;
  local_d0 = puVar10;
  FUN_00553560(&local_a0,&local_130,&local_110,&local_e8);
  if ((char)local_a0 != -1) {
                    /* try { // try from 00494d18 to 00494d24 has its CatchHandler @ 004955d9 */
    FUN_00281130(&local_a0);
  }
  uVar18 = 10;
  puVar9 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(10);
  if (puVar9 == (undefined8 *)0x0) goto LAB_004954d8;
  *puVar9 = 0x5f74736575716572;
  *(undefined2 *)(puVar9 + 1) = 0x6469;
  local_110 = 10;
  local_100 = 10;
  local_108 = puVar9;
  if (param_3 == (ulong *)0x0) {
    uVar14 = 1;
  }
  else {
    uVar14 = (*(code *)PTR_malloc_00713ae0)(param_3);
    if (uVar14 == 0) {
                    /* try { // try from 00495525 to 00495531 has its CatchHandler @ 0049556e */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_3);
    }
    (*(code *)PTR_memcpy_00713ae8)(uVar14,local_68,param_3);
  }
  local_e8 = CONCAT71(local_e8._1_7_,3);
                    /* try { // try from 00494db6 to 00494dd1 has its CatchHandler @ 004955a5 */
  local_e0 = param_3;
  local_d8 = uVar14;
  local_d0 = param_3;
  FUN_00553560(&local_a0,&local_130,&local_110,&local_e8);
  if ((char)local_a0 != -1) {
                    /* try { // try from 00494ddc to 00494de8 has its CatchHandler @ 004955d9 */
    FUN_00281130(&local_a0);
  }
  uVar18 = 4;
  puVar9 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
  puVar10 = local_60;
  if (puVar9 == (undefined8 *)0x0) goto LAB_004954d8;
  *(undefined4 *)puVar9 = 0x65707974;
  local_110 = 4;
  local_100 = 4;
  local_108 = puVar9;
  lVar13 = (*(code *)PTR_malloc_00713ae0)(local_60);
  if (lVar13 == 0) {
                    /* try { // try from 004954f6 to 00495502 has its CatchHandler @ 00495597 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,puVar10);
  }
  (*(code *)PTR_memcpy_00713ae8)(lVar13,param_4,puVar10);
  local_e8 = CONCAT71(local_e8._1_7_,3);
  local_e0 = puVar10;
  local_d0 = puVar10;
                    /* try { // try from 00494e64 to 00494e82 has its CatchHandler @ 00495595 */
  local_d8 = lVar13;
  FUN_00553560(&local_a0,&local_130,&local_110,&local_e8);
  if ((char)local_a0 != -1) {
                    /* try { // try from 00494e8d to 00494e99 has its CatchHandler @ 004955d9 */
    FUN_00281130(&local_a0);
  }
  local_50 = local_130;
  puStack_48 = puStack_128;
  local_40 = local_120;
  local_58[0] = '\x05';
  local_98 = *(undefined8 *)local_118;
  lStack_90 = *(long *)(local_118 + 8);
  local_88 = *(ulong **)(local_118 + 0x10);
  uStack_80 = *(undefined8 *)(local_118 + 0x18);
  local_a0 = &local_50;
  if ((char)local_98 == '\x05') {
    local_a8 = 0;
    if (lStack_90 != 0) {
      local_a8 = uStack_80;
    }
    local_e8 = (ulong)(lStack_90 != 0);
    local_e0 = (ulong *)0x0;
    local_c0 = 0;
                    /* try { // try from 00494f58 to 00494f64 has its CatchHandler @ 0049556c */
    local_d8 = lStack_90;
    local_d0 = local_88;
    local_c8 = local_e8;
    local_b8 = lStack_90;
    local_b0 = local_88;
    FUN_0032c1d0(&local_e8,&local_50);
  }
  else {
                    /* try { // try from 00494f67 to 00494f73 has its CatchHandler @ 004955af */
    FUN_00281130(&local_98);
  }
  puVar10 = (ulong *)(*(code *)PTR_malloc_00713ae0)(0x80);
  if (puVar10 == (ulong *)0x0) {
                    /* try { // try from 00495505 to 00495513 has its CatchHandler @ 004955af */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x80);
  }
  local_e8 = 0x80;
  local_d8 = 0;
                    /* try { // try from 00494fa7 to 00494fbb has its CatchHandler @ 00495583 */
  local_e0 = puVar10;
  local_a0 = &local_e8;
  FUN_002cf050(local_58,&local_a0);
  uVar14 = local_d8;
  if (local_e8 == 0xffffffffffffffff) {
    uVar6 = 0x25;
    if (*local_e0 == 1) {
      uVar14 = local_e0[1];
      puVar10 = local_e0;
      goto LAB_004954a0;
    }
    if ((0x1ffffc1UL >> (*local_e0 & 0x3f) & 1) != 0) {
      uVar6 = 0x15;
    }
                    /* try { // try from 004951d4 to 004951de has its CatchHandler @ 004955af */
    uVar14 = FUN_00683060(uVar6,local_e0);
  }
  else {
    local_130 = local_e8;
    puStack_128 = local_e0;
    local_120 = local_d8;
    if (local_d8 == local_e8) {
                    /* try { // try from 00494fe9 to 00495037 has its CatchHandler @ 004955ad */
      FUN_00651a20(&local_130);
    }
    puVar10 = puStack_128;
    *(undefined1 *)((long)puStack_128 + uVar14) = 10;
    local_120 = uVar14 + 1;
    uVar14 = 0xffffffffffffffff;
    if (!CARRY8(*(ulong *)(lVar19 + 0x50),local_120)) {
      uVar14 = *(ulong *)(lVar19 + 0x50) + local_120;
    }
    if (*(ulong *)(lVar19 + 0x58) < uVar14 && 1 < local_f8) {
      uVar14 = FUN_00493ef0(lVar19);
      if (uVar14 == 0) {
        if (local_58[0] == '\x05') {
          uVar18 = 3;
          puVar9 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(3);
          if (puVar9 == (undefined8 *)0x0) goto LAB_00495534;
          *(undefined1 *)((long)puVar9 + 2) = 0x71;
          *(undefined2 *)puVar9 = 0x6573;
          local_110 = 3;
          local_100 = 3;
          local_d8 = *(long *)(lVar19 + 0x48) + 1;
          local_e8 = CONCAT71(local_e8._1_7_,2);
          local_e0 = (ulong *)0x0;
                    /* try { // try from 004950a6 to 004950bf has its CatchHandler @ 00495552 */
          local_108 = puVar9;
          FUN_00553560(&local_a0,&local_50,&local_110,&local_e8);
          if ((char)local_a0 != -1) {
                    /* try { // try from 004950ca to 004950d6 has its CatchHandler @ 004955ad */
            FUN_00281130(&local_a0);
          }
        }
        uVar18 = 0x80;
        puVar11 = (ulong *)(*(code *)PTR_malloc_00713ae0)(0x80);
        if (puVar11 == (ulong *)0x0) {
LAB_00495534:
                    /* try { // try from 00495534 to 00495540 has its CatchHandler @ 004955ad */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,uVar18);
        }
        local_e8 = 0x80;
        local_d8 = 0;
                    /* try { // try from 00495110 to 00495124 has its CatchHandler @ 00495554 */
        local_e0 = puVar11;
        local_a0 = &local_e8;
        FUN_002cf050(local_58,&local_a0);
        uVar17 = local_d8;
        puVar11 = local_e0;
        uVar14 = local_e8;
        if (local_e8 != 0xffffffffffffffff) {
          if (local_130 != 0) {
            (*(code *)PTR_free_00713af8)(puVar10);
          }
          local_130 = uVar14;
          puStack_128 = puVar11;
          local_120 = uVar17;
          if (uVar17 == uVar14) {
                    /* try { // try from 00495163 to 00495193 has its CatchHandler @ 004955ad */
            FUN_00651a20(&local_130);
          }
          *(undefined1 *)((long)puStack_128 + uVar17) = 10;
          local_120 = uVar17 + 1;
          goto LAB_00495182;
        }
        uVar6 = 0x25;
        if (*local_e0 == 1) {
          uVar14 = local_e0[1];
          (*(code *)PTR_free_00713af8)(local_e0);
        }
        else {
          if ((0x1ffffc1UL >> (*local_e0 & 0x3f) & 1) != 0) {
            uVar6 = 0x15;
          }
                    /* try { // try from 00495398 to 004953a2 has its CatchHandler @ 004955ad */
          uVar14 = FUN_00683060(uVar6,local_e0);
        }
        goto joined_r0x0049549e;
      }
LAB_0049519c:
      *(undefined1 *)(lVar19 + 0x66) = 1;
    }
    else {
LAB_00495182:
      uVar17 = local_120;
      puVar10 = puStack_128;
      uVar2 = *(undefined4 *)(lVar19 + 0x60);
      uVar14 = FUN_0064ede0(uVar2,puStack_128,local_120);
      puVar4 = PTR_fdatasync_00713c88;
      if (uVar14 != 0) goto LAB_0049519c;
      if (param_7 == '\0') {
LAB_0049524f:
        puVar11 = local_78;
        lVar19 = local_f0;
        *(long *)(local_f0 + 0x48) = _DAT_00154580 + *(long *)(local_f0 + 0x48);
        *(ulong *)(local_f0 + 0x50) = uVar17 + *(long *)(local_f0 + 0x50);
        uVar14 = 0;
        switch(local_60) {
        case (ulong *)0x6:
          if (*(short *)((long)param_4 + 4) == 0x7469 && (int)*param_4 == 0x6d627573) {
            FUN_004f3fa0(&local_e8,local_78,1,1);
            uVar14 = local_d8;
            puVar5 = local_e0;
            if ((char)local_e8 != '\0') {
                    /* try { // try from 004954ec to 004954f3 has its CatchHandler @ 004955b4 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(local_e0,local_d8);
            }
            if (puVar11 != (ulong *)0x0) {
              (*(code *)PTR_memcpy_00713ae8)(local_d8,local_68,puVar11);
            }
            if (0 < *(long *)(lVar19 + 0x30)) {
              (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar19 + 0x38));
            }
            *(ulong **)(lVar19 + 0x30) = puVar5;
            *(ulong *)(lVar19 + 0x38) = uVar14;
            *(ulong **)(lVar19 + 0x40) = local_78;
            *(undefined2 *)(lVar19 + 100) = 0;
          }
          break;
        case (ulong *)0x7:
        case (ulong *)0x9:
        case (ulong *)0xb:
          break;
        case (ulong *)0x8:
          if (*param_4 == 0x646e655f6e727574) {
LAB_00495423:
            if (0 < *(long *)(local_f0 + 0x30)) {
              (*(code *)PTR_free_00713af8)(*(undefined8 *)(local_f0 + 0x38));
            }
            *(undefined8 *)(lVar19 + 0x30) = 0xffffffffffffffff;
            *(undefined2 *)(lVar19 + 100) = 0;
          }
          break;
        case (ulong *)0xa:
          if ((short)param_4[1] == 0x6465 && *param_4 == 0x6c69636e6f636572) goto LAB_00495423;
          break;
        case (ulong *)0xc:
          if ((int)param_4[1] == 0x646e655f && *param_4 == 0x72656469766f7270) {
            *(undefined1 *)(local_f0 + 100) = 1;
          }
          break;
        case (ulong *)0xd:
          if (*(long *)((long)param_4 + 5) == 0x6c6c61635f6c6f6f && *param_4 == 0x6c6f6f745f70636d)
          {
            *(undefined1 *)(local_f0 + 0x65) = 1;
          }
          break;
        case (ulong *)0xe:
          if (*(long *)((long)param_4 + 6) == 0x74726174735f7265 && *param_4 == 0x72656469766f7270)
          {
            *(undefined1 *)(local_f0 + 100) = 0;
          }
          break;
        default:
          goto joined_r0x0049549e;
        }
        uVar14 = 0;
      }
      else {
        do {
          iVar8 = (*(code *)puVar4)(uVar2);
          if (iVar8 != -1) goto LAB_0049524f;
          piVar12 = (int *)(*(code *)PTR___errno_location_00713b48)();
          iVar8 = *piVar12;
          if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
            PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
          }
                    /* try { // try from 00495237 to 0049523c has its CatchHandler @ 004955ab */
          cVar7 = (**(code **)(PTR_PTR_00715df0 + 0x10))(iVar8);
        } while (cVar7 != '\0');
        uVar14 = (long)iVar8 << 0x20 | 2;
        *(undefined1 *)(local_f0 + 0x66) = 1;
      }
    }
joined_r0x0049549e:
    if (local_130 != 0) {
LAB_004954a0:
      (*(code *)PTR_free_00713af8)(puVar10);
    }
  }
  pcVar16 = local_58;
LAB_004954b1:
  FUN_00281130(pcVar16);
  return uVar14;
}

