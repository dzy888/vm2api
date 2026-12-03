// FUN_006e3220

void FUN_006e3220(undefined8 *param_1,long *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  code *pcVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  long *plVar13;
  uint *puVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  int *piVar18;
  undefined8 *puVar19;
  undefined8 uVar20;
  bool bVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [12];
  ulong local_268;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined **local_248;
  ulong uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  int local_228;
  uint uStack_224;
  uint uStack_220;
  undefined4 uStack_21c;
  int local_218;
  int iStack_214;
  ulong local_210;
  long *local_208;
  undefined4 local_200;
  uint uStack_1fc;
  undefined8 uStack_1f8;
  long local_1f0;
  undefined8 uStack_1e8;
  undefined1 uStack_1e0;
  undefined7 local_1df;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  uint uStack_1d0;
  undefined4 uStack_1cc;
  int local_1c8;
  int local_1c4;
  ulong local_1c0;
  ulong local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  ulong local_190;
  ulong local_188;
  undefined8 uStack_180;
  undefined **local_178;
  ulong uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  ulong local_158;
  undefined8 *puStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined **local_138;
  undefined1 *puStack_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  ulong local_118;
  undefined **local_108;
  ulong uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  ulong local_e8;
  undefined8 *puStack_e0;
  undefined8 local_d8;
  undefined8 local_c8;
  undefined8 uStack_c0;
  long local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  undefined8 uStack_94;
  undefined8 local_88;
  undefined8 uStack_80;
  ulong local_78;
  ulong local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  
  if ((char)param_2[3] == '\0') {
    auVar22 = (*(code *)PTR_malloc_00713ae0)(0x28);
    plVar13 = auVar22._0_8_;
    if (plVar13 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(8,0x28);
    }
    *plVar13 = 1;
    plVar13[1] = 1;
    plVar13[2] = 0;
    plVar13[3] = 0;
    *(undefined4 *)(plVar13 + 4) = 0;
    LOCK();
    lVar16 = *plVar13;
    *plVar13 = *plVar13 + 1;
    UNLOCK();
    if (*plVar13 != 0 && SCARRY8(lVar16,1) == *plVar13 < 0) {
      local_268 = 0xffffffffffffffff;
      iStack_214 = -1;
      puVar19 = (undefined8 *)0x0;
      goto LAB_006e3350;
    }
    goto LAB_006e3b88;
  }
  local_268 = param_2[2];
  lVar16 = *param_2;
  uVar15 = param_2[1];
  iVar9 = (*(code *)PTR_epoll_create1_00714060)(0x80000);
  if (iVar9 < 0) {
    piVar18 = (int *)(*(code *)PTR___errno_location_00713b48)();
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_0070fca8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_0070fca8;
    }
    uVar15 = (long)*piVar18 << 0x20 | 2;
    goto LAB_006e362f;
  }
  iVar10 = (*(code *)PTR_eventfd_00713cb8)(0,0x80800);
  if (iVar10 < 0) {
    puVar14 = (uint *)(*(code *)PTR___errno_location_00713b48)();
    uVar15 = (ulong)*puVar14;
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_0070fca8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_0070fca8;
    }
LAB_006e361e:
    uVar15 = uVar15 << 0x20 | 2;
  }
  else {
    local_258 = 0x80002001;
    uStack_254 = 0;
    uStack_250 = 0;
    iVar11 = (*(code *)PTR_epoll_ctl_00713b60)(iVar9,1,iVar10,&local_258);
    if (iVar11 < 0) {
      puVar14 = (uint *)(*(code *)PTR___errno_location_00713b48)();
      uVar15 = (ulong)*puVar14;
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_0070fca8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_0070fca8;
      }
      (*(code *)PTR_close_00713b10)(iVar10);
      goto LAB_006e361e;
    }
    iVar11 = (*(code *)PTR_fcntl_00713bf0)(iVar9,0x406,3);
    if (iVar11 == -1) {
      piVar18 = (int *)(*(code *)PTR___errno_location_00713b48)();
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      }
      uVar15 = (long)*piVar18 << 0x20 | 2;
      (*(code *)PTR_close_00713b10)(iVar10);
    }
    else {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = local_268;
      lVar12 = SUB168(auVar1 * ZEXT816(0xc),0);
      local_210 = uVar15;
      if (!(bool)(~(SUB168(auVar1 * ZEXT816(0xc),8) != 0) & -1 < lVar12)) {
                    /* try { // try from 006e32f6 to 006e32fa has its CatchHandler @ 006e3c69 */
        FUN_006517d0();
        goto LAB_006e3b88;
      }
      if (lVar12 == 0) {
        uVar15 = 1;
        local_268 = 0;
        if (lVar16 == 0) goto LAB_006e36df;
LAB_006e36a6:
        auVar2._8_8_ = 0;
        auVar2._0_8_ = local_210;
        lVar16 = SUB168(auVar2 * ZEXT816(0xc),0);
        if (!(bool)(~(SUB168(auVar2 * ZEXT816(0xc),8) != 0) & -1 < lVar16)) {
                    /* try { // try from 006e36bd to 006e36c1 has its CatchHandler @ 006e3c4c */
          FUN_006517d0();
LAB_006e3b88:
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        if (lVar16 == 0) {
          uStack_240 = 0;
          local_238 = 1;
        }
        else {
          local_238 = (*(code *)PTR_malloc_00713ae0)(lVar16);
          if (local_238 == 0) {
                    /* try { // try from 006e3b7b to 006e3b87 has its CatchHandler @ 006e3c4c */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar16);
          }
          uStack_240 = local_210;
        }
      }
      else {
        uVar15 = (*(code *)PTR_malloc_00713ae0)(lVar12);
        if (uVar15 == 0) {
                    /* try { // try from 006e3b68 to 006e3b78 has its CatchHandler @ 006e3c69 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar12);
        }
        if (lVar16 != 0) goto LAB_006e36a6;
LAB_006e36df:
        uStack_240 = 0xffffffffffffffff;
        local_238 = local_210;
      }
      uStack_224 = uStack_224 & 0xffffff00;
      local_258 = (undefined4)local_268;
      uVar5 = local_258;
      uStack_254 = (undefined4)(local_268 >> 0x20);
      uVar6 = uStack_254;
      uStack_250 = (undefined4)uVar15;
      uVar7 = uStack_250;
      uStack_24c = (undefined4)(uVar15 >> 0x20);
      uVar8 = uStack_24c;
      local_248 = (undefined **)0x0;
      uStack_230 = 0;
      local_228 = iVar9;
      local_1f0 = (*(code *)PTR_malloc_00713ae0)(0x80);
      if (local_1f0 == 0) {
                    /* try { // try from 006e3b57 to 006e3b65 has its CatchHandler @ 006e3b97 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(8,0x80);
      }
      local_190 = CONCAT44(uStack_224,local_228);
      local_128 = (undefined4)local_238;
      uStack_124 = local_238._4_4_;
      uStack_120 = (undefined4)uStack_230;
      uStack_11c = uStack_230._4_4_;
      local_138 = local_248;
      puStack_130 = (undefined1 *)uStack_240;
      local_1b0 = local_248;
      uStack_1a8 = uStack_240;
      local_1a0 = (undefined4)local_238;
      uStack_19c = local_238._4_4_;
      uStack_198 = (undefined4)uStack_230;
      uStack_194 = uStack_230._4_4_;
      uStack_1d8 = 0;
      uStack_1d4 = 0;
      uStack_1d0 = uStack_1d0 & 0xffffff00;
      uStack_1e8 = 0;
      uStack_1e0 = 0;
      local_1df = 0;
      local_208 = (long *)0x0;
      local_200 = 0;
      uStack_1fc = uStack_1fc & 0xffffff00;
      uStack_1f8 = 0x10;
      local_1c8 = iVar11;
      local_1c4 = iVar10;
      local_1c0 = local_268;
      local_1b8 = uVar15;
      local_118 = local_190;
      if (DAT_00715e28 != 0) {
                    /* try { // try from 006e3b1a to 006e3b1e has its CatchHandler @ 006e3b8a */
        FUN_006dd83d();
      }
      iVar9 = (*(code *)PTR_fcntl_00713bf0)(DAT_00715e14,0x406,3);
      if (iVar9 == -1) {
        piVar18 = (int *)(*(code *)PTR___errno_location_00713b48)();
        if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
          PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
        }
        uVar17 = (long)*piVar18 << 0x20 | 2;
      }
      else {
        uVar17 = FUN_0067d3c0(iVar9,local_1c8,1,1);
        if (uVar17 == 0) {
          puVar19 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x10);
          auVar22._8_8_ = puVar19;
          auVar22._0_8_ = uVar15;
          if (puVar19 == (undefined8 *)0x0) {
                    /* try { // try from 006e3b30 to 006e3b3e has its CatchHandler @ 006e3bea */
                    /* WARNING: Subroutine does not return */
            FUN_006517b2(8,0x10);
          }
          *puVar19 = 1;
          plVar13 = puVar19 + 1;
          puVar19[1] = 1;
          local_228 = (int)local_190;
          uStack_224 = (uint)(local_190 >> 0x20);
          local_238 = CONCAT44(uStack_19c,local_1a0);
          uStack_230 = CONCAT44(uStack_194,uStack_198);
          local_68 = SUB84(local_1b0,0);
          local_248 = local_1b0;
          uStack_60 = (undefined4)uStack_1a8;
          uStack_240 = uStack_1a8;
          uStack_220 = (uint)puVar19;
          uStack_21c = (undefined4)((ulong)puVar19 >> 0x20);
          do {
            lVar16 = *plVar13;
            while (lVar16 != -1) {
              local_218 = iVar9;
              if (lVar16 < 0) {
                local_138 = &PTR_DAT_00712e48;
                puStack_130 = &LAB_0062ad60;
                    /* try { // try from 006e3aa1 to 006e3abb has its CatchHandler @ 006e3c2e */
                local_258 = uVar5;
                uStack_254 = uVar6;
                uStack_250 = uVar7;
                uStack_24c = uVar8;
                    /* WARNING: Subroutine does not return */
                FUN_00658950(&DAT_00164205,&local_138,
                             &PTR_s__rustc_48a229ceaefd4985c50990b14_00712e58);
              }
              LOCK();
              lVar12 = *plVar13;
              bVar21 = lVar16 == lVar12;
              if (bVar21) {
                *plVar13 = lVar16 + 1;
              }
              else {
                lVar16 = lVar12;
              }
              UNLOCK();
              if (bVar21) {
                local_d8 = CONCAT44(iStack_214,iVar9);
                local_48 = local_228;
                uStack_44 = uStack_224;
                uStack_40 = uStack_220;
                uStack_3c = uStack_21c;
                local_58 = local_1a0;
                uStack_54 = uStack_19c;
                uStack_50 = uStack_198;
                uStack_4c = uStack_194;
                uStack_64 = local_1b0._4_4_;
                uStack_5c = uStack_1a8._4_4_;
                goto LAB_006e39d3;
              }
            }
          } while( true );
        }
        (*(code *)PTR_close_00713b10)(iVar9);
      }
      if (local_268 != 0) {
        (*(code *)PTR_free_00713af8)(uVar15);
      }
      if (0 < (long)uStack_1a8) {
        (*(code *)PTR_free_00713af8)(CONCAT44(uStack_19c,local_1a0));
      }
      puVar4 = PTR_close_00713b10;
      (*(code *)PTR_close_00713b10)(local_190 & 0xffffffff);
      (*(code *)puVar4)(local_1c8);
                    /* try { // try from 006e38d0 to 006e38dc has its CatchHandler @ 006e3b8f */
      FUN_006d85a0(&uStack_1f8);
      uVar15 = uVar17;
      iVar9 = iVar10;
    }
  }
  (*(code *)PTR_close_00713b10)(iVar9);
LAB_006e362f:
  param_1[1] = uVar15;
  *param_1 = 0xffffffffffffffff;
  return;
  while( true ) {
    local_78 = local_268;
    local_70 = uVar15;
    local_38 = local_d8;
    if (lVar16 < 0) {
      local_258 = 0x712e48;
      uStack_254 = 0;
      uStack_250 = 0x62ad60;
      uStack_24c = 0;
                    /* try { // try from 006e3ad9 to 006e3af0 has its CatchHandler @ 006e3c06 */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_00164205,&local_258,&PTR_s__rustc_48a229ceaefd4985c50990b14_00712e58);
    }
    LOCK();
    lVar12 = puVar19[1];
    bVar21 = lVar16 == lVar12;
    if (bVar21) {
      puVar19[1] = lVar16 + 1;
    }
    else {
      lVar16 = lVar12;
    }
    UNLOCK();
    if (bVar21) break;
    while (lVar16 == -1) {
LAB_006e39d3:
      lVar16 = puVar19[1];
    }
  }
  local_f8 = CONCAT44(uStack_19c,local_1a0);
  uStack_f0 = CONCAT44(uStack_194,uStack_198);
  local_e8 = local_190;
  local_108 = local_1b0;
  uStack_100 = uStack_1a8;
  local_c8 = CONCAT44(uStack_1fc,local_200);
  local_a8 = CONCAT71(local_1df,uStack_1e0);
  uStack_94 = CONCAT44(local_1c8,uStack_1cc);
  uStack_c0 = uStack_1f8;
  local_b8 = local_1f0;
  uStack_b0 = uStack_1e8;
  uStack_a0 = uStack_1d8;
  uStack_9c = uStack_1d4;
  uStack_98 = uStack_1d0;
  plVar13 = local_208;
  puStack_e0 = puVar19;
  iStack_214 = iVar10;
  if (local_268 != 0xfffffffffffffffe) {
LAB_006e3350:
    uStack_140 = auVar22._8_8_;
    uStack_180 = auVar22._0_8_;
    local_148 = local_d8;
    local_158 = local_e8;
    puStack_150 = puStack_e0;
    local_168 = local_f8;
    uStack_160 = uStack_f0;
    local_178 = local_108;
    uStack_170 = uStack_100;
    uStack_220 = uStack_98;
    uStack_21c = (undefined4)uStack_94;
    local_218 = (int)((ulong)uStack_94 >> 0x20);
    uStack_230 = local_a8;
    local_228 = uStack_a0;
    uStack_224 = uStack_9c;
    uStack_240 = local_b8;
    local_238 = uStack_b0;
    uStack_250 = (undefined4)local_c8;
    uStack_24c = local_c8._4_4_;
    local_248 = (undefined **)uStack_c0;
    local_258 = SUB84(plVar13,0);
    uStack_254 = (undefined4)((ulong)plVar13 >> 0x20);
    local_188 = local_268;
    if (*(char *)((long)param_2 + 0x19) == '\x01') {
                    /* try { // try from 006e33f0 to 006e33f9 has its CatchHandler @ 006e3bac */
      auVar23 = FUN_006bd480(1);
      param_2 = (long *)(*(code *)PTR_malloc_00713ae0)(0x1860);
      puVar4 = PTR_memset_00713b30;
      if (param_2 == (long *)0x0) {
                    /* try { // try from 006e3b41 to 006e3b54 has its CatchHandler @ 006e3bac */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(8,0x1860);
      }
      uVar20 = 0;
      (*(code *)PTR_memset_00713b30)(param_2,0,0x810);
      param_2[0x102] = 1;
      (*(code *)puVar4)(param_2 + 0x103,0,0x408);
      param_2[0x184] = 2;
      (*(code *)puVar4)(param_2 + 0x185,0,0x408);
      param_2[0x206] = 3;
      (*(code *)puVar4)(param_2 + 0x207,0,0x408);
      param_2[0x288] = 4;
      (*(code *)puVar4)(param_2 + 0x289,0,0x408);
      auVar22._8_8_ = uStack_140;
      auVar22._0_8_ = uStack_180;
      param_2[0x30a] = 5;
      param_2[0x30b] = 0;
      local_88 = 0;
      uStack_80 = 0;
    }
    else {
      auVar23._8_4_ = 0xffffffff;
      auVar23._0_8_ = local_268;
      uVar20 = 2;
    }
    uStack_140 = auVar22._8_8_;
    uStack_180 = auVar22._0_8_;
    param_1[9] = local_148;
    param_1[10] = uStack_140;
    param_1[7] = local_158;
    param_1[8] = puStack_150;
    param_1[5] = local_168;
    param_1[6] = uStack_160;
    param_1[3] = local_178;
    param_1[4] = uStack_170;
    param_1[1] = local_188;
    param_1[2] = uStack_180;
    param_1[0xb] = CONCAT44(uStack_254,local_258);
    param_1[0xc] = CONCAT44(uStack_24c,uStack_250);
    param_1[0xd] = local_248;
    param_1[0xe] = uStack_240;
    param_1[0xf] = local_238;
    param_1[0x10] = uStack_230;
    param_1[0x11] = CONCAT44(uStack_224,local_228);
    param_1[0x12] = CONCAT44(uStack_21c,uStack_220);
    param_1[0x13] = CONCAT44(iStack_214,local_218);
    *param_1 = uVar20;
    param_1[0x14] = puVar19;
    *(undefined4 *)(param_1 + 0x15) = 0;
    *(undefined1 *)((long)param_1 + 0xac) = 0;
    param_1[0x16] = param_2;
    param_1[0x17] = 0;
    param_1[0x18] = local_88;
    param_1[0x19] = uStack_80;
    param_1[0x1a] = 0;
    *(undefined1 *)(param_1 + 0x1b) = 0;
    *(undefined1 (*) [12])(param_1 + 0x1c) = auVar23;
    return;
  }
  goto LAB_006e362f;
}

