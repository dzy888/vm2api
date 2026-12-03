// FUN_006c0480

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006c0480(undefined8 param_1,undefined8 param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined *puVar10;
  byte bVar11;
  char cVar12;
  int iVar13;
  long *plVar14;
  ulong uVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  long lVar21;
  long unaff_RBX;
  long lVar22;
  ulong uVar23;
  uint uVar24;
  ulong uVar25;
  short sVar26;
  char *pcVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined4 *puVar30;
  undefined8 *puVar31;
  long in_FS_OFFSET;
  bool bVar32;
  undefined8 local_e0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  long local_90;
  undefined8 local_80;
  ulong local_50;
  ulong local_40;
  
  if (PTR_gettid_00713e18 == (undefined *)0x0) {
    iVar13 = (*(code *)PTR_syscall_00713b00)(0xba);
    plVar14 = *(long **)(in_FS_OFFSET + -0x48);
    if ((long *)0x2 < plVar14) goto LAB_006c04c0;
LAB_006c0506:
    puVar30 = (undefined4 *)0x0;
    unaff_RBX = 4;
    if ((DAT_00715ea8 != 0) && (*(long *)(in_FS_OFFSET + -0x40) == DAT_00715ea8)) {
      puVar30 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (puVar30 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(1,4);
      }
      *puVar30 = 0x6e69616d;
    }
  }
  else {
    iVar13 = (*(code *)PTR_gettid_00713e18)();
    plVar14 = *(long **)(in_FS_OFFSET + -0x48);
    if (plVar14 < (long *)0x3) goto LAB_006c0506;
LAB_006c04c0:
    pcVar27 = (char *)plVar14[1];
    if (pcVar27 == (char *)0x0) {
      if ((DAT_00715ea8 != 0) && (DAT_00715ea8 == *plVar14)) {
        pcVar27 = "main";
        unaff_RBX = 4;
        goto LAB_006c0561;
      }
      puVar30 = (undefined4 *)0x0;
    }
    else {
      unaff_RBX = plVar14[2] + -1;
      if (unaff_RBX == 0) {
        unaff_RBX = 0;
        puVar30 = (undefined4 *)0x1;
      }
      else {
LAB_006c0561:
        puVar30 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(unaff_RBX);
        if (puVar30 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_006517b2(1,unaff_RBX);
        }
      }
      (*(code *)PTR_memcpy_00713ae8)(puVar30,pcVar27,unaff_RBX);
    }
  }
  uVar15 = (*(code *)PTR___errno_location_00713b48)();
  LOCK();
  bVar32 = DAT_00715ee8 == 0;
  if (bVar32) {
    DAT_00715ee8 = 1;
  }
  UNLOCK();
  if (!bVar32) {
    FUN_00694de0(&DAT_00715ee8);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar11 = 0;
  }
  else {
    bVar11 = FUN_00694c00();
    bVar11 = bVar11 ^ 1;
  }
  puVar10 = PTR_pause_00713dd0;
  uVar25 = 0;
  LOCK();
  bVar32 = DAT_00715ef0 == 0;
  if (bVar32) {
    DAT_00715ef0 = uVar15;
  }
  else {
    uVar25 = DAT_00715ef0;
  }
  UNLOCK();
  while (!bVar32) {
    if (uVar25 == uVar15) {
                    /* try { // try from 006c089c to 006c08b6 has its CatchHandler @ 006c13df */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018d95a,0xab,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711588);
    }
    (*(code *)puVar10)();
    uVar25 = 0;
    LOCK();
    bVar32 = DAT_00715ef0 == 0;
    if (bVar32) {
      DAT_00715ef0 = uVar15;
    }
    else {
      uVar25 = DAT_00715ef0;
    }
    UNLOCK();
  }
  lVar22 = (long)iVar13;
  if (DAT_00715ed0 != (undefined8 *)0x0) {
    lVar16 = DAT_00715ed8;
    puVar17 = DAT_00715ed0;
    do {
      uVar1 = *(ushort *)((long)puVar17 + 0x21a);
      lVar21 = (ulong)uVar1 << 3;
      uVar25 = 0xffffffffffffffff;
      do {
        if (lVar21 == 0) {
          uVar25 = (ulong)uVar1;
          goto LAB_006c06a3;
        }
        uVar23 = puVar17[uVar25 + 2];
        uVar25 = uVar25 + 1;
        lVar21 = lVar21 + -8;
      } while ((char)((uVar23 < uVar15) - (uVar15 < uVar23)) == '\x01');
      if (uVar23 < uVar15 == uVar15 < uVar23) {
        lVar16 = puVar17[uVar25 * 5 + 0xc];
        lVar21 = puVar17[uVar25 * 5 + 0xd];
        puVar17[uVar25 * 5 + 0xc] = puVar30;
        puVar17[uVar25 * 5 + 0xd] = unaff_RBX;
        puVar17[uVar25 * 5 + 0xe] = param_1;
        puVar17[uVar25 * 5 + 0xf] = param_2;
        puVar17[uVar25 * 5 + 0x10] = lVar22;
        if ((lVar16 != 0) && (lVar21 != 0)) {
          (*(code *)PTR_free_00713af8)();
        }
        goto LAB_006c0776;
      }
LAB_006c06a3:
      bVar32 = lVar16 == 0;
      lVar16 = lVar16 + -1;
      if (bVar32) goto LAB_006c07c5;
      puVar17 = (undefined8 *)puVar17[uVar25 + 0x44];
    } while( true );
  }
  puVar17 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x220);
  if (puVar17 == (undefined8 *)0x0) {
                    /* try { // try from 006c11f0 to 006c1201 has its CatchHandler @ 006c136d */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x220);
  }
  *puVar17 = 0;
  DAT_00715ed8 = 0;
  DAT_00715ed0 = puVar17;
  *(undefined2 *)((long)puVar17 + 0x21a) = 1;
  puVar17[1] = uVar15;
  puVar17[0xc] = puVar30;
  puVar17[0xd] = unaff_RBX;
  puVar17[0xe] = param_1;
  puVar17[0xf] = param_2;
  puVar17[0x10] = lVar22;
LAB_006c0772:
  _DAT_00715ee0 = _DAT_00715ee0 + 1;
LAB_006c0776:
  DAT_00715ef0 = 0;
  if (((bVar11 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar12 = FUN_00694c00(), cVar12 == '\0')) {
    DAT_00715eec = 1;
  }
  iVar13 = DAT_00715ee8;
  LOCK();
  DAT_00715ee8 = 0;
  UNLOCK();
  if (iVar13 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,&DAT_00715ee8,0x81,1);
    return;
  }
  return;
LAB_006c07c5:
  if (uVar1 < 0xb) {
    if (uVar25 < uVar1) {
      uVar23 = (ulong)(((uint)uVar1 - (int)uVar25) * 8);
      (*(code *)PTR_memmove_00713b20)(puVar17 + uVar25 + 2,puVar17 + uVar25 + 1,uVar23);
      (*(code *)PTR_memmove_00713b20)
                (puVar17 + uVar25 * 5 + 0x11,puVar17 + uVar25 * 5 + 0xc,uVar23 * 5);
    }
    puVar17[uVar25 + 1] = uVar15;
    puVar17[uVar25 * 5 + 0xc] = puVar30;
    puVar17[uVar25 * 5 + 0xd] = unaff_RBX;
    puVar17[uVar25 * 5 + 0xe] = param_1;
    puVar17[uVar25 * 5 + 0xf] = param_2;
    puVar17[uVar25 * 5 + 0x10] = lVar22;
    *(ushort *)((long)puVar17 + 0x21a) = uVar1 + 1;
  }
  else {
    if (uVar25 < 5) {
      local_50 = 4;
      bVar32 = false;
    }
    else if (uVar25 == 5) {
      bVar32 = false;
      local_50 = 5;
    }
    else if (uVar25 == 6) {
      local_50 = 5;
      bVar32 = true;
      uVar25 = 0;
    }
    else {
      uVar25 = uVar25 - 7;
      local_50 = 6;
      bVar32 = true;
    }
    puVar18 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x220);
    if (puVar18 == (undefined8 *)0x0) {
                    /* try { // try from 006c1283 to 006c1291 has its CatchHandler @ 006c1325 */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(8,0x220);
    }
    *puVar18 = 0;
    uVar23 = ~local_50 + (ulong)*(ushort *)((long)puVar17 + 0x21a);
    *(short *)((long)puVar18 + 0x21a) = (short)uVar23;
    uVar29 = puVar17[local_50 * 5 + 0xc];
    local_80 = puVar17[local_50 * 5 + 0xd];
    if (0xb < uVar23) {
                    /* try { // try from 006c126b to 006c1280 has its CatchHandler @ 006c132a */
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(0,uVar23,0xb,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711180);
    }
    local_e0 = puVar17[local_50 + 1];
    (*(code *)PTR_memcpy_00713ae8)(puVar18 + 1,puVar17 + local_50 + 2,uVar23 * 8);
    (*(code *)PTR_memcpy_00713ae8)(puVar18 + 0xc,puVar17 + local_50 * 5 + 0x11,uVar23 * 0x28);
    *(short *)((long)puVar17 + 0x21a) = (short)local_50;
    local_a8 = puVar17[local_50 * 5 + 0x10];
    local_b8 = *(undefined4 *)(puVar17 + local_50 * 5 + 0xe);
    uStack_b4 = *(undefined4 *)((long)puVar17 + local_50 * 0x28 + 0x74);
    uStack_b0 = *(undefined4 *)(puVar17 + local_50 * 5 + 0xf);
    uStack_ac = *(undefined4 *)((long)puVar17 + local_50 * 0x28 + 0x7c);
    puVar20 = puVar18;
    if (!bVar32) {
      puVar20 = puVar17;
    }
    uVar1 = *(ushort *)((long)puVar20 + 0x21a);
    if (uVar25 < uVar1) {
      (*(code *)PTR_memmove_00713b20)(puVar20 + uVar25 + 2,puVar20 + uVar25 + 1);
      (*(code *)PTR_memmove_00713b20)
                (puVar20 + uVar25 * 5 + 0x11,puVar20 + uVar25 * 5 + 0xc,
                 (ulong)(((uint)uVar1 - (int)uVar25) * 8) * 5);
    }
    puVar20[uVar25 + 1] = uVar15;
    puVar20[uVar25 * 5 + 0xc] = puVar30;
    puVar20[uVar25 * 5 + 0xd] = unaff_RBX;
    puVar20[uVar25 * 5 + 0xe] = param_1;
    puVar20[uVar25 * 5 + 0xf] = param_2;
    puVar20[uVar25 * 5 + 0x10] = lVar22;
    *(ushort *)((long)puVar20 + 0x21a) = uVar1 + 1;
    if ((undefined8 *)*puVar17 == (undefined8 *)0x0) {
      local_90 = 0;
    }
    else {
      local_90 = 0;
      puVar20 = (undefined8 *)*puVar17;
      uVar28 = uVar29;
      puVar31 = puVar18;
      do {
        puVar19 = puVar20;
        puVar10 = PTR_memmove_00713b20;
        uVar1 = *(ushort *)(puVar17 + 0x43);
        local_40 = (ulong)uVar1;
        uVar2 = *(ushort *)((long)puVar19 + 0x21a);
        uVar15 = (ulong)uVar2;
        if (uVar15 < 0xb) {
          lVar22 = local_40 + 1;
          if (uVar1 < uVar2) {
            (*(code *)PTR_memmove_00713b20)
                      (puVar19 + local_40 + 2,puVar19 + local_40 + 1,(uVar15 - local_40) * 8);
            (*(code *)puVar10)(puVar19 + lVar22 * 5 + 0xc,puVar19 + local_40 * 5 + 0xc,
                               (uVar15 - local_40) * 0x28);
          }
          puVar19[local_40 + 1] = local_e0;
          puVar19[local_40 * 5 + 0xc] = uVar28;
          puVar19[local_40 * 5 + 0xd] = local_80;
          puVar17 = puVar19 + local_40 * 5 + 0xe;
          *(undefined4 *)puVar17 = local_b8;
          *(undefined4 *)((long)puVar17 + 4) = uStack_b4;
          *(undefined4 *)(puVar17 + 1) = uStack_b0;
          *(undefined4 *)((long)puVar17 + 0xc) = uStack_ac;
          puVar19[local_40 * 5 + 0x10] = local_a8;
          if (uVar1 < uVar2) {
            (*(code *)PTR_memmove_00713b20)
                      (puVar19 + local_40 + 0x46,puVar19 + local_40 + 0x45,(uVar15 - local_40) * 8);
          }
          puVar19[local_40 + 0x45] = puVar31;
          *(ushort *)((long)puVar19 + 0x21a) = uVar2 + 1;
          if ((uint)lVar22 < (uint)(uVar15 + 2)) {
            uVar24 = ((uint)uVar2 - (uint)uVar1) + 1 & 3;
            if (uVar24 != 0) {
              uVar25 = 0;
              do {
                puVar17 = (undefined8 *)puVar19[local_40 + uVar25 + 0x45];
                *puVar17 = puVar19;
                *(short *)(puVar17 + 0x43) = (short)lVar22 + (short)uVar25;
                uVar25 = uVar25 + 1;
              } while (uVar24 != uVar25);
              lVar22 = lVar22 + uVar25;
            }
            if (2 < (uint)uVar2 - (uint)uVar1) {
              do {
                puVar17 = (undefined8 *)puVar19[lVar22 + 0x44];
                *puVar17 = puVar19;
                sVar26 = (short)lVar22;
                *(short *)(puVar17 + 0x43) = sVar26;
                puVar17 = (undefined8 *)puVar19[lVar22 + 0x45];
                *puVar17 = puVar19;
                *(short *)(puVar17 + 0x43) = sVar26 + 1;
                puVar17 = (undefined8 *)puVar19[lVar22 + 0x46];
                *puVar17 = puVar19;
                *(short *)(puVar17 + 0x43) = sVar26 + 2;
                puVar17 = (undefined8 *)puVar19[lVar22 + 0x47];
                *puVar17 = puVar19;
                *(short *)(puVar17 + 0x43) = sVar26 + 3;
                lVar22 = lVar22 + 4;
              } while (lVar22 != uVar15 + 2);
            }
          }
          goto LAB_006c0772;
        }
        if (uVar1 < 5) {
          uVar15 = 4;
          bVar32 = false;
        }
        else if (local_40 == 5) {
          bVar32 = false;
          uVar15 = 5;
        }
        else if (uVar1 == 6) {
          bVar32 = true;
          uVar15 = 5;
          local_40 = 0;
        }
        else {
          local_40 = local_40 - 7;
          bVar32 = true;
          uVar15 = 6;
        }
        puVar18 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x280);
        if (puVar18 == (undefined8 *)0x0) {
                    /* try { // try from 006c123d to 006c124b has its CatchHandler @ 006c1362 */
                    /* WARNING: Subroutine does not return */
          FUN_006517b2(8,0x280);
        }
        *puVar18 = 0;
        uVar25 = ~uVar15 + (ulong)*(ushort *)((long)puVar19 + 0x21a);
        *(short *)((long)puVar18 + 0x21a) = (short)uVar25;
        uVar29 = puVar19[uVar15 * 5 + 0xc];
        uVar3 = puVar19[uVar15 * 5 + 0xd];
        if (0xb < uVar25) {
                    /* try { // try from 006c1207 to 006c121c has its CatchHandler @ 006c136b */
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(0,uVar25,0xb,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711180);
        }
        uVar4 = puVar19[uVar15 + 1];
        (*(code *)PTR_memcpy_00713ae8)(puVar18 + 1,puVar19 + uVar15 + 2,uVar25 * 8);
        (*(code *)PTR_memcpy_00713ae8)(puVar18 + 0xc,puVar19 + uVar15 * 5 + 0x11,uVar25 * 0x28);
        *(short *)((long)puVar19 + 0x21a) = (short)uVar15;
        uVar5 = puVar19[uVar15 * 5 + 0x10];
        uVar6 = *(undefined4 *)(puVar19 + uVar15 * 5 + 0xe);
        uVar7 = *(undefined4 *)((long)puVar19 + uVar15 * 0x28 + 0x74);
        uVar8 = *(undefined4 *)(puVar19 + uVar15 * 5 + 0xf);
        uVar9 = *(undefined4 *)((long)puVar19 + uVar15 * 0x28 + 0x7c);
        uVar25 = (ulong)*(ushort *)((long)puVar18 + 0x21a);
        if (0xb < uVar25) {
                    /* try { // try from 006c1222 to 006c1237 has its CatchHandler @ 006c1383 */
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(0,uVar25 + 1,0xc,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710790);
        }
        iVar13 = (int)(uVar25 + 1);
        if ((uint)uVar2 - (int)uVar15 != iVar13) {
                    /* try { // try from 006c1251 to 006c1268 has its CatchHandler @ 006c1383 */
                    /* WARNING: Subroutine does not return */
          FUN_0065a970("assertion failed: src.len() == dst.len()",0x28,
                       &PTR_s__rustc_48a229ceaefd4985c50990b14_007109d0);
        }
        local_90 = local_90 + 1;
        (*(code *)PTR_memcpy_00713ae8)(puVar18 + 0x44,puVar19 + uVar15 + 0x45,iVar13 << 3);
        uVar15 = 0;
        do {
          uVar23 = uVar15 + (uVar15 < uVar25);
          puVar17 = (undefined8 *)puVar18[uVar15 + 0x44];
          *puVar17 = puVar18;
          *(short *)(puVar17 + 0x43) = (short)uVar15;
          if (uVar25 <= uVar15) break;
          uVar15 = uVar23;
        } while (uVar23 <= uVar25);
        puVar17 = puVar18;
        if (!bVar32) {
          puVar17 = puVar19;
        }
        uVar1 = *(ushort *)((long)puVar17 + 0x21a);
        uVar15 = (ulong)uVar1;
        lVar22 = local_40 + 1;
        if (uVar15 < local_40 || uVar15 - local_40 == 0) {
          puVar17[local_40 * 5 + 0xc] = uVar28;
          puVar17[local_40 * 5 + 0xd] = local_80;
          puVar17[local_40 * 5 + 0xe] = CONCAT44(uStack_b4,local_b8);
          (puVar17 + local_40 * 5 + 0xe)[1] = CONCAT44(uStack_ac,uStack_b0);
          puVar17[local_40 * 5 + 0x10] = local_a8;
        }
        else {
          uVar25 = (ulong)(((uint)uVar1 - (int)local_40) * 8);
          (*(code *)PTR_memmove_00713b20)(puVar17 + local_40 + 2,puVar17 + local_40 + 1);
          (*(code *)PTR_memmove_00713b20)
                    (puVar17 + lVar22 * 5 + 0xc,puVar17 + local_40 * 5 + 0xc,uVar25 * 5);
          puVar17[local_40 * 5 + 0xc] = uVar28;
          puVar17[local_40 * 5 + 0xd] = local_80;
          puVar20 = puVar17 + local_40 * 5 + 0xe;
          *(undefined4 *)puVar20 = local_b8;
          *(undefined4 *)((long)puVar20 + 4) = uStack_b4;
          *(undefined4 *)(puVar20 + 1) = uStack_b0;
          *(undefined4 *)((long)puVar20 + 0xc) = uStack_ac;
          puVar17[local_40 * 5 + 0x10] = local_a8;
          (*(code *)PTR_memmove_00713b20)
                    (puVar17 + local_40 + 0x46,puVar17 + local_40 + 0x45,uVar25);
        }
        puVar17[local_40 + 1] = local_e0;
        puVar17[local_40 + 0x45] = puVar31;
        *(ushort *)((long)puVar17 + 0x21a) = uVar1 + 1;
        if ((uint)lVar22 < (uint)(uVar15 + 2)) {
          uVar24 = ((uint)uVar1 - (int)local_40) + 1 & 3;
          if (uVar24 != 0) {
            uVar25 = 0;
            do {
              puVar20 = (undefined8 *)puVar17[local_40 + uVar25 + 0x45];
              *puVar20 = puVar17;
              *(short *)(puVar20 + 0x43) = (short)uVar25 + (short)lVar22;
              uVar25 = uVar25 + 1;
            } while (uVar24 != uVar25);
            lVar22 = lVar22 + uVar25;
          }
          if (2 < (uint)(uVar15 - local_40)) {
            do {
              puVar20 = (undefined8 *)puVar17[lVar22 + 0x44];
              *puVar20 = puVar17;
              sVar26 = (short)lVar22;
              *(short *)(puVar20 + 0x43) = sVar26;
              puVar20 = (undefined8 *)puVar17[lVar22 + 0x45];
              *puVar20 = puVar17;
              *(short *)(puVar20 + 0x43) = sVar26 + 1;
              puVar20 = (undefined8 *)puVar17[lVar22 + 0x46];
              *puVar20 = puVar17;
              *(short *)(puVar20 + 0x43) = sVar26 + 2;
              puVar20 = (undefined8 *)puVar17[lVar22 + 0x47];
              *puVar20 = puVar17;
              *(short *)(puVar20 + 0x43) = sVar26 + 3;
              lVar22 = lVar22 + 4;
            } while (lVar22 != uVar15 + 2);
          }
        }
        puVar20 = (undefined8 *)*puVar19;
        puVar17 = puVar19;
        uVar28 = uVar29;
        puVar31 = puVar18;
        local_e0 = uVar4;
        local_b8 = uVar6;
        uStack_b4 = uVar7;
        uStack_b0 = uVar8;
        uStack_ac = uVar9;
        local_a8 = uVar5;
        local_80 = uVar3;
      } while ((undefined8 *)*puVar19 != (undefined8 *)0x0);
    }
    lVar22 = DAT_00715ed8;
    puVar17 = DAT_00715ed0;
    if (DAT_00715ed0 == (undefined8 *)0x0) {
                    /* try { // try from 006c1294 to 006c129f has its CatchHandler @ 006c1306 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710b58);
    }
    puVar20 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x280);
    if (puVar20 == (undefined8 *)0x0) {
                    /* try { // try from 006c12a2 to 006c12b0 has its CatchHandler @ 006c1304 */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(8,0x280);
    }
    *puVar20 = 0;
    *(undefined2 *)((long)puVar20 + 0x21a) = 0;
    puVar20[0x44] = puVar17;
    lVar16 = lVar22 + 1;
    if (lVar16 == 0) {
                    /* try { // try from 006c12b3 to 006c12be has its CatchHandler @ 006c12f9 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710778);
    }
    *puVar17 = puVar20;
    *(undefined2 *)(puVar17 + 0x43) = 0;
    DAT_00715ed0 = puVar20;
    DAT_00715ed8 = lVar16;
    if (local_90 != lVar22) {
                    /* try { // try from 006c12c1 to 006c12d8 has its CatchHandler @ 006c12f7 */
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(&DAT_0018d3de,0x30,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711240);
    }
    *(undefined2 *)((long)puVar20 + 0x21a) = 1;
    puVar20[1] = local_e0;
    puVar20[0xc] = uVar29;
    puVar20[0xd] = local_80;
    *(undefined4 *)(puVar20 + 0xe) = local_b8;
    *(undefined4 *)((long)puVar20 + 0x74) = uStack_b4;
    *(undefined4 *)(puVar20 + 0xf) = uStack_b0;
    *(undefined4 *)((long)puVar20 + 0x7c) = uStack_ac;
    puVar20[0x10] = local_a8;
    puVar20[0x45] = puVar18;
    *puVar18 = puVar20;
    *(undefined2 *)(puVar18 + 0x43) = 1;
  }
  goto LAB_006c0772;
}

