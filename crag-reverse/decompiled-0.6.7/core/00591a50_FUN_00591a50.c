// FUN_00591a50

void FUN_00591a50(undefined8 *param_1,ulong *param_2,long param_3,long param_4,undefined8 param_5,
                 long param_6,long param_7,long param_8,ulong param_9,long *param_10)

{
  undefined *puVar1;
  ulong *puVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long extraout_RDX;
  ulong uVar9;
  code *pcVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long *plVar17;
  undefined8 *puVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  byte bVar22;
  undefined8 local_32d0;
  undefined8 uStack_32c8;
  undefined8 local_32c0;
  undefined8 uStack_32b8;
  undefined4 local_32ac;
  ulong local_32a8;
  ulong local_32a0;
  ulong *local_3298;
  ulong local_3290;
  ulong local_3288;
  long local_3280;
  undefined8 *local_3278;
  ulong local_3270;
  undefined8 local_3268;
  ulong local_3260;
  long local_3258;
  long local_3250;
  ulong local_3248;
  long local_3240;
  undefined1 local_3238 [32];
  int local_3218;
  long local_3160;
  long local_3158;
  undefined8 local_3030;
  undefined1 local_2df8 [528];
  long local_2be8;
  long local_2be0;
  undefined8 local_2bd0;
  long local_2bc8;
  long local_2b48;
  undefined8 local_2b40;
  long local_2b38;
  long local_2ab0;
  undefined8 local_29e8;
  ulong local_29e0 [266];
  long local_2190 [44];
  undefined8 local_2030;
  long local_1938 [267];
  long local_10e0 [22];
  undefined8 local_1030;
  long local_888 [267];
  
  local_1030 = 0;
  local_2030 = 0;
  local_3030 = 0;
  uVar13 = param_2[3];
  if (0xf57403d5d00f5 < uVar13) {
    FUN_006517d0();
    param_3 = extraout_RDX;
  }
  lVar19 = uVar13 * 0x858;
  local_3280 = param_6;
  local_3268 = param_5;
  local_3258 = param_3;
  if (lVar19 == 0) {
    uStack_32c8 = 8;
    local_32d0 = 0;
  }
  else {
    uStack_32c8 = (*(code *)PTR_malloc_00713ae0)(lVar19);
    if (uStack_32c8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,lVar19);
    }
    local_32d0 = uVar13;
  }
  local_32c0 = 0;
  uStack_32b8 = 0;
  local_888[0] = 2;
  local_10e0[0] = 2;
  local_1938[0] = 2;
  local_2190[0] = 2;
  local_3278 = param_1;
  if (uVar13 == 0) {
    uVar20 = 0;
    uVar13 = 0;
LAB_00592118:
    local_32c0 = uVar20;
    uStack_32b8 = uVar13;
LAB_00592122:
                    /* try { // try from 00592122 to 00592129 has its CatchHandler @ 00592b77 */
    FUN_002508a0(param_2);
    param_2[2] = local_32c0;
    param_2[3] = uStack_32b8;
    *param_2 = local_32d0;
    param_2[1] = uStack_32c8;
    *local_3278 = 2;
  }
  else {
    local_3270 = *param_2;
    local_3248 = param_2[1];
    uVar20 = param_2[2];
    local_3288 = 0;
    local_3290 = 0;
    pcVar10 = (code *)PTR_memcpy_00713ae8;
    local_32a8 = local_32d0;
    local_32a0 = uStack_32c8;
    local_3298 = param_2;
    local_3250 = param_4;
    do {
      uVar12 = 0;
      if (local_3270 <= uVar20 + 1) {
        uVar12 = local_3270;
      }
      lVar14 = uVar20 * 0x858;
      uVar20 = (uVar20 - uVar12) + 1;
      param_2[2] = uVar20;
      uVar13 = uVar13 - 1;
      param_2[3] = uVar13;
      lVar19 = *(long *)(local_3248 + lVar14);
      if (lVar19 == 2) break;
      local_3240 = lVar19;
      (*pcVar10)(local_3238,lVar14 + local_3248 + 8,0x850);
                    /* try { // try from 00591bed to 00591c2b has its CatchHandler @ 00592bc9 */
      FUN_006f50c0(&local_29e8,local_2df8);
      if ((int)local_29e8 == 0) {
        if (local_29e8._4_1_ != '\0') goto LAB_00591c40;
        if (local_3218 == -1) {
                    /* try { // try from 00592962 to 0059296d has its CatchHandler @ 00592bcb */
                    /* WARNING: Subroutine does not return */
          FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_io_00711e38);
        }
        local_29e8 = CONCAT44(0x2001,local_3218);
        iVar5 = (*(code *)PTR_poll_00713c40)(&local_29e8,1,0);
        lVar14 = local_2be8;
        lVar19 = local_3258;
        if (iVar5 < 0) goto LAB_00591c40;
        if ((local_29e8 & 0x2038000000000000) != 0) goto LAB_00591c40;
        if (local_2be0 != param_4) goto LAB_00591c40;
        local_3260 = uVar13;
        if (param_4 == 0) {
          bVar22 = 1;
        }
        else {
          bVar22 = 1;
          lVar11 = 0;
          do {
            bVar3 = FUN_00660d10(*(char *)(lVar14 + lVar11) == *(char *)(lVar19 + lVar11));
            lVar11 = lVar11 + 1;
            bVar22 = bVar22 & bVar3;
          } while (param_4 != lVar11);
        }
        cVar4 = FUN_00660d10(bVar22);
        uVar13 = local_3260;
        lVar19 = local_3280;
        param_2 = local_3298;
        pcVar10 = (code *)PTR_memcpy_00713ae8;
        if (cVar4 == '\0') goto LAB_00591c40;
        if (local_3158 != 0) {
          lVar14 = 0;
          do {
            if ((*(long *)(local_3160 + 0x10 + lVar14) == 0xf) &&
               (plVar17 = *(long **)(local_3160 + 8 + lVar14),
               *(long *)((long)plVar17 + 7) == 0x31765f6c6f72746e && *plVar17 == 0x6e6f635f6576696c)
               ) {
              local_32ac = (undefined4)CONCAT71((int7)((ulong)local_3160 >> 8),1);
              goto LAB_00591e0c;
            }
            lVar14 = lVar14 + 0x18;
          } while (local_3158 * 0x18 != lVar14);
        }
        local_32ac = 0;
LAB_00591e0c:
        lVar14 = local_2bc8;
        if ((local_2b48 == -1 || param_7 == 0) || (int)local_888[0] != 2) {
          if (local_2bc8 != local_3280 || (local_10e0[0] != 2 || local_2b48 != -1))
          goto LAB_00591f2a;
          iVar5 = (*(code *)PTR_bcmp_00713b08)(local_2bd0,local_3268,local_3280);
          lVar14 = lVar19;
          if ((iVar5 != 0) || (lVar14 = local_3280, local_2ab0 != -1)) goto LAB_00591f2a;
          plVar17 = local_10e0;
LAB_00592076:
          (*pcVar10)(plVar17,&local_3240,0x858);
          goto LAB_00591cb3;
        }
        if (local_2b38 == param_8) {
          iVar5 = (*(code *)PTR_bcmp_00713b08)(local_2b40,param_7);
          lVar19 = local_3280;
          lVar14 = local_2bc8;
          if (iVar5 == 0) {
            if (local_2bc8 == local_3280) {
              iVar5 = (*(code *)PTR_bcmp_00713b08)(local_2bd0,local_3268,local_3280);
              bVar22 = iVar5 == 0 | (byte)local_32ac;
            }
            else {
              lVar19 = local_2bc8;
              bVar22 = (byte)local_32ac;
            }
            lVar14 = lVar19;
            if (bVar22 != 0) {
              plVar17 = local_888;
              goto LAB_00592076;
            }
          }
        }
LAB_00591f2a:
        if (((((int)local_1938[0] == 2) && (lVar14 == local_3280)) &&
            (iVar5 = (*(code *)PTR_bcmp_00713b08)(local_2bd0,local_3268,local_3280), iVar5 == 0)) &&
           (local_2ab0 == -1)) {
          if ((byte)local_32ac == '\0') goto LAB_00591fbd;
          plVar17 = local_1938;
LAB_00591fae:
          (*pcVar10)(plVar17,&local_3240,0x858);
        }
        else {
          if (((int)local_2190[0] == 2) && (!((char)local_32ac != '\x01' || local_2ab0 != -1))) {
            plVar17 = local_2190;
            goto LAB_00591fae;
          }
LAB_00591fbd:
          (*pcVar10)(&local_29e8,&local_3240,0x858);
          uVar12 = local_3290;
          if (local_3290 == local_32a8) {
                    /* try { // try from 00591fe3 to 00591fec has its CatchHandler @ 00592ad7 */
            FUN_004e4520(&local_32d0);
            local_32a0 = uStack_32c8;
            local_3288 = local_32c0;
            local_32a8 = local_32d0;
            uVar12 = uStack_32b8;
          }
          uVar6 = 0;
          if (local_32a8 <= uVar12 + local_3288) {
            uVar6 = local_32a8;
          }
          uStack_32b8 = uVar12 + 1;
          (*(code *)PTR_memmove_00713b20)
                    (((uVar12 + local_3288) - uVar6) * 0x858 + local_32a0,&local_3240,0x858);
          pcVar10 = (code *)PTR_memcpy_00713ae8;
          local_3290 = uVar12 + 1;
        }
      }
      else {
        if (1 < ((uint)local_29e0[0] & 3) - 2) {
          if ((local_29e0[0] & 3) != 0) {
            (**(code **)(local_29e0[0] + 0x17))(local_29e0[0] - 1);
          }
        }
LAB_00591c40:
        (*pcVar10)(&local_29e8,&local_3240,0x858);
        lVar19 = param_10[2];
        if (lVar19 == *param_10) {
                    /* try { // try from 00591c6c to 00591c73 has its CatchHandler @ 00592ba1 */
          FUN_004ea4e0(param_10);
        }
        pcVar10 = (code *)PTR_memcpy_00713ae8;
        (*(code *)PTR_memcpy_00713ae8)(lVar19 * 0x858 + param_10[1],&local_3240,0x858);
        param_10[2] = lVar19 + 1;
        param_4 = local_3250;
LAB_00591cb3:
      }
    } while (uVar13 != 0);
    puVar18 = local_3278;
    uVar12 = local_3288;
    uVar20 = local_3290;
    uVar13 = local_32a0;
    iVar5 = (int)local_10e0[0];
    if ((int)local_888[0] == 2) {
      if (iVar5 == 2) {
        if (local_1938[0] == 2) {
          if (local_2190[0] == 2) {
            uVar20 = local_3288;
            uVar13 = local_3290;
            if (param_9 < local_3290) {
              uVar12 = local_32a0 + 0x790;
              uVar6 = local_32a8;
              local_3270 = uVar12;
LAB_005921d6:
              uVar8 = local_32a0;
              puVar1 = PTR_memcpy_00713ae8;
              uVar15 = uVar6;
              if (uVar20 < uVar6) {
                uVar15 = 0;
              }
              uVar9 = uVar20 - uVar15;
              uVar7 = uVar6 - uVar9;
              uVar16 = uVar9 + uVar13;
              if (uVar7 < uVar13) {
                uVar16 = uVar6;
              }
              lVar19 = uVar13 - uVar7;
              if (uVar13 < uVar7) {
                lVar19 = 0;
              }
              uVar21 = 0;
              if (uVar9 != uVar16) {
                uVar16 = uVar7;
                if (uVar13 < uVar7) {
                  uVar16 = uVar13;
                }
                lVar14 = 0;
                uVar21 = 0;
                do {
                  if (*(long *)(uVar20 * 0x858 + uVar15 * -0x858 + uVar12 + lVar14) == -1)
                  goto LAB_0059231f;
                  uVar21 = uVar21 + 1;
                  lVar14 = lVar14 + 0x858;
                } while (uVar16 * 0x858 != lVar14);
              }
              if (uVar7 < uVar13) {
                lVar14 = 0;
                do {
                  if (*(long *)(uVar12 + lVar14) == -1) goto LAB_0059231f;
                  uVar21 = uVar21 + 1;
                  lVar14 = lVar14 + 0x858;
                } while (lVar19 * 0x858 != lVar14);
              }
              uVar12 = 0;
              if (uVar6 <= uVar20 + 1) {
                uVar12 = uVar6;
              }
              uVar8 = (uVar20 - uVar12) + 1;
              uVar13 = uVar13 - 1;
              uVar12 = *(ulong *)(local_32a0 + uVar20 * 0x858);
              (*(code *)PTR_memcpy_00713ae8)(&local_3240,local_32a0 + uVar20 * 0x858 + 8,0x850);
              if (uVar12 != 2) {
                local_29e8 = uVar12;
                (*(code *)puVar1)(local_29e0,&local_3240,0x850);
                lVar19 = param_10[2];
                if (lVar19 == *param_10) {
                    /* try { // try from 00592312 to 00592319 has its CatchHandler @ 00592af1 */
                  FUN_004ea4e0(param_10);
                }
                (*(code *)PTR_memcpy_00713ae8)(lVar19 * 0x858 + param_10[1],&local_29e8,0x858);
                param_10[2] = lVar19 + 1;
                uVar12 = local_3270;
                uVar20 = uVar8;
                goto LAB_005921c5;
              }
              param_2 = local_3298;
              local_32c0 = uVar8;
              uStack_32b8 = uVar13;
              goto LAB_00592122;
            }
            param_2 = local_3298;
            goto LAB_00592118;
          }
          (*(code *)PTR_memcpy_00713ae8)(&local_29e8,local_2190,0x858);
          puVar2 = local_3298;
                    /* try { // try from 005928f5 to 00592901 has its CatchHandler @ 005929e1 */
          FUN_002508a0(local_3298);
          *(undefined4 *)(puVar2 + 2) = (undefined4)local_32c0;
          *(undefined4 *)((long)puVar2 + 0x14) = local_32c0._4_4_;
          *(undefined4 *)(puVar2 + 3) = (undefined4)uStack_32b8;
          *(undefined4 *)((long)puVar2 + 0x1c) = uStack_32b8._4_4_;
          *(undefined4 *)puVar2 = (undefined4)local_32d0;
          *(undefined4 *)((long)puVar2 + 4) = local_32d0._4_4_;
          *(undefined4 *)(puVar2 + 1) = (undefined4)uStack_32c8;
          *(undefined4 *)((long)puVar2 + 0xc) = uStack_32c8._4_4_;
          plVar17 = local_2190;
        }
        else {
          (*(code *)PTR_memcpy_00713ae8)(&local_3240,local_1938,0x858);
          if ((int)local_2190[0] != 2) {
            (*(code *)PTR_memcpy_00713ae8)(&local_29e8,local_2190,0x858);
            uVar6 = local_32a8;
            if (uVar20 == local_32a8) {
                    /* try { // try from 0059285d to 00592866 has its CatchHandler @ 0059297d */
              FUN_004e4520(&local_32d0);
              uVar6 = local_32d0;
              uVar13 = uStack_32c8;
              uVar20 = uStack_32b8;
              uVar12 = local_32c0;
            }
            uStack_32b8 = uVar20 + 1;
            uVar8 = 0;
            if (uVar6 <= uVar12 + uVar20) {
              uVar8 = uVar6;
            }
            (*(code *)PTR_memmove_00713b20)
                      (((uVar12 + uVar20) - uVar8) * 0x858 + uVar13,local_2190,0x858);
          }
                    /* try { // try from 005928b0 to 005928bc has its CatchHandler @ 00592a5b */
          puVar2 = local_3298;
          FUN_002508a0(local_3298);
          *(undefined4 *)(puVar2 + 2) = (undefined4)local_32c0;
          *(undefined4 *)((long)puVar2 + 0x14) = local_32c0._4_4_;
          *(undefined4 *)(puVar2 + 3) = (undefined4)uStack_32b8;
          *(undefined4 *)((long)puVar2 + 0x1c) = uStack_32b8._4_4_;
          *(undefined4 *)puVar2 = (undefined4)local_32d0;
          *(undefined4 *)((long)puVar2 + 4) = local_32d0._4_4_;
          *(undefined4 *)(puVar2 + 1) = (undefined4)uStack_32c8;
          *(undefined4 *)((long)puVar2 + 0xc) = uStack_32c8._4_4_;
          plVar17 = &local_3240;
        }
      }
      else {
        (*(code *)PTR_memcpy_00713ae8)(&local_3240,local_10e0,0x858);
        puVar18 = local_3278;
        if ((int)local_1938[0] != 2) {
          (*(code *)PTR_memcpy_00713ae8)(&local_29e8,local_1938,0x858);
          if (uVar20 == local_32a8) {
                    /* try { // try from 005924ee to 005924f7 has its CatchHandler @ 00592a18 */
            FUN_004e4520(&local_32d0);
            local_32a8 = local_32d0;
            uVar12 = local_32c0;
            uVar13 = uStack_32c8;
            uVar20 = uStack_32b8;
          }
          uVar12 = uVar12 - 1;
          if (CARRY8(uVar12,local_32a8)) {
            uVar12 = uVar12 + local_32a8;
          }
          uVar20 = uVar20 + 1;
          local_32c0 = uVar12;
          uStack_32b8 = uVar20;
          (*(code *)PTR_memmove_00713b20)(uVar12 * 0x858 + uVar13,local_1938,0x858);
        }
        if ((int)local_2190[0] != 2) {
          (*(code *)PTR_memcpy_00713ae8)(&local_29e8,local_2190,0x858);
          uVar6 = local_32a8;
          if (uVar20 == local_32a8) {
                    /* try { // try from 00592582 to 0059258b has its CatchHandler @ 005929be */
            FUN_004e4520(&local_32d0);
            uVar6 = local_32d0;
            uVar12 = local_32c0;
            uVar13 = uStack_32c8;
            uVar20 = uStack_32b8;
          }
          uStack_32b8 = uVar20 + 1;
          uVar8 = 0;
          if (uVar6 <= uVar12 + uVar20) {
            uVar8 = uVar6;
          }
          (*(code *)PTR_memmove_00713b20)
                    (((uVar12 + uVar20) - uVar8) * 0x858 + uVar13,local_2190,0x858);
        }
                    /* try { // try from 005925d5 to 005925e1 has its CatchHandler @ 00592b19 */
        puVar2 = local_3298;
        FUN_002508a0(local_3298);
        *(undefined4 *)(puVar2 + 2) = (undefined4)local_32c0;
        *(undefined4 *)((long)puVar2 + 0x14) = local_32c0._4_4_;
        *(undefined4 *)(puVar2 + 3) = (undefined4)uStack_32b8;
        *(undefined4 *)((long)puVar2 + 0x1c) = uStack_32b8._4_4_;
        *(undefined4 *)puVar2 = (undefined4)local_32d0;
        *(undefined4 *)((long)puVar2 + 4) = local_32d0._4_4_;
        *(undefined4 *)(puVar2 + 1) = (undefined4)uStack_32c8;
        *(undefined4 *)((long)puVar2 + 0xc) = uStack_32c8._4_4_;
        plVar17 = &local_3240;
      }
    }
    else {
      (*(code *)PTR_memcpy_00713ae8)(&local_3240,local_888,0x858);
      if (iVar5 == 2) {
        uVar13 = local_32a8;
        puVar18 = local_3278;
      }
      else {
        (*(code *)PTR_memcpy_00713ae8)(&local_29e8,local_10e0,0x858);
        puVar18 = local_3278;
        uVar13 = local_32a8;
        if (local_3290 == local_32a8) {
                    /* try { // try from 00592637 to 00592640 has its CatchHandler @ 00592ab2 */
          FUN_004e4520(&local_32d0);
          local_32a0 = uStack_32c8;
          local_3290 = uStack_32b8;
          uVar12 = local_32c0;
          uVar13 = local_32d0;
        }
        uVar12 = uVar12 - 1;
        if (CARRY8(uVar12,uVar13)) {
          uVar12 = uVar12 + uVar13;
        }
        uStack_32b8 = local_3290 + 1;
        local_32c0 = uVar12;
        local_3290 = uStack_32b8;
        (*(code *)PTR_memmove_00713b20)(uVar12 * 0x858 + local_32a0,local_10e0,0x858);
      }
      if ((int)local_1938[0] != 2) {
        (*(code *)PTR_memcpy_00713ae8)(&local_29e8,local_1938,0x858);
        uVar20 = local_3290;
        if (local_3290 == uVar13) {
                    /* try { // try from 005926de to 005926e7 has its CatchHandler @ 00592a91 */
          FUN_004e4520(&local_32d0);
          local_32a0 = uStack_32c8;
          uVar20 = uStack_32b8;
          uVar12 = local_32c0;
          uVar13 = local_32d0;
        }
        uVar6 = 0;
        if (uVar13 <= uVar20 + uVar12) {
          uVar6 = uVar13;
        }
        uStack_32b8 = uVar20 + 1;
        (*(code *)PTR_memmove_00713b20)
                  (((uVar20 + uVar12) - uVar6) * 0x858 + local_32a0,local_1938,0x858);
        local_3290 = uVar20 + 1;
      }
      if ((int)local_2190[0] != 2) {
        (*(code *)PTR_memcpy_00713ae8)(&local_29e8,local_2190,0x858);
        uVar20 = local_3290;
        if (local_3290 == uVar13) {
                    /* try { // try from 00592777 to 00592780 has its CatchHandler @ 00592a3b */
          FUN_004e4520(&local_32d0);
          local_32a0 = uStack_32c8;
          uVar20 = uStack_32b8;
          uVar12 = local_32c0;
          uVar13 = local_32d0;
        }
        uStack_32b8 = uVar20 + 1;
        uVar6 = 0;
        if (uVar13 <= uVar12 + uVar20) {
          uVar6 = uVar13;
        }
        (*(code *)PTR_memmove_00713b20)
                  (((uVar12 + uVar20) - uVar6) * 0x858 + local_32a0,local_2190,0x858);
      }
                    /* try { // try from 005927d1 to 005927dd has its CatchHandler @ 00592b4a */
      puVar2 = local_3298;
      FUN_002508a0(local_3298);
      *(undefined4 *)(puVar2 + 2) = (undefined4)local_32c0;
      *(undefined4 *)((long)puVar2 + 0x14) = local_32c0._4_4_;
      *(undefined4 *)(puVar2 + 3) = (undefined4)uStack_32b8;
      *(undefined4 *)((long)puVar2 + 0x1c) = uStack_32b8._4_4_;
      *(undefined4 *)puVar2 = (undefined4)local_32d0;
      *(undefined4 *)((long)puVar2 + 4) = local_32d0._4_4_;
      *(undefined4 *)(puVar2 + 1) = (undefined4)uStack_32c8;
      *(undefined4 *)((long)puVar2 + 0xc) = uStack_32c8._4_4_;
      plVar17 = &local_3240;
    }
    (*(code *)PTR_memcpy_00713ae8)(puVar18,plVar17,0x858);
  }
  return;
LAB_0059231f:
  if (uVar21 < uVar13) {
    uVar12 = 0;
    if (uVar6 <= uVar20 + uVar21) {
      uVar12 = uVar6;
    }
    lVar19 = (uVar20 + uVar21) - uVar12;
    uVar12 = *(ulong *)(local_32a0 + lVar19 * 0x858);
    local_3288 = uVar20;
    (*(code *)PTR_memcpy_00713ae8)(&local_29e8,local_32a0 + lVar19 * 0x858 + 8,0x850);
    local_3290 = uVar13;
    if (~uVar21 + uVar13 < uVar21) {
      uVar13 = 0;
      if (uVar6 <= lVar19 + 1U) {
        uVar13 = uVar6;
      }
      FUN_004cbf30(uVar6,uVar8,(lVar19 - uVar13) + 1,lVar19);
      uVar20 = local_3288;
    }
    else {
      uVar13 = 0;
      if (uVar6 <= local_3288 + 1) {
        uVar13 = uVar6;
      }
      uVar20 = (local_3288 - uVar13) + 1;
      FUN_004cbf30(uVar6,uVar8,local_3288,uVar20,uVar21);
    }
    puVar1 = PTR_memcpy_00713ae8;
    uVar13 = local_3290 - 1;
    (*(code *)PTR_memcpy_00713ae8)(&local_3240,&local_29e8,0x850);
    if (uVar12 == 2) {
      uVar12 = local_3270;
      uVar6 = local_32a8;
    }
    else {
      local_29e8 = uVar12;
      (*(code *)puVar1)(local_29e0,&local_3240,0x850);
      lVar19 = param_10[2];
      if (lVar19 == *param_10) {
                    /* try { // try from 00592458 to 0059245f has its CatchHandler @ 0059299a */
        FUN_004ea4e0(param_10);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar19 * 0x858 + param_10[1],&local_29e8,0x858);
      param_10[2] = lVar19 + 1;
      uVar12 = local_3270;
      uVar6 = local_32a8;
    }
  }
LAB_005921c5:
  param_2 = local_3298;
  if (uVar13 <= param_9) goto LAB_00592118;
  goto LAB_005921d6;
}

