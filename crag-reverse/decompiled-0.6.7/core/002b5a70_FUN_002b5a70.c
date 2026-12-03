// FUN_002b5a70

void FUN_002b5a70(long param_1,ulong param_2,long param_3,ulong param_4,char param_5)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  byte bVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  ulong *puVar18;
  ulong uVar19;
  long local_310;
  ulong local_308;
  ulong local_2e8;
  ulong local_2d8;
  byte abStack_283 [67];
  ulong auStack_240 [66];
  
  lVar3 = (0x4000000000000000 / param_2 + 1) - (ulong)(0x4000000000000000U % param_2 == 0);
  if (param_2 < 0x1001) {
    uVar6 = param_2 - (param_2 >> 1);
    local_2d8 = 0x40;
    if (uVar6 < 0x40) {
      local_2d8 = uVar6;
    }
  }
  else {
    uVar6 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> uVar6 == 0; uVar6 = uVar6 - 1) {
      }
    }
    bVar5 = ((byte)uVar6 & 1) + (char)(uVar6 >> 1);
    local_2d8 = (param_2 >> (bVar5 & 0x3f)) + (1L << (bVar5 & 0x3f)) >> 1;
  }
  uVar6 = 1;
  uVar12 = 0;
  local_2e8 = 0;
  local_308 = param_2;
  if (param_2 == 0) goto LAB_002b5b6e;
LAB_002b5b90:
  lVar17 = local_2e8 * 200;
  lVar7 = param_1 + lVar17;
  if (local_308 < local_2d8) {
LAB_002b5ba7:
    if (param_5 == '\0') {
      if (local_2d8 <= local_308) {
        local_308 = local_2d8;
      }
      local_308 = local_308 * 2;
    }
    else {
      if (0x1f < local_308) {
        local_308 = 0x20;
      }
      FUN_002bda80(lVar7,local_308,param_3,param_4,0,0);
      local_308 = (local_308 & 0xffffffff) * 2 + 1;
    }
    goto LAB_002b5d9d;
  }
  if (local_308 < 2) {
    uVar16 = local_308;
  }
  else {
    uVar4 = *(ulong *)(lVar7 + 0x100);
    uVar13 = *(ulong *)(lVar7 + 0x108);
    uVar16 = *(ulong *)(lVar7 + 0x40);
    uVar14 = uVar16;
    if (uVar13 <= uVar16) {
      uVar14 = uVar13;
    }
    iVar2 = (*(code *)PTR_memcmp_00713af0)(*(undefined8 *)(lVar7 + 0x38),uVar4,uVar14);
    lVar15 = uVar16 - uVar13;
    if (iVar2 != 0) {
      lVar15 = (long)iVar2;
    }
    if (lVar15 < 0) {
      uVar16 = 2;
      if (local_308 != 2) {
        puVar18 = (ulong *)(lVar17 + param_1 + 0x1d0);
        do {
          uVar14 = puVar18[-1];
          uVar19 = *puVar18;
          uVar9 = uVar13;
          if (uVar19 <= uVar13) {
            uVar9 = uVar19;
          }
          iVar2 = (*(code *)PTR_memcmp_00713af0)(uVar4,uVar14,uVar9);
          lVar17 = uVar13 - uVar19;
          if (iVar2 != 0) {
            lVar17 = (long)iVar2;
          }
          if (-1 < lVar17) goto LAB_002b5d43;
          uVar16 = uVar16 + 1;
          puVar18 = puVar18 + 0x19;
          uVar13 = uVar19;
          uVar4 = uVar14;
        } while (local_308 != uVar16);
        goto LAB_002b5d3e;
      }
LAB_002b5d6f:
      FUN_004961b0(lVar7,uVar16);
    }
    else {
      uVar16 = 2;
      if (local_308 != 2) {
        puVar18 = (ulong *)(lVar17 + param_1 + 0x1d0);
        do {
          uVar14 = puVar18[-1];
          uVar19 = *puVar18;
          uVar9 = uVar13;
          if (uVar19 <= uVar13) {
            uVar9 = uVar19;
          }
          iVar2 = (*(code *)PTR_memcmp_00713af0)(uVar4,uVar14,uVar9);
          lVar17 = uVar13 - uVar19;
          if (iVar2 != 0) {
            lVar17 = (long)iVar2;
          }
          if (lVar17 < 0) goto LAB_002b5d43;
          uVar16 = uVar16 + 1;
          puVar18 = puVar18 + 0x19;
          uVar13 = uVar19;
          uVar4 = uVar14;
        } while (local_308 != uVar16);
LAB_002b5d3e:
        uVar16 = local_308;
LAB_002b5d43:
        if (uVar16 < local_2d8) goto LAB_002b5ba7;
        if (lVar15 < 0) goto LAB_002b5d6f;
      }
    }
  }
  local_308 = uVar16 * 2 + 1;
LAB_002b5d9d:
  uVar4 = ((local_308 >> 1) + local_2e8 * 2) * lVar3 ^ (local_2e8 * 2 - (uVar6 >> 1)) * lVar3;
  lVar7 = 0x3f;
  if (uVar4 != 0) {
    for (; uVar4 >> lVar7 == 0; lVar7 = lVar7 + -1) {
    }
  }
  uVar8 = (uint)lVar7 ^ 0x3f;
  uVar4 = uVar6;
  do {
    uVar6 = local_308;
    if (1 < uVar12) {
      do {
        while( true ) {
          if (abStack_283[uVar12] < (byte)uVar8) goto LAB_002b6105;
          uVar12 = uVar12 - 1;
          uVar16 = auStack_240[uVar12];
          uVar14 = uVar16 >> 1;
          uVar19 = uVar4 >> 1;
          uVar13 = uVar14 + uVar19;
          if ((param_4 < uVar13) || ((((uint)uVar16 | (uint)uVar4) & 1) != 0)) break;
          uVar4 = uVar13 * 2;
          if (uVar12 < 2) goto LAB_002b6100;
        }
        lVar7 = (local_2e8 - uVar13) * 200 + param_1;
        if ((uVar16 & 1) == 0) {
          lVar17 = 0x3f;
          if ((uVar14 | 1) != 0) {
            for (; (uVar14 | 1) >> lVar17 == 0; lVar17 = lVar17 + -1) {
            }
          }
          FUN_002bda80(lVar7,uVar14,param_3,param_4,((uint)lVar17 ^ 0x3f) * 2 ^ 0x7e,0);
        }
        if ((uVar4 & 1) == 0) {
          lVar17 = 0x3f;
          if ((uVar19 | 1) != 0) {
            for (; (uVar19 | 1) >> lVar17 == 0; lVar17 = lVar17 + -1) {
            }
          }
          FUN_002bda80(uVar14 * 200 + lVar7,uVar19,param_3,param_4,((uint)lVar17 ^ 0x3f) * 2 ^ 0x7e,
                       0);
        }
        if ((uVar19 != 0) && (uVar14 != 0)) {
          uVar4 = uVar14;
          if (uVar19 < uVar14) {
            uVar4 = uVar19;
          }
          if (uVar4 <= param_4) {
            lVar15 = uVar14 * 200 + lVar7;
            lVar17 = lVar7;
            if (uVar19 < uVar14) {
              lVar17 = lVar15;
            }
            (*(code *)PTR_memcpy_00713ae8)(param_3,lVar17,uVar4 * 200);
            lVar10 = uVar4 * 200 + param_3;
            lVar17 = param_3;
            if (uVar19 < uVar14) {
              local_310 = lVar15;
              lVar15 = local_2e8 * 200 + param_1 + -200;
              do {
                uVar4 = *(ulong *)(lVar10 + -0x88);
                uVar16 = *(ulong *)(local_310 + -0x88);
                uVar14 = uVar16;
                if (uVar4 <= uVar16) {
                  uVar14 = uVar4;
                }
                iVar2 = (*(code *)PTR_memcmp_00713af0)
                                  (*(undefined8 *)(local_310 + -0x90),
                                   *(undefined8 *)(lVar10 + -0x90),uVar14);
                lVar11 = uVar16 - uVar4;
                if (iVar2 != 0) {
                  lVar11 = (long)iVar2;
                }
                lVar1 = local_310;
                if (-1 < lVar11) {
                  lVar1 = lVar10;
                }
                (*(code *)PTR_memcpy_00713ae8)(lVar15,lVar1 + -200,200);
                local_310 = local_310 + (ulong)(-1 < lVar11) * 200 + -200;
                lVar10 = lVar10 + (lVar11 >> 0x3f) * -200 + -200;
              } while ((local_310 != lVar7) && (lVar15 = lVar15 + -200, lVar10 != param_3));
            }
            else {
              local_310 = lVar7;
              do {
                uVar4 = *(ulong *)(lVar15 + 0x40);
                uVar16 = *(ulong *)(lVar17 + 0x40);
                uVar14 = uVar4;
                if (uVar16 < uVar4) {
                  uVar14 = uVar16;
                }
                iVar2 = (*(code *)PTR_memcmp_00713af0)
                                  (*(undefined8 *)(lVar17 + 0x38),*(undefined8 *)(lVar15 + 0x38),
                                   uVar14);
                lVar7 = uVar16 - uVar4;
                if (iVar2 != 0) {
                  lVar7 = (long)iVar2;
                }
                lVar11 = lVar15;
                if (-1 < lVar7) {
                  lVar11 = lVar17;
                }
                (*(code *)PTR_memcpy_00713ae8)(local_310,lVar11,200);
                lVar17 = (ulong)(-1 < lVar7) * 200 + lVar17;
                local_310 = local_310 + 200;
              } while ((lVar17 != lVar10) &&
                      (lVar15 = lVar15 + (lVar7 >> 0x3f) * -200, lVar15 != param_1 + local_2e8 * 200
                      ));
            }
            (*(code *)PTR_memcpy_00713ae8)(local_310,lVar17,lVar10 - lVar17);
          }
        }
        uVar4 = uVar13 * 2 + 1;
      } while (1 < uVar12);
LAB_002b6100:
      uVar12 = 1;
    }
LAB_002b6105:
    auStack_240[uVar12] = uVar4;
    abStack_283[uVar12 + 1] = (byte)uVar8;
    if (param_2 <= local_2e8) {
      if ((uVar4 & 1) != 0) {
        return;
      }
      lVar3 = 0x3f;
      if ((param_2 | 1) != 0) {
        for (; (param_2 | 1) >> lVar3 == 0; lVar3 = lVar3 + -1) {
        }
      }
      FUN_002bda80(param_1,param_2,param_3,param_4,((uint)lVar3 ^ 0x3f) * 2 ^ 0x7e,0);
      return;
    }
    uVar12 = uVar12 + 1;
    local_2e8 = local_2e8 + (uVar6 >> 1);
    local_308 = param_2 - local_2e8;
    if (local_2e8 <= param_2 && param_2 - local_2e8 != 0) goto LAB_002b5b90;
LAB_002b5b6e:
    uVar8 = 0;
    local_308 = 1;
    uVar4 = uVar6;
  } while( true );
}

