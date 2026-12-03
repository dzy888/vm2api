// FUN_00683f50

void FUN_00683f50(ulong *param_1)

{
  char *pcVar1;
  char *pcVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  char cVar15;
  ulong uVar16;
  uint uVar17;
  undefined **ppuVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  bool bVar23;
  undefined **local_a0;
  undefined8 local_98;
  ulong uStack_90;
  ulong local_88;
  undefined8 uStack_80;
  ulong local_78;
  ulong local_68;
  long local_60;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  long local_40;
  ulong local_38;
  
  uVar9 = param_1[1];
  uVar22 = param_1[2];
                    /* try { // try from 00683f6c to 00683f88 has its CatchHandler @ 006847d2 */
  FUN_0065bc80(&local_98,uVar9,uVar22,&DAT_0018c1d0,9);
  if ((char)local_98 == '\0') {
    if (uStack_80._2_1_ == '\0') {
      if (local_88 != 0) {
        if (local_88 < local_48) {
          if (-0x41 < *(char *)(local_50 + local_88)) goto LAB_00684135;
        }
        else if (local_88 == local_48) {
LAB_00684135:
          bVar4 = *(byte *)((local_50 - 1) + local_88);
          uVar17 = (uint)bVar4;
          if ((char)bVar4 < '\0') {
            bVar5 = *(byte *)((local_50 - 2) + local_88);
            if ((char)bVar5 < -0x40) {
              bVar6 = *(byte *)((local_50 - 3) + local_88);
              if ((char)bVar6 < -0x40) {
                uVar17 = bVar6 & 0x3f | (*(byte *)((local_50 - 4) + local_88) & 7) << 6;
              }
              else {
                uVar17 = bVar6 & 0xf;
              }
              uVar17 = bVar5 & 0x3f | uVar17 << 6;
            }
            else {
              uVar17 = bVar5 & 0x1f;
            }
            uVar17 = bVar4 & 0x3f | uVar17 << 6;
          }
          uVar13 = local_88;
          if ((uStack_80 & 0x100) != 0) {
LAB_0068431a:
            uVar21 = uVar13 + 9;
            ppuVar18 = &PTR_s__work_vendor_serde_json_1_0_154__007102c0;
            uVar16 = uVar21;
            do {
              local_88 = uVar22;
              local_48 = uVar22;
              local_50 = uVar9;
              if (uVar16 != 0) {
                if (uVar16 < uVar22) {
                  if (*(char *)(uVar9 + uVar16) < -0x40) goto LAB_006847a5;
                }
                else if (uVar16 != uVar22) {
LAB_006847a5:
                  uVar21 = uVar16;
                  goto LAB_00684768;
                }
              }
              uVar14 = uVar22;
              if ((uVar22 == uVar16) ||
                 (uVar14 = uVar16, 9 < (byte)(*(char *)(uVar9 + uVar16) - 0x30U)))
              goto joined_r0x00684378;
              uVar16 = uVar16 + 1;
            } while( true );
          }
          uVar13 = 0xffffffffffffffff;
          if ((0x7f < uVar17) && (uVar13 = 0xfffffffffffffffe, 0x7ff < uVar17)) {
            uVar13 = (ulong)(uVar17 < 0x10000) | 0xfffffffffffffffc;
          }
          uVar13 = local_88 + uVar13;
          if (uVar13 == 0) {
            uVar13 = 0;
            goto LAB_0068431a;
          }
          local_88 = uVar13;
          if (uVar13 < local_48) {
            if (-0x41 < *(char *)(local_50 + uVar13)) goto LAB_0068431a;
          }
          else if (uVar13 == local_48) goto LAB_0068431a;
        }
        ppuVar18 = &PTR_s__rustc_48a229ceaefd4985c50990b14_007104b8;
        uVar21 = 0;
        goto LAB_00684768;
      }
      uVar13 = 0;
      if ((uStack_80 & 0x100) != 0) goto LAB_0068431a;
    }
  }
  else if (local_60 == -1) {
    uVar21 = local_68 - local_38;
    if (uVar21 < local_48) {
      uVar16 = local_88 - 1;
      if (uVar16 < local_38) {
LAB_00684167:
        uVar13 = uVar21;
        if ((local_78 >> ((ulong)*(byte *)(local_50 + uVar13) & 0x3f) & 1) != 0) {
          uVar21 = local_88;
          do {
            if (uVar21 == 0) {
              uVar21 = local_88;
              goto LAB_006841b0;
            }
            uVar16 = uVar21 - 1;
            pcVar2 = (char *)(local_40 + -1 + uVar21);
            pcVar1 = (char *)((local_50 - 1) + uVar13 + uVar21);
            uVar21 = uVar16;
          } while (*pcVar2 == *pcVar1);
          uVar13 = (local_68 - local_88) + uVar16;
        }
        goto LAB_00684158;
      }
      if (local_88 != 0) {
        local_a0 = &PTR_s__rustc_48a229ceaefd4985c50990b14_00710220;
        if ((local_78 >> ((ulong)*(byte *)(local_50 + uVar21) & 0x3f) & 1) == 0) {
          local_68 = local_68 + local_38 * -2;
          do {
            if (local_48 <= local_68) goto LAB_006843c9;
            pbVar3 = (byte *)(local_50 + local_68);
            local_68 = local_68 - local_38;
          } while ((local_78 >> ((ulong)*pbVar3 & 0x3f) & 1) == 0);
        }
LAB_0068478e:
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(uVar16,local_38,local_a0);
      }
      do {
        while (uVar13 = uVar21, (local_78 >> ((ulong)*(byte *)(local_50 + uVar13) & 0x3f) & 1) == 0)
        {
          uVar21 = uVar13 - local_38;
          local_68 = uVar13;
          if (local_48 <= uVar13 - local_38) goto LAB_006843c9;
        }
        uVar21 = 0;
        do {
          if (local_38 == uVar21) goto LAB_0068431a;
          pcVar1 = (char *)(local_40 + uVar21);
          pcVar2 = (char *)(local_50 + uVar13 + uVar21);
          uVar21 = uVar21 + 1;
        } while (*pcVar1 == *pcVar2);
        uVar21 = (local_68 - uStack_80) - local_38;
        local_68 = local_68 - uStack_80;
      } while (uVar21 < local_48);
    }
  }
  else {
    uVar13 = local_68 - local_38;
    if (uVar13 < local_48) {
      local_a0 = &PTR_s__rustc_48a229ceaefd4985c50990b14_00710220;
LAB_00684012:
      do {
        uVar16 = uVar13;
        if ((local_78 >> ((ulong)*(byte *)(local_50 + uVar13) & 0x3f) & 1) != 0) {
          uVar16 = local_88;
          if (local_58 < local_88) {
            uVar16 = local_58;
          }
          do {
            uVar16 = uVar16 - 1;
            if (uVar16 == 0xffffffffffffffff) {
              uVar16 = local_88;
              goto LAB_00684070;
            }
            if (local_38 <= uVar16) goto LAB_0068478e;
          } while (*(char *)(local_40 + uVar16) == *(char *)(local_50 + uVar13 + uVar16));
          uVar16 = (local_68 - local_88) + uVar16;
        }
        uVar13 = uVar16 - local_38;
        local_68 = uVar16;
        local_58 = local_38;
      } while (uVar13 < local_48);
    }
  }
  goto LAB_006843c9;
  while (pcVar1 = (char *)(local_40 + uVar21), pcVar2 = (char *)(local_50 + uVar13 + uVar21),
        uVar21 = uVar21 + 1, *pcVar1 == *pcVar2) {
LAB_006841b0:
    if (local_38 == uVar21) goto LAB_0068431a;
  }
  uVar13 = local_68 - uStack_80;
LAB_00684158:
  uVar21 = uVar13 - local_38;
  local_68 = uVar13;
  if (local_48 <= uVar13 - local_38) goto LAB_006843c9;
  goto LAB_00684167;
  while( true ) {
    if (local_38 <= uVar16) {
      local_a0 = &PTR_s__rustc_48a229ceaefd4985c50990b14_00710208;
      goto LAB_0068478e;
    }
    pcVar1 = (char *)(local_40 + uVar16);
    pcVar2 = (char *)(local_50 + uVar13 + uVar16);
    uVar16 = uVar16 + 1;
    if (*pcVar1 != *pcVar2) break;
LAB_00684070:
    if (local_58 <= uVar16) goto LAB_0068431a;
  }
  local_68 = local_68 - uStack_80;
  uVar13 = local_68 - local_38;
  local_58 = uStack_80;
  if (local_48 <= uVar13) goto LAB_006843c9;
  goto LAB_00684012;
joined_r0x00684378:
  if (uVar16 != 0) {
    ppuVar18 = &PTR_s__work_vendor_serde_json_1_0_154__007102d8;
    if (uVar14 < uVar22) {
      if (*(char *)(uVar9 + uVar14) < -0x40) goto LAB_00684396;
    }
    else if (uVar22 != uVar14) {
LAB_00684396:
      uVar21 = uVar14;
      goto LAB_00684768;
    }
  }
  if ((7 < uVar22 - uVar14) && (*(long *)(uVar9 + uVar14) == 0x206e6d756c6f6320)) {
    uVar16 = uVar14 + 8;
    ppuVar18 = &PTR_s__work_vendor_serde_json_1_0_154__007102f0;
    uVar19 = uVar16;
    do {
      if (uVar19 != 0) {
        if (uVar19 < uVar22) {
          if (*(char *)(uVar9 + uVar19) < -0x40) goto LAB_006847b0;
        }
        else if (uVar19 != uVar22) {
LAB_006847b0:
          uVar21 = uVar19;
          goto LAB_00684768;
        }
      }
      if (uVar22 == uVar19) {
        uVar19 = uVar22;
        goto LAB_006844e0;
      }
      if (9 < (byte)(*(char *)(uVar9 + uVar19) - 0x30U)) goto LAB_006844d7;
      uVar19 = uVar19 + 1;
    } while( true );
  }
  goto LAB_006843c9;
LAB_006844d7:
  if (uVar22 <= uVar19) {
LAB_006844e0:
    ppuVar18 = &PTR_s__work_vendor_serde_json_1_0_154__00710308;
    if ((uVar14 < uVar21) ||
       (((uVar21 != 0 && (*(char *)(uVar9 + uVar21) < -0x40)) || (*(char *)(uVar9 + uVar14) < -0x40)
        ))) {
      local_88 = uVar14;
      goto LAB_00684768;
    }
    uVar20 = uVar14 - uVar21;
    if (uVar20 == 0) {
      uVar21 = 0;
      uVar16 = 0;
      goto LAB_006843cf;
    }
    if (uVar20 == 1) {
      cVar15 = *(char *)(uVar9 + uVar21);
      if ((cVar15 != '+') && (cVar15 != '-')) goto LAB_0068453e;
    }
    else {
      cVar15 = *(char *)(uVar9 + uVar21);
LAB_0068453e:
      uVar11 = (ulong)(cVar15 == '+');
      if (uVar20 - uVar11 < 0x11) {
        if (uVar20 == uVar11) {
          uVar21 = 0;
        }
        else {
          uVar21 = 0;
          uVar20 = uVar13;
          do {
            uVar17 = *(byte *)(uVar11 + uVar9 + 9 + uVar20) - 0x30;
            if (9 < uVar17) goto LAB_006845e2;
            uVar21 = (ulong)uVar17 + uVar21 * 10;
            uVar20 = uVar20 + 1;
          } while ((-uVar11 + uVar14) - 9 != uVar20);
        }
LAB_006845ed:
        ppuVar18 = &PTR_s__work_vendor_serde_json_1_0_154__00710320;
        if (((uVar19 < uVar16) || (uVar22 < uVar19)) ||
           ((uVar16 != uVar22 && ((uVar16 != 0 && (*(char *)(uVar9 + uVar16) < -0x40)))))) {
          local_88 = uVar19;
          uVar21 = uVar16;
LAB_00684768:
                    /* try { // try from 00684768 to 006847a2 has its CatchHandler @ 006847d2 */
                    /* WARNING: Subroutine does not return */
          FUN_0065c2e0(local_50,local_48,uVar21,local_88,ppuVar18);
        }
        uVar20 = uVar19 - uVar16;
        if (uVar20 == 0) {
          uVar21 = 0;
          uVar16 = 0;
          goto LAB_006843cf;
        }
        if (uVar20 == 1) {
          cVar15 = *(char *)(uVar9 + uVar16);
          if ((cVar15 == '+') || (cVar15 == '-')) goto LAB_006843c9;
        }
        else {
          cVar15 = *(char *)(uVar9 + uVar16);
        }
        uVar11 = (ulong)(cVar15 == '+');
        if (uVar20 - uVar11 < 0x11) {
          if (uVar20 == uVar11) {
            uVar16 = 0;
          }
          else {
            uVar16 = 0;
            do {
              uVar17 = *(byte *)(uVar11 + uVar9 + 8 + uVar14) - 0x30;
              if (9 < uVar17) goto LAB_006843c9;
              ppuVar18 = (undefined **)(uVar16 * 5);
              uVar16 = (ulong)uVar17 + uVar16 * 10;
              uVar14 = uVar14 + 1;
            } while ((-uVar11 + uVar19) - 8 != uVar14);
          }
LAB_006846fe:
          if (uVar13 <= uVar22) {
            bVar23 = uVar13 < uVar22;
            uVar22 = uVar13;
            if ((bVar23 && uVar13 != 0) && (*(char *)(uVar9 + uVar13) < -0x40)) {
                    /* try { // try from 00684727 to 00684743 has its CatchHandler @ 006847d2 */
                    /* WARNING: Subroutine does not return */
              FUN_0065a970("assertion failed: self.is_char_boundary(new_len)",0x30,
                           &PTR_s__work_vendor_serde_json_1_0_154__00710338,
                           CONCAT71((int7)(uVar14 >> 8),bVar23 && uVar13 != 0),ppuVar18);
            }
          }
          goto LAB_006843cf;
        }
        ppuVar18 = (undefined **)(uVar11 + uVar9 + 8);
        uVar16 = 0;
        while( true ) {
          if ((uVar19 + -uVar11) - 8 == uVar14) goto LAB_006846fe;
          auVar8._8_8_ = 0;
          auVar8._0_8_ = uVar16;
          uVar20 = SUB168(auVar8 * ZEXT816(10),0);
          if (SUB168(auVar8 * ZEXT816(10),8) != 0) break;
          uVar17 = *(byte *)((long)ppuVar18 + uVar14) - 0x30;
          uVar16 = uVar20 + uVar17;
          if ((9 < uVar17) || (uVar14 = uVar14 + 1, CARRY8(uVar20,(ulong)uVar17))) break;
        }
        goto LAB_006843c9;
      }
      uVar21 = 0;
      uVar20 = uVar13;
      while( true ) {
        if ((uVar14 + -uVar11) - 9 == uVar20) goto LAB_006845ed;
        auVar7._8_8_ = 0;
        auVar7._0_8_ = uVar21;
        uVar12 = SUB168(auVar7 * ZEXT816(10),0);
        if (SUB168(auVar7 * ZEXT816(10),8) != 0) break;
        uVar17 = *(byte *)(uVar11 + uVar9 + 9 + uVar20) - 0x30;
        uVar21 = uVar12 + uVar17;
        if ((9 < uVar17) || (uVar20 = uVar20 + 1, CARRY8(uVar12,(ulong)uVar17))) break;
      }
    }
LAB_006845e2:
    uVar16 = 0;
    uVar21 = 0;
    goto LAB_006843cf;
  }
LAB_006843c9:
  uVar21 = 0;
  uVar16 = 0;
LAB_006843cf:
  if (uVar22 < *param_1) {
    if (uVar22 == 0) {
      (*(code *)PTR_free_00713af8)(uVar9);
      uVar9 = 1;
    }
    else {
      uVar9 = (*(code *)PTR_realloc_00713ba0)(uVar9,uVar22);
      if (uVar9 == 0) {
                    /* try { // try from 006843ef to 006843fb has its CatchHandler @ 006847be */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar22);
      }
    }
  }
  local_98 = 0;
  uStack_90 = uVar9;
  local_88 = uVar22;
  uStack_80 = uVar21;
  local_78 = uVar16;
  puVar10 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x28);
  if (puVar10 == (undefined8 *)0x0) {
                    /* try { // try from 00684746 to 00684754 has its CatchHandler @ 006847ec */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x28);
  }
  puVar10[4] = local_78;
  puVar10[2] = local_88;
  puVar10[3] = uStack_80;
  *puVar10 = local_98;
  puVar10[1] = uStack_90;
  return;
}

