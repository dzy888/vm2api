// FUN_004f3030

void FUN_004f3030(undefined8 *param_1,long param_2,undefined8 param_3,long param_4,
                 undefined1 param_5)

{
  long lVar1;
  undefined1 auVar2 [16];
  ulong uVar3;
  long *plVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  undefined *puVar8;
  byte bVar9;
  char cVar10;
  ushort uVar11;
  int iVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  int *piVar18;
  uint uVar19;
  undefined8 uVar20;
  long lVar21;
  bool bVar22;
  byte bVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  long local_a58;
  undefined8 local_a28;
  undefined8 uStack_a20;
  undefined8 local_a18;
  undefined8 uStack_a10;
  undefined8 local_a08;
  undefined8 uStack_a00;
  undefined8 local_9f8;
  undefined8 uStack_9f0;
  undefined8 local_9e8;
  undefined8 uStack_9e0;
  undefined8 local_9d8;
  undefined8 uStack_9d0;
  undefined8 local_9c8;
  undefined8 uStack_9c0;
  undefined8 local_9b8;
  undefined8 uStack_9b0;
  long local_9a8;
  long local_9a0;
  long local_998 [113];
  long local_610;
  long local_608;
  long local_600;
  long local_5f8;
  long local_5f0;
  undefined1 local_5e8 [216];
  undefined1 local_510 [560];
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined1 local_260 [555];
  undefined1 local_35;
  
  LOCK();
  bVar22 = *(int *)(param_2 + 0x20) == 0;
  if (bVar22) {
    *(int *)(param_2 + 0x20) = 1;
  }
  UNLOCK();
  if (!bVar22) {
    FUN_00694de0(param_2 + 0x20);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar9 = 0;
    cVar10 = *(char *)(param_2 + 0x24);
  }
  else {
    bVar9 = FUN_00694c00();
    bVar9 = bVar9 ^ 1;
    cVar10 = *(char *)(param_2 + 0x24);
  }
  if (cVar10 != '\0') {
    uVar3 = (ulong)local_9a0 >> 8;
    local_9a0 = CONCAT71((int7)uVar3,bVar9);
                    /* try { // try from 004f35c6 to 004f35ec has its CatchHandler @ 004f36da */
    local_9a8 = param_2 + 0x20;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("binding registry poisoned",0x19,&local_9a8,&PTR_FUN_0070a288,
                 &PTR_s_src_binding_rs_0070b978);
  }
  if (*(long *)(param_2 + 0x40) == 0) {
LAB_004f31c0:
    *param_1 = 0;
    param_1[2] = 0;
    param_1[4] = 0xffffffffffffffff;
    param_1[5] = "account_not_found";
    param_1[6] = 0x11;
    param_1[7] = 0xffffffffffffffff;
    param_1[8] = "bound account not found";
    param_1[9] = 0x17;
    param_1[10] = 0;
    *(undefined4 *)(param_1 + 0xb) = 0x2020194;
    *(undefined1 *)((long)param_1 + 0x5c) = 6;
    if ((bVar9 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
LAB_004f3637:
      cVar10 = FUN_00694c00();
      if (cVar10 == '\0') {
        *(undefined1 *)(param_2 + 0x24) = 1;
      }
    }
LAB_004f354c:
    piVar18 = (int *)(param_2 + 0x20);
    LOCK();
    iVar12 = *piVar18;
    *piVar18 = 0;
    UNLOCK();
    if (iVar12 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,piVar18,0x81,1);
      return;
    }
    return;
  }
  uVar13 = FUN_0032d3b0(*(undefined8 *)(param_2 + 0x48),*(undefined8 *)(param_2 + 0x50),param_3);
  puVar8 = PTR_bcmp_00713b08;
  lVar15 = *(long *)(param_2 + 0x28);
  uVar3 = *(ulong *)(param_2 + 0x30);
  bVar23 = (byte)(uVar13 >> 0x39);
  auVar24 = ZEXT216(CONCAT11(bVar23,bVar23));
  auVar24 = pshuflw(auVar24,auVar24,0);
  lVar21 = 0;
  do {
    uVar13 = uVar13 & uVar3;
    auVar2 = *(undefined1 (*) [16])(lVar15 + uVar13);
    auVar25[0] = -(auVar2[0] == auVar24[0]);
    auVar25[1] = -(auVar2[1] == auVar24[1]);
    auVar25[2] = -(auVar2[2] == auVar24[2]);
    auVar25[3] = -(auVar2[3] == auVar24[3]);
    auVar25[4] = -(auVar2[4] == auVar24[4]);
    auVar25[5] = -(auVar2[5] == auVar24[5]);
    auVar25[6] = -(auVar2[6] == auVar24[6]);
    auVar25[7] = -(auVar2[7] == auVar24[7]);
    auVar25[8] = -(auVar2[8] == auVar24[0]);
    auVar25[9] = -(auVar2[9] == auVar24[1]);
    auVar25[10] = -(auVar2[10] == auVar24[2]);
    auVar25[0xb] = -(auVar2[0xb] == auVar24[3]);
    auVar25[0xc] = -(auVar2[0xc] == auVar24[4]);
    auVar25[0xd] = -(auVar2[0xd] == auVar24[5]);
    auVar25[0xe] = -(auVar2[0xe] == auVar24[6]);
    auVar25[0xf] = -(auVar2[0xf] == auVar24[7]);
    uVar11 = (ushort)(SUB161(auVar25 >> 7,0) & 1) | (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar25 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar25 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar25 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar25 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar25 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar25 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar25 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar25 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar25 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar25 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar25 >> 0x77,0) & 1) << 0xe | (ushort)(auVar25[0xf] >> 7) << 0xf;
    uVar19 = (uint)uVar11;
    if (uVar11 != 0) {
      do {
        uVar6 = 0;
        for (uVar7 = uVar19; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
          uVar6 = uVar6 + 1;
        }
        lVar17 = lVar15 + (uVar6 + uVar13 & uVar3) * -0x20;
        if ((param_4 == *(long *)(lVar17 + -0x10)) &&
           (iVar12 = (*(code *)puVar8)(param_3,*(undefined8 *)(lVar17 + -0x18)), iVar12 == 0)) {
          plVar4 = *(long **)(lVar17 + -8);
          LOCK();
          lVar15 = *plVar4;
          *plVar4 = *plVar4 + 1;
          UNLOCK();
          if (*plVar4 != 0 && SCARRY8(lVar15,1) == *plVar4 < 0) {
            plVar4 = *(long **)(lVar17 + -8);
                    /* try { // try from 004f3252 to 004f325e has its CatchHandler @ 004f36b0 */
            FUN_0062d260(local_260,plVar4 + 0x1d);
                    /* try { // try from 004f3272 to 004f327b has its CatchHandler @ 004f3699 */
            local_35 = param_5;
            FUN_00648f30(&local_a28,plVar4 + 99);
            lVar15 = plVar4[0x75];
            if (lVar15 == 0) {
              lVar21 = 1;
            }
            else {
              lVar17 = plVar4[0x74];
              lVar21 = (*(code *)PTR_malloc_00713ae0)(lVar15);
              if (lVar21 == 0) {
                    /* try { // try from 004f364e to 004f365a has its CatchHandler @ 004f3677 */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,lVar15);
              }
              (*(code *)PTR_memcpy_00713ae8)(lVar21,lVar17,lVar15);
            }
                    /* try { // try from 004f32c2 to 004f32ce has its CatchHandler @ 004f367c */
            FUN_00649650(&local_9a8,plVar4 + 2);
            plVar14 = (long *)plVar4[0x76];
            if (plVar14 == (long *)0x0) {
              lVar17 = 0;
            }
            else {
              LOCK();
              lVar17 = *plVar14;
              *plVar14 = *plVar14 + 1;
              UNLOCK();
              if (*plVar14 == 0 || SCARRY8(lVar17,1) != *plVar14 < 0) goto LAB_004f365b;
              lVar17 = plVar4[0x76];
            }
            plVar14 = (long *)plVar4[0x77];
            if (plVar14 == (long *)0x0) {
              local_a58 = 0;
            }
            else {
              LOCK();
              lVar1 = *plVar14;
              *plVar14 = *plVar14 + 1;
              UNLOCK();
              if (*plVar14 == 0 || SCARRY8(lVar1,1) != *plVar14 < 0) goto LAB_004f365b;
              local_a58 = plVar4[0x77];
            }
            puVar8 = PTR_memcpy_00713ae8;
            (*(code *)PTR_memcpy_00713ae8)(local_510,local_260,0x230);
            local_2e0 = local_a28;
            uStack_2d8 = uStack_a20;
            local_2d0 = local_a18;
            uStack_2c8 = uStack_a10;
            local_2c0 = local_a08;
            uStack_2b8 = uStack_a00;
            local_2b0 = local_9f8;
            uStack_2a8 = uStack_9f0;
            local_2a0 = local_9e8;
            uStack_298 = uStack_9e0;
            local_290 = local_9d8;
            uStack_288 = uStack_9d0;
            local_280 = local_9c8;
            uStack_278 = uStack_9c0;
            local_270 = local_9b8;
            uStack_268 = uStack_9b0;
            (*(code *)puVar8)(local_5e8,&local_9a8,0xd8);
            local_9a8 = 1;
            local_9a0 = 1;
            (*(code *)puVar8)(local_998,local_5e8,0x388);
            local_5f0 = local_a58;
            local_610 = lVar15;
            local_608 = lVar21;
            local_600 = lVar15;
            local_5f8 = lVar17;
            plVar14 = (long *)(*(code *)PTR_malloc_00713ae0)(0x3c0);
            if (plVar14 == (long *)0x0) {
                    /* try { // try from 004f361a to 004f3634 has its CatchHandler @ 004f36c4 */
                    /* WARNING: Subroutine does not return */
              FUN_006517b2(8,0x3c0);
            }
            (*(code *)PTR_memcpy_00713ae8)(plVar14,&local_9a8,0x3c0);
            if (param_4 < 0) {
              uVar20 = 0;
LAB_004f3486:
                    /* try { // try from 004f3486 to 004f348d has its CatchHandler @ 004f36f2 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(uVar20,param_4);
            }
            if (param_4 == 0) {
              lVar15 = 1;
            }
            else {
              lVar15 = (*(code *)PTR_malloc_00713ae0)(param_4);
              if (lVar15 == 0) {
                uVar20 = 1;
                goto LAB_004f3486;
              }
              (*(code *)PTR_memcpy_00713ae8)(lVar15,param_3,param_4);
            }
            LOCK();
            lVar21 = *plVar14;
            *plVar14 = *plVar14 + 1;
            UNLOCK();
            local_9a8 = param_4;
            local_9a0 = lVar15;
            local_998[0] = param_4;
            if (*plVar14 != 0 && SCARRY8(lVar21,1) == *plVar14 < 0) {
                    /* try { // try from 004f34e4 to 004f350e has its CatchHandler @ 004f36f2 */
              plVar16 = (long *)FUN_004c9490(param_2 + 0x28,&local_9a8,plVar14);
              if (plVar16 != (long *)0x0) {
                LOCK();
                *plVar16 = *plVar16 + -1;
                UNLOCK();
                if (*plVar16 == 0) {
                  FUN_00554f70(plVar16);
                }
              }
              param_1[1] = plVar14;
              *param_1 = 2;
              LOCK();
              *plVar4 = *plVar4 + -1;
              UNLOCK();
              if (*plVar4 == 0) {
                    /* try { // try from 004f3521 to 004f3528 has its CatchHandler @ 004f366b */
                FUN_00554f70(plVar4);
              }
              if ((bVar9 != 0) || ((DAT_00715f68 & 0x7fffffffffffffff) == 0)) goto LAB_004f354c;
              goto LAB_004f3637;
            }
          }
LAB_004f365b:
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
        uVar11 = (ushort)(uVar19 - 1) & (ushort)uVar19;
        uVar19 = CONCAT22((short)(uVar19 - 1 >> 0x10),uVar11);
      } while (uVar11 != 0);
    }
    auVar26[0] = -(auVar2[0] == -1);
    auVar26[1] = -(auVar2[1] == -1);
    auVar26[2] = -(auVar2[2] == -1);
    auVar26[3] = -(auVar2[3] == -1);
    auVar26[4] = -(auVar2[4] == -1);
    auVar26[5] = -(auVar2[5] == -1);
    auVar26[6] = -(auVar2[6] == -1);
    auVar26[7] = -(auVar2[7] == -1);
    auVar26[8] = -(auVar2[8] == -1);
    auVar26[9] = -(auVar2[9] == -1);
    auVar26[10] = -(auVar2[10] == -1);
    auVar26[0xb] = -(auVar2[0xb] == -1);
    auVar26[0xc] = -(auVar2[0xc] == -1);
    auVar26[0xd] = -(auVar2[0xd] == -1);
    auVar26[0xe] = -(auVar2[0xe] == -1);
    auVar26[0xf] = -(auVar2[0xf] == -1);
    if ((((((((((((((((SUB161(auVar26 >> 7,0) & 1) != 0 || (SUB161(auVar26 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar26 >> 0x17,0) & 1) != 0) || (SUB161(auVar26 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar26 >> 0x27,0) & 1) != 0) || (SUB161(auVar26 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar26 >> 0x37,0) & 1) != 0) || (SUB161(auVar26 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar26 >> 0x47,0) & 1) != 0) || (SUB161(auVar26 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar26 >> 0x57,0) & 1) != 0) || (SUB161(auVar26 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar26 >> 0x67,0) & 1) != 0) || (SUB161(auVar26 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar26 >> 0x77,0) & 1) != 0) || auVar26[0xf] < '\0') goto LAB_004f31c0;
    uVar13 = uVar13 + lVar21 + 0x10;
    lVar21 = lVar21 + 0x10;
  } while( true );
}

