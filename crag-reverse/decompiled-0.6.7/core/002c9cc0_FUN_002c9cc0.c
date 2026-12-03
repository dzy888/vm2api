// FUN_002c9cc0

void FUN_002c9cc0(undefined8 *param_1,ulong param_2,undefined8 *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined *puVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  undefined8 *puVar20;
  ulong uVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  ulong uVar24;
  undefined8 *puVar25;
  long lVar26;
  bool bVar27;
  undefined1 auStack_398 [8];
  undefined8 uStack_390;
  undefined1 auStack_388 [8];
  undefined8 *local_380;
  undefined8 *local_378;
  undefined8 *local_370;
  undefined8 *local_368;
  ulong local_360;
  undefined8 uStack_358;
  undefined8 *local_350;
  undefined8 local_348;
  undefined8 local_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined1 auStack_2f8 [64];
  undefined1 auStack_2b8 [64];
  undefined1 auStack_278 [504];
  undefined8 uStack_80;
  ulong local_78;
  ulong local_70;
  undefined8 *local_68;
  ulong local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  uStack_358._4_4_ = param_4;
  puVar20 = param_3;
  puVar25 = local_348;
  pcVar4 = (code *)PTR_memcmp_00713af0;
joined_r0x002c9cdf:
  do {
    local_348 = puVar20;
    PTR_memcmp_00713af0 = pcVar4;
    if (param_2 < 0x21) {
      if (1 < param_2) {
        puVar20 = (undefined8 *)(param_2 >> 1);
        if (param_2 < 0x10) {
          puVar22 = param_1 + (long)puVar20 * 2;
          if (param_2 < 8) {
            local_338 = *param_1;
            uStack_330 = param_1[1];
            uVar6 = *(undefined4 *)((long)puVar22 + 4);
            uVar7 = *(undefined4 *)(puVar22 + 1);
            uVar8 = *(undefined4 *)((long)puVar22 + 0xc);
            *(undefined4 *)(&uStack_328 + (long)puVar20 * 2 + -2) = *(undefined4 *)puVar22;
            *(undefined4 *)((long)&uStack_328 + ((long)puVar20 * 4 + -3) * 4) = uVar6;
            *(undefined4 *)(&uStack_328 + (long)puVar20 * 2 + -1) = uVar7;
            *(undefined4 *)((long)&uStack_328 + ((long)puVar20 * 4 + -1) * 4) = uVar8;
            puVar22 = (undefined8 *)0x1;
            local_360 = param_2;
            local_348 = puVar25;
          }
          else {
            uStack_390 = 0x2ca39b;
            local_360 = param_2;
            local_348 = puVar25;
            FUN_002b2ad0(param_1,&local_338);
            uStack_390 = 0x2ca3a6;
            FUN_002b2ad0(puVar22,&uStack_328 + (long)puVar20 * 2 + -2);
            puVar22 = (undefined8 *)&DAT_00000004;
          }
        }
        else {
          lVar26 = param_2 * 0x10;
          uStack_390 = 0x2c9d20;
          local_360 = param_2;
          local_348 = puVar25;
          FUN_002b2ad0(param_1,&uStack_328 + param_2 * 2 + -2);
          uStack_390 = 0x2c9d34;
          FUN_002b2ad0(param_1 + 8,auStack_2f8 + lVar26);
          uStack_390 = 0x2c9d46;
          FUN_002b3310(&uStack_328 + param_2 * 2 + -2,8,&local_338);
          uStack_390 = 0x2c9d6c;
          FUN_002b2ad0(param_1 + (long)puVar20 * 2,auStack_2b8 + lVar26);
          param_2 = local_360;
          uStack_390 = 0x2c9d89;
          FUN_002b2ad0(param_1 + (long)puVar20 * 2 + 8,auStack_278 + lVar26);
          puVar22 = (undefined8 *)&DAT_00000008;
          uStack_390 = 0x2c9d9f;
          FUN_002b3310(auStack_2b8 + lVar26,8,&uStack_328 + (long)puVar20 * 2 + -2);
        }
        local_370 = (undefined8 *)(param_2 - (long)puVar20);
        local_378 = puVar22;
        local_368 = param_1;
        if (puVar22 < puVar20) {
          uVar24 = (ulong)(uint)((int)puVar22 << 4);
          local_380 = puVar20;
          do {
            puVar25 = local_368 + (long)puVar22 * 2;
            uVar6 = *(undefined4 *)((long)puVar25 + 4);
            uVar7 = *(undefined4 *)(puVar25 + 1);
            uVar8 = *(undefined4 *)((long)puVar25 + 0xc);
            *(undefined4 *)(&uStack_328 + (long)puVar22 * 2 + -2) = *(undefined4 *)puVar25;
            *(undefined4 *)((long)&uStack_328 + ((long)puVar22 * 4 + -3) * 4) = uVar6;
            *(undefined4 *)(&uStack_328 + (long)puVar22 * 2 + -1) = uVar7;
            *(undefined4 *)((long)&uStack_328 + ((long)puVar22 * 4 + -1) * 4) = uVar8;
            uVar3 = (&uStack_328)[(long)puVar22 * 2 + -2];
            uVar21 = (&uStack_328)[(long)puVar22 * 2 + -1];
            uVar19 = (&uStack_328)[(long)puVar22 * 2 + -3];
            uVar16 = uVar19;
            if (uVar21 < uVar19) {
              uVar16 = uVar21;
            }
            uStack_390 = 0x2ca44f;
            iVar12 = (*(code *)PTR_memcmp_00713af0)
                               (uVar3,(&uStack_328)[(long)puVar22 * 2 + -4],uVar16);
            lVar26 = uVar21 - uVar19;
            if (iVar12 != 0) {
              lVar26 = (long)iVar12;
            }
            if (lVar26 < 0) {
              uVar19 = uVar24;
              do {
                uVar16 = uVar19;
                uVar6 = *(undefined4 *)(auStack_2f8 + (uVar16 - 0x4c));
                uVar7 = *(undefined4 *)(auStack_2f8 + (uVar16 - 0x48));
                uVar8 = *(undefined4 *)(auStack_2f8 + (uVar16 - 0x44));
                *(undefined4 *)(auStack_2f8 + (uVar16 - 0x40)) =
                     *(undefined4 *)(auStack_2f8 + (uVar16 - 0x50));
                *(undefined4 *)(auStack_2f8 + (uVar16 - 0x3c)) = uVar6;
                *(undefined4 *)(auStack_2f8 + (uVar16 - 0x38)) = uVar7;
                *(undefined4 *)(auStack_2f8 + (uVar16 - 0x34)) = uVar8;
                puVar5 = auStack_388;
                if (uVar16 == 0x10) goto LAB_002ca3f7;
                uVar19 = *(ulong *)(auStack_2f8 + (uVar16 - 0x58));
                uVar17 = uVar19;
                if (uVar21 < uVar19) {
                  uVar17 = uVar21;
                }
                uStack_390 = 0x2ca48f;
                iVar12 = (*(code *)PTR_memcmp_00713af0)
                                   (uVar3,*(undefined8 *)(auStack_2f8 + (uVar16 - 0x60)),uVar17);
                lVar26 = uVar21 - uVar19;
                if (iVar12 != 0) {
                  lVar26 = (long)iVar12;
                }
                uVar19 = uVar16 - 0x10;
              } while (lVar26 < 0);
              puVar5 = auStack_398 + uVar16;
LAB_002ca3f7:
              *(undefined8 *)(puVar5 + 0x50) = uVar3;
              *(ulong *)(puVar5 + 0x58) = uVar21;
              puVar20 = local_380;
            }
            puVar22 = (undefined8 *)((long)puVar22 + 1);
            uVar24 = uVar24 + 0x10;
          } while (puVar22 != puVar20);
        }
        if (local_378 < local_370) {
          lVar26 = (long)puVar20 * 0x10;
          local_380 = local_368 + (long)puVar20 * 2;
          puVar22 = &uStack_328 + (long)puVar20 * 2 + -2;
          uVar24 = (ulong)(uint)((int)local_378 << 4);
          puVar25 = local_378;
          do {
            puVar13 = local_380 + (long)puVar25 * 2;
            uVar6 = *(undefined4 *)((long)puVar13 + 4);
            uVar7 = *(undefined4 *)(puVar13 + 1);
            uVar8 = *(undefined4 *)((long)puVar13 + 0xc);
            puVar23 = puVar22 + (long)puVar25 * 2;
            *(undefined4 *)puVar23 = *(undefined4 *)puVar13;
            *(undefined4 *)((long)puVar23 + 4) = uVar6;
            *(undefined4 *)(puVar23 + 1) = uVar7;
            *(undefined4 *)((long)puVar23 + 0xc) = uVar8;
            uVar3 = puVar22[(long)puVar25 * 2];
            uVar21 = (&uStack_328)[(long)puVar25 * 2 + (long)puVar20 * 2 + -1];
            uVar19 = (&uStack_328)[(long)puVar25 * 2 + (long)puVar20 * 2 + -3];
            uVar16 = uVar19;
            if (uVar21 < uVar19) {
              uVar16 = uVar21;
            }
            uStack_390 = 0x2ca53d;
            iVar12 = (*(code *)PTR_memcmp_00713af0)
                               (uVar3,(&uStack_328)[(long)puVar25 * 2 + (long)puVar20 * 2 + -4],
                                uVar16);
            lVar18 = uVar21 - uVar19;
            if (iVar12 != 0) {
              lVar18 = (long)iVar12;
            }
            if (lVar18 < 0) {
              uVar19 = uVar24;
              local_378 = puVar25;
              do {
                puVar1 = (undefined4 *)(auStack_2f8 + uVar19 + lVar26 + -0x50);
                uVar6 = puVar1[1];
                uVar7 = puVar1[2];
                uVar8 = puVar1[3];
                puVar2 = (undefined4 *)((long)puVar22 + uVar19);
                *puVar2 = *puVar1;
                puVar2[1] = uVar6;
                puVar2[2] = uVar7;
                puVar2[3] = uVar8;
                if (uVar19 == 0x10) {
                  puVar25 = puVar22;
                  goto LAB_002ca4e1;
                }
                uVar16 = *(ulong *)(auStack_2f8 + uVar19 + lVar26 + -0x58);
                uVar17 = uVar16;
                if (uVar21 < uVar16) {
                  uVar17 = uVar21;
                }
                uStack_390 = 0x2ca593;
                iVar12 = (*(code *)PTR_memcmp_00713af0)
                                   (uVar3,*(undefined8 *)(auStack_2f8 + uVar19 + lVar26 + -0x60),
                                    uVar17);
                lVar18 = uVar21 - uVar16;
                if (iVar12 != 0) {
                  lVar18 = (long)iVar12;
                }
                uVar19 = uVar19 - 0x10;
              } while (lVar18 < 0);
              puVar25 = (undefined8 *)(uVar19 + (long)puVar22);
LAB_002ca4e1:
              *puVar25 = uVar3;
              puVar25[1] = uVar21;
              puVar25 = local_378;
            }
            puVar25 = (undefined8 *)((long)puVar25 + 1);
            uVar24 = uVar24 + 0x10;
          } while (puVar25 != local_370);
        }
                    /* try { // try from 002ca5ac to 002ca5c5 has its CatchHandler @ 002ca5da */
        uStack_390 = 0x2ca5c6;
        FUN_002b3310(&local_338,local_360,local_368);
      }
      return;
    }
    if (uStack_358._4_4_ == 0) {
      local_70 = (param_2 >> 1) + param_2;
      uStack_358._4_4_ = 0;
      local_348 = puVar25;
      local_78 = param_2;
      local_68 = param_1;
      do {
        local_70 = local_70 - 1;
        uVar24 = local_70 - local_78;
        if (local_70 < local_78) {
          uVar3 = *param_1;
          uVar9 = param_1[1];
          uVar10 = (param_1 + local_70 * 2)[1];
          *param_1 = param_1[local_70 * 2];
          param_1[1] = uVar10;
          local_48._0_4_ = (undefined4)uVar3;
          local_48._4_4_ = (undefined4)((ulong)uVar3 >> 0x20);
          uStack_40._0_4_ = (undefined4)uVar9;
          uStack_40._4_4_ = (undefined4)((ulong)uVar9 >> 0x20);
          puVar20 = param_1 + local_70 * 2;
          *(undefined4 *)puVar20 = (undefined4)local_48;
          *(undefined4 *)((long)puVar20 + 4) = local_48._4_4_;
          *(undefined4 *)(puVar20 + 1) = (undefined4)uStack_40;
          *(undefined4 *)((long)puVar20 + 0xc) = uStack_40._4_4_;
          uVar24 = 0;
          local_48 = uVar3;
          uStack_40 = uVar9;
        }
        local_60 = local_70;
        if (local_78 < local_70) {
          local_60 = local_78;
        }
        uVar21 = uVar24 * 2 + 1;
        if (uVar21 < local_60) {
          do {
            uVar19 = uVar24 * 2 + 2;
            if (uVar19 < local_60) {
              uVar16 = param_1[uVar21 * 2 + 1];
              uVar17 = param_1[uVar19 * 2 + 1];
              uVar15 = uVar17;
              if (uVar16 < uVar17) {
                uVar15 = uVar16;
              }
              uStack_80 = 0x2c9bf6;
              iVar12 = (*(code *)PTR_memcmp_00713af0)
                                 (param_1[uVar21 * 2],param_1[uVar19 * 2],uVar15);
              lVar26 = uVar16 - uVar17;
              if (iVar12 != 0) {
                lVar26 = (long)iVar12;
              }
              uVar19 = uVar21 - (lVar26 >> 0x3f);
            }
            else {
              uVar19 = uVar21;
            }
            local_50 = param_1[uVar24 * 2];
            uVar21 = param_1[uVar24 * 2 + 1];
            local_58 = param_1[uVar19 * 2];
            uVar16 = param_1[uVar19 * 2 + 1];
            uVar17 = uVar16;
            if (uVar21 < uVar16) {
              uVar17 = uVar21;
            }
            uStack_80 = 0x2c9c4d;
            iVar12 = (*(code *)PTR_memcmp_00713af0)(local_50,local_58,uVar17);
            lVar26 = uVar21 - uVar16;
            if (iVar12 != 0) {
              lVar26 = (long)iVar12;
            }
            param_1 = local_68;
            if (-1 < lVar26) break;
            local_68[uVar24 * 2] = local_58;
            local_68[uVar19 * 2] = local_50;
            (local_68 + uVar24 * 2)[1] = uVar16;
            (local_68 + uVar19 * 2)[1] = uVar21;
            uVar21 = uVar19 * 2 + 1;
            uVar24 = uVar19;
          } while (uVar21 < local_60);
        }
        if (local_70 == 0) {
          return;
        }
      } while( true );
    }
    puVar20 = param_1 + (param_2 >> 3) * 8;
    puVar25 = param_1 + (param_2 >> 3) * 0xe;
    if (param_2 < 0x40) {
      local_370 = (undefined8 *)*param_1;
      puVar22 = (undefined8 *)param_1[1];
      local_380 = (undefined8 *)*puVar20;
      local_378 = (undefined8 *)puVar20[1];
      puVar23 = (undefined8 *)((long)puVar22 - (long)local_378);
      puVar13 = local_378;
      if (puVar22 < local_378) {
        puVar13 = puVar22;
      }
      uStack_390 = 0x2c9e2e;
      local_368 = param_1;
      local_360 = param_2;
      iVar12 = (*pcVar4)(local_370,local_380,puVar13);
      param_1 = local_368;
      if (iVar12 != 0) {
        puVar23 = (undefined8 *)(long)iVar12;
      }
      local_350 = (undefined8 *)*puVar25;
      puVar13 = (undefined8 *)puVar25[1];
      puVar14 = puVar22;
      if (puVar13 <= puVar22) {
        puVar14 = puVar13;
      }
      uStack_390 = 0x2c9e5f;
      iVar12 = (*pcVar4)(local_370,local_350,puVar14);
      param_2 = local_360;
      uVar24 = (long)puVar22 - (long)puVar13;
      if (iVar12 != 0) {
        uVar24 = (long)iVar12;
      }
      puVar22 = param_1;
      local_370 = puVar23;
      if (-1 < (long)(uVar24 ^ (ulong)puVar23)) {
        uVar24 = (long)local_378 - (long)puVar13;
        if (local_378 < puVar13) {
          puVar13 = local_378;
        }
        uStack_390 = 0x2c9e9b;
        iVar12 = (*(code *)PTR_memcmp_00713af0)(local_380,local_350,puVar13);
        if (iVar12 != 0) {
          uVar24 = (long)iVar12;
        }
        puVar22 = puVar20;
        if ((long)(uVar24 ^ (ulong)local_370) < 0) {
          puVar22 = puVar25;
        }
      }
    }
    else {
      uStack_390 = 0x2c9ece;
      local_368 = param_1;
      local_360 = param_2;
      puVar22 = (undefined8 *)FUN_002affd0(param_1,puVar20,puVar25);
    }
    uStack_358._4_4_ = uStack_358._4_4_ + -1;
    lVar26 = (long)puVar22 - (long)param_1;
    if (local_348 == (undefined8 *)0x0) {
LAB_002ca050:
      uVar3 = *param_1;
      uVar9 = param_1[1];
      uVar10 = ((undefined8 *)((long)param_1 + lVar26))[1];
      *param_1 = *(undefined8 *)((long)param_1 + lVar26);
      param_1[1] = uVar10;
      *(undefined8 *)((long)param_1 + lVar26) = uVar3;
      ((undefined8 *)((long)param_1 + lVar26))[1] = uVar9;
      puVar20 = param_1 + 2;
      local_338 = param_1[2];
      uStack_330 = param_1[3];
      lVar26 = param_2 * 0x10;
      puVar25 = param_1 + 4;
      puVar22 = (undefined8 *)*param_1;
      local_378 = (undefined8 *)param_1[1];
      if (puVar25 < param_1 + param_2 * 2 + -2) {
        uVar24 = 0;
        local_380 = puVar22;
        local_350 = param_1 + param_2 * 2 + -2;
        local_340 = lVar26;
        do {
          puVar13 = puVar25;
          puVar22 = local_378;
          puVar11 = PTR_memcmp_00713af0;
          puVar25 = (undefined8 *)puVar13[1];
          lVar26 = (long)puVar25 - (long)local_378;
          if (local_378 <= puVar25) {
            puVar25 = local_378;
          }
          uStack_390 = 0x2ca0e4;
          iVar12 = (*(code *)PTR_memcmp_00713af0)(*puVar13,local_380,puVar25);
          if (iVar12 != 0) {
            lVar26 = (long)iVar12;
          }
          lVar26 = uVar24 - (lVar26 >> 0x3f);
          uVar3 = (puVar20 + uVar24 * 2)[1];
          puVar13[-2] = puVar20[uVar24 * 2];
          puVar13[-1] = uVar3;
          uVar6 = *(undefined4 *)((long)puVar13 + 4);
          uVar7 = *(undefined4 *)(puVar13 + 1);
          uVar8 = *(undefined4 *)((long)puVar13 + 0xc);
          puVar25 = puVar20 + uVar24 * 2;
          *(undefined4 *)puVar25 = *(undefined4 *)puVar13;
          *(undefined4 *)((long)puVar25 + 4) = uVar6;
          *(undefined4 *)(puVar25 + 1) = uVar7;
          *(undefined4 *)((long)puVar25 + 0xc) = uVar8;
          puVar25 = (undefined8 *)puVar13[3];
          puVar23 = puVar25;
          if (puVar22 <= puVar25) {
            puVar23 = puVar22;
          }
          uStack_390 = 0x2ca123;
          iVar12 = (*(code *)puVar11)(puVar13[2],local_380,puVar23);
          lVar18 = (long)puVar25 - (long)puVar22;
          if (iVar12 != 0) {
            lVar18 = (long)iVar12;
          }
          uVar3 = (puVar20 + lVar26 * 2)[1];
          *puVar13 = puVar20[lVar26 * 2];
          puVar13[1] = uVar3;
          uVar6 = *(undefined4 *)((long)puVar13 + 0x14);
          uVar7 = *(undefined4 *)(puVar13 + 3);
          uVar8 = *(undefined4 *)((long)puVar13 + 0x1c);
          puVar25 = puVar20 + lVar26 * 2;
          *(undefined4 *)puVar25 = *(undefined4 *)(puVar13 + 2);
          *(undefined4 *)((long)puVar25 + 4) = uVar6;
          *(undefined4 *)(puVar25 + 1) = uVar7;
          *(undefined4 *)((long)puVar25 + 0xc) = uVar8;
          uVar24 = lVar26 - (lVar18 >> 0x3f);
          puVar25 = puVar13 + 4;
        } while (puVar25 < local_350);
        puVar13 = puVar13 + 2;
        lVar26 = local_340;
        puVar22 = local_380;
      }
      else {
        uVar24 = 0;
        puVar13 = puVar20;
      }
      puVar23 = (undefined8 *)(lVar26 + (long)local_368);
      local_370 = puVar20;
      do {
        puVar20 = puVar25;
        if (puVar25 == puVar23) {
          puVar20 = &local_338;
        }
        puVar14 = puVar25 + 1;
        if (puVar25 == puVar23) {
          puVar14 = &uStack_330;
        }
        puVar14 = (undefined8 *)*puVar14;
        lVar26 = (long)puVar14 - (long)local_378;
        if (local_378 <= puVar14) {
          puVar14 = local_378;
        }
        uStack_390 = 0x2ca1cd;
        local_380 = puVar13;
        iVar12 = (*(code *)PTR_memcmp_00713af0)(*puVar20,puVar22,puVar14);
        if (iVar12 != 0) {
          lVar26 = (long)iVar12;
        }
        uVar21 = uVar24 - (lVar26 >> 0x3f);
        uVar3 = (local_370 + uVar24 * 2)[1];
        *local_380 = local_370[uVar24 * 2];
        local_380[1] = uVar3;
        uVar6 = *(undefined4 *)((long)puVar20 + 4);
        uVar7 = *(undefined4 *)(puVar20 + 1);
        uVar8 = *(undefined4 *)((long)puVar20 + 0xc);
        puVar13 = local_370 + uVar24 * 2;
        *(undefined4 *)puVar13 = *(undefined4 *)puVar20;
        *(undefined4 *)((long)puVar13 + 4) = uVar6;
        *(undefined4 *)(puVar13 + 1) = uVar7;
        *(undefined4 *)((long)puVar13 + 0xc) = uVar8;
        bVar27 = puVar25 != puVar23;
        puVar13 = puVar25;
        uVar24 = uVar21;
        puVar25 = puVar25 + 2;
      } while (bVar27);
      if (local_360 <= uVar21) {
LAB_002ca5d8:
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      puVar20 = local_368 + uVar21 * 2;
      uVar3 = *local_368;
      uVar9 = local_368[1];
      uVar10 = (local_368 + uVar21 * 2)[1];
      *local_368 = local_368[uVar21 * 2];
      local_368[1] = uVar10;
      local_338._0_4_ = (undefined4)uVar3;
      local_338._4_4_ = (undefined4)((ulong)uVar3 >> 0x20);
      uStack_330._0_4_ = (undefined4)uVar9;
      uStack_330._4_4_ = (undefined4)((ulong)uVar9 >> 0x20);
      puVar25 = local_368 + uVar21 * 2;
      *(undefined4 *)puVar25 = (undefined4)local_338;
      *(undefined4 *)((long)puVar25 + 4) = local_338._4_4_;
      *(undefined4 *)(puVar25 + 1) = (undefined4)uStack_330;
      *(undefined4 *)((long)puVar25 + 0xc) = uStack_330._4_4_;
      param_1 = local_368 + uVar21 * 2 + 2;
      param_2 = local_360 + ~uVar21;
      uStack_390 = 0x2ca270;
      local_338 = uVar3;
      uStack_330 = uVar9;
      FUN_002c9cc0(local_368,uVar21,local_348,uStack_358._4_4_);
      puVar25 = local_348;
      pcVar4 = (code *)PTR_memcmp_00713af0;
      goto joined_r0x002c9cdf;
    }
    uVar24 = local_348[1];
    uVar21 = *(ulong *)((long)param_1 + lVar26 + 8);
    uVar19 = uVar21;
    if (uVar24 < uVar21) {
      uVar19 = uVar24;
    }
    uStack_390 = 0x2c9f07;
    iVar12 = (*(code *)PTR_memcmp_00713af0)
                       (*local_348,*(undefined8 *)((long)param_1 + lVar26),uVar19);
    lVar18 = uVar24 - uVar21;
    if (iVar12 != 0) {
      lVar18 = (long)iVar12;
    }
    if (lVar18 < 0) goto LAB_002ca050;
    puVar20 = (undefined8 *)(lVar26 + (long)param_1);
    uVar3 = *param_1;
    uVar9 = param_1[1];
    uVar10 = puVar20[1];
    *param_1 = *puVar20;
    param_1[1] = uVar10;
    *puVar20 = uVar3;
    puVar20[1] = uVar9;
    puVar20 = param_1 + 2;
    local_338 = param_1[2];
    uStack_330 = param_1[3];
    puVar22 = (undefined8 *)(param_2 * 0x10);
    puVar25 = param_1 + 4;
    local_380 = (undefined8 *)*param_1;
    local_370 = (undefined8 *)param_1[1];
    local_378 = puVar20;
    if (puVar25 < (undefined8 *)((long)puVar22 + (long)param_1) + -2) {
      uVar24 = 0;
      local_350 = puVar22;
      do {
        puVar20 = puVar25;
        puVar13 = local_380;
        puVar11 = PTR_memcmp_00713af0;
        puVar25 = (undefined8 *)puVar20[1];
        uVar21 = (long)local_370 - (long)puVar25;
        if (local_370 < puVar25) {
          puVar25 = local_370;
        }
        uStack_390 = 0x2c9fa5;
        iVar12 = (*(code *)PTR_memcmp_00713af0)(local_380,*puVar20,puVar25);
        puVar25 = local_378;
        if (iVar12 != 0) {
          uVar21 = (long)iVar12;
        }
        lVar26 = uVar24 - ((long)~uVar21 >> 0x3f);
        uVar3 = (local_378 + uVar24 * 2)[1];
        puVar20[-2] = local_378[uVar24 * 2];
        puVar20[-1] = uVar3;
        uVar6 = *(undefined4 *)((long)puVar20 + 4);
        uVar7 = *(undefined4 *)(puVar20 + 1);
        uVar8 = *(undefined4 *)((long)puVar20 + 0xc);
        puVar23 = local_378 + uVar24 * 2;
        *(undefined4 *)puVar23 = *(undefined4 *)puVar20;
        *(undefined4 *)((long)puVar23 + 4) = uVar6;
        *(undefined4 *)(puVar23 + 1) = uVar7;
        *(undefined4 *)((long)puVar23 + 0xc) = uVar8;
        puVar23 = (undefined8 *)puVar20[3];
        uVar24 = (long)local_370 - (long)puVar23;
        if (local_370 < puVar23) {
          puVar23 = local_370;
        }
        uStack_390 = 0x2c9ff5;
        iVar12 = (*(code *)puVar11)(puVar13,puVar20[2],puVar23);
        if (iVar12 != 0) {
          uVar24 = (long)iVar12;
        }
        puVar13 = puVar25 + lVar26 * 2;
        uVar3 = puVar13[1];
        *puVar20 = *puVar13;
        puVar20[1] = uVar3;
        uVar6 = *(undefined4 *)((long)puVar20 + 0x14);
        uVar7 = *(undefined4 *)(puVar20 + 3);
        uVar8 = *(undefined4 *)((long)puVar20 + 0x1c);
        puVar25 = puVar25 + lVar26 * 2;
        *(undefined4 *)puVar25 = *(undefined4 *)(puVar20 + 2);
        *(undefined4 *)((long)puVar25 + 4) = uVar6;
        *(undefined4 *)(puVar25 + 1) = uVar7;
        *(undefined4 *)((long)puVar25 + 0xc) = uVar8;
        uVar24 = lVar26 - ((long)~uVar24 >> 0x3f);
        puVar25 = puVar20 + 4;
      } while (puVar25 < (undefined8 *)((long)puVar22 + (long)param_1) + -2);
      puVar20 = puVar20 + 2;
      puVar22 = local_350;
    }
    else {
      uVar24 = 0;
    }
    puVar22 = (undefined8 *)((long)puVar22 + (long)local_368);
    do {
      puVar13 = puVar25;
      if (puVar25 == puVar22) {
        puVar13 = &local_338;
      }
      puVar23 = puVar25 + 1;
      if (puVar25 == puVar22) {
        puVar23 = &uStack_330;
      }
      puVar23 = (undefined8 *)*puVar23;
      uVar21 = (long)local_370 - (long)puVar23;
      if (local_370 < puVar23) {
        puVar23 = local_370;
      }
      uStack_390 = 0x2ca2ce;
      iVar12 = (*(code *)PTR_memcmp_00713af0)(local_380,*puVar13,puVar23);
      if (iVar12 != 0) {
        uVar21 = (long)iVar12;
      }
      uVar21 = uVar24 - ((long)~uVar21 >> 0x3f);
      uVar3 = (local_378 + uVar24 * 2)[1];
      *puVar20 = local_378[uVar24 * 2];
      puVar20[1] = uVar3;
      uVar6 = *(undefined4 *)((long)puVar13 + 4);
      uVar7 = *(undefined4 *)(puVar13 + 1);
      uVar8 = *(undefined4 *)((long)puVar13 + 0xc);
      puVar20 = local_378 + uVar24 * 2;
      *(undefined4 *)puVar20 = *(undefined4 *)puVar13;
      *(undefined4 *)((long)puVar20 + 4) = uVar6;
      *(undefined4 *)(puVar20 + 1) = uVar7;
      *(undefined4 *)((long)puVar20 + 0xc) = uVar8;
      bVar27 = puVar25 != puVar22;
      puVar20 = puVar25;
      uVar24 = uVar21;
      puVar25 = puVar25 + 2;
    } while (bVar27);
    if (local_360 <= uVar21) goto LAB_002ca5d8;
    uVar3 = *local_368;
    uVar9 = local_368[1];
    uVar10 = (local_368 + uVar21 * 2)[1];
    *local_368 = local_368[uVar21 * 2];
    local_368[1] = uVar10;
    local_338._0_4_ = (undefined4)uVar3;
    local_338._4_4_ = (undefined4)((ulong)uVar3 >> 0x20);
    uStack_330._0_4_ = (undefined4)uVar9;
    uStack_330._4_4_ = (undefined4)((ulong)uVar9 >> 0x20);
    puVar20 = local_368 + uVar21 * 2;
    *(undefined4 *)puVar20 = (undefined4)local_338;
    *(undefined4 *)((long)puVar20 + 4) = local_338._4_4_;
    *(undefined4 *)(puVar20 + 1) = (undefined4)uStack_330;
    *(undefined4 *)((long)puVar20 + 0xc) = uStack_330._4_4_;
    param_2 = local_360 - (uVar21 + 1);
    param_1 = local_368 + (uVar21 + 1) * 2;
    puVar20 = (undefined8 *)0x0;
    uStack_330 = uVar9;
    local_338 = uVar3;
    puVar25 = local_348;
    pcVar4 = (code *)PTR_memcmp_00713af0;
  } while( true );
}

