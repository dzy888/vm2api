// FUN_006c9110

/* WARNING: Removing unreachable block (ram,0x006c917a) */
/* WARNING: Removing unreachable block (ram,0x006cb132) */
/* WARNING: Removing unreachable block (ram,0x006ca839) */

void FUN_006c9110(undefined4 *param_1,long param_2)

{
  ushort *puVar1;
  byte bVar2;
  code *pcVar3;
  code *pcVar4;
  code *pcVar5;
  undefined *puVar6;
  char cVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  code *pcVar13;
  code *pcVar14;
  code *pcVar15;
  undefined8 *puVar16;
  code *pcVar17;
  uint *puVar18;
  long lVar19;
  undefined4 *puVar20;
  int *piVar21;
  long *plVar22;
  undefined **ppuVar23;
  ulong uVar24;
  ulong uVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  undefined8 *puVar29;
  undefined8 uVar30;
  undefined *puVar31;
  ulong uVar32;
  long lVar33;
  code *pcVar34;
  long lVar35;
  undefined8 *puVar36;
  undefined4 uVar37;
  undefined8 *puVar38;
  bool bVar39;
  undefined1 auVar40 [16];
  undefined4 local_320;
  undefined4 local_31c;
  undefined4 local_318;
  undefined4 local_314;
  undefined4 local_310;
  undefined4 local_30c;
  undefined8 local_308;
  undefined8 uStack_300;
  code *local_2f8;
  code *pcStack_2f0;
  code *local_2e8;
  code *pcStack_2e0;
  code *local_2d8;
  code *local_2d0;
  ulong local_2c8;
  ulong local_1b8;
  code *local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  code *local_198;
  code *local_190;
  code *pcStack_188;
  code *local_180;
  long local_128;
  code *local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  code *local_108;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  ulong local_a8;
  uint local_98;
  int iStack_94;
  uint uStack_90;
  undefined4 uStack_8c;
  long lStack_88;
  undefined4 *local_78;
  code *local_70;
  code *local_68;
  code *local_60;
  undefined8 local_58;
  code *local_50;
  long local_48;
  code *local_40;
  code *local_38;
  
  pcVar13 = *(code **)(param_2 + 0x70);
  local_78 = param_1;
  if ((pcVar13 != (code *)0x0 | *(byte *)(param_2 + 0x78)) == 1) {
    local_b8 = (code *)0x0;
    local_a8 = 0;
    local_48 = param_2;
    if (*(byte *)(param_2 + 0x78) == 0) {
      if (DAT_00715eb0 < 0x3ffffffe) {
        DAT_00715eb0 = DAT_00715eb0 + 1;
        LOCK();
        UNLOCK();
      }
      else {
                    /* try { // try from 006ca70f to 006ca71a has its CatchHandler @ 006cb967 */
        FUN_006946b0(&DAT_00715eb0);
      }
      plVar22 = *(long **)PTR_environ_00713f08;
      local_1a8 = (code *)0x0;
      uStack_1a0 = (code *)&DAT_00000008;
      local_198 = (code *)0x0;
      local_38 = (code *)&DAT_00000008;
      if ((plVar22 != (long *)0x0) && (lVar19 = *plVar22, lVar19 != 0)) {
        local_38 = (code *)&DAT_00000008;
        local_40 = (code *)0x0;
LAB_006c9292:
        pcVar13 = (code *)(*(code *)PTR_strlen_00713b98)(lVar19);
        if (pcVar13 != (code *)0x0) {
          pcVar14 = pcVar13 + -1;
          lVar33 = lVar19 + 1;
          if (&DAT_00000010 < pcVar13) {
            pcVar15 = (code *)((lVar19 + 8U & 0xfffffffffffffff8) - lVar33);
            if (pcVar15 == (code *)0x0) {
              pcVar15 = (code *)0x0;
LAB_006c9300:
              do {
                if (((0x101010101010100 - (*(ulong *)(pcVar15 + lVar19 + 1) ^ 0x3d3d3d3d3d3d3d3d) |
                     *(ulong *)(pcVar15 + lVar19 + 1)) & 0x8080808080808080 &
                    (0x101010101010100 - (*(ulong *)(pcVar15 + lVar19 + 9) ^ 0x3d3d3d3d3d3d3d3d) |
                    *(ulong *)(pcVar15 + lVar19 + 9) ^ 0x3d3d3d3d3d3d3d3d)) != 0x8080808080808080)
                break;
                pcVar15 = pcVar15 + 0x10;
              } while (pcVar15 <= pcVar13 + -0x11);
            }
            else {
              pcVar34 = (code *)0x0;
              do {
                if (pcVar34[lVar33] == (code)0x3d) goto LAB_006c93b1;
                pcVar34 = pcVar34 + 1;
              } while (pcVar15 != pcVar34);
              if (pcVar15 <= pcVar13 + -0x11) goto LAB_006c9300;
            }
            if (pcVar14 != pcVar15) {
              lVar35 = 0;
              do {
                if (pcVar15[lVar35 + lVar33] == (code)0x3d) {
                  pcVar34 = pcVar15 + lVar35;
                  goto LAB_006c93b1;
                }
                lVar35 = lVar35 + 1;
              } while ((long)pcVar14 - (long)pcVar15 != lVar35);
            }
          }
          else if (pcVar14 != (code *)0x0) {
            pcVar34 = (code *)0x0;
            do {
              if (pcVar34[lVar33] == (code)0x3d) goto LAB_006c93b1;
              pcVar34 = pcVar34 + 1;
            } while (pcVar14 != pcVar34);
          }
        }
        goto LAB_006c9281;
      }
      pcVar13 = (code *)0x0;
      goto LAB_006c94af;
    }
    goto LAB_006c961e;
  }
  local_b8 = (code *)0xffffffffffffffff;
  cVar7 = *(char *)(param_2 + 0xc0);
  goto joined_r0x006ca306;
LAB_006c9a25:
  local_70 = local_70 + -1;
  local_60 = *(code **)(local_60 + uVar25 * 8 + 0x220);
  local_128 = local_128 + 1;
  cVar7 = (char)local_58;
  uVar24 = (ulong)local_58 >> 8;
  local_58._4_4_ = (undefined4)((ulong)local_58 >> 0x20);
  local_58 = (code *)CONCAT44(local_58._4_4_,CONCAT31((int3)uVar24,cVar7 + '\a'));
  goto LAB_006c9971;
LAB_006ca264:
  if (pcVar14 != (code *)0x0) {
    if (pcVar14 == (code *)0xffffffffffffffff) {
LAB_006ca07e:
      lVar19 = lStack_88;
      if (lStack_88 == CONCAT44(iStack_94,local_98)) {
                    /* try { // try from 006ca08b to 006ca096 has its CatchHandler @ 006cb8ef */
        FUN_006c2580(&local_98);
      }
      *(undefined8 *)(CONCAT44(uStack_8c,uStack_90) + lVar19 * 8) = 0;
      lStack_88 = lVar19 + 1;
      if (lVar19 == 0) {
                    /* try { // try from 006cb107 to 006cb118 has its CatchHandler @ 006cb92f */
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(0xffffffffffffffff,1,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710ef8);
      }
      *(code **)(CONCAT44(uStack_8c,uStack_90) + -8 + lVar19 * 8) = pcVar15;
      pcVar13 = (code *)PTR_free_00713af8;
      goto joined_r0x006c9f3b;
    }
    (*(code *)PTR_free_00713af8)(pcVar15);
  }
  *(undefined1 *)(local_48 + 0xc0) = 1;
  pcVar13 = (code *)PTR_free_00713af8;
joined_r0x006c9f3b:
  PTR_free_00713af8 = pcVar13;
  if (local_40 != (code *)0x0) {
    (*pcVar13)(local_38);
  }
  goto LAB_006c9f44;
LAB_006c93b1:
  pcVar14 = pcVar34 + 1;
  if (pcVar13 < pcVar14) {
                    /* try { // try from 006ca6bb to 006ca6ce has its CatchHandler @ 006cba50 */
                    /* WARNING: Subroutine does not return */
    FUN_0065a8a0(0,pcVar14,pcVar13,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710c40);
  }
  if (pcVar14 == (code *)0x0) {
    local_50 = (code *)0x1;
    if (pcVar13 != (code *)0x0) goto LAB_006c940c;
  }
  else {
    pcVar15 = (code *)(*(code *)PTR_malloc_00713ae0)(pcVar14);
    if (pcVar15 == (code *)0x0) {
                    /* try { // try from 006cb156 to 006cb162 has its CatchHandler @ 006cba50 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,pcVar14);
    }
    local_50 = pcVar15;
    (*(code *)PTR_memcpy_00713ae8)(pcVar15,lVar19,pcVar14);
    if (pcVar14 < pcVar13) {
LAB_006c940c:
      pcVar13 = pcVar13 + -(long)(pcVar34 + 2);
      if (pcVar13 == (code *)0x0) {
        pcVar15 = (code *)0x1;
        pcVar13 = (code *)0x0;
      }
      else {
        pcVar15 = (code *)(*(code *)PTR_malloc_00713ae0)(pcVar13);
        if (pcVar15 == (code *)0x0) {
                    /* try { // try from 006cb2af to 006cb2bb has its CatchHandler @ 006cb8b7 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,pcVar13);
        }
        (*(code *)PTR_memcpy_00713ae8)(pcVar15,pcVar34 + 2 + lVar19,pcVar13);
      }
      pcVar34 = local_40;
      uStack_300 = local_50;
      local_308 = pcVar14;
      local_2f8 = pcVar14;
      pcStack_2f0 = pcVar13;
      local_2e8 = pcVar15;
      pcStack_2e0 = pcVar13;
      if (local_40 == local_1a8) {
                    /* try { // try from 006c948c to 006c9497 has its CatchHandler @ 006cb8a3 */
        FUN_006af240(&local_1a8);
        local_38 = uStack_1a0;
      }
      lVar19 = (long)pcVar34 * 0x30;
      *(code **)(local_38 + lVar19 + 0x20) = local_2e8;
      *(code **)(local_38 + lVar19 + 0x20 + 8) = pcStack_2e0;
      *(code **)(local_38 + lVar19 + 0x10) = local_2f8;
      *(code **)(local_38 + lVar19 + 0x10 + 8) = pcStack_2f0;
      pcVar13 = local_38 + lVar19;
      *(int *)pcVar13 = (int)local_308;
      *(uint *)(pcVar13 + 4) = local_308._4_4_;
      *(undefined4 *)(pcVar13 + 8) = (undefined4)uStack_300;
      *(undefined4 *)(pcVar13 + 0xc) = uStack_300._4_4_;
      local_198 = pcVar34 + 1;
      local_40 = local_198;
LAB_006c9281:
      lVar19 = plVar22[1];
      plVar22 = plVar22 + 1;
      if (lVar19 == 0) goto LAB_006c94a4;
      goto LAB_006c9292;
    }
  }
                    /* try { // try from 006ca73d to 006ca751 has its CatchHandler @ 006cba30 */
                    /* WARNING: Subroutine does not return */
  FUN_0065a8a0(pcVar34 + 2,pcVar13,pcVar13,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710c28);
LAB_006c94a4:
  pcVar13 = local_40;
LAB_006c94af:
  pcVar14 = local_1a8;
  LOCK();
  uVar12 = DAT_00715eb0 - 1;
  UNLOCK();
  uVar26 = DAT_00715eb0 - 1;
  DAT_00715eb0 = uVar12;
  if (SBORROW4(0,uVar26 & 0xbfffffff)) {
                    /* try { // try from 006cae28 to 006cae33 has its CatchHandler @ 006cb967 */
    FUN_006bbd70(&DAT_00715eb0);
  }
  pcVar34 = local_38 + (long)pcVar13 * 0x30;
  local_308 = local_38;
  uStack_300 = local_38;
  pcVar15 = local_38;
  local_2f8 = pcVar14;
  pcStack_2f0 = pcVar34;
  local_40 = pcVar14;
  if (pcVar13 != (code *)0x0) {
    pcVar13 = local_38;
    do {
      pcVar15 = pcVar13 + 0x30;
      lVar19 = *(long *)pcVar13;
      if (lVar19 == -1) break;
      local_98 = (uint)lVar19;
      iStack_94 = (int)((ulong)lVar19 >> 0x20);
      lStack_88 = *(long *)(pcVar13 + 0x10);
      uStack_90 = (uint)*(long *)(pcVar13 + 8);
      uStack_8c = (undefined4)((ulong)*(long *)(pcVar13 + 8) >> 0x20);
      local_108 = *(code **)(pcVar13 + 0x28);
      local_118 = *(code **)(pcVar13 + 0x18);
      uStack_110 = *(code **)(pcVar13 + 0x20);
                    /* try { // try from 006c9569 to 006c9581 has its CatchHandler @ 006cb914 */
      FUN_006c6980(&local_1a8,&local_b8,&local_98,&local_118);
      if (0 < (long)local_1a8) {
        (*(code *)PTR_free_00713af8)(uStack_1a0);
      }
      pcVar13 = pcVar15;
    } while (pcVar15 != pcVar34);
  }
  pcVar13 = local_40;
  puVar31 = PTR_free_00713af8;
  uStack_300 = pcVar15;
  if (pcVar34 != pcVar15) {
    uVar24 = (ulong)((long)pcVar34 - (long)pcVar15) / 0x30;
    pcVar15 = pcVar15 + 0x20;
    do {
      if (*(long *)(pcVar15 + -0x20) != 0) {
        (*(code *)puVar31)(*(long *)(pcVar15 + -0x18));
      }
      if (*(long *)(pcVar15 + -8) != 0) {
        (*(code *)puVar31)(*(long *)pcVar15);
      }
      pcVar15 = pcVar15 + 0x30;
      uVar24 = uVar24 - 1;
    } while (uVar24 != 0);
  }
  if (pcVar13 != (code *)0x0) {
    (*(code *)PTR_free_00713af8)(local_38);
  }
  pcVar13 = *(code **)(local_48 + 0x70);
LAB_006c961e:
  puVar16 = *(undefined8 **)(local_48 + 0x60);
  if (puVar16 != (undefined8 *)0x0 && pcVar13 != (code *)0x0) {
    puVar36 = (undefined8 *)0x0;
    pcVar14 = *(code **)(local_48 + 0x68);
    do {
      local_50 = pcVar13;
      if (puVar36 == (undefined8 *)0x0) {
        if (pcVar14 == (code *)0x0) {
          puVar36 = puVar16;
        }
        else {
          pcVar13 = pcVar14;
          if (((ulong)pcVar14 & 7) != 0) {
            uVar24 = 0;
            do {
              puVar16 = (undefined8 *)puVar16[0x44];
              uVar24 = uVar24 + 1;
            } while (((ulong)pcVar14 & 7) != uVar24);
            pcVar13 = pcVar14 + -uVar24;
          }
          puVar36 = puVar16;
          if (&DAT_00000007 < pcVar14) {
            do {
              puVar16 = *(undefined8 **)
                         (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(puVar16[0x44]
                                                                                     + 0x220) +
                                                                           0x220) + 0x220) + 0x220)
                                             + 0x220) + 0x220) + 0x220);
              pcVar13 = pcVar13 + -8;
              puVar36 = puVar16;
            } while (pcVar13 != (code *)0x0);
          }
        }
        puVar16 = (undefined8 *)0x0;
        pcVar14 = (code *)0x0;
        if (*(short *)((long)puVar36 + 0x21a) != 0) goto LAB_006c9676;
LAB_006c9740:
        do {
          puVar38 = (undefined8 *)*puVar36;
          if (puVar38 == (undefined8 *)0x0) {
                    /* try { // try from 006cae17 to 006cae22 has its CatchHandler @ 006cba2e */
                    /* WARNING: Subroutine does not return */
            FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710b88);
          }
          puVar16 = (undefined8 *)((long)puVar16 + 1);
          puVar1 = (ushort *)(puVar36 + 0x43);
          pcVar14 = (code *)(ulong)*puVar1;
          puVar36 = puVar38;
        } while (*(ushort *)((long)puVar38 + 0x21a) <= *puVar1);
      }
      else {
        if ((code *)(ulong)*(ushort *)((long)puVar36 + 0x21a) <= pcVar14) goto LAB_006c9740;
LAB_006c9676:
        puVar38 = puVar36;
      }
      puVar36 = puVar38;
      if (puVar16 == (undefined8 *)0x0) {
        local_68 = pcVar14 + 1;
      }
      else {
        plVar22 = puVar38 + (long)(pcVar14 + 0x45);
        puVar29 = puVar16;
        if (((ulong)puVar16 & 7) != 0) {
          uVar24 = 0;
          do {
            puVar36 = (undefined8 *)*plVar22;
            plVar22 = puVar36 + 0x44;
            uVar24 = uVar24 + 1;
          } while (((ulong)puVar16 & 7) != uVar24);
          puVar29 = (undefined8 *)((long)puVar16 - uVar24);
        }
        if (&DAT_00000007 < puVar16) {
          do {
            puVar36 = *(undefined8 **)
                       (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*plVar22 + 0x220
                                                                                   ) + 0x220) +
                                                               0x220) + 0x220) + 0x220) + 0x220) +
                       0x220);
            plVar22 = puVar36 + 0x44;
            puVar29 = puVar29 + -1;
          } while (puVar29 != (undefined8 *)0x0);
        }
        local_68 = (code *)0x0;
      }
      if (puVar38[(long)pcVar14 * 3 + 0x22] == -1) {
        local_120 = local_b8;
        if (local_b8 != (code *)0x0) {
          local_38 = (code *)puVar38[(long)pcVar14 * 3 + 2];
          local_40 = (code *)puVar38[(long)pcVar14 * 3 + 3];
          local_58 = (code *)CONCAT44(local_58._4_4_,(int)uStack_b0 + 7);
          local_128 = 0;
          local_1b0 = uStack_b0;
          local_70 = uStack_b0;
          local_60 = local_b8;
LAB_006c9971:
          local_1b8 = (ulong)*(ushort *)(local_60 + 0x21a);
          lVar19 = (ulong)((uint)*(ushort *)(local_60 + 0x21a) * 8) * 3;
          uVar24 = 0xffffffffffffffff;
          pcVar13 = local_60 + 8;
          do {
            uVar25 = local_1b8;
            if (lVar19 == 0) goto joined_r0x006c9a1f;
            pcVar14 = *(code **)(pcVar13 + 0x10);
            lVar33 = (long)local_40 - (long)pcVar14;
            if (local_40 < pcVar14) {
              pcVar14 = local_40;
            }
            iVar10 = (*(code *)PTR_memcmp_00713af0)(local_38,*(long *)(pcVar13 + 8),pcVar14);
            pcVar14 = local_1b0;
            if (iVar10 != 0) {
              lVar33 = (long)iVar10;
            }
            uVar24 = uVar24 + 1;
            lVar19 = lVar19 + -0x18;
            pcVar13 = pcVar13 + 0x18;
          } while ((char)((0 < lVar33) - (lVar33 < 0)) == '\x01');
          uVar25 = uVar24;
          if (0 < lVar33 == lVar33 < 0) {
            local_98 = local_98 & 0xffffff00;
            if (local_70 == (code *)0x0) {
              local_1a8 = local_60;
              uStack_1a0 = (code *)0x0;
                    /* try { // try from 006c9b9d to 006c9c06 has its CatchHandler @ 006cb907 */
              local_198 = (code *)uVar24;
              FUN_006c78e0(&local_308,&local_1a8,&local_98);
              pcVar14 = local_1b0;
            }
            else {
              local_118 = *(code **)(local_60 + uVar24 * 8 + 0x220);
              pcVar13 = local_70 + -1;
              if (pcVar13 != (code *)0x0) {
                if (((ulong)pcVar13 & 7) != 0) {
                  uVar24 = 1;
                  do {
                    local_118 = *(code **)(local_118 +
                                          (ulong)*(ushort *)(local_118 + 0x21a) * 8 + 0x220);
                    uVar25 = uVar24 + 1;
                    bVar39 = uVar24 != ((byte)local_58 & 7);
                    uVar24 = uVar25;
                  } while (bVar39);
                  pcVar13 = local_70 + -uVar25;
                }
                if ((code *)0x6 < local_1b0 + (-2 - local_128)) {
                  do {
                    lVar19 = *(long *)(*(long *)(local_118 +
                                                (ulong)*(ushort *)(local_118 + 0x21a) * 8 + 0x220) +
                                       0x220 + (ulong)*(ushort *)
                                                       (*(long *)(local_118 +
                                                                 (ulong)*(ushort *)
                                                                         (local_118 + 0x21a) * 8 +
                                                                 0x220) + 0x21a) * 8);
                    lVar19 = *(long *)(lVar19 + 0x220 + (ulong)*(ushort *)(lVar19 + 0x21a) * 8);
                    lVar19 = *(long *)(lVar19 + 0x220 + (ulong)*(ushort *)(lVar19 + 0x21a) * 8);
                    lVar19 = *(long *)(lVar19 + 0x220 + (ulong)*(ushort *)(lVar19 + 0x21a) * 8);
                    lVar19 = *(long *)(lVar19 + 0x220 + (ulong)*(ushort *)(lVar19 + 0x21a) * 8);
                    lVar19 = *(long *)(lVar19 + 0x220 + (ulong)*(ushort *)(lVar19 + 0x21a) * 8);
                    local_118 = *(code **)(lVar19 + 0x220 + (ulong)*(ushort *)(lVar19 + 0x21a) * 8);
                    pcVar13 = pcVar13 + -8;
                  } while (pcVar13 != (code *)0x0);
                }
              }
              local_108 = (code *)((ulong)*(ushort *)(local_118 + 0x21a) - 1);
              uStack_110 = (code *)0x0;
              FUN_006c78e0(&local_308,&local_118,&local_98);
              pcVar13 = local_2d8;
              uVar24 = local_2c8;
              if (*(ushort *)(local_2d8 + 0x21a) <= local_2c8) {
                do {
                  pcVar15 = pcVar13 + 0x218;
                  uVar24 = (ulong)*(ushort *)pcVar15;
                  pcVar13 = *(code **)pcVar13;
                } while (*(ushort *)(pcVar13 + 0x21a) <= *(ushort *)pcVar15);
              }
              pcVar15 = *(code **)(pcVar13 + uVar24 * 0x18 + 0x18);
              pcVar17 = *(code **)(pcVar13 + uVar24 * 0x18 + 8);
              pcVar3 = *(code **)(pcVar13 + uVar24 * 0x18 + 8 + 8);
              *(code **)(pcVar13 + uVar24 * 0x18 + 8) = local_308;
              *(code **)(pcVar13 + uVar24 * 0x18 + 0x10) = uStack_300;
              *(code **)(pcVar13 + uVar24 * 0x18 + 0x18) = local_2f8;
              pcVar34 = *(code **)(pcVar13 + uVar24 * 0x18 + 0x120);
              pcVar4 = *(code **)(pcVar13 + uVar24 * 0x18 + 0x110);
              pcVar5 = *(code **)(pcVar13 + uVar24 * 0x18 + 0x110 + 8);
              *(code **)(pcVar13 + uVar24 * 0x18 + 0x110) = pcStack_2f0;
              *(code **)(pcVar13 + uVar24 * 0x18 + 0x118) = local_2e8;
              *(code **)(pcVar13 + uVar24 * 0x18 + 0x120) = pcStack_2e0;
              local_308 = pcVar17;
              uStack_300 = pcVar3;
              local_2f8 = pcVar15;
              pcStack_2f0 = pcVar4;
              local_2e8 = pcVar5;
              pcStack_2e0 = pcVar34;
            }
            pcStack_188 = local_2e8;
            local_180 = pcStack_2e0;
            local_198 = local_2f8;
            local_a8 = local_a8 - 1;
            local_190 = pcStack_2f0;
            local_1a8 = local_308;
            uStack_1a0 = uStack_300;
            if ((char)local_98 == '\x01') {
              if (pcVar14 == (code *)0x0) {
                    /* try { // try from 006ca720 to 006ca737 has its CatchHandler @ 006cba3f */
                    /* WARNING: Subroutine does not return */
                FUN_0065a970("assertion failed: self.height > 0",0x21,
                             &PTR_s__rustc_48a229ceaefd4985c50990b14_007107c0);
              }
              local_b8 = *(code **)(local_120 + 0x220);
              uStack_b0 = pcVar14 + -1;
              *(long *)local_b8 = 0;
              (*(code *)PTR_free_00713af8)();
            }
            pcVar14 = pcStack_188;
            pcVar13 = local_190;
            if (local_1a8 != (code *)0xffffffffffffffff) {
              if (local_1a8 != (code *)0x0) {
                (*(code *)PTR_free_00713af8)(uStack_1a0);
              }
              if ((code *)0xfffffffffffffffd < pcVar13 + -1) goto LAB_006c9646;
              goto LAB_006c9640;
            }
          }
          else {
joined_r0x006c9a1f:
            if (local_70 != (code *)0x0) goto LAB_006c9a25;
          }
        }
      }
      else {
        pcVar13 = (code *)puVar38[(long)pcVar14 * 3 + 3];
        pcVar15 = (code *)0x1;
        if (pcVar13 != (code *)0x0) {
          uVar30 = puVar38[(long)pcVar14 * 3 + 2];
          pcVar15 = (code *)(*(code *)PTR_malloc_00713ae0)(pcVar13);
          if (pcVar15 == (code *)0x0) {
                    /* try { // try from 006cb0e3 to 006cb0ef has its CatchHandler @ 006cb967 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,pcVar13);
          }
          local_38 = pcVar15;
          (*(code *)PTR_memcpy_00713ae8)(pcVar15,uVar30,pcVar13);
          pcVar15 = local_38;
        }
        pcVar17 = (code *)0x1;
        pcVar34 = (code *)puVar38[(long)pcVar14 * 3 + 0x24];
        local_1a8 = pcVar13;
        uStack_1a0 = pcVar15;
        local_198 = pcVar13;
        if (pcVar34 != (code *)0x0) {
          uVar30 = puVar38[(long)pcVar14 * 3 + 0x23];
          pcVar17 = (code *)(*(code *)PTR_malloc_00713ae0)(pcVar34);
          if (pcVar17 == (code *)0x0) {
                    /* try { // try from 006cb0f5 to 006cb101 has its CatchHandler @ 006cb94d */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,pcVar34);
          }
          (*(code *)PTR_memcpy_00713ae8)(pcVar17,uVar30,pcVar34);
        }
                    /* try { // try from 006c98d7 to 006c98f7 has its CatchHandler @ 006cb9c6 */
        local_308 = pcVar34;
        uStack_300 = pcVar17;
        local_2f8 = pcVar34;
        FUN_006c6980(&local_118,&local_b8,&local_1a8,&local_308);
        if (0 < (long)local_118) {
          pcVar14 = uStack_110;
LAB_006c9640:
          (*(code *)PTR_free_00713af8)(pcVar14);
        }
      }
LAB_006c9646:
      puVar16 = (undefined8 *)0x0;
      pcVar13 = local_50 + -1;
      pcVar14 = local_68;
    } while (pcVar13 != (code *)0x0);
  }
  uVar25 = local_a8;
  pcVar15 = uStack_b0;
  pcVar14 = local_b8;
  pcVar13 = (code *)(local_a8 + 1);
  uVar24 = local_a8 * 8 + 8;
  if (0x7ffffffffffffff8 < uVar24 || (ulong)pcVar13 >> 0x3d != 0) {
    uVar30 = 0;
LAB_006c9e0a:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006c9e0a to 006c9e0e has its CatchHandler @ 006cbaa5 */
    FUN_006516ab(uVar30,uVar24);
  }
  if (uVar24 == 0) {
    local_118 = (code *)0x0;
    uStack_110 = (code *)&DAT_00000008;
LAB_006c9e6f:
                    /* try { // try from 006c9e6f to 006c9e7a has its CatchHandler @ 006cb81e */
    local_108 = (code *)0x0;
    FUN_006c2580(&local_118);
  }
  else {
    pcVar34 = (code *)(*(code *)PTR_malloc_00713ae0)(uVar24);
    if (pcVar34 == (code *)0x0) {
      uVar30 = 8;
      goto LAB_006c9e0a;
    }
    local_108 = (code *)0x0;
    local_118 = pcVar13;
    uStack_110 = pcVar34;
    if (pcVar13 == (code *)0x0) goto LAB_006c9e6f;
  }
  *(long *)uStack_110 = 0;
  local_98 = (uint)local_118;
  iStack_94 = (int)((ulong)local_118 >> 0x20);
  uStack_90 = (uint)uStack_110;
  uStack_8c = (undefined4)((ulong)uStack_110 >> 0x20);
  lStack_88 = 1;
  local_308 = (code *)(ulong)(pcVar14 != (code *)0x0);
  if (pcVar14 == (code *)0x0) {
    uVar25 = 0;
  }
  uStack_300 = (code *)0x0;
  local_2f8 = pcVar14;
  pcStack_2f0 = pcVar15;
  pcStack_2e0 = (code *)0x0;
  local_2d8 = pcVar14;
  local_2d0 = pcVar15;
  local_50 = (code *)0x0;
  pcVar13 = (code *)PTR_free_00713af8;
  local_2e8 = local_308;
  local_2c8 = uVar25;
LAB_006c9f44:
                    /* try { // try from 006c9f44 to 006c9f56 has its CatchHandler @ 006cb9b2 */
  FUN_006c8d20(&local_1a8,&local_308);
  if ((local_1a8 != (code *)0x0) &&
     (pcVar14 = *(code **)(local_1a8 + (long)local_198 * 0x18 + 8),
     pcVar14 != (code *)0xffffffffffffffff)) {
    local_40 = *(code **)(local_1a8 + (long)local_198 * 0x18 + 0x110);
    local_38 = *(code **)(local_1a8 + (long)local_198 * 0x18 + 0x118);
    uVar25 = *(ulong *)(local_1a8 + (long)local_198 * 0x18 + 0x120);
    uStack_110 = *(code **)(local_1a8 + (long)local_198 * 0x18 + 0x10);
    pcVar13 = *(code **)(local_1a8 + (long)local_198 * 0x18 + 0x18);
    uVar24 = uVar25 + 2;
    local_118 = pcVar14;
    pcVar15 = pcVar13;
    local_108 = pcVar13;
    if ((ulong)((long)pcVar14 - (long)pcVar13) < uVar24) {
      if (CARRY8(uVar24,(ulong)pcVar13)) {
LAB_006cb0d5:
                    /* try { // try from 006cb0d5 to 006cb0dd has its CatchHandler @ 006cb96f */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(local_50,pcVar14);
      }
      FUN_00694c90(&local_1a8,pcVar14,uStack_110,pcVar13 + uVar24,1,1);
      if ((int)local_1a8 == 1) {
        local_50 = uStack_1a0;
        pcVar14 = local_198;
        goto LAB_006cb0d5;
      }
      local_118 = pcVar13 + uVar24;
      uStack_110 = uStack_1a0;
      pcVar15 = local_108;
    }
    local_108 = pcVar13;
    if (local_118 == pcVar13) {
                    /* try { // try from 006ca196 to 006ca1e7 has its CatchHandler @ 006cb90f */
      local_108 = pcVar15;
      FUN_00694c10(&local_118,pcVar13,1,1,1);
    }
    uStack_110[(long)local_108] = (code)0x3d;
    pcVar13 = local_108 + 1;
    local_108 = pcVar13;
    if ((ulong)((long)local_118 - (long)pcVar13) < uVar25) {
      FUN_00694c10(&local_118,pcVar13,uVar25,1,1);
LAB_006ca010:
      pcVar13 = local_108;
      pcVar15 = uStack_110;
      pcVar14 = local_118;
      (*(code *)PTR_memcpy_00713ae8)(local_108 + (long)uStack_110,local_38,uVar25);
    }
    else {
      pcVar15 = uStack_110;
      pcVar14 = local_118;
      if (uVar25 != 0) goto LAB_006ca010;
    }
    local_108 = pcVar13 + uVar25;
    if (&DAT_0000000f < local_108) {
      pcVar13 = (code *)(((ulong)(pcVar15 + 7) & 0xfffffffffffffff8) - (long)pcVar15);
      if (pcVar13 == (code *)0x0) {
        pcVar13 = (code *)0x0;
        goto LAB_006ca210;
      }
      pcVar34 = (code *)0x0;
      do {
        if (pcVar15[(long)pcVar34] == (code)0x0) goto LAB_006ca264;
        pcVar34 = pcVar34 + 1;
      } while (pcVar13 != pcVar34);
      for (; pcVar13 <= local_108 + -0x10; pcVar13 = pcVar13 + 0x10) {
LAB_006ca210:
        if (((0x101010101010100 - *(ulong *)(pcVar15 + (long)pcVar13) |
             *(ulong *)(pcVar15 + (long)pcVar13)) & 0x8080808080808080 &
            (0x101010101010100 - *(ulong *)(pcVar15 + 8 + (long)pcVar13) |
            *(ulong *)(pcVar15 + 8 + (long)pcVar13))) != 0x8080808080808080) break;
      }
      do {
        if (local_108 == pcVar13) goto LAB_006ca054;
        if (pcVar15[(long)pcVar13] == (code)0x0) goto LAB_006ca264;
        pcVar13 = pcVar13 + 1;
      } while( true );
    }
    if (local_108 != (code *)0x0) {
      pcVar13 = (code *)0x0;
      do {
        if (pcVar15[(long)pcVar13] == (code)0x0) goto LAB_006ca264;
        pcVar13 = pcVar13 + 1;
      } while (local_108 != pcVar13);
    }
LAB_006ca054:
                    /* try { // try from 006ca06c to 006ca077 has its CatchHandler @ 006cb90f */
    local_1a8 = pcVar14;
    uStack_1a0 = pcVar15;
    local_198 = local_108;
    pcVar15 = (code *)FUN_00651a80(&local_1a8);
    goto LAB_006ca07e;
  }
  while( true ) {
                    /* try { // try from 006ca290 to 006ca29a has its CatchHandler @ 006cba18 */
    FUN_006c8d20(&local_1a8,&local_308);
    pcVar15 = local_198;
    pcVar14 = local_1a8;
    if (local_1a8 == (code *)0x0) break;
    if (*(long *)(local_1a8 + (long)local_198 * 0x18 + 8) != 0) {
      (*pcVar13)(*(undefined8 *)(local_1a8 + (long)local_198 * 0x18 + 0x10));
    }
    if (*(long *)(pcVar14 + (long)pcVar15 * 0x18 + 0x110) != 0) {
      (*pcVar13)(*(undefined8 *)(pcVar14 + (long)pcVar15 * 0x18 + 0x118));
    }
  }
  local_b8 = (code *)CONCAT44(iStack_94,local_98);
  uStack_b0 = (code *)CONCAT44(uStack_8c,uStack_90);
  cVar7 = *(char *)(local_48 + 0xc0);
  local_1a8 = (code *)0x0;
  local_a8 = lStack_88;
  param_2 = local_48;
joined_r0x006ca306:
  local_48 = param_2;
  if (cVar7 != '\0') {
    *(undefined ***)(local_78 + 2) = &PTR_DAT_00710e20;
    *local_78 = 1;
    goto LAB_006ca3b2;
  }
  iVar10 = *(int *)(param_2 + 0x50);
  iVar11 = *(int *)(param_2 + 0x58);
  iVar27 = 0;
  if (*(int *)(param_2 + 0x48) != -1) {
    iVar27 = *(int *)(param_2 + 0x48);
  }
                    /* try { // try from 006ca322 to 006ca332 has its CatchHandler @ 006cb8d9 */
  FUN_006ccf20(&local_308,iVar27,*(undefined4 *)(param_2 + 0x4c),1);
  pcVar13 = uStack_300;
  if ((int)local_308 == 1) {
    pcVar15 = uStack_300;
  }
  else {
    uVar24 = (ulong)uStack_300 >> 0x20;
    uVar12 = local_308._4_4_;
    iVar27 = 0;
    if (iVar10 != -1) {
      iVar27 = iVar10;
    }
                    /* try { // try from 006ca36a to 006ca377 has its CatchHandler @ 006cb838 */
    FUN_006ccf20(&local_308,iVar27,*(undefined4 *)(param_2 + 0x54),0);
    pcVar14 = uStack_300;
    uVar26 = (uint)((ulong)pcVar13 >> 0x20);
    uVar9 = SUB84(pcVar13,0);
    pcVar15 = uStack_300;
    if ((int)local_308 != 1) {
      local_40 = (code *)CONCAT44(local_40._4_4_,uVar12);
      local_50 = (code *)CONCAT44(local_50._4_4_,local_308._4_4_);
      iVar10 = 0;
      if (iVar11 != -1) {
        iVar10 = iVar11;
      }
                    /* try { // try from 006ca406 to 006ca413 has its CatchHandler @ 006cb7bd */
      FUN_006ccf20(&local_308,iVar10,*(undefined4 *)(local_48 + 0x5c),0);
      lVar19 = (long)local_b8;
      pcVar15 = uStack_300;
      uVar37 = SUB84(pcVar14,0);
      iVar10 = (int)((ulong)pcVar14 >> 0x20);
      if ((int)local_308 != 1) {
        uStack_90 = (uint)((ulong)uStack_300 >> 0x20);
        local_320 = (uint)local_40;
        local_68 = pcVar13;
        local_318 = (uint)local_50;
        local_70 = (code *)CONCAT44(local_70._4_4_,local_308._4_4_);
        local_310 = local_308._4_4_;
        local_60 = uStack_300;
        local_30c = SUB84(uStack_300,0);
        local_31c = uVar9;
        local_314 = uVar37;
        local_98 = uVar26;
        iStack_94 = iVar10;
        if (*(int *)(local_48 + 0x30) == 0 && *(int *)(local_48 + 0x38) == 0) {
          if ((*(char *)(local_48 + 0x79) != '\0') || (*(char *)(local_48 + 0x78) != '\0')) {
            lVar33 = *(long *)(local_48 + 0x80);
            lVar35 = *(long *)(local_48 + 0x88);
            uVar24 = lVar35 - 1;
            if (0xf < uVar24) {
              uVar25 = (lVar33 + 7U & 0xfffffffffffffff8) - lVar33;
              if (uVar25 == 0) {
                uVar25 = 0;
              }
              else {
                if (uVar24 < uVar25) {
                  uVar25 = uVar24;
                }
                uVar32 = 0;
                do {
                  if (*(char *)(lVar33 + uVar32) == '/') goto LAB_006ca4ed;
                  uVar32 = uVar32 + 1;
                } while (uVar25 != uVar32);
                if (lVar35 - 0x11U < uVar25) goto LAB_006ca6b1;
              }
              do {
                uVar32 = *(ulong *)(lVar33 + 8 + uVar25) ^ 0x2f2f2f2f2f2f2f2f;
                if (((0x101010101010100 - (*(ulong *)(lVar33 + uVar25) ^ 0x2f2f2f2f2f2f2f2f) |
                     *(ulong *)(lVar33 + uVar25)) & 0x8080808080808080 &
                    (0x101010101010100 - uVar32 | uVar32)) != 0x8080808080808080) break;
                uVar25 = uVar25 + 0x10;
              } while (uVar25 <= lVar35 - 0x11U);
LAB_006ca6b1:
              do {
                if (uVar24 == uVar25) goto LAB_006ca7cd;
                if (*(char *)(lVar33 + uVar25) == '/') goto LAB_006ca4ed;
                uVar25 = uVar25 + 1;
              } while( true );
            }
            if (uVar24 != 0) {
              uVar25 = 0;
              do {
                if (*(char *)(lVar33 + uVar25) == '/') goto LAB_006ca4ed;
                uVar25 = uVar25 + 1;
              } while (uVar24 != uVar25);
            }
            goto LAB_006ca7cd;
          }
LAB_006ca4ed:
          if (((*(long *)(local_48 + 0x28) != 0) || (*(long *)(local_48 + 0xb0) != 0)) ||
             (*(long *)(local_48 + 0xa0) != 0)) goto LAB_006ca7cd;
          bVar2 = *(byte *)(local_48 + 0xc1);
          uVar12 = (uint)bVar2;
          if (bVar2 != 0) {
            if (DAT_00715f18 == '\x02') goto LAB_006ca7cd;
            if (DAT_00715f18 != '\0') goto LAB_006ca793;
            uVar9 = (*(code *)PTR_getpid_00713c38)();
            uVar24 = (*(code *)PTR_syscall_00713b00)(0x1b2,uVar9,0);
            if (uVar24 != 0xffffffffffffffff) {
              if ((int)uVar24 == -1) goto LAB_006cb034;
              if (PTR_pidfd_spawnp_00713f10 != (undefined *)0x0) {
                FUN_006cbef0(&local_308,uVar24 & 0xffffffff);
                if ((char)local_308 == '\0') {
                  local_38 = (code *)CONCAT71(local_38._1_7_,bVar2);
                  iVar10 = local_308._4_4_;
                  local_118 = (code *)CONCAT44(local_118._4_4_,local_308._4_4_);
                  iVar11 = (*(code *)PTR_getpid_00713c38)();
                  local_1a8 = (code *)CONCAT44(local_1a8._4_4_,iVar11);
                  if (iVar10 != iVar11) {
                    /* try { // try from 006cb401 to 006cb423 has its CatchHandler @ 006cb80e */
                    FUN_006bca72(0,&local_118,&local_1a8,&DAT_0018ceee,
                                 &PTR_s__rustc_48a229ceaefd4985c50990b14_00710df0);
                    goto LAB_006cb6d0;
                  }
                  (*(code *)PTR_close_00713b10)(uVar24 & 0xffffffff);
                  cVar7 = '\x01';
                  uVar12 = (uint)(byte)local_38;
                  goto LAB_006ca78d;
                }
                if ((1 < ((uint)uStack_300 & 3) - 2) && (((ulong)uStack_300 & 3) != 0)) {
                    /* try { // try from 006ca5be to 006ca5c0 has its CatchHandler @ 006cb72b */
                  (**(code **)(uStack_300 + 0x17))(uStack_300 + -1);
                }
              }
              (*(code *)PTR_close_00713b10)(uVar24 & 0xffffffff);
              DAT_00715f18 = '\x02';
              goto LAB_006ca7cd;
            }
            puVar18 = (uint *)(*(code *)PTR___errno_location_00713b48)();
            uVar26 = *puVar18;
            uVar24 = (ulong)(int)uVar26;
            if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
              PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
              cVar7 = '\x03';
              if (uVar26 < 0x19) goto LAB_006ca6ff;
LAB_006ca78d:
              DAT_00715f18 = cVar7;
              goto LAB_006ca793;
            }
            cVar7 = '\x03';
            if (0x18 < uVar26) goto LAB_006ca78d;
LAB_006ca6ff:
            cVar7 = '\x03';
            if ((0x1801000U >> (uVar26 & 0x1f) & 1) == 0) goto LAB_006ca78d;
LAB_006cad5a:
            pcVar13 = (code *)(uVar24 << 0x20 | 2);
LAB_006cad62:
            goto LAB_006ca9b2;
          }
LAB_006ca793:
                    /* try { // try from 006ca793 to 006ca79e has its CatchHandler @ 006cb9dc */
          FUN_006cbb90(&local_308);
          if ((char)local_308 == '\0') goto LAB_006ca7cd;
          bVar39 = uStack_300 < (code *)0x2;
          if (uStack_300 == (code *)0x2) {
            bVar39 = local_2f8 < &DAT_00000018;
          }
          if (bVar39) goto LAB_006ca7cd;
          if (*(ulong *)(local_48 + 0x90) == 0) {
            pcVar13 = (code *)0x0;
          }
          else {
            pcVar13 = (code *)PTR_posix_spawn_file_actions_addchdir_np_00713f30;
            if (PTR_posix_spawn_file_actions_addchdir_np_00713f30 == (undefined *)0x0) {
              pcVar13 = (code *)PTR_posix_spawn_file_actions_addchdir_00713f38;
            }
            if (pcVar13 == (code *)0x0) goto LAB_006ca7cd;
          }
          local_128 = CONCAT44(local_128._4_4_,*(undefined4 *)(local_48 + 0x40));
          local_120 = (code *)CONCAT44(local_120._4_4_,*(undefined4 *)(local_48 + 0x44));
          local_1b8 = *(ulong *)(local_48 + 0x90);
          local_38 = pcVar13;
          uVar26 = (*(code *)PTR_posix_spawnattr_init_00713f40)(&local_308);
          if (uVar26 != 0) {
            uVar24 = (ulong)uVar26;
            if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
              PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
            }
            goto LAB_006cad5a;
          }
          uVar26 = (*(code *)PTR_posix_spawn_file_actions_init_00713f48)(&local_118);
          if (uVar26 != 0) {
            if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
              PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
            }
            pcVar13 = (code *)((ulong)uVar26 << 0x20 | 2);
            (*(code *)PTR_posix_spawnattr_destroy_00713f50)(&local_308);
            goto LAB_006cad62;
          }
          if ((((uint)local_40 == 0) ||
              (uVar26 = (*(code *)PTR_posix_spawn_file_actions_adddup2_00713f58)
                                  (&local_118,local_68,0), uVar26 == 0)) &&
             (((uint)local_50 == 0 ||
              (uVar26 = (*(code *)PTR_posix_spawn_file_actions_adddup2_00713f58)
                                  (&local_118,(ulong)pcVar14 & 0xffffffff,1), uVar26 == 0)))) {
            local_58 = pcVar14;
            if ((((uint)local_70 != 0) &&
                (uVar26 = (*(code *)PTR_posix_spawn_file_actions_adddup2_00713f58)
                                    (&local_118,local_60,2), uVar26 != 0)) ||
               ((local_38 != (code *)0x0 &&
                (uVar26 = (*local_38)(&local_118,local_1b8), uVar26 != 0)))) {
LAB_006caf1d:
              uVar24 = (ulong)uVar26;
joined_r0x006cb016:
              if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
                PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
              }
              pcVar13 = (code *)(uVar24 << 0x20 | 2);
              iVar10 = -1;
LAB_006caf44:
              pcVar14 = local_58;
              goto LAB_006caf48;
            }
            uVar28 = 4;
            if ((int)local_128 != 0) {
              uVar26 = (*(code *)PTR_posix_spawnattr_setpgroup_00713f60)
                                 (&local_308,(ulong)local_120 & 0xffffffff);
              if (uVar26 != 0) goto LAB_006caf1d;
              uVar28 = 6;
            }
            iVar10 = (*(code *)PTR_sigemptyset_00713f68)(&local_1a8);
            if ((iVar10 == -1) ||
               (iVar10 = (*(code *)PTR_sigaddset_00713f70)(&local_1a8,0xd), iVar10 == -1)) {
              piVar21 = (int *)(*(code *)PTR___errno_location_00713b48)();
              uVar24 = (ulong)*piVar21;
              goto joined_r0x006cb016;
            }
            uVar26 = (*(code *)PTR_posix_spawnattr_setsigdefault_00713f78)(&local_308,&local_1a8);
            if ((uVar26 != 0) ||
               (uVar26 = (*(code *)PTR_posix_spawnattr_setflags_00713f80)
                                   (&local_308,uVar28 | (uint)*(byte *)(local_48 + 0xc2) << 7),
               uVar26 != 0)) goto LAB_006caf1d;
            if (DAT_00715eb0 < 0x3ffffffe) {
              DAT_00715eb0 = DAT_00715eb0 + 1;
              LOCK();
              UNLOCK();
            }
            else {
                    /* try { // try from 006cb65f to 006cb66a has its CatchHandler @ 006cb6d2 */
              FUN_006946b0(&DAT_00715eb0);
            }
            if (lVar19 == -1) {
              puVar16 = (undefined8 *)PTR_environ_00713f08;
            }
            else {
              puVar16 = &uStack_b0;
            }
            if (((char)uVar12 != '\0') && (DAT_00715f18 == '\x01')) {
              local_c0 = CONCAT44(local_c0._4_4_,0xffffffff);
              if (PTR_pidfd_spawnp_00713f10 == (undefined *)0x0) {
                    /* try { // try from 006cb67c to 006cb687 has its CatchHandler @ 006cb730 */
                    /* WARNING: Subroutine does not return */
                FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710e08);
              }
              uVar26 = (*(code *)PTR_pidfd_spawnp_00713f10)
                                 (&local_c0,*(undefined8 *)(local_48 + 0x80),&local_118,&local_308,
                                  *(undefined8 *)(local_48 + 8));
              uVar24 = local_c0;
              if (uVar26 == 0) {
                iVar10 = (uint)local_c0;
                if ((uint)local_c0 == -1) {
                    /* try { // try from 006cb6b8 to 006cb6cf has its CatchHandler @ 006cb710 */
                    /* WARNING: Subroutine does not return */
                  FUN_0065c9a0(&DAT_00159480,8,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711730);
                }
                FUN_006cbef0(&local_1a8,local_c0 & 0xffffffff);
                pcVar14 = uStack_1a0;
                if (local_1a8._0_1_ != (code)0x0) {
                    /* try { // try from 006cb469 to 006cb484 has its CatchHandler @ 006cb6dc */
                  uVar8 = FUN_006cbff0(uStack_1a0);
                  pcVar13 = (code *)FUN_006ba2c0(uVar8,&DAT_0018cefa,0x40);
                  if ((1 < ((uint)pcVar14 & 3) - 2) && (((ulong)pcVar14 & 3) != 0)) {
                    /* try { // try from 006cb49f to 006cb4a2 has its CatchHandler @ 006cb6d7 */
                    (**(code **)(pcVar14 + 0x17))(pcVar14 + -1);
                  }
                  goto LAB_006cb270;
                }
                uVar25 = 0xffffffff;
                if (-1 < iVar10) {
                  uVar25 = uVar24 & 0xffffffff;
                }
                pcVar13 = (code *)(uVar25 << 0x20 | (ulong)local_1a8 >> 0x20);
                iVar10 = 0;
              }
              else {
                if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
                  PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
                }
                if (uVar26 != 0x26) {
                  pcVar13 = (code *)((ulong)uVar26 << 0x20 | 2);
                  goto LAB_006cb276;
                }
                DAT_00715f18 = '\x02';
                iVar10 = 2;
                pcVar13 = (code *)0x26;
              }
LAB_006cb27c:
              LOCK();
              uVar26 = DAT_00715eb0 - 1;
              UNLOCK();
              uVar28 = DAT_00715eb0 - 1;
              DAT_00715eb0 = uVar26;
              if (SBORROW4(0,uVar28 & 0xbfffffff)) {
                    /* try { // try from 006cb29a to 006cb2a5 has its CatchHandler @ 006cb6d2 */
                FUN_006bbd70(&DAT_00715eb0);
                pcVar14 = local_58;
                goto LAB_006caf48;
              }
              goto LAB_006caf44;
            }
            uStack_1a0 = (code *)0xffffffff00000000;
            local_1a8 = (code *)((ulong)local_1a8 & 0xffffffff00000000);
            uVar26 = (*(code *)PTR_posix_spawnp_00713f90)
                               (&uStack_1a0,*(undefined8 *)(local_48 + 0x80),&local_118,&local_308,
                                *(undefined8 *)(local_48 + 8),*puVar16);
            pcVar14 = local_58;
            pcVar13 = uStack_1a0;
            if (uVar26 != 0) {
              if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
                PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
              }
              pcVar13 = (code *)((ulong)uVar26 << 0x20 | 2);
              iVar10 = uStack_1a0._4_4_;
              if (uStack_1a0._4_4_ != -1) {
LAB_006cb270:
                (*(code *)PTR_close_00713b10)(iVar10);
              }
LAB_006cb276:
              iVar10 = -1;
              goto LAB_006cb27c;
            }
            iVar10 = (int)local_1a8;
            uVar12 = local_1a8._4_4_;
            LOCK();
            uVar26 = DAT_00715eb0 - 1;
            UNLOCK();
            uVar28 = DAT_00715eb0 - 1;
            DAT_00715eb0 = uVar26;
            if (SBORROW4(0,uVar28 & 0xbfffffff)) {
                    /* try { // try from 006cb6a7 to 006cb6b2 has its CatchHandler @ 006cb6d2 */
              FUN_006bbd70(&DAT_00715eb0);
            }
            (*(code *)PTR_posix_spawn_file_actions_destroy_00713f88)(&local_118);
            (*(code *)PTR_posix_spawnattr_destroy_00713f50)(&local_308);
          }
          else {
            if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
              PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
            }
            pcVar13 = (code *)((ulong)uVar26 << 0x20 | 2);
            iVar10 = -1;
LAB_006caf48:
            (*(code *)PTR_posix_spawn_file_actions_destroy_00713f88)(&local_118);
            (*(code *)PTR_posix_spawnattr_destroy_00713f50)(&local_308);
          }
          if (iVar10 == -1) goto LAB_006cad62;
          if (iVar10 == 2) goto LAB_006ca7cd;
          local_78[7] = uStack_90;
          *(ulong *)(local_78 + 5) = CONCAT44(iStack_94,local_98);
          local_78[1] = iVar10;
          local_78[2] = uVar12;
          *(code **)(local_78 + 3) = pcVar13;
          *local_78 = 0;
          if ((uint)local_40 < 2) {
            if (1 < (uint)local_50) goto LAB_006cafe0;
LAB_006cafac:
            pcVar13 = local_60;
          }
          else {
            (*(code *)PTR_close_00713b10)(local_68);
            if ((uint)local_50 < 2) goto LAB_006cafac;
LAB_006cafe0:
            (*(code *)PTR_close_00713b10)((ulong)pcVar14 & 0xffffffff);
            pcVar13 = local_60;
          }
          local_60 = pcVar13;
          if ((uint)local_70 < 2) goto LAB_006ca3b2;
        }
        else {
LAB_006ca7cd:
          local_308 = (code *)0x0;
          iVar10 = (*(code *)PTR_socketpair_00713f18)(1,0x80005,0,&local_308);
          lVar19 = local_48;
          if (iVar10 == -1) {
            piVar21 = (int *)(*(code *)PTR___errno_location_00713b48)();
            if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
              PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
            }
            pcVar13 = (code *)((long)*piVar21 << 0x20 | 2);
LAB_006ca9b2:
            pcVar15 = local_60;
            *(code **)(local_78 + 2) = pcVar13;
            *local_78 = 1;
            if ((uint)local_40 < 2) {
              if (1 < (uint)local_50) goto LAB_006caa53;
LAB_006ca9d3:
            }
            else {
              (*(code *)PTR_close_00713b10)(local_68);
              if ((uint)local_50 < 2) goto LAB_006ca9d3;
LAB_006caa53:
              (*(code *)PTR_close_00713b10)((ulong)pcVar14 & 0xffffffff);
            }
            if (1 < (uint)local_70) {
              (*(code *)PTR_close_00713b10)((ulong)pcVar15 & 0xffffffff);
            }
          }
          else {
            local_38 = (code *)CONCAT44(local_38._4_4_,(int)local_308);
            if ((int)local_308 == -1) {
LAB_006cb034:
                    /* try { // try from 006cb034 to 006cb04b has its CatchHandler @ 006cb9dc */
                    /* WARNING: Subroutine does not return */
              FUN_0065c9a0(&DAT_00159480,8,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711730);
            }
            iVar10 = local_308._4_4_;
            if (local_308._4_4_ == -1) {
                    /* try { // try from 006cb051 to 006cb068 has its CatchHandler @ 006cb9ce */
                    /* WARNING: Subroutine does not return */
              FUN_0065c9a0(&DAT_00159480,8,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711730);
            }
            if (DAT_00715eb0 < 0x3ffffffe) {
              DAT_00715eb0 = DAT_00715eb0 + 1;
              LOCK();
              UNLOCK();
            }
            else {
                    /* try { // try from 006cafbf to 006cafca has its CatchHandler @ 006cb712 */
              FUN_006946b0(&DAT_00715eb0);
            }
            iVar11 = (*(code *)PTR_fork_00713f20)();
            local_58 = pcVar14;
            if (iVar11 == -1) {
              piVar21 = (int *)(*(code *)PTR___errno_location_00713b48)();
              if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
                PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
              }
              *(ulong *)(local_78 + 2) = (long)*piVar21 << 0x20 | 2;
              *local_78 = 1;
              LOCK();
              uVar12 = DAT_00715eb0 - 1;
              UNLOCK();
              uVar26 = DAT_00715eb0 - 1;
              DAT_00715eb0 = uVar12;
              if (SBORROW4(0,uVar26 & 0xbfffffff)) {
                    /* try { // try from 006cb08b to 006cb096 has its CatchHandler @ 006cb712 */
                FUN_006bbd70(&DAT_00715eb0);
              }
              (*(code *)PTR_close_00713b10)(iVar10);
              bVar39 = true;
LAB_006cac44:
              pcVar13 = local_68;
              uVar12 = (uint)local_40;
            }
            else {
              if (iVar11 == 0) {
                LOCK();
                DAT_00715f68 = DAT_00715f68 | 0x8000000000000000;
                UNLOCK();
                (*(code *)PTR_close_00713b10)((ulong)local_38 & 0xffffffff);
                if (*(char *)(lVar19 + 0xc1) != '\0') {
                    /* try { // try from 006cb57a to 006cb581 has its CatchHandler @ 006cb79b */
                  FUN_006cc460(iVar10);
                }
                puVar16 = &local_b8;
                if (local_b8 == (code *)0xffffffffffffffff) {
                  puVar16 = (undefined8 *)0x0;
                }
                    /* try { // try from 006cb597 to 006cb5a6 has its CatchHandler @ 006cb7ac */
                uVar30 = FUN_006cc030(local_48,&local_320,puVar16);
                uVar26 = (uint)uVar30 & 3;
                uVar12 = 0x16000000;
                if ((1 < uVar26) && (uVar26 == 2)) {
                  uVar12 = (uint)((ulong)uVar30 >> 0x20);
                  uVar12 = uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 |
                           uVar12 << 0x18;
                }
                local_308 = (code *)CONCAT44(0x58454f4e,uVar12);
                auVar40 = FUN_006cc610(iVar10,&local_308);
                uVar24 = auVar40._8_8_;
                if (auVar40._0_8_ == 0) {
                  (*(code *)PTR__exit_00713f98)(1);
                  return;
                }
                if ((1 < (auVar40._8_4_ & 3) - 2) && ((uVar24 & 3) != 0)) {
                    /* try { // try from 006cb63e to 006cb659 has its CatchHandler @ 006cb77f */
                  (**(code **)(uVar24 + 0x17))(uVar24 - 1);
                }
                uVar30 = FUN_006bb540();
                FUN_00694980(uVar30);
                    /* WARNING: Subroutine does not return */
                FUN_006949b0();
              }
              LOCK();
              uVar12 = DAT_00715eb0 - 1;
              UNLOCK();
              uVar26 = DAT_00715eb0 - 1;
              DAT_00715eb0 = uVar12;
              if (SBORROW4(0,uVar26 & 0xbfffffff)) {
                    /* try { // try from 006cb07a to 006cb085 has its CatchHandler @ 006cb705 */
                FUN_006bbd70(&DAT_00715eb0);
              }
              (*(code *)PTR_close_00713b10)(iVar10);
              puVar6 = PTR_recvmsg_00713f28;
              puVar31 = PTR___errno_location_00713b48;
              iVar10 = -1;
              if (*(char *)(lVar19 + 0xc1) == '\x01') {
                local_1a8 = (code *)0x0;
                uStack_1a0 = (code *)0x0;
                local_198 = (code *)0x0;
                local_118 = (code *)0x1;
                uStack_110 = (code *)0x0;
                local_308 = (code *)0x0;
                uStack_300 = (code *)0x0;
                local_2d8 = (code *)0x0;
                local_2f8 = (code *)&local_118;
                pcStack_2f0 = (code *)0x1;
                pcStack_2e0 = (code *)&DAT_00000018;
                local_2e8 = (code *)&local_1a8;
                do {
                  lVar19 = (*(code *)puVar6)((ulong)local_38 & 0xffffffff,&local_308,0x40000000);
                  if (lVar19 != -1) {
                    iVar10 = -1;
                    if ((((local_2e8 != (code *)0x0 && &DAT_0000000f < pcStack_2e0) &&
                         (*(int *)(local_2e8 + 8) == 1)) && (*(int *)(local_2e8 + 0xc) == 1)) &&
                       (*(long *)local_2e8 == 0x14)) {
                      iVar10 = -1;
                      if (-1 < *(int *)(local_2e8 + 0x10)) {
                        iVar10 = *(int *)(local_2e8 + 0x10);
                      }
                    }
                    goto LAB_006caab9;
                  }
                  puVar20 = (undefined4 *)(*(code *)puVar31)();
                  if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
                    PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
                  }
                    /* try { // try from 006ca96e to 006ca970 has its CatchHandler @ 006cb809 */
                  cVar7 = (**(code **)(PTR_PTR_00715df0 + 0x10))(*puVar20);
                } while (cVar7 != '\0');
                iVar10 = -1;
              }
LAB_006caab9:
              puVar6 = PTR_recv_00713b50;
              puVar31 = PTR___errno_location_00713b48;
              local_118 = (code *)((ulong)local_118 & 0xffffffff00000000);
              uStack_110 = (code *)CONCAT44(iVar10,iVar11);
              local_c0 = 0;
              while (lVar19 = (*(code *)puVar6)((ulong)local_38 & 0xffffffff,&local_c0,8,0),
                    lVar19 == -1) {
                piVar21 = (int *)(*(code *)puVar31)();
                iVar10 = *piVar21;
                if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
                  PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
                }
                    /* try { // try from 006cab2e to 006cab33 has its CatchHandler @ 006cb89e */
                cVar7 = (**(code **)(PTR_PTR_00715df0 + 0x10))(iVar10);
                if (cVar7 == '\0') {
                  local_1a8 = (code *)((long)iVar10 << 0x20 | 2);
                    /* try { // try from 006cb36a to 006cb37f has its CatchHandler @ 006cb86e */
                  puVar16 = &local_308;
                  FUN_006c3690(puVar16,&local_118);
                  if ((int)local_308 == 0) {
                    local_308 = (code *)&local_1a8;
                    uStack_300 = FUN_0065cde0;
                    ppuVar23 = &PTR_s__rustc_48a229ceaefd4985c50990b14_00710e98;
                    puVar31 = &DAT_00165683;
                  }
                  else {
                    if ((1 < ((uint)uStack_300 & 3) - 2) && (((ulong)uStack_300 & 3) != 0)) {
                    /* try { // try from 006cb4c8 to 006cb4e6 has its CatchHandler @ 006cb86e */
                      (**(code **)(uStack_300 + 0x17))(uStack_300 + -1);
                    }
                    ppuVar23 = &PTR_s__rustc_48a229ceaefd4985c50990b14_00710eb0;
                    puVar16 = (undefined8 *)&DAT_0000004f;
                    puVar31 = &DAT_0018cfa7;
                  }
                    /* WARNING: Subroutine does not return */
                  FUN_00658950(puVar31,puVar16,ppuVar23);
                }
              }
              if (lVar19 == 0) {
                local_308 = local_118;
                uStack_300 = uStack_110;
                pcStack_2f0 = (code *)CONCAT44(pcStack_2f0._4_4_,uStack_90);
                local_2f8 = (code *)CONCAT44(iStack_94,local_98);
                local_78[1] = (undefined4)local_118;
                local_78[2] = local_118._4_4_;
                local_78[3] = (undefined4)uStack_110;
                local_78[4] = uStack_110._4_4_;
                local_78[4] = uStack_110._4_4_;
                *(code **)(local_78 + 5) = local_2f8;
                local_78[7] = uStack_90;
                *local_78 = 0;
                bVar39 = false;
                goto LAB_006cac44;
              }
              uVar12 = (uint)local_40;
              if (lVar19 != 8) {
                    /* try { // try from 006cb3bc to 006cb3ce has its CatchHandler @ 006cb99c */
                FUN_006c3690(&local_308,&local_118);
                if ((int)local_308 == 0) {
                  ppuVar23 = &PTR_s__rustc_48a229ceaefd4985c50990b14_00710e68;
                  uVar30 = 0x3d;
                  puVar31 = &DAT_0018cfce;
                  goto LAB_006cb51f;
                }
                if ((1 < ((uint)uStack_300 & 3) - 2) && (((ulong)uStack_300 & 3) != 0)) {
                    /* try { // try from 006cb509 to 006cb523 has its CatchHandler @ 006cb99c */
                  (**(code **)(uStack_300 + 0x17))(uStack_300 + -1);
                }
                ppuVar23 = &PTR_s__rustc_48a229ceaefd4985c50990b14_00710e80;
LAB_006cb513:
                uVar30 = 0x4f;
                puVar31 = &DAT_0018cfa7;
LAB_006cb51f:
                    /* WARNING: Subroutine does not return */
                FUN_00658950(puVar31,uVar30,ppuVar23);
              }
              local_1a8 = (code *)((long)&local_c0 + 4);
              uStack_1a0 = (code *)&DAT_00000004;
              if (local_c0._4_4_ != 0x58454f4e) {
                uStack_300 = (code *)&LAB_006cc670;
                    /* try { // try from 006cb0b1 to 006cb0c3 has its CatchHandler @ 006cb99c */
                local_308 = (code *)&local_c0;
                FUN_006bc301(&local_1a8,&local_308);
LAB_006cb6d0:
                    /* WARNING: Does not return */
                pcVar13 = (code *)invalidInstructionException();
                (*pcVar13)();
              }
              uVar26 = (uint)local_c0;
                    /* try { // try from 006cab8c to 006cab9e has its CatchHandler @ 006cb99c */
              FUN_006c3690(&local_308,&local_118);
              pcVar13 = local_68;
              if ((int)local_308 != 0) {
                if ((1 < ((uint)uStack_300 & 3) - 2) && (((ulong)uStack_300 & 3) != 0)) {
                    /* try { // try from 006cb617 to 006cb619 has its CatchHandler @ 006cb99c */
                  (**(code **)(uStack_300 + 0x17))(uStack_300 + -1);
                }
                ppuVar23 = &PTR_s__rustc_48a229ceaefd4985c50990b14_00710e38;
                goto LAB_006cb513;
              }
              if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
                PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
              }
              *(ulong *)(local_78 + 2) =
                   (ulong)(uVar26 >> 0x18 | (uVar26 & 0xff0000) >> 8 | (uVar26 & 0xff00) << 8 |
                          uVar26 << 0x18) << 0x20 | 2;
              *local_78 = 1;
              bVar39 = true;
              if (uStack_110._4_4_ != -1) {
                (*(code *)PTR_close_00713b10)();
              }
            }
            (*(code *)PTR_close_00713b10)((ulong)local_38 & 0xffffffff);
            if (uVar12 < 2) {
              if (1 < (uint)local_50) goto LAB_006cac81;
LAB_006cac61:
            }
            else {
              (*(code *)PTR_close_00713b10)((ulong)pcVar13 & 0xffffffff);
              if ((uint)local_50 < 2) goto LAB_006cac61;
LAB_006cac81:
              (*(code *)PTR_close_00713b10)(local_58);
            }
            if (1 < (uint)local_70) {
              (*(code *)PTR_close_00713b10)(local_60);
            }
            if (!bVar39) goto LAB_006ca3b2;
          }
          if (local_98 != 0xffffffff) {
            (*(code *)PTR_close_00713b10)();
          }
          if (iStack_94 != -1) {
            (*(code *)PTR_close_00713b10)();
          }
          pcVar13 = (code *)(ulong)uStack_90;
          if (uStack_90 == 0xffffffff) goto LAB_006ca3b2;
        }
        (*(code *)PTR_close_00713b10)(pcVar13);
        goto LAB_006ca3b2;
      }
      if (iVar10 != -1) {
        (*(code *)PTR_close_00713b10)(iVar10);
      }
      if (1 < (uint)local_50) {
        (*(code *)PTR_close_00713b10)((ulong)pcVar14 & 0xffffffff);
      }
      uVar12 = (uint)local_40;
    }
    if (uVar26 != 0xffffffff) {
      (*(code *)PTR_close_00713b10)(uVar24);
    }
    if (1 < uVar12) {
      (*(code *)PTR_close_00713b10)((ulong)pcVar13 & 0xffffffff);
    }
  }
  *(code **)(local_78 + 2) = pcVar15;
  *local_78 = 1;
LAB_006ca3b2:
  if (local_b8 != (code *)0xffffffffffffffff) {
    FUN_006c65b0(&local_b8);
  }
  return;
}

