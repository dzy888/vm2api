// FUN_005942f0

/* WARNING: Type propagation algorithm not settling */

void FUN_005942f0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,byte *******param_4,
                 byte *******param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,undefined8 param_10)

{
  byte *******pppppppbVar1;
  undefined1 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  byte *******pppppppbVar11;
  long lVar12;
  ulong uVar13;
  undefined8 uVar14;
  byte *******pppppppbVar15;
  byte *******pppppppbVar16;
  byte *******pppppppbVar17;
  undefined1 uVar18;
  byte *******pppppppbVar19;
  byte *******pppppppbVar20;
  undefined1 *puVar21;
  byte *******pppppppbVar22;
  bool bVar23;
  undefined1 auVar24 [16];
  byte *******local_368;
  undefined8 local_360;
  byte *******local_358;
  long local_350;
  uint local_33c;
  ulong local_330;
  undefined1 local_328 [16];
  long local_318;
  byte *******local_310;
  byte *******local_308;
  byte *******pppppppbStack_300;
  byte *******local_2f8;
  byte *******pppppppbStack_2f0;
  byte *******local_2e8;
  byte *******pppppppbStack_2e0;
  byte *******local_2d8;
  byte *******pppppppbStack_2d0;
  byte *******local_2c8;
  byte *******pppppppbStack_2c0;
  byte *******local_2b8;
  byte *******local_2b0;
  byte *******local_2a8;
  byte *******local_2a0;
  ulong local_288;
  byte *******local_278;
  char local_270;
  byte *******local_228;
  undefined1 local_219;
  byte *******local_218;
  byte *******pppppppbStack_210;
  byte *******local_208;
  byte *******local_200;
  byte *******local_1f8;
  byte *******local_1f0;
  byte *******local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  byte *******local_1c8;
  byte *******pppppppbStack_1c0;
  byte *******pppppppbStack_1b8;
  byte *******local_1b0;
  undefined8 local_1a8;
  byte *******local_178;
  char local_170;
  byte *******local_160;
  long local_158;
  undefined8 local_150;
  undefined8 local_148;
  long local_140;
  undefined8 local_138;
  byte *******local_130;
  byte *******local_128;
  byte *local_120;
  byte *******local_118;
  byte *******local_110;
  byte *******local_108;
  long local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  long local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  long local_d0;
  byte *******local_c8;
  byte *******local_c0;
  long local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  long local_a0;
  undefined8 local_98;
  undefined8 local_90;
  byte *******local_88;
  byte *******pppppppbStack_80;
  byte *******local_78;
  byte *******pppppppbStack_70;
  long local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined1 local_48 [24];
  
  local_328 = FUN_00212ad0(param_6,param_7);
  pppppppbVar17 = local_328._8_8_;
  local_120 = local_328._0_8_;
  if (((undefined1 *)((long)pppppppbVar17 + -0x81) < (undefined1 *)0xffffffffffffff80) ||
     ((9 < (byte)(*local_120 - 0x30) && (0x19 < (byte)((*local_120 & 0xdf) + 0xbf))))) {
LAB_00594353:
    *param_1 = 0xffffffffffffffff;
    return;
  }
  pppppppbVar15 = (byte *******)0x0;
  do {
    bVar7 = local_120[(long)pppppppbVar15];
    if (((9 < (byte)(bVar7 - 0x30)) && (0x19 < (byte)((bVar7 & 0xdf) + 0xbf))) &&
       ((0x32 < bVar7 - 0x2d || ((0x4000000000003U >> ((ulong)(bVar7 - 0x2d) & 0x3f) & 1) == 0))))
    goto LAB_00594353;
    pppppppbVar15 = (byte *******)((long)pppppppbVar15 + 1);
  } while (pppppppbVar17 != pppppppbVar15);
  local_160 = param_4;
  FUN_006c1ed0(&local_2d8,param_2,param_3,".gemini",7);
  pppppppbVar15 = pppppppbStack_2d0;
                    /* try { // try from 005943f5 to 00594411 has its CatchHandler @ 00596885 */
  FUN_006c1ed0(&local_158,pppppppbStack_2d0,local_2c8,"antigravity-cli",0xf);
  if (local_2d8 != (byte *******)0x0) {
    (*(code *)PTR_free_00713af8)(pppppppbVar15);
  }
                    /* try { // try from 00594426 to 00594445 has its CatchHandler @ 0059687d */
  FUN_006c1ed0(&local_2d8,param_2,param_3,".gemini",7);
  pppppppbVar15 = pppppppbStack_2d0;
                    /* try { // try from 00594456 to 00594472 has its CatchHandler @ 00596863 */
  FUN_006c1ed0(&local_e8,pppppppbStack_2d0,local_2c8,"antigravity",0xb);
  pppppppbVar11 = local_160;
  if (local_2d8 != (byte *******)0x0) {
    (*(code *)PTR_free_00713af8)(pppppppbVar15);
  }
  uVar5 = local_148;
  uVar14 = local_150;
                    /* try { // try from 0059449f to 0059457a has its CatchHandler @ 0059689f */
  local_360 = local_150;
  local_368 = (byte *******)local_148;
  FUN_0069cdd0(&local_2d8);
  if ((int)local_2d8 == 2) {
    if ((1 < ((uint)pppppppbStack_2d0 & 3) - 2) && (((ulong)pppppppbStack_2d0 & 3) != 0)) {
      (**(code **)((long)pppppppbStack_2d0 + 0x17))((long)pppppppbStack_2d0 + -1);
    }
LAB_005944f6:
    FUN_0069cdd0(&local_2d8,local_e0,local_d8);
    if ((int)local_2d8 == 2) {
      if ((1 < ((uint)pppppppbStack_2d0 & 3) - 2) && (((ulong)pppppppbStack_2d0 & 3) != 0)) {
        (**(code **)((long)pppppppbStack_2d0 + 0x17))((long)pppppppbStack_2d0 + -1);
      }
    }
    else if (((uint)local_2a0 & 0xf000) == 0x4000) goto LAB_0059455b;
    *param_1 = 0xffffffffffffffff;
    goto LAB_0059612e;
  }
  if (((uint)local_2a0 & 0xf000) != 0x4000) goto LAB_005944f6;
LAB_0059455b:
  FUN_006c1ed0(&local_d0,pppppppbVar11,param_5,"cuts",4);
  pppppppbVar11 = local_c0;
  pppppppbVar15 = local_c8;
                    /* try { // try from 0059458b to 005945da has its CatchHandler @ 0059685b */
  uVar10 = FUN_005f8670(local_c8,local_c0);
  if (uVar10 == 0) {
    FUN_006fc4e0(&local_2d8);
    local_1d8 = local_2d8;
    uStack_1d0 = pppppppbStack_2d0;
    local_2d8 = (byte *******)0x0;
    pppppppbStack_2d0 = (byte *******)0x1;
    local_2c8 = (byte *******)0x0;
                    /* try { // try from 0059460f to 0059462a has its CatchHandler @ 00596952 */
    cVar6 = FUN_006fc610(&local_1d8,&local_2d8,&PTR_LAB_0070d540);
    pppppppbVar22 = pppppppbStack_2d0;
    pppppppbVar16 = local_2d8;
    local_128 = param_5;
    if (cVar6 != '\0') {
                    /* try { // try from 005963cd to 005963f3 has its CatchHandler @ 00596952 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0(&DAT_0018c456,0x37,&local_219,&DAT_0070a508,
                   &PTR_s__rustc_48a229ceaefd4985c50990b14_007103e0);
    }
    if (local_2c8 < 9) {
      if (local_2c8 != (byte *******)0x8) goto LAB_00594660;
    }
    else if (*(char *)(pppppppbStack_2d0 + 1) < -0x40) {
LAB_00594660:
                    /* try { // try from 00594660 to 005946d7 has its CatchHandler @ 00596847 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c2e0(pppppppbStack_2d0,local_2c8,0,8,&PTR_s_src_pool_rs_0070cd00);
    }
    local_308 = pppppppbStack_2d0;
    pppppppbStack_300 = (byte *******)&DAT_00000008;
    local_2d8 = (byte *******)local_328;
    pppppppbStack_2d0 = (byte *******)&LAB_0062ad60;
    local_2c8 = (byte *******)&local_308;
    pppppppbStack_2c0 = (byte *******)&LAB_0062ad60;
    FUN_00651c70(&local_60,&DAT_00162558,&local_2d8);
    if (pppppppbVar16 != (byte *******)0x0) {
      (*(code *)PTR_free_00713af8)(pppppppbVar22);
    }
                    /* try { // try from 005946f6 to 0059470b has its CatchHandler @ 005967f1 */
    FUN_006c1ed0(&local_140,pppppppbVar15,pppppppbVar11,local_58,local_50);
    if (local_60 != 0) {
      (*(code *)PTR_free_00713af8)(local_58);
    }
    pppppppbVar15 = local_130;
    uVar4 = local_138;
                    /* try { // try from 00594730 to 005947a2 has its CatchHandler @ 0059683f */
    uVar10 = FUN_005f8670(local_138,local_130);
    if (uVar10 != 0) {
      if ((1 < ((uint)uVar10 & 3) - 2) && ((uVar10 & 3) != 0)) {
        (**(code **)(uVar10 + 0x17))(uVar10 - 1);
      }
      *param_1 = 0xffffffffffffffff;
      local_138 = uVar4;
LAB_00596101:
      if (local_140 != 0) {
        (*(code *)PTR_free_00713af8)(local_138);
      }
      goto LAB_00596115;
    }
    local_318 = 0x200;
    local_330 = 0;
    FUN_006c1ed0(&local_1f0,local_e0,local_d8,&DAT_001733b8,5);
    pppppppbVar19 = local_1e8;
                    /* try { // try from 005947bd to 005947c9 has its CatchHandler @ 00596743 */
    FUN_006c1ed0(&local_308,local_1e8,local_1e0,local_328._0_8_,local_328._8_8_);
                    /* try { // try from 005947ca to 005947ed has its CatchHandler @ 00596731 */
    FUN_006c1ed0(&local_218,uVar14,uVar5,&DAT_001733b8,5);
    pppppppbVar1 = pppppppbStack_210;
                    /* try { // try from 00594808 to 00594819 has its CatchHandler @ 00596719 */
    FUN_006c1ed0(&local_2d8,pppppppbStack_210,local_208,local_328._0_8_,local_328._8_8_);
    local_358 = pppppppbStack_2d0;
    pppppppbVar22 = local_2f8;
    pppppppbVar16 = pppppppbStack_300;
    pppppppbVar11 = local_308;
    local_1c8 = local_2f8;
    local_1d8 = local_308;
    uStack_1d0 = pppppppbStack_300;
    local_1b0 = local_2c8;
    pppppppbStack_1c0 = local_2d8;
    pppppppbStack_1b8 = pppppppbStack_2d0;
    local_2a8 = pppppppbStack_2d0;
    local_2a0 = local_2c8;
    local_2b8 = local_2f8;
    local_2b0 = local_2d8;
    local_2c8 = local_308;
    pppppppbStack_2c0 = pppppppbStack_300;
    pppppppbStack_2d0 = (byte *******)0x2;
    local_1f8 = pppppppbVar19;
    if (local_308 == (byte *******)0xffffffffffffffff) {
      if (local_2d8 == (byte *******)0x0) {
        pppppppbVar15 = (byte *******)0x0;
      }
      else {
        uVar8 = 0;
LAB_00594c9a:
        (*(code *)PTR_free_00713af8)(local_358);
        pppppppbVar15 = (byte *******)(ulong)uVar8;
      }
    }
    else {
      local_310 = pppppppbVar15;
                    /* try { // try from 005948ea to 00594922 has its CatchHandler @ 00596750 */
      cVar6 = FUN_006c2050(pppppppbStack_300,local_2f8);
      if (cVar6 == '\0') {
        uVar10 = 0;
        pppppppbVar15 = (byte *******)0x0;
      }
      else {
        FUN_006c1ed0(&local_1d8,uVar4,local_310,&DAT_001733b8,5);
                    /* try { // try from 00594943 to 00594954 has its CatchHandler @ 005966bb */
        local_228 = uStack_1d0;
        FUN_006c1ed0(&local_308,uStack_1d0,local_1c8,local_328._0_8_,local_328._8_8_);
        pppppppbVar15 = pppppppbStack_300;
                    /* try { // try from 00594967 to 0059498a has its CatchHandler @ 0059669d */
        FUN_005936a0(pppppppbVar16,pppppppbVar22,pppppppbStack_300,local_2f8,1,&local_318,&local_330
                    );
        if (local_308 != (byte *******)0x0) {
          (*(code *)PTR_free_00713af8)(pppppppbVar15);
        }
        if (local_1d8 != (byte *******)0x0) {
          (*(code *)PTR_free_00713af8)(local_228);
        }
        pppppppbVar15 = (byte *******)0x1;
        uVar10 = local_330;
        if (local_330 == 0) {
                    /* try { // try from 005949cc to 005949ef has its CatchHandler @ 00596750 */
          FUN_006c1ed0(&local_1d8,uVar4,local_310,&DAT_001733b8,5);
          pppppppbVar19 = uStack_1d0;
                    /* try { // try from 00594a10 to 00594a1c has its CatchHandler @ 005965bb */
          FUN_006c1ed0(&local_308,uStack_1d0,local_1c8,local_328._0_8_,local_328._8_8_);
          pppppppbVar22 = pppppppbStack_300;
                    /* try { // try from 00594a30 to 00594a37 has its CatchHandler @ 0059659d */
          uVar8 = FUN_006c2050(pppppppbStack_300,local_2f8);
          pppppppbVar15 = (byte *******)(ulong)uVar8;
          if ((char)uVar8 == '\0') {
            if (local_308 != (byte *******)0x0) {
              (*(code *)PTR_free_00713af8)(pppppppbVar22);
            }
            if (local_1d8 != (byte *******)0x0) goto LAB_00594aa9;
            pppppppbVar15 = (byte *******)0x0;
          }
          else {
            if (local_308 != (byte *******)0x0) {
              (*(code *)PTR_free_00713af8)(pppppppbVar22);
            }
            if (local_1d8 == (byte *******)0x0) {
              pppppppbVar15 = (byte *******)CONCAT71((uint7)(uint3)(uVar8 >> 8),1);
            }
            else {
LAB_00594aa9:
              (*(code *)PTR_free_00713af8)(pppppppbVar19);
            }
          }
          uVar10 = 0;
        }
      }
      if (pppppppbVar11 != (byte *******)0x0) {
        (*(code *)PTR_free_00713af8)(pppppppbVar16);
      }
      pppppppbVar22 = local_2a0;
      pppppppbVar16 = local_2a8;
      pppppppbVar11 = local_2b0;
      if (local_2b0 != (byte *******)0xffffffffffffffff) {
                    /* try { // try from 00594af9 to 00594b31 has its CatchHandler @ 00596750 */
        local_358 = local_2a8;
        cVar6 = FUN_006c2050(local_2a8,local_2a0);
        pppppppbVar19 = pppppppbVar15;
        if (cVar6 != '\0') {
          FUN_006c1ed0(&local_1d8,uVar4,local_310,&DAT_001733b8,5);
                    /* try { // try from 00594b56 to 00594b67 has its CatchHandler @ 005966bb */
          local_228 = uStack_1d0;
          FUN_006c1ed0(&local_308,uStack_1d0,local_1c8,local_328._0_8_,local_328._8_8_);
          pppppppbVar19 = pppppppbStack_300;
                    /* try { // try from 00594b7a to 00594b9d has its CatchHandler @ 0059669d */
          FUN_005936a0(pppppppbVar16,pppppppbVar22,pppppppbStack_300,local_2f8,1,&local_318,
                       &local_330);
          if (local_308 != (byte *******)0x0) {
            (*(code *)PTR_free_00713af8)(pppppppbVar19);
          }
          if (local_1d8 != (byte *******)0x0) {
            (*(code *)PTR_free_00713af8)(local_228);
          }
          pppppppbVar19 = (byte *******)0x1;
          if (local_330 <= uVar10) {
                    /* try { // try from 00594bdc to 00594bff has its CatchHandler @ 00596750 */
            FUN_006c1ed0(&local_1d8,uVar4,local_310,&DAT_001733b8,5);
            pppppppbVar22 = uStack_1d0;
                    /* try { // try from 00594c24 to 00594c30 has its CatchHandler @ 005965bb */
            FUN_006c1ed0(&local_308,uStack_1d0,local_1c8,local_328._0_8_,local_328._8_8_);
            pppppppbVar16 = pppppppbStack_300;
                    /* try { // try from 00594c44 to 00594c4b has its CatchHandler @ 0059659d */
            cVar6 = FUN_006c2050(pppppppbStack_300,local_2f8);
            if (cVar6 == '\0') {
              if (local_308 != (byte *******)0x0) {
                (*(code *)PTR_free_00713af8)(pppppppbVar16);
              }
            }
            else {
              if (local_308 != (byte *******)0x0) {
                (*(code *)PTR_free_00713af8)(pppppppbVar16);
              }
              pppppppbVar15 = (byte *******)CONCAT71((uint7)(uint3)((ulong)pppppppbVar15 >> 8),1);
            }
            pppppppbVar19 = pppppppbVar15;
            if (local_1d8 != (byte *******)0x0) {
              (*(code *)PTR_free_00713af8)(pppppppbVar22);
            }
          }
        }
        uVar8 = (uint)pppppppbVar19;
        pppppppbVar15 = pppppppbVar19;
        if (pppppppbVar11 != (byte *******)0x0) goto LAB_00594c9a;
      }
    }
    if (local_218 != (byte *******)0x0) {
      (*(code *)PTR_free_00713af8)(pppppppbVar1);
    }
    if (local_1f0 != (byte *******)0x0) {
      (*(code *)PTR_free_00713af8)(local_1f8);
    }
                    /* try { // try from 00594cda to 00594cfd has its CatchHandler @ 0059683f */
    FUN_006c1ed0(&local_b8,uVar14,uVar5,"conversations",0xd);
    uVar14 = local_b0;
                    /* try { // try from 00594d0e to 00594d82 has its CatchHandler @ 005967b0 */
    FUN_0069cdd0(&local_2d8,local_b0,local_a8);
    if ((int)local_2d8 == 2) {
      pppppppbVar11 = pppppppbStack_2d0;
LAB_00594d33:
      if ((1 < ((uint)pppppppbVar11 & 3) - 2) && (((ulong)pppppppbVar11 & 3) != 0)) {
        (**(code **)((long)pppppppbVar11 + 0x17))((undefined1 *)((long)pppppppbVar11 + -1));
      }
    }
    else if (((uint)local_2a0 & 0xf000) == 0x4000) {
      FUN_006cfb30(&local_2d8,uVar14,local_a8);
      pppppppbVar11 = local_2d8;
      if ((char)pppppppbStack_2d0 == '\x02') goto LAB_00594d33;
      local_1d8 = (byte *******)0x0;
      local_1a8 = 0;
      local_178 = local_2d8;
      local_170 = (char)pppppppbStack_2d0;
      do {
        while( true ) {
                    /* try { // try from 00594dd7 to 00594e9b has its CatchHandler @ 005967b8 */
          FUN_006cf0a0(&local_2d8,&local_178);
          pppppppbVar22 = local_178;
          pppppppbVar16 = local_2c8;
          pppppppbVar11 = pppppppbStack_2d0;
          lVar3 = local_318;
          if ((int)local_2d8 != 1) {
            local_308 = (byte *******)0x0;
            if (local_170 != '\x02') {
              LOCK();
              *local_178 = (byte ******)((long)*local_178 + -1);
              UNLOCK();
              if (*pppppppbVar22 == (byte ******)0x0) {
                    /* try { // try from 005951c4 to 005951c8 has its CatchHandler @ 005964fa */
                FUN_006cd300(local_178);
              }
            }
            local_170 = '\x02';
            local_88 = local_2e8;
            pppppppbStack_80 = pppppppbStack_2e0;
            goto LAB_005951de;
          }
          if (pppppppbStack_2d0 != (byte *******)0x0) {
            local_208 = local_2b0;
            local_218 = pppppppbStack_2c0;
            pppppppbStack_210 = local_2b8;
          }
          pppppppbVar22 = local_218;
          pppppppbStack_300 = pppppppbStack_2d0;
          local_2f8 = local_2c8;
          pppppppbStack_2e0 = local_208;
          pppppppbStack_2f0 = local_218;
          local_2e8 = pppppppbStack_210;
          local_88 = pppppppbStack_210;
          pppppppbStack_80 = local_208;
          if (pppppppbStack_2d0 != (byte *******)0x0) break;
          if ((1 < ((uint)local_2c8 & 3) - 2) && (((ulong)local_2c8 & 3) != 0)) {
            (**(code **)((long)local_2c8 + 0x17))((long)local_2c8 + -1);
          }
LAB_00594dc9:
          if (local_170 == '\x02') goto LAB_005951de;
        }
        pppppppbStack_300 = local_2c8;
        local_2f8 = local_218;
        pppppppbStack_2f0 = pppppppbStack_210;
        local_2e8 = local_208;
        local_308 = pppppppbStack_2d0;
        if (local_318 == 0) {
                    /* try { // try from 005963be to 005963c7 has its CatchHandler @ 005964b2 */
          FUN_002817b0(&local_308);
          break;
        }
                    /* try { // try from 00594ede to 00594ef2 has its CatchHandler @ 0059655d */
        FUN_006c25f0(&local_100,local_2c8);
        uVar5 = local_f0;
        uVar14 = local_f8;
        FUN_0065a6a0(&local_2d8);
        if (((int)local_2d8 == 1) || (local_2c8 < pppppppbVar17)) {
LAB_00594f4b:
          if (local_100 != 0) {
            (*(code *)PTR_free_00713af8)(uVar14);
          }
          LOCK();
          *pppppppbVar11 = (byte ******)((long)*pppppppbVar11 + -1);
          UNLOCK();
          if (*pppppppbVar11 == (byte ******)0x0) {
                    /* try { // try from 00594f68 to 00594f6f has its CatchHandler @ 00596522 */
            FUN_006cd300(pppppppbVar11);
          }
          *(undefined1 *)pppppppbVar16 = 0;
          if (pppppppbVar22 != (byte *******)0x0) {
            (*(code *)PTR_free_00713af8)(pppppppbVar16);
          }
          goto LAB_00594dc9;
        }
        iVar9 = (*(code *)PTR_bcmp_00713b08)(local_120,pppppppbStack_2d0,pppppppbVar17);
        if (iVar9 != 0) goto LAB_00594f4b;
        local_33c = (uint)pppppppbVar15;
                    /* try { // try from 00594fa5 to 00594fb4 has its CatchHandler @ 00596490 */
        FUN_006c1ed0(&local_1f0,pppppppbVar11[3],pppppppbVar11[4],pppppppbVar16,
                     (undefined1 *)((long)pppppppbVar22 + -1));
        uVar4 = local_1e0;
        pppppppbVar15 = local_1e8;
                    /* try { // try from 00594fc5 to 0059500c has its CatchHandler @ 00596475 */
        FUN_006c1660(&local_2d8);
        if ((int)local_2d8 == 2) {
          if ((1 < ((uint)pppppppbStack_2d0 & 3) - 2) && (((ulong)pppppppbStack_2d0 & 3) != 0)) {
            (**(code **)((long)pppppppbStack_2d0 + 0x17))
                      ((undefined1 *)((long)pppppppbStack_2d0 + -1));
          }
        }
        else if (((uint)local_2a0 & 0xf000) == 0x8000) {
          local_318 = lVar3 + -1;
                    /* try { // try from 00595048 to 00595061 has its CatchHandler @ 0059646e */
          FUN_006c1ed0(&local_2d8,local_138,local_130,"conversations",0xd);
          pppppppbVar1 = pppppppbStack_2d0;
                    /* try { // try from 00595072 to 0059508d has its CatchHandler @ 00596453 */
          FUN_006c1ed0(&local_218,pppppppbStack_2d0,local_2c8,uVar14,uVar5);
          pppppppbVar19 = pppppppbStack_210;
                    /* try { // try from 0059509e to 005950d4 has its CatchHandler @ 00596438 */
          auVar24 = FUN_0058f4b0(pppppppbVar15,uVar4,pppppppbStack_210,local_208,1);
          uVar10 = auVar24._8_8_;
          if (auVar24._0_8_ == 1) {
            if ((1 < (auVar24._8_4_ & 3) - 2) && ((uVar10 & 3) != 0)) {
              (**(code **)(uVar10 + 0x17))(uVar10 - 1);
            }
            if (local_218 != (byte *******)0x0) {
              (*(code *)PTR_free_00713af8)(pppppppbVar19);
            }
          }
          else {
            uVar13 = local_330 + uVar10;
            if (CARRY8(local_330,uVar10)) {
              uVar13 = 0xffffffffffffffff;
            }
            local_330 = uVar13;
            if (local_218 != (byte *******)0x0) {
              uVar13 = (*(code *)PTR_free_00713af8)(pppppppbVar19);
            }
            local_33c = (uint)CONCAT71((int7)(uVar13 >> 8),1);
          }
          if (local_2d8 != (byte *******)0x0) {
            (*(code *)PTR_free_00713af8)(pppppppbVar1);
          }
        }
        if (local_1f0 != (byte *******)0x0) {
          (*(code *)PTR_free_00713af8)(pppppppbVar15);
        }
        if (local_100 != 0) {
          (*(code *)PTR_free_00713af8)(uVar14);
        }
        LOCK();
        *pppppppbVar11 = (byte ******)((long)*pppppppbVar11 + -1);
        UNLOCK();
        if (*pppppppbVar11 == (byte ******)0x0) {
                    /* try { // try from 0059516a to 00595171 has its CatchHandler @ 00596470 */
          FUN_006cd300(pppppppbVar11);
        }
        *(undefined1 *)pppppppbVar16 = 0;
        if (pppppppbVar22 != (byte *******)0x0) {
          (*(code *)PTR_free_00713af8)(pppppppbVar16);
        }
        pppppppbVar15 = (byte *******)(ulong)local_33c;
      } while (local_170 != '\x02');
LAB_005951de:
                    /* try { // try from 005951de to 005951ea has its CatchHandler @ 0059657c */
      FUN_00254240(&local_1d8);
      local_360 = local_150;
      local_368 = (byte *******)local_148;
    }
                    /* try { // try from 00595205 to 00595228 has its CatchHandler @ 005967b0 */
    FUN_006c1ed0(&local_a0,local_360,local_368,"sessions",8);
    uVar14 = local_98;
                    /* try { // try from 00595239 to 005952ad has its CatchHandler @ 005967cd */
    FUN_0069cdd0(&local_2d8,local_98,local_90);
    if ((int)local_2d8 == 2) {
      pppppppbVar11 = pppppppbStack_2d0;
LAB_0059525e:
      if ((1 < ((uint)pppppppbVar11 & 3) - 2) && (((ulong)pppppppbVar11 & 3) != 0)) {
        (**(code **)((long)pppppppbVar11 + 0x17))((undefined1 *)((long)pppppppbVar11 + -1));
      }
    }
    else if (((uint)local_2a0 & 0xf000) == 0x4000) {
      FUN_006cfb30(&local_2d8,uVar14,local_90);
      pppppppbVar11 = local_2d8;
      if ((char)pppppppbStack_2d0 == '\x02') goto LAB_0059525e;
      local_118 = (byte *******)0x0;
      local_110 = (byte *******)&DAT_00000008;
      local_108 = (byte *******)0x0;
      local_2d8 = (byte *******)0x0;
      local_2a8 = (byte *******)0x0;
      local_278 = pppppppbVar11;
      local_270 = (char)pppppppbStack_2d0;
      do {
        while( true ) {
                    /* try { // try from 00595336 to 005953ec has its CatchHandler @ 005967cf */
          FUN_006cf0a0(&local_1d8,&local_278);
          pppppppbVar22 = local_108;
          pppppppbVar16 = uStack_1d0;
          pppppppbVar11 = local_278;
          if ((int)local_1d8 != 1) {
            local_308 = (byte *******)0x0;
            if (local_270 != '\x02') {
              LOCK();
              *local_278 = (byte ******)((long)*local_278 + -1);
              UNLOCK();
              if (*pppppppbVar11 == (byte ******)0x0) {
                    /* try { // try from 005954c5 to 005954c9 has its CatchHandler @ 0059650a */
                FUN_006cd300(local_278);
              }
            }
            local_270 = '\x02';
            local_78 = local_2e8;
            pppppppbStack_70 = pppppppbStack_2e0;
            goto LAB_005954df;
          }
          if (uStack_1d0 != (byte *******)0x0) {
            local_208 = local_1b0;
            local_218 = pppppppbStack_1c0;
            pppppppbStack_210 = pppppppbStack_1b8;
          }
          pppppppbStack_300 = uStack_1d0;
          local_2f8 = local_1c8;
          pppppppbStack_2e0 = local_208;
          pppppppbStack_2f0 = local_218;
          local_2e8 = pppppppbStack_210;
          local_78 = pppppppbStack_210;
          pppppppbStack_70 = local_208;
          if (uStack_1d0 != (byte *******)0x0) break;
          if ((1 < ((uint)local_1c8 & 3) - 2) && (((ulong)local_1c8 & 3) != 0)) {
            (**(code **)((long)local_1c8 + 0x17))((long)local_1c8 + -1);
          }
          if (local_270 == '\x02') goto LAB_005954df;
        }
        uStack_1d0 = local_1c8;
        local_1c8 = local_218;
        pppppppbStack_1c0 = pppppppbStack_210;
        pppppppbStack_1b8 = local_208;
        local_1d8 = pppppppbVar16;
        if (local_108 == local_118) {
                    /* try { // try from 00595437 to 00595443 has its CatchHandler @ 00596543 */
          FUN_004ea400(&local_118);
        }
        local_110[(long)pppppppbVar22 * 5 + 4] = (byte ******)pppppppbStack_1b8;
        local_110[(long)pppppppbVar22 * 5 + 2] = (byte ******)local_1c8;
        (local_110 + (long)pppppppbVar22 * 5 + 2)[1] = (byte ******)pppppppbStack_1c0;
        pppppppbVar11 = local_110 + (long)pppppppbVar22 * 5;
        *(int *)pppppppbVar11 = (int)local_1d8;
        *(undefined4 *)((long)pppppppbVar11 + 4) = local_1d8._4_4_;
        *(undefined4 *)(pppppppbVar11 + 1) = (undefined4)uStack_1d0;
        *(undefined4 *)((long)pppppppbVar11 + 0xc) = uStack_1d0._4_4_;
        local_108 = (byte *******)((long)pppppppbVar22 + 1);
      } while (local_270 != '\x02');
LAB_005954df:
                    /* try { // try from 005954df to 005954eb has its CatchHandler @ 00596574 */
      FUN_00254240(&local_2d8);
      pppppppbVar16 = local_110 + (long)local_108 * 5;
      local_218 = local_110;
      pppppppbStack_210 = local_110;
      local_208 = local_118;
      local_310 = local_108;
      pppppppbVar11 = local_110;
      local_200 = pppppppbVar16;
      if (local_108 != (byte *******)0x0) {
        do {
          lVar3 = local_318;
          pppppppbVar20 = pppppppbVar11 + 5;
          pppppppbVar22 = (byte *******)*pppppppbVar11;
          local_2f8 = (byte *******)pppppppbVar11[3];
          pppppppbStack_2f0 = (byte *******)pppppppbVar11[4];
          pppppppbVar1 = (byte *******)pppppppbVar11[1];
          local_308 = (byte *******)pppppppbVar11[1];
          pppppppbVar19 = (byte *******)pppppppbVar11[2];
          pppppppbStack_300 = (byte *******)pppppppbVar11[2];
          pppppppbStack_210 = pppppppbVar20;
          if (pppppppbVar22 == (byte *******)0x0) break;
          local_1d8 = pppppppbVar22;
          uStack_1d0 = pppppppbVar1;
          local_1c8 = pppppppbVar19;
          pppppppbStack_1c0 = local_2f8;
          pppppppbStack_1b8 = pppppppbStack_2f0;
          if (local_318 == 0) {
                    /* try { // try from 005958d0 to 005958dc has its CatchHandler @ 0059651a */
            FUN_002817b0(&local_1d8);
            break;
          }
          puVar21 = (undefined1 *)((long)pppppppbVar19 + -1);
          if (puVar21 == (undefined1 *)0x0) {
            lVar12 = 1;
          }
          else {
            lVar12 = (*(code *)PTR_malloc_00713ae0)(puVar21);
            if (lVar12 == 0) {
                    /* try { // try from 00596429 to 00596435 has its CatchHandler @ 0059667b */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,puVar21);
            }
            (*(code *)PTR_memcpy_00713ae8)(lVar12,pppppppbVar1,puVar21);
          }
          FUN_0065a6a0(&local_2d8,lVar12,puVar21);
          pppppppbVar11 = pppppppbStack_2d0;
          if ((int)local_2d8 == 1) {
LAB_005956df:
            if (puVar21 != (undefined1 *)0x0) {
              (*(code *)PTR_free_00713af8)(lVar12);
            }
            LOCK();
            *pppppppbVar22 = (byte ******)((long)*pppppppbVar22 + -1);
            UNLOCK();
            if (*pppppppbVar22 == (byte ******)0x0) {
                    /* try { // try from 005956f6 to 005956fd has its CatchHandler @ 005965f3 */
              FUN_006cd300(pppppppbVar22);
            }
          }
          else {
            local_1f8 = local_2c8;
                    /* try { // try from 00595651 to 0059566a has its CatchHandler @ 00596614 */
            FUN_006c1ed0(&local_100,pppppppbVar22[3],pppppppbVar22[4],pppppppbVar1,puVar21);
            uVar5 = local_f0;
            uVar14 = local_f8;
                    /* try { // try from 0059567b to 005956be has its CatchHandler @ 0059664d */
            FUN_006c1660(&local_2d8,local_f8,local_f0);
            uVar10 = local_288;
            if ((int)local_2d8 == 2) {
              if ((1 < ((uint)pppppppbStack_2d0 & 3) - 2) && (((ulong)pppppppbStack_2d0 & 3) != 0))
              {
                (**(code **)((long)pppppppbStack_2d0 + 0x17))
                          ((undefined1 *)((long)pppppppbStack_2d0 + -1));
              }
              if (local_100 != 0) {
                (*(code *)PTR_free_00713af8)(uVar14);
              }
              goto LAB_005956df;
            }
            if (((uint)local_2a0 & 0xf000) == 0x8000) {
              local_33c = (uint)pppppppbVar15;
                    /* try { // try from 00595752 to 005957b8 has its CatchHandler @ 005964f5 */
              bVar7 = FUN_0064c760(local_328._0_8_,local_328._8_8_,pppppppbVar11,local_1f8);
              if (((uVar10 < 0x40001 && local_310 < &DAT_00000011) | bVar7) == 1) {
                local_318 = lVar3 + -1;
                FUN_006c1ed0(&local_2d8,local_138,local_130,"sessions",8);
                pppppppbVar15 = pppppppbStack_2d0;
                    /* try { // try from 005957c9 to 005957e2 has its CatchHandler @ 005964b7 */
                FUN_006c1ed0(&local_1f0,pppppppbStack_2d0,local_2c8,lVar12,puVar21);
                pppppppbVar11 = local_1e8;
                    /* try { // try from 005957f3 to 00595827 has its CatchHandler @ 005964bc */
                auVar24 = FUN_0058f4b0(uVar14,uVar5,local_1e8,local_1e0,1);
                uVar10 = auVar24._8_8_;
                if (auVar24._0_8_ == 1) {
                  if ((1 < (auVar24._8_4_ & 3) - 2) && ((uVar10 & 3) != 0)) {
                    (**(code **)(uVar10 + 0x17))(uVar10 - 1);
                  }
                  if (local_1f0 != (byte *******)0x0) {
                    (*(code *)PTR_free_00713af8)(pppppppbVar11);
                  }
                }
                else {
                  uVar13 = local_330 + uVar10;
                  if (CARRY8(local_330,uVar10)) {
                    uVar13 = 0xffffffffffffffff;
                  }
                  local_330 = uVar13;
                  if (local_1f0 != (byte *******)0x0) {
                    uVar13 = (*(code *)PTR_free_00713af8)(pppppppbVar11);
                  }
                  local_33c = (uint)CONCAT71((int7)(uVar13 >> 8),1);
                }
                if (local_2d8 != (byte *******)0x0) {
                  (*(code *)PTR_free_00713af8)(pppppppbVar15);
                }
              }
              pppppppbVar15 = (byte *******)(ulong)local_33c;
            }
            if (local_100 != 0) {
              (*(code *)PTR_free_00713af8)(uVar14);
            }
            if (puVar21 != (undefined1 *)0x0) {
              (*(code *)PTR_free_00713af8)(lVar12);
            }
            LOCK();
            *pppppppbVar22 = (byte ******)((long)*pppppppbVar22 + -1);
            UNLOCK();
            if (*pppppppbVar22 == (byte ******)0x0) {
                    /* try { // try from 005958c3 to 005958ca has its CatchHandler @ 005964f0 */
              FUN_006cd300(pppppppbVar22);
            }
          }
          *(undefined1 *)uStack_1d0 = 0;
          if (local_1c8 != (byte *******)0x0) {
            (*(code *)PTR_free_00713af8)();
          }
          pppppppbVar11 = pppppppbVar20;
        } while (pppppppbVar20 != pppppppbVar16);
      }
                    /* try { // try from 005958dd to 005958e9 has its CatchHandler @ 0059656f */
      FUN_00252060(&local_218);
      local_360 = local_150;
      local_368 = (byte *******)local_148;
    }
    local_350 = local_318;
    local_358 = (byte *******)local_330;
                    /* try { // try from 0059592d to 00595950 has its CatchHandler @ 00596804 */
    FUN_006c1ed0(&local_1d8,local_360,local_368,&DAT_001733bd,0x19);
    pppppppbVar16 = local_1c8;
    pppppppbVar11 = uStack_1d0;
                    /* try { // try from 00595961 to 005959fa has its CatchHandler @ 0059680c */
    FUN_0069cdd0(&local_2d8,uStack_1d0,local_1c8);
    if ((int)local_2d8 == 2) {
      uVar2 = 0;
      if ((1 < ((uint)pppppppbStack_2d0 & 3) - 2) && (((ulong)pppppppbStack_2d0 & 3) != 0)) {
        (**(code **)((long)pppppppbStack_2d0 + 0x17))((undefined1 *)((long)pppppppbStack_2d0 + -1));
        goto LAB_00595a5b;
      }
    }
    else if (((uint)local_2a0 & 0xf000) == 0x8000 && local_350 != 0) {
      FUN_006c1ed0(&local_2d8,local_138,local_130,&DAT_001733bd,0x19);
      pppppppbVar22 = pppppppbStack_2d0;
                    /* try { // try from 00595a0b to 00595a3d has its CatchHandler @ 005966e5 */
      auVar24 = FUN_0058f4b0(pppppppbVar11,pppppppbVar16,pppppppbStack_2d0,local_2c8,0);
      uVar10 = auVar24._8_8_;
      if (auVar24._0_8_ == 1) {
        if ((1 < (auVar24._8_4_ & 3) - 2) && ((uVar10 & 3) != 0)) {
          (**(code **)(uVar10 + 0x17))(uVar10 - 1);
        }
        uVar18 = 0;
        uVar2 = 0;
      }
      else {
        local_350 = local_350 + -1;
        bVar23 = CARRY8((ulong)local_358,uVar10);
        uVar10 = (long)local_358 + uVar10;
        local_358 = (byte *******)0xffffffffffffffff;
        if (!bVar23) {
          local_358 = (byte *******)uVar10;
        }
        uVar18 = 1;
        uVar2 = 1;
      }
      if (local_2d8 != (byte *******)0x0) {
        (*(code *)PTR_free_00713af8)(pppppppbVar22);
        uVar2 = uVar18;
      }
    }
    else {
LAB_00595a5b:
      uVar2 = 0;
    }
    if (local_1d8 != (byte *******)0x0) {
      (*(code *)PTR_free_00713af8)(pppppppbVar11);
    }
                    /* try { // try from 00595abd to 00595ae0 has its CatchHandler @ 00596804 */
    FUN_006c1ed0(&local_1d8,local_360,local_368,&DAT_001733d6,0x1d);
    pppppppbVar16 = local_1c8;
    pppppppbVar11 = uStack_1d0;
                    /* try { // try from 00595af1 to 00595b85 has its CatchHandler @ 0059680c */
    FUN_0069cdd0(&local_2d8,uStack_1d0,local_1c8);
    if ((int)local_2d8 == 2) {
      if ((1 < ((uint)pppppppbStack_2d0 & 3) - 2) && (((ulong)pppppppbStack_2d0 & 3) != 0)) {
        (**(code **)((long)pppppppbStack_2d0 + 0x17))((undefined1 *)((long)pppppppbStack_2d0 + -1));
      }
    }
    else if (local_350 != 0 && ((uint)local_2a0 & 0xf000) == 0x8000) {
      FUN_006c1ed0(&local_2d8,local_138,local_130,&DAT_001733d6,0x1d);
      pppppppbVar22 = pppppppbStack_2d0;
                    /* try { // try from 00595b96 to 00595bc6 has its CatchHandler @ 005966e5 */
      auVar24 = FUN_0058f4b0(pppppppbVar11,pppppppbVar16,pppppppbStack_2d0,local_2c8,0);
      uVar10 = auVar24._8_8_;
      if ((auVar24._0_8_ & 1) == 0) {
        local_350 = local_350 + -1;
        bVar23 = CARRY8((ulong)local_358,uVar10);
        uVar10 = (long)local_358 + uVar10;
        local_358 = (byte *******)0xffffffffffffffff;
        if (!bVar23) {
          local_358 = (byte *******)uVar10;
        }
        uVar2 = 1;
      }
      else if ((1 < (auVar24._8_4_ & 3) - 2) && ((uVar10 & 3) != 0)) {
        (**(code **)(uVar10 + 0x17))(uVar10 - 1);
      }
      if (local_2d8 != (byte *******)0x0) {
        (*(code *)PTR_free_00713af8)(pppppppbVar22);
      }
    }
    if (local_1d8 != (byte *******)0x0) {
      (*(code *)PTR_free_00713af8)(pppppppbVar11);
    }
                    /* try { // try from 00595c14 to 00595c37 has its CatchHandler @ 00596804 */
    FUN_006c1ed0(&local_1d8,local_360,local_368,&DAT_001733f3,0x1d);
    pppppppbVar16 = local_1c8;
    pppppppbVar11 = uStack_1d0;
                    /* try { // try from 00595c48 to 00595cdc has its CatchHandler @ 0059680c */
    FUN_0069cdd0(&local_2d8,uStack_1d0,local_1c8);
    if ((int)local_2d8 == 2) {
      if ((1 < ((uint)pppppppbStack_2d0 & 3) - 2) && (((ulong)pppppppbStack_2d0 & 3) != 0)) {
        (**(code **)((long)pppppppbStack_2d0 + 0x17))((undefined1 *)((long)pppppppbStack_2d0 + -1));
      }
    }
    else if (local_350 != 0 && ((uint)local_2a0 & 0xf000) == 0x8000) {
      FUN_006c1ed0(&local_2d8,local_138,local_130,&DAT_001733f3,0x1d);
      pppppppbVar22 = pppppppbStack_2d0;
                    /* try { // try from 00595ced to 00595d1d has its CatchHandler @ 005966e5 */
      auVar24 = FUN_0058f4b0(pppppppbVar11,pppppppbVar16,pppppppbStack_2d0,local_2c8,0);
      uVar10 = auVar24._8_8_;
      if ((auVar24._0_8_ & 1) == 0) {
        local_350 = local_350 + -1;
        bVar23 = CARRY8((ulong)local_358,uVar10);
        uVar10 = (long)local_358 + uVar10;
        local_358 = (byte *******)0xffffffffffffffff;
        if (!bVar23) {
          local_358 = (byte *******)uVar10;
        }
        uVar2 = 1;
      }
      else if ((1 < (auVar24._8_4_ & 3) - 2) && ((uVar10 & 3) != 0)) {
        (**(code **)(uVar10 + 0x17))(uVar10 - 1);
      }
      if (local_2d8 != (byte *******)0x0) {
        (*(code *)PTR_free_00713af8)(pppppppbVar22);
      }
    }
    if (local_1d8 != (byte *******)0x0) {
      (*(code *)PTR_free_00713af8)(pppppppbVar11);
    }
    local_318 = local_350;
    local_330 = (ulong)local_358;
    if (((ulong)pppppppbVar15 & 1) == 0) {
                    /* try { // try from 00595e13 to 00595e3f has its CatchHandler @ 005967cd */
      uVar10 = FUN_006ce970(local_138,local_130);
      if (((uVar10 != 0) && (1 < ((uint)uVar10 & 3) - 2)) && ((uVar10 & 3) != 0)) {
        (**(code **)(uVar10 + 0x17))(uVar10 - 1);
      }
      *param_1 = 0xffffffffffffffff;
LAB_005960cf:
      if (local_a0 != 0) {
        (*(code *)PTR_free_00713af8)(local_98);
      }
      if (local_b8 != 0) {
        (*(code *)PTR_free_00713af8)(local_b0);
      }
      goto LAB_00596101;
    }
                    /* try { // try from 00595da3 to 00595db7 has its CatchHandler @ 005967cd */
    local_1f8 = local_c8;
    FUN_006c1ed0(&local_308,local_c8,local_c0,local_328._0_8_,local_328._8_8_);
    pppppppbVar16 = local_2f8;
    pppppppbVar11 = pppppppbStack_300;
                    /* try { // try from 00595dc5 to 00595e0d has its CatchHandler @ 00596748 */
    FUN_0069cdd0(&local_2d8,pppppppbStack_300,local_2f8);
    if ((int)local_2d8 == 2) {
      local_368 = (byte *******)0xffffffffffffffff;
      pppppppbVar22 = local_c0;
      if ((1 < ((uint)pppppppbStack_2d0 & 3) - 2) && (((ulong)pppppppbStack_2d0 & 3) != 0)) {
        (**(code **)((long)pppppppbStack_2d0 + 0x17))((long)pppppppbStack_2d0 + -1);
      }
    }
    else {
                    /* try { // try from 00595e4c to 00595e7d has its CatchHandler @ 00596748 */
      FUN_006fc4e0(&local_2d8);
      local_218 = local_2d8;
      pppppppbStack_210 = pppppppbStack_2d0;
      FUN_00630360(&local_1d8,&local_218);
      pppppppbVar15 = uStack_1d0;
      if (local_1c8 < &DAT_00000009) {
        if (local_1c8 != (byte *******)&DAT_00000008) goto LAB_00595e9e;
      }
      else if (*(char *)(uStack_1d0 + 1) < -0x40) {
LAB_00595e9e:
                    /* try { // try from 00595e9e to 00595f1e has its CatchHandler @ 00596633 */
                    /* WARNING: Subroutine does not return */
        FUN_0065c2e0(uStack_1d0,local_1c8,0,8,&PTR_s_src_pool_rs_0070cd18);
      }
      local_1f0 = uStack_1d0;
      local_1e8 = (byte *******)&DAT_00000008;
      local_2d8 = (byte *******)local_328;
      pppppppbStack_2d0 = (byte *******)&LAB_0062ad60;
      local_2c8 = (byte *******)&local_1f0;
      pppppppbStack_2c0 = (byte *******)&LAB_0062ad60;
      FUN_00651c70(local_48,&DAT_00166ba1,&local_2d8);
      if (local_1d8 != (byte *******)0x0) {
        (*(code *)PTR_free_00713af8)(pppppppbVar15);
      }
                    /* try { // try from 00595f33 to 00595f52 has its CatchHandler @ 00596748 */
      FUN_0021c7f0(&local_2d8,local_1f8,local_c0,local_48);
      pppppppbVar22 = local_2c8;
      pppppppbVar15 = pppppppbStack_2d0;
                    /* try { // try from 00595f66 to 00595fc5 has its CatchHandler @ 00596619 */
      uVar10 = FUN_006cf5f0(pppppppbVar11,pppppppbVar16,pppppppbStack_2d0,local_2c8);
      if (uVar10 == 0) {
        local_368 = local_2d8;
      }
      else {
        if ((1 < ((uint)uVar10 & 3) - 2) && ((uVar10 & 3) != 0)) {
          (**(code **)(uVar10 + 0x17))(uVar10 - 1);
        }
        uVar10 = FUN_006ce970(pppppppbVar11,pppppppbVar16);
        if (((uVar10 != 0) && (1 < ((uint)uVar10 & 3) - 2)) && ((uVar10 & 3) != 0)) {
          (**(code **)(uVar10 + 0x17))(uVar10 - 1);
        }
        local_368 = (byte *******)0xffffffffffffffff;
        if (local_2d8 != (byte *******)0x0) {
          (*(code *)PTR_free_00713af8)(pppppppbVar15);
        }
      }
    }
    local_310 = (byte *******)CONCAT71(local_310._1_7_,1);
                    /* try { // try from 00595ff7 to 00596063 has its CatchHandler @ 005968ca */
    uVar10 = FUN_006cf5f0(local_138,local_130,pppppppbVar11,pppppppbVar16);
    pppppppbVar19 = local_128;
    pppppppbVar1 = local_160;
    if (uVar10 != 0) {
      if ((1 < ((uint)uVar10 & 3) - 2) && ((uVar10 & 3) != 0)) {
        (**(code **)(uVar10 + 0x17))(uVar10 - 1);
      }
      uVar10 = FUN_006ce970(local_138,local_130);
      if (((uVar10 != 0) && (1 < ((uint)uVar10 & 3) - 2)) && ((uVar10 & 3) != 0)) {
        (**(code **)(uVar10 + 0x17))(uVar10 - 1);
      }
      if (local_368 != (byte *******)0xffffffffffffffff) {
                    /* try { // try from 0059606c to 0059609e has its CatchHandler @ 005965e3 */
        uVar10 = FUN_006cf5f0(pppppppbVar15,pppppppbVar22,pppppppbVar11,pppppppbVar16);
        if (((uVar10 != 0) && (1 < ((uint)uVar10 & 3) - 2)) && ((uVar10 & 3) != 0)) {
          (**(code **)(uVar10 + 0x17))(uVar10 - 1);
        }
        if (local_368 != (byte *******)0x0) {
          (*(code *)PTR_free_00713af8)(pppppppbVar15);
        }
      }
      *param_1 = 0xffffffffffffffff;
      if (local_308 != (byte *******)0x0) {
        (*(code *)PTR_free_00713af8)(pppppppbVar11);
      }
      goto LAB_005960cf;
    }
    local_310 = (byte *******)
                CONCAT71(local_310._1_7_,local_368 == (byte *******)0xffffffffffffffff);
    if (local_368 != (byte *******)0xffffffffffffffff) {
                    /* try { // try from 00596186 to 005961b0 has its CatchHandler @ 00596581 */
      uVar10 = FUN_006ce970(pppppppbVar15,pppppppbVar22);
      if (((uVar10 != 0) && (1 < ((uint)uVar10 & 3) - 2)) && ((uVar10 & 3) != 0)) {
        (**(code **)(uVar10 + 0x17))(uVar10 - 1);
      }
      if (local_368 != (byte *******)0x0) {
        (*(code *)PTR_free_00713af8)(pppppppbVar15);
      }
    }
                    /* try { // try from 005961cc to 005961d6 has its CatchHandler @ 005968ca */
    FUN_0058fe20(pppppppbVar1,pppppppbVar19,local_328._0_8_,local_328._8_8_);
    FUN_004f3fa0(&local_2d8,pppppppbVar17,1,1);
    pppppppbVar16 = pppppppbStack_2d0;
    if ((int)local_2d8 == 1) {
                    /* try { // try from 005963fe to 00596405 has its CatchHandler @ 005968ca */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(pppppppbStack_2d0,local_2c8);
    }
    local_160 = local_2c8;
    local_228 = pppppppbVar15;
    (*(code *)PTR_memcpy_00713ae8)(local_2c8,local_120,pppppppbVar17);
    FUN_004f3fa0(&local_2d8,pppppppbVar17,1,1);
    pppppppbVar15 = local_2c8;
    if ((char)local_2d8 != '\0') {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00596410 to 00596414 has its CatchHandler @ 005968b7 */
      FUN_006516ab(pppppppbStack_2d0,local_2c8);
    }
    local_128 = pppppppbStack_2d0;
    (*(code *)PTR_memcpy_00713ae8)(local_2c8,local_120,pppppppbVar17);
    FUN_004f3fa0(&local_2d8,param_9,1,1);
    pppppppbVar1 = local_2c8;
    pppppppbVar22 = pppppppbStack_2d0;
    if ((char)local_2d8 != '\0') {
                    /* try { // try from 0059641f to 00596426 has its CatchHandler @ 005968a7 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(pppppppbStack_2d0,local_2c8);
    }
    if (param_9 != 0) {
      (*(code *)PTR_memcpy_00713ae8)(local_2c8,param_8,param_9);
    }
                    /* try { // try from 005962df to 005962e3 has its CatchHandler @ 00596583 */
    uVar14 = FUN_0058eee0();
    *param_1 = pppppppbVar16;
    param_1[1] = local_160;
    param_1[2] = pppppppbVar17;
    param_1[3] = local_128;
    param_1[4] = pppppppbVar15;
    param_1[5] = pppppppbVar17;
    param_1[6] = pppppppbVar22;
    param_1[7] = pppppppbVar1;
    param_1[8] = param_9;
    param_1[9] = param_10;
    param_1[10] = uVar14;
    param_1[0xb] = local_358;
    *(undefined1 *)(param_1 + 0xc) = uVar2;
    if (local_308 != (byte *******)0x0) {
      (*(code *)PTR_free_00713af8)(pppppppbVar11);
    }
    if (local_a0 != 0) {
      (*(code *)PTR_free_00713af8)(local_98);
    }
    if (local_b8 != 0) {
      (*(code *)PTR_free_00713af8)(local_b0);
    }
    if (local_140 != 0) {
      (*(code *)PTR_free_00713af8)(local_138);
    }
    if (local_d0 == 0) goto LAB_0059612e;
    local_c8 = local_1f8;
  }
  else {
    if ((1 < ((uint)uVar10 & 3) - 2) && ((uVar10 & 3) != 0)) {
      (**(code **)(uVar10 + 0x17))(uVar10 - 1);
    }
    *param_1 = 0xffffffffffffffff;
LAB_00596115:
    if (local_d0 == 0) goto LAB_0059612e;
  }
  (*(code *)PTR_free_00713af8)(local_c8);
LAB_0059612e:
  if (local_e8 != 0) {
    (*(code *)PTR_free_00713af8)(local_e0);
  }
  if (local_158 != 0) {
    (*(code *)PTR_free_00713af8)(local_150);
  }
  return;
}

