// FUN_006266b0

void FUN_006266b0(ulong *param_1,long *param_2)

{
  undefined1 auVar1 [16];
  long lVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  undefined *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  undefined1 (*pauVar14) [16];
  long lVar15;
  undefined8 uVar16;
  ulong uVar17;
  long lStack_3b0;
  undefined1 (*local_3a8) [16];
  ushort local_398;
  ulong local_380;
  ulong uStack_378;
  ulong local_370;
  ulong *local_368;
  long local_360;
  ulong local_358;
  ulong local_350;
  long local_348;
  long local_340;
  undefined1 local_338 [192];
  undefined1 local_278 [192];
  long local_1b8;
  undefined1 local_1b0 [192];
  undefined1 local_f0 [192];
  
  uVar10 = param_2[7];
  local_368 = param_1;
  if (uVar10 != 0) {
    uVar12 = (uint)*(ushort *)(param_2 + 6);
    lVar9 = param_2[3];
    if (*(ushort *)(param_2 + 6) == 0) {
      pauVar14 = (undefined1 (*) [16])param_2[4];
      do {
        auVar1 = *pauVar14;
        lVar9 = lVar9 + -0xe00;
        pauVar14 = pauVar14 + 1;
        uVar12 = (ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                          (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                          (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                          (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                          (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                          (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                          (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                          (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                          (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                          (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                          (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                          (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                          (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                          (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                         (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
      } while (uVar12 == 0);
      param_2[4] = (long)pauVar14;
      param_2[3] = lVar9;
    }
    uVar7 = (ushort)uVar12;
    uVar5 = 0;
    for (; (uVar12 & 1) == 0; uVar12 = uVar12 >> 1 | 0x80000000) {
      uVar5 = uVar5 + 1;
    }
    *(ushort *)(param_2 + 6) = uVar7 - 1 & uVar7;
    lVar13 = (ulong)uVar5 * -0xe0;
    param_2[7] = uVar10 - 1;
    lVar2 = *(long *)(lVar9 + -0xe0 + lVar13);
    uVar16 = *(undefined8 *)(lVar9 + -0xd8 + lVar13);
    lVar3 = *(long *)(lVar9 + -200 + lVar13);
    (*(code *)PTR_memcpy_00713ae8)(&local_340,lVar9 + lVar13 + -0xc0,0xc0);
    if (lVar2 != -1) {
      if (lVar2 != 0) {
        (*(code *)PTR_free_00713af8)(uVar16);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_278,&local_340,0xc0);
      if (lVar3 != -1) {
        local_1b8 = lVar3;
        (*(code *)PTR_memcpy_00713ae8)(local_1b0,local_278,0xc0);
        uVar17 = 4;
        if (4 < uVar10) {
          uVar17 = uVar10;
        }
        lVar9 = uVar17 * 200;
        if (0xa3d70a3d70a3d7 < uVar10) {
          uVar16 = 0;
LAB_006267e6:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006267e6 to 006267ea has its CatchHandler @ 00626b6a */
          FUN_006516ab(uVar16,lVar9);
        }
        if (lVar9 == 0) {
          uVar10 = 8;
          uVar17 = 0;
        }
        else {
          uVar10 = (*(code *)PTR_malloc_00713ae0)(lVar9);
          if (uVar10 == 0) {
            uVar16 = 8;
            goto LAB_006267e6;
          }
        }
        (*(code *)PTR_memcpy_00713ae8)(uVar10,&local_1b8,200);
        local_370 = 1;
        lVar9 = *param_2;
        lVar2 = param_2[1];
        lVar3 = param_2[2];
        lStack_3b0 = param_2[3];
        local_3a8 = (undefined1 (*) [16])param_2[4];
        local_398 = (ushort)param_2[6];
        local_380 = uVar17;
        uStack_378 = uVar10;
        if (param_2[7] == 0) {
          lVar13 = 0;
        }
        else {
          uVar12 = (uint)local_398;
          lVar15 = param_2[7];
          do {
            if ((short)uVar12 == 0) {
              do {
                auVar1 = *local_3a8;
                lStack_3b0 = lStack_3b0 + -0xe00;
                local_3a8 = local_3a8 + 1;
                uVar12 = (ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                                  (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                                  (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                                  (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                                  (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                                  (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                                  (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                                  (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                                  (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                                  (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                                  (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                                  (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                                  (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                                  (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                                  (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                                 (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
              } while (uVar12 == 0);
            }
            uVar5 = 0;
            for (uVar6 = uVar12; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
              uVar5 = uVar5 + 1;
            }
            uVar12 = uVar12 - 1 & uVar12;
            lVar11 = (ulong)uVar5 * -0xe0;
            lVar13 = lVar15 + -1;
            lVar4 = *(long *)(lStack_3b0 + -0xe0 + lVar11);
            uVar16 = *(undefined8 *)(lStack_3b0 + -0xd8 + lVar11);
            local_348 = *(long *)(lStack_3b0 + -200 + lVar11);
            local_360 = lVar15;
            local_358 = local_370;
            local_350 = uVar10;
            (*(code *)PTR_memcpy_00713ae8)(local_278,lStack_3b0 + lVar11 + -0xc0,0xc0);
            if (lVar4 != 0) {
              if (lVar4 == -1) goto LAB_00626a40;
              (*(code *)PTR_free_00713af8)(uVar16);
            }
            puVar8 = PTR_memcpy_00713ae8;
            (*(code *)PTR_memcpy_00713ae8)(local_f0,local_278,0xc0);
            if (local_348 == -1) goto LAB_00626a40;
            local_340 = local_348;
            (*(code *)puVar8)(local_338,local_f0,0xc0);
            uVar17 = local_358;
            uVar10 = local_350;
            if (local_358 == local_380) {
                    /* try { // try from 00626a16 to 00626a32 has its CatchHandler @ 00626b2b */
              FUN_002ca600(&local_380,local_358,local_360,8,200);
              uVar10 = uStack_378;
            }
            (*(code *)PTR_memcpy_00713ae8)(uVar17 * 200 + uVar10,&local_340,200);
            local_370 = uVar17 + 1;
            lVar15 = lVar13;
          } while (lVar13 != 0);
          lVar13 = 0;
LAB_00626a40:
          local_398 = (ushort)uVar12;
        }
        if (lVar13 != 0) {
          uVar12 = (uint)local_398;
          do {
            if ((short)uVar12 == 0) {
              do {
                auVar1 = *local_3a8;
                lStack_3b0 = lStack_3b0 + -0xe00;
                local_3a8 = local_3a8 + 1;
                uVar12 = (ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                                  (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                                  (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                                  (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                                  (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                                  (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                                  (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                                  (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                                  (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                                  (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                                  (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                                  (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                                  (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                                  (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                                  (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                                 (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
              } while (uVar12 == 0);
            }
            uVar5 = 0;
            for (uVar6 = uVar12; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
              uVar5 = uVar5 + 1;
            }
            lVar15 = lStack_3b0 + (ulong)uVar5 * -0xe0;
            if (*(long *)(lStack_3b0 + -0xe0 + (ulong)uVar5 * -0xe0) != 0) {
              (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar15 + -0xd8));
            }
            uVar12 = uVar12 - 1 & uVar12;
            lVar13 = lVar13 + -1;
            FUN_00280f50(lVar15 + -200);
          } while (lVar13 != 0);
        }
        if ((lVar9 != 0) && (lVar2 != 0)) {
          (*(code *)PTR_free_00713af8)(lVar3);
        }
        local_368[2] = local_370;
        *local_368 = local_380;
        local_368[1] = uStack_378;
        return;
      }
    }
  }
  *local_368 = 0;
  local_368[1] = 8;
  local_368[2] = 0;
  FUN_00259ad0(param_2);
  return;
}

