// FUN_005c6f80

void FUN_005c6f80(byte *param_1,long *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  long *plVar15;
  uint uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  long *plVar24;
  long *plVar25;
  long *local_80;
  ulong local_78;
  long *local_70;
  ulong local_68;
  ulong local_60;
  long *local_58;
  ulong local_50;
  long local_48;
  long *local_40;
  ulong *local_38;
  
  if (3 < *param_1) {
    if (*param_1 == 4) {
      lVar23 = param_2[2];
      if (*param_2 == lVar23) {
        FUN_002ca600(param_2,lVar23,1,1,1);
      }
      *(undefined1 *)(param_2[1] + lVar23) = 0x5b;
      lVar23 = lVar23 + 1;
      param_2[2] = lVar23;
      lVar22 = *(long *)(param_1 + 0x18);
      if (lVar22 != 0) {
        lVar23 = *(long *)(param_1 + 0x10);
        FUN_005c6f80(lVar23,param_2);
        if (lVar22 != 1) {
          lVar22 = lVar22 * 0x20 + -0x20;
          do {
            lVar23 = lVar23 + 0x20;
            lVar12 = param_2[2];
            if (*param_2 == lVar12) {
              FUN_002ca600(param_2,lVar12,1,1,1);
            }
            *(undefined1 *)(param_2[1] + lVar12) = 0x2c;
            param_2[2] = lVar12 + 1;
            FUN_005c6f80(lVar23);
            lVar22 = lVar22 + -0x20;
          } while (lVar22 != 0);
        }
        lVar23 = param_2[2];
      }
      if (*param_2 == lVar23) {
        FUN_002ca600(param_2,lVar23,1,1,1);
      }
      *(undefined1 *)(param_2[1] + lVar23) = 0x5d;
      goto LAB_005c7a21;
    }
    lVar23 = *(long *)(param_1 + 8);
    local_60 = *(ulong *)(param_1 + 0x18);
    if (local_60 == 0 || lVar23 == 0) {
LAB_005c71fb:
      local_80 = (long *)&DAT_00000008;
      local_50 = 0;
      local_60 = 0;
    }
    else {
      uVar20 = *(ulong *)(param_1 + 0x10);
      if (uVar20 != 0) {
        uVar17 = uVar20;
        if ((uVar20 & 7) != 0) {
          uVar17 = 0;
          do {
            lVar23 = *(long *)(lVar23 + 0x278);
            uVar17 = uVar17 + 1;
          } while ((uVar20 & 7) != uVar17);
          uVar17 = uVar20 - uVar17;
        }
        if (7 < uVar20) {
          do {
            lVar23 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  (lVar23 + 0x278) + 0x278) + 0x278) + 0x278) +
                                                  0x278) + 0x278) + 0x278) + 0x278);
            uVar17 = uVar17 - 8;
          } while (uVar17 != 0);
        }
      }
      if (*(short *)(lVar23 + 0x272) == 0) {
        uVar20 = 0;
        uVar10 = 1;
        do {
          uVar16 = uVar10;
          uVar17 = uVar20;
          lVar22 = *(long *)(lVar23 + 0x160);
          if (lVar22 == 0) {
                    /* try { // try from 005c7bc2 to 005c7bcd has its CatchHandler @ 005c7c3c */
                    /* WARNING: Subroutine does not return */
            FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710b88);
          }
          uVar20 = uVar17 + 1;
          puVar3 = (ushort *)(lVar23 + 0x270);
          uVar14 = (ulong)*puVar3;
          lVar23 = lVar22;
          uVar10 = uVar16 + 1;
        } while (*(ushort *)(lVar22 + 0x272) <= *puVar3);
        if (uVar20 == 0) goto LAB_005c71a5;
        plVar13 = (long *)(lVar22 + uVar14 * 8 + 0x280);
        if ((uVar20 & 7) != 0) {
          uVar21 = 0;
          do {
            lVar23 = *plVar13;
            plVar13 = (long *)(lVar23 + 0x278);
            uVar21 = uVar21 + 1;
          } while ((uVar16 & 7) != uVar21);
          uVar20 = uVar20 - uVar21;
        }
        uVar21 = 0;
        if (6 < uVar17) {
          do {
            lVar23 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*plVar13 
                                                  + 0x278) + 0x278) + 0x278) + 0x278) + 0x278) +
                                        0x278) + 0x278);
            plVar13 = (long *)(lVar23 + 0x278);
            uVar20 = uVar20 - 8;
          } while (uVar20 != 0);
        }
      }
      else {
        uVar14 = 0;
LAB_005c71a5:
        uVar21 = uVar14 + 1;
        lVar22 = lVar23;
      }
      lVar12 = local_60 - 1;
      uVar20 = 0xffffffffffffffff;
      if (local_60 != 0) {
        uVar20 = local_60;
      }
      uVar17 = 4;
      if (4 < uVar20) {
        uVar17 = uVar20;
      }
      uVar19 = uVar17 << 4;
      if (uVar20 >> 0x3c != 0 || 0x7ffffffffffffff8 < uVar19) {
        FUN_006517d0();
        goto LAB_005c71fb;
      }
      local_80 = (long *)(*(code *)PTR_malloc_00713ae0)(uVar19);
      if (local_80 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(8,uVar19);
      }
      *local_80 = lVar22 + uVar14 * 0x18 + 0x168;
      local_80[1] = (ulong)(uint)((int)uVar14 << 5) + lVar22;
      local_68 = 1;
      local_78 = uVar17;
      local_70 = local_80;
      if (lVar12 == 0) {
        local_60 = 1;
        local_50 = uVar17;
      }
      else {
        do {
          uVar20 = local_68;
          if (uVar21 < *(ushort *)(lVar23 + 0x272)) {
            lVar22 = lVar23;
            uVar19 = uVar21;
            uVar21 = uVar21 + 1;
          }
          else {
            uVar17 = 0xffffffffffffffff;
            uVar10 = 1;
            do {
              uVar16 = uVar10;
              uVar14 = uVar17;
              lVar22 = *(long *)(lVar23 + 0x160);
              if (lVar22 == 0) {
                    /* try { // try from 005c7ba3 to 005c7bae has its CatchHandler @ 005c7c76 */
                    /* WARNING: Subroutine does not return */
                FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710b88);
              }
              puVar3 = (ushort *)(lVar23 + 0x270);
              uVar19 = (ulong)*puVar3;
              uVar17 = uVar14 + 1;
              lVar23 = lVar22;
              uVar10 = uVar16 + 1;
            } while (*(ushort *)(lVar22 + 0x272) <= *puVar3);
            uVar14 = uVar14 + 2;
            if (uVar14 == 0) {
              uVar21 = uVar19 + 1;
            }
            else {
              plVar13 = (long *)(uVar19 * 8 + 0x280 + lVar22);
              if ((uVar14 & 7) != 0) {
                uVar21 = (ulong)(uVar16 & 7);
                do {
                  uVar14 = uVar14 - 1;
                  lVar23 = *plVar13;
                  plVar13 = (long *)(lVar23 + 0x278);
                  uVar21 = uVar21 - 1;
                } while (uVar21 != 0);
              }
              if (6 < uVar17) {
                do {
                  lVar23 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*
                                                  plVar13 + 0x278) + 0x278) + 0x278) + 0x278) +
                                                  0x278) + 0x278) + 0x278);
                  plVar13 = (long *)(lVar23 + 0x278);
                  uVar14 = uVar14 - 8;
                } while (uVar14 != 0);
              }
              uVar21 = 0;
            }
          }
          if (local_68 == local_78) {
            lVar18 = lVar12;
            if (lVar12 == 0) {
              lVar18 = -1;
            }
                    /* try { // try from 005c7427 to 005c743e has its CatchHandler @ 005c7c28 */
            FUN_002ca600(&local_78,local_68,lVar18,8,0x10);
            local_80 = local_70;
          }
          plVar13 = local_70;
          lVar12 = lVar12 + -1;
          local_80[uVar20 * 2] = uVar19 * 0x18 + 0x168 + lVar22;
          local_80[uVar20 * 2 + 1] = uVar19 * 0x20 + lVar22;
          local_68 = uVar20 + 1;
        } while (lVar12 != 0);
        local_50 = local_78;
        local_80 = local_70;
        if (uVar20 < 0x14) {
          local_40 = local_70 + local_60 * 2;
          local_58 = (long *)&DAT_00000010;
          plVar24 = local_70 + 2;
          plVar25 = local_70;
          do {
            plVar15 = plVar24;
            lVar23 = plVar25[2];
            uVar4 = *(undefined8 *)(lVar23 + 8);
            uVar20 = *(ulong *)(lVar23 + 0x10);
            uVar17 = *(ulong *)(*plVar25 + 0x10);
            uVar14 = uVar17;
            if (uVar20 < uVar17) {
              uVar14 = uVar20;
            }
            iVar11 = (*(code *)PTR_memcmp_00713af0)(uVar4,*(undefined8 *)(*plVar25 + 8),uVar14);
            lVar22 = uVar20 - uVar17;
            if (iVar11 != 0) {
              lVar22 = (long)iVar11;
            }
            if (lVar22 < 0) {
              lVar22 = plVar25[3];
              plVar24 = local_58;
              local_48 = lVar23;
              do {
                puVar2 = (undefined4 *)((long)(plVar13 + -2) + (long)plVar24);
                uVar7 = puVar2[1];
                uVar8 = puVar2[2];
                uVar9 = puVar2[3];
                puVar1 = (undefined4 *)((long)plVar13 + (long)plVar24);
                *puVar1 = *puVar2;
                puVar1[1] = uVar7;
                puVar1[2] = uVar8;
                puVar1[3] = uVar9;
                if (plVar24 == (long *)&DAT_00000010) {
                  plVar24 = plVar13;
                  goto LAB_005c76b3;
                }
                uVar17 = *(ulong *)(*(long *)((long)(plVar13 + -4) + (long)plVar24) + 0x10);
                uVar14 = uVar17;
                if (uVar20 < uVar17) {
                  uVar14 = uVar20;
                }
                iVar11 = (*(code *)PTR_memcmp_00713af0)
                                   (uVar4,*(undefined8 *)
                                           (*(long *)((long)(plVar13 + -4) + (long)plVar24) + 8),
                                    uVar14);
                lVar23 = uVar20 - uVar17;
                if (iVar11 != 0) {
                  lVar23 = (long)iVar11;
                }
                plVar24 = plVar24 + -2;
              } while (lVar23 < 0);
              plVar24 = (long *)((long)plVar24 + (long)plVar13);
LAB_005c76b3:
              *plVar24 = local_48;
              plVar24[1] = lVar22;
            }
            plVar24 = plVar15 + 2;
            local_58 = local_58 + 2;
            plVar25 = plVar15;
          } while (plVar24 != local_40);
        }
        else {
                    /* try { // try from 005c7b94 to 005c7b9d has its CatchHandler @ 005c7bee */
          FUN_002ae550(local_70,local_60);
        }
      }
    }
    lVar23 = param_2[2];
    if (*param_2 == lVar23) {
                    /* try { // try from 005c7b00 to 005c7b1b has its CatchHandler @ 005c7bee */
      FUN_002ca600(param_2,lVar23,1,1,1);
    }
    *(undefined1 *)(param_2[1] + lVar23) = 0x7b;
    param_2[2] = lVar23 + 1;
    if (local_60 != 0) {
      lVar23 = local_80[1];
      uVar4 = *(undefined8 *)(*local_80 + 8);
      uVar5 = *(undefined8 *)(*local_80 + 0x10);
      plVar13 = (long *)(*(code *)PTR_malloc_00713ae0)(0x80);
      if (plVar13 == (long *)0x0) {
LAB_005c7bb1:
                    /* try { // try from 005c7bb1 to 005c7bbf has its CatchHandler @ 005c7c58 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0x80);
      }
      local_78 = 0x80;
      local_68 = 0;
                    /* try { // try from 005c7287 to 005c7296 has its CatchHandler @ 005c7c24 */
      local_70 = plVar13;
      FUN_00628a80(&local_78,uVar4,uVar5);
      uVar17 = local_68;
      plVar13 = local_70;
      uVar20 = local_78;
      if (local_78 == 0xffffffffffffffff) {
        if (*local_70 == 1) {
          uVar20 = local_70[1];
          if ((1 < ((uint)uVar20 & 3) - 2) && ((uVar20 & 3) != 0)) {
                    /* try { // try from 005c77d1 to 005c77d3 has its CatchHandler @ 005c7c0c */
            (**(code **)(uVar20 + 0x17))(uVar20 - 1);
          }
        }
        else if ((*local_70 == 0) && (local_70[2] != 0)) {
          (*(code *)PTR_free_00713af8)(local_70[1]);
        }
LAB_005c77d4:
        (*(code *)PTR_free_00713af8)(plVar13);
      }
      else {
        lVar22 = param_2[2];
        if ((ulong)(*param_2 - lVar22) < local_68) {
                    /* try { // try from 005c7b63 to 005c7b81 has its CatchHandler @ 005c7bec */
          local_58 = local_70;
          FUN_002ca600(param_2,lVar22,local_68,1,1);
          lVar22 = param_2[2];
          plVar13 = local_58;
LAB_005c72cc:
          (*(code *)PTR_memcpy_00713ae8)(param_2[1] + lVar22,plVar13,uVar17);
        }
        else if (local_68 != 0) goto LAB_005c72cc;
        param_2[2] = lVar22 + uVar17;
        if (uVar20 != 0) goto LAB_005c77d4;
      }
      lVar22 = param_2[2];
      if (*param_2 == lVar22) {
                    /* try { // try from 005c7b42 to 005c7b5d has its CatchHandler @ 005c7c26 */
        FUN_002ca600(param_2,lVar22,1,1,1);
      }
      *(undefined1 *)(param_2[1] + lVar22) = 0x3a;
      param_2[2] = lVar22 + 1;
                    /* try { // try from 005c7802 to 005c7809 has its CatchHandler @ 005c7c26 */
      FUN_005c6f80(lVar23);
      local_60 = local_60 * 0x10 - 0x10;
      for (uVar20 = 0; local_60 != uVar20; uVar20 = uVar20 + 0x10) {
        lVar23 = *(long *)((long)local_80 + uVar20 + 0x10);
        uVar4 = *(undefined8 *)((long)local_80 + uVar20 + 0x18);
        lVar22 = param_2[2];
        if (*param_2 == lVar22) {
          FUN_002ca600(param_2,lVar22,1,1,1);
        }
        *(undefined1 *)(param_2[1] + lVar22) = 0x2c;
        param_2[2] = lVar22 + 1;
        uVar5 = *(undefined8 *)(lVar23 + 8);
        uVar6 = *(undefined8 *)(lVar23 + 0x10);
        plVar13 = (long *)(*(code *)PTR_malloc_00713ae0)(0x80);
        if (plVar13 == (long *)0x0) goto LAB_005c7bb1;
        local_78 = 0x80;
        local_68 = 0;
                    /* try { // try from 005c7892 to 005c78a1 has its CatchHandler @ 005c7c3e */
        local_70 = plVar13;
        FUN_00628a80(&local_78,uVar5,uVar6);
        uVar14 = local_68;
        plVar13 = local_70;
        uVar17 = local_78;
        if (local_78 == 0xffffffffffffffff) {
          if (*local_70 == 1) {
            uVar17 = local_70[1];
            if ((1 < ((uint)uVar17 & 3) - 2) && ((uVar17 & 3) != 0)) {
                    /* try { // try from 005c794b to 005c794d has its CatchHandler @ 005c7c1c */
              (**(code **)(uVar17 + 0x17))(uVar17 - 1);
            }
          }
          else if ((*local_70 == 0) && (local_70[2] != 0)) {
            (*(code *)PTR_free_00713af8)(local_70[1]);
          }
LAB_005c7950:
          (*(code *)PTR_free_00713af8)(plVar13);
        }
        else {
          local_58 = local_70;
          lVar23 = param_2[2];
          if ((ulong)(*param_2 - lVar23) < local_68) {
                    /* try { // try from 005c79ca to 005c79e6 has its CatchHandler @ 005c7bfd */
            FUN_002ca600(param_2,lVar23,local_68,1,1);
            lVar23 = param_2[2];
LAB_005c78df:
            (*(code *)PTR_memcpy_00713ae8)(param_2[1] + lVar23,local_58,uVar14);
          }
          else if (local_68 != 0) goto LAB_005c78df;
          param_2[2] = lVar23 + uVar14;
          plVar13 = local_58;
          if (uVar17 != 0) goto LAB_005c7950;
        }
        lVar23 = param_2[2];
        if (*param_2 == lVar23) {
          FUN_002ca600(param_2,lVar23,1,1,1);
        }
        *(undefined1 *)(param_2[1] + lVar23) = 0x3a;
        param_2[2] = lVar23 + 1;
                    /* try { // try from 005c797e to 005c79c7 has its CatchHandler @ 005c7c56 */
        FUN_005c6f80(uVar4);
      }
    }
    if (local_50 != 0) {
      (*(code *)PTR_free_00713af8)(local_80);
    }
    lVar23 = param_2[2];
    if (*param_2 == lVar23) {
      FUN_002ca600(param_2,lVar23,1,1,1);
    }
    *(undefined1 *)(param_2[1] + lVar23) = 0x7d;
LAB_005c7a21:
    param_2[2] = lVar23 + 1;
    return;
  }
  local_70 = (long *)(*(code *)PTR_malloc_00713ae0)(0x80);
  if (local_70 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x80);
  }
  local_78 = 0x80;
  local_68 = 0;
  local_38 = &local_78;
                    /* try { // try from 005c6fd6 to 005c6fe2 has its CatchHandler @ 005c7c2a */
  FUN_002cf050(param_1,&local_38);
  uVar17 = local_68;
  plVar13 = local_70;
  uVar20 = local_78;
  if (local_78 == 0xffffffffffffffff) {
    if (*local_70 == 1) {
      uVar20 = local_70[1];
      if ((1 < ((uint)uVar20 & 3) - 2) && ((uVar20 & 3) != 0)) {
                    /* try { // try from 005c7316 to 005c7318 has its CatchHandler @ 005c7c14 */
        (**(code **)(uVar20 + 0x17))(uVar20 - 1);
      }
    }
    else if ((*local_70 == 0) && (local_70[2] != 0)) {
      (*(code *)PTR_free_00713af8)(local_70[1]);
    }
    goto LAB_005c7319;
  }
  lVar23 = param_2[2];
  if ((ulong)(*param_2 - lVar23) < local_68) {
                    /* try { // try from 005c7a97 to 005c7ab0 has its CatchHandler @ 005c7bf0 */
    FUN_002ca600(param_2,lVar23,local_68,1,1);
    lVar23 = param_2[2];
LAB_005c7018:
    (*(code *)PTR_memcpy_00713ae8)(param_2[1] + lVar23,plVar13,uVar17);
  }
  else if (local_68 != 0) goto LAB_005c7018;
  param_2[2] = lVar23 + uVar17;
  if (uVar20 == 0) {
    return;
  }
LAB_005c7319:
  (*(code *)PTR_free_00713af8)(plVar13);
  return;
}

