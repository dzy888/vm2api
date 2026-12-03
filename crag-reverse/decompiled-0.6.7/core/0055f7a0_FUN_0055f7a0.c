// FUN_0055f7a0

void FUN_0055f7a0(undefined2 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,long param_6,undefined8 param_7)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  char cVar7;
  bool bVar8;
  undefined1 uVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long extraout_RDX;
  ulong uVar16;
  byte *pbVar17;
  ulong uVar18;
  long lVar19;
  byte *pbVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  ulong local_1c8;
  ulong local_1a8;
  undefined8 local_1a0;
  ulong local_198;
  ulong local_190;
  ulong local_180;
  undefined8 local_178;
  ulong local_170;
  ulong local_168;
  ulong local_160;
  long local_150;
  ulong local_148;
  ulong local_140;
  ulong local_138;
  ulong local_130;
  long local_110;
  undefined8 local_108;
  long local_100;
  char local_f8 [8];
  undefined8 local_f0;
  undefined8 local_e8;
  int local_e0;
  undefined4 uStack_dc;
  ulong local_d8;
  undefined8 local_d0;
  uint local_a8;
  
  if (DAT_00715110 != 0) {
    FUN_0021a274();
  }
  if (DAT_007150c0 == 0) {
    *param_1 = 1;
    return;
  }
  FUN_00559c10(&local_e0,param_2,param_3,param_4,param_5);
  uVar4 = local_d0;
  uVar6 = local_d8;
  lVar2 = CONCAT44(uStack_dc,local_e0);
  if (lVar2 == -1) {
    *param_1 = 0x101;
    return;
  }
                    /* try { // try from 0055f7fe to 0055f871 has its CatchHandler @ 005604db */
  FUN_0069cdd0(&local_e0,local_d8,local_d0);
  if (local_e0 == 2) {
    if ((1 < ((uint)local_d8 & 3) - 2) && ((local_d8 & 3) != 0)) {
      (**(code **)(local_d8 + 0x17))(local_d8 - 1);
    }
  }
  else if ((local_a8 & 0xf000) == 0x8000) {
    auVar27 = FUN_00559e40(uVar6,uVar4);
    lVar12 = auVar27._0_8_;
    if (lVar12 == 0) {
                    /* try { // try from 0055f8e8 to 0055f934 has its CatchHandler @ 005604db */
      FUN_0069cdd0(&local_e0,uVar6,uVar4);
      if (local_e0 == 2) {
        cVar7 = '\x01';
        if ((1 < ((uint)local_d8 & 3) - 2) && ((local_d8 & 3) != 0)) {
          (**(code **)(local_d8 + 0x17))(local_d8 - 1);
        }
      }
      else {
        cVar7 = ((local_a8 & 0xf000) == 0x8000) + '\x01';
      }
      *(char *)((long)param_1 + 1) = cVar7;
      *(undefined1 *)param_1 = 1;
      goto LAB_0055f8d1;
    }
    local_110 = 0;
    iVar10 = (**(code **)(lVar12 + 0x10))
                       (auVar27._8_8_,
                        "SELECT idx, substr(metadata, 1, ?1) FROM steps WHERE idx > ?2 AND step_type = ?3 ORDER BY idx ASC"
                        ,0xffffffff,&local_110,0);
    lVar3 = local_110;
    if (local_110 != 0 && iVar10 == 0) {
      iVar10 = (**(code **)(lVar12 + 0x18))(local_110,1,0x4000);
      if (((iVar10 == 0) && (iVar10 = (**(code **)(lVar12 + 0x18))(lVar3,2,param_6), iVar10 == 0))
         && (iVar10 = (**(code **)(lVar12 + 0x18))(lVar3,3,0xf), iVar10 == 0)) {
        iVar10 = (**(code **)(lVar12 + 0x20))(lVar3);
        if (iVar10 == 100) {
          local_160 = 0;
          local_130 = 0;
          local_138 = 0;
          local_140 = 0;
          local_148 = 0;
          bVar26 = false;
          bVar8 = false;
LAB_0055fa28:
          lVar13 = (**(code **)(lVar12 + 0x28))(lVar3,0);
          if (param_6 < lVar13) {
            param_6 = lVar13;
          }
          uVar11 = (**(code **)(lVar12 + 0x38))(lVar3);
          if (((int)uVar11 < 1) || (lVar13 = (**(code **)(lVar12 + 0x30))(lVar3), lVar13 == 0))
          goto LAB_005603bf;
          uVar23 = (ulong)uVar11;
          if (0x3fff < uVar11) {
            uVar23 = 0x4000;
          }
          uVar16 = 0;
          uVar14 = 0;
          uVar22 = 0;
          do {
            while( true ) {
              uVar15 = uVar14 + 1;
              uVar16 = (ulong)(*(byte *)(lVar13 + uVar14) & 0x7f) << ((byte)uVar22 & 0x3f) | uVar16;
              if ((char)*(byte *)(lVar13 + uVar14) < '\0') break;
              if (uVar16 == 0x4a) {
                if (uVar15 < uVar23) {
                  lVar19 = lVar13 + uVar14 + 2;
                  lVar21 = lVar13 + uVar14 + 3;
                  uVar22 = 0;
                  uVar14 = 0;
                  goto LAB_0055fbb4;
                }
                goto switchD_0055fac1_caseD_3;
              }
              switch((uint)uVar16 & 7) {
              case 0:
                if (uVar15 < uVar23) {
                  uVar14 = uVar14 + 2;
                  uVar22 = 0;
                  while (*(char *)(lVar13 + -1 + uVar14) < '\0') {
                    if (uVar23 <= uVar14) goto switchD_0055fac1_caseD_3;
                    uVar14 = uVar14 + 1;
                    bVar25 = 0x38 < uVar22;
                    uVar22 = uVar22 + 7;
                    if (bVar25) goto switchD_0055fac1_caseD_3;
                  }
                  goto LAB_0055fb7e;
                }
                goto switchD_0055fac1_caseD_3;
              case 1:
                uVar14 = uVar14 + 9;
                break;
              case 2:
                if (uVar23 <= uVar15) goto switchD_0055fac1_caseD_3;
                uVar14 = 0;
                uVar22 = 0;
                while( true ) {
                  uVar16 = uVar15 + 1;
                  uVar14 = (ulong)(*(byte *)(lVar13 + uVar15) & 0x7f) << ((byte)uVar22 & 0x3f) |
                           uVar14;
                  if (-1 < (char)*(byte *)(lVar13 + uVar15)) break;
                  if (uVar23 <= uVar16) goto switchD_0055fac1_caseD_3;
                  bVar25 = 0x38 < uVar22;
                  uVar22 = uVar22 + 7;
                  uVar15 = uVar16;
                  if (bVar25) goto switchD_0055fac1_caseD_3;
                }
                uVar14 = uVar14 + uVar16;
                if (uVar14 <= uVar15) goto switchD_0055fac1_caseD_3;
                break;
              default:
                goto switchD_0055fac1_caseD_3;
              case 5:
                uVar14 = uVar14 + 5;
              }
              if (uVar23 < uVar14) goto switchD_0055fac1_caseD_3;
LAB_0055fb7e:
              uVar22 = 0;
              uVar16 = 0;
              if (uVar23 <= uVar14) goto switchD_0055fac1_caseD_3;
            }
            if (uVar23 <= uVar15) break;
            bVar25 = uVar22 < 0x39;
            uVar14 = uVar15;
            uVar22 = uVar22 + 7;
          } while (bVar25);
          goto switchD_0055fac1_caseD_3;
        }
        goto LAB_0056047d;
      }
      *param_1 = 0x201;
      goto LAB_0055f97a;
    }
    *param_1 = 0x201;
    goto LAB_0055f981;
  }
  *param_1 = 0x101;
LAB_0055f8d1:
  if (lVar2 != 0) {
    (*(code *)PTR_free_00713af8)(uVar6);
  }
  return;
  while( true ) {
    if (uVar23 <= uVar16) break;
    lVar19 = lVar19 + 1;
    lVar21 = lVar21 + 1;
    bVar25 = 0x38 < uVar14;
    uVar14 = uVar14 + 7;
    uVar15 = uVar16;
    if (bVar25) break;
LAB_0055fbb4:
    uVar16 = uVar15 + 1;
    uVar22 = (ulong)(*(byte *)(lVar13 + uVar15) & 0x7f) << ((byte)uVar14 & 0x3f) | uVar22;
    if (-1 < (char)*(byte *)(lVar13 + uVar15)) {
      if ((uVar15 < uVar22 + uVar16) && (uVar22 + uVar16 <= uVar23)) {
        if (uVar22 != 0) {
          local_168 = 0;
          local_190 = 0;
          local_198 = 0;
          local_170 = 0;
          local_1a8 = 0;
          bVar25 = false;
          local_1c8 = 0xffffffffffffffff;
          uVar23 = 0;
          local_100 = lVar19;
          goto LAB_0055fc6a;
        }
        local_1c8 = 0xffffffffffffffff;
        uVar23 = 0;
        local_1a8 = 0;
        local_198 = local_160;
        local_190 = 0;
        uVar14 = 0;
        goto LAB_005601f2;
      }
      break;
    }
  }
switchD_0055fac1_caseD_3:
  iVar10 = (**(code **)(lVar12 + 0x20))(lVar3);
joined_r0x005603ce:
  if (iVar10 != 100) goto LAB_005603d4;
  goto LAB_0055fa28;
LAB_0055fc6a:
  pbVar17 = (byte *)(local_100 + uVar23);
  pbVar20 = (byte *)(lVar21 + uVar23);
  uVar14 = uVar23 + 2;
  uVar15 = 0;
  uVar16 = 0;
  while( true ) {
    uVar18 = uVar23 + 1;
    uVar15 = (ulong)(*pbVar17 & 0x7f) << ((byte)uVar16 & 0x3f) | uVar15;
    if (-1 < (char)*pbVar17) break;
    if (uVar22 <= uVar18) goto LAB_0056020d;
    pbVar17 = pbVar17 + 1;
    pbVar20 = pbVar20 + 1;
    uVar14 = uVar14 + 1;
    bVar24 = 0x38 < uVar16;
    uVar16 = uVar16 + 7;
    uVar23 = uVar18;
    if (bVar24) goto LAB_0056020d;
  }
  uVar11 = (uint)uVar15 & 7;
  local_180 = local_1c8;
  switch(uVar15 >> 3) {
  case 2:
    goto code_r0x0055fcf1;
  case 3:
    switch(uVar11) {
    case 0:
      goto switchD_0055fea6_caseD_0;
    case 1:
      goto switchD_0055fe52_caseD_1;
    case 2:
      goto switchD_0055fe52_caseD_2;
    default:
      goto switchD_0055fe52_caseD_3;
    case 5:
      goto switchD_0055fe52_caseD_5;
    }
  default:
    switch(uVar11) {
    case 0:
      goto switchD_0055fe52_caseD_0;
    case 1:
      goto switchD_0055fe52_caseD_1;
    case 2:
      goto switchD_0055fe52_caseD_2;
    default:
      goto switchD_0055fe52_caseD_3;
    case 5:
      goto switchD_0055fe52_caseD_5;
    }
  case 5:
    switch(uVar11) {
    case 0:
      goto switchD_0055fd74_caseD_0;
    case 1:
      goto switchD_0055fe52_caseD_1;
    case 2:
      goto switchD_0055fe52_caseD_2;
    default:
      goto switchD_0055fe52_caseD_3;
    case 5:
      goto switchD_0055fe52_caseD_5;
    }
  case 9:
    switch(uVar11) {
    case 0:
      goto switchD_0055ff1b_caseD_0;
    case 1:
      goto switchD_0055fe52_caseD_1;
    case 2:
      goto switchD_0055fe52_caseD_2;
    default:
      goto switchD_0055fe52_caseD_3;
    case 5:
      goto switchD_0055fe52_caseD_5;
    }
  case 10:
    switch(uVar11) {
    case 0:
      goto switchD_0055ff90_caseD_0;
    case 1:
      goto switchD_0055fe52_caseD_1;
    case 2:
      goto switchD_0055fe52_caseD_2;
    default:
      goto switchD_0055fe52_caseD_3;
    case 5:
      goto switchD_0055fe52_caseD_5;
    }
  case 0xb:
    switch(uVar11) {
    case 0:
      goto switchD_0055fe52_caseD_0;
    case 1:
      goto switchD_0055fe52_caseD_1;
    case 2:
      break;
    default:
      goto switchD_0055fe52_caseD_3;
    case 5:
      goto switchD_0055fe52_caseD_5;
    }
  }
  if (uVar22 <= uVar18) goto switchD_0055fe52_caseD_3;
  uVar14 = 0;
  uVar23 = 0;
  while( true ) {
    uVar16 = uVar18 + 1;
    uVar14 = (ulong)(*pbVar20 & 0x7f) << ((byte)uVar23 & 0x3f) | uVar14;
    if (-1 < (char)*pbVar20) break;
    if (uVar22 <= uVar16) goto switchD_0055fe52_caseD_3;
    pbVar20 = pbVar20 + 1;
    bVar24 = 0x38 < uVar23;
    uVar23 = uVar23 + 7;
    uVar18 = uVar16;
    if (bVar24) goto switchD_0055fe52_caseD_3;
  }
  uVar14 = uVar14 + uVar16;
  if ((uVar14 <= uVar18) || (uVar22 < uVar14)) goto switchD_0055fe52_caseD_3;
  FUN_0065a6a0(local_f8);
  uVar5 = local_e8;
  uVar4 = local_f0;
  if ((local_f8[0] == '\0') && (FUN_00212ad0(), extraout_RDX != 0)) {
    auVar28 = FUN_00212ad0(uVar4,uVar5);
    local_150 = auVar28._8_8_;
    local_108 = auVar28._0_8_;
    FUN_004f3fa0(&local_e0,local_150,1);
    local_180 = local_d8;
    if (local_e0 == 1) {
                    /* try { // try from 00560494 to 0056049d has its CatchHandler @ 005604a2 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(local_d8,local_d0);
    }
    local_178 = local_d0;
    if (local_150 != 0) {
      (*(code *)PTR_memcpy_00713ae8)(local_d0,local_108,local_150);
    }
    if (0 < (long)local_1c8) {
      (*(code *)PTR_free_00713af8)(local_1a0);
    }
  }
  else {
    local_178 = local_1a0;
  }
  local_1a0 = local_178;
LAB_00560178:
  local_1c8 = local_180;
  uVar23 = uVar14;
  if (uVar22 <= uVar14) goto LAB_00560226;
  goto LAB_0055fc6a;
switchD_0055ff90_caseD_0:
  if (uVar22 <= uVar18) goto switchD_0055fe52_caseD_3;
  local_168 = 0;
  uVar23 = 0;
  while (bVar1 = *(byte *)(lVar21 + -2 + uVar14),
        local_168 = (ulong)(bVar1 & 0x7f) << ((byte)uVar23 & 0x3f) | local_168, (char)bVar1 < '\0')
  {
    if (uVar22 <= uVar14) goto switchD_0055fe52_caseD_3;
    uVar14 = uVar14 + 1;
    bVar25 = 0x38 < uVar23;
    uVar23 = uVar23 + 7;
    if (bVar25) goto switchD_0055fe52_caseD_3;
  }
  bVar25 = true;
  goto LAB_00560178;
switchD_0055ff1b_caseD_0:
  if (uVar22 <= uVar18) goto switchD_0055fe52_caseD_3;
  local_190 = 0;
  uVar23 = 0;
  while (bVar1 = *(byte *)(lVar21 + -2 + uVar14),
        local_190 = (ulong)(bVar1 & 0x7f) << ((byte)uVar23 & 0x3f) | local_190, (char)bVar1 < '\0')
  {
    if (uVar22 <= uVar14) goto switchD_0055fe52_caseD_3;
    uVar14 = uVar14 + 1;
    bVar24 = 0x38 < uVar23;
    uVar23 = uVar23 + 7;
    if (bVar24) goto switchD_0055fe52_caseD_3;
  }
  goto LAB_00560178;
switchD_0055fd74_caseD_0:
  if (uVar22 <= uVar18) goto switchD_0055fe52_caseD_3;
  local_198 = 0;
  uVar23 = 0;
  while (bVar1 = *(byte *)(lVar21 + -2 + uVar14),
        local_198 = (ulong)(bVar1 & 0x7f) << ((byte)uVar23 & 0x3f) | local_198, (char)bVar1 < '\0')
  {
    if (uVar22 <= uVar14) goto switchD_0055fe52_caseD_3;
    uVar14 = uVar14 + 1;
    bVar24 = 0x38 < uVar23;
    uVar23 = uVar23 + 7;
    if (bVar24) goto switchD_0055fe52_caseD_3;
  }
  goto LAB_00560178;
switchD_0055fe52_caseD_0:
  if (uVar22 <= uVar18) goto switchD_0055fe52_caseD_3;
  uVar23 = 0;
  while (*(char *)(lVar21 + -2 + uVar14) < '\0') {
    if (uVar22 <= uVar14) goto switchD_0055fe52_caseD_3;
    uVar14 = uVar14 + 1;
    bVar24 = 0x38 < uVar23;
    uVar23 = uVar23 + 7;
    if (bVar24) goto switchD_0055fe52_caseD_3;
  }
  goto LAB_00560178;
switchD_0055fea6_caseD_0:
  if (uVar22 <= uVar18) goto switchD_0055fe52_caseD_3;
  local_170 = 0;
  uVar23 = 0;
  while (bVar1 = *(byte *)(lVar21 + -2 + uVar14),
        local_170 = (ulong)(bVar1 & 0x7f) << ((byte)uVar23 & 0x3f) | local_170, (char)bVar1 < '\0')
  {
    if (uVar22 <= uVar14) goto switchD_0055fe52_caseD_3;
    uVar14 = uVar14 + 1;
    bVar24 = 0x38 < uVar23;
    uVar23 = uVar23 + 7;
    if (bVar24) goto switchD_0055fe52_caseD_3;
  }
  goto LAB_00560178;
code_r0x0055fcf1:
  switch(uVar11) {
  case 0:
    if (uVar18 < uVar22) {
      local_1a8 = 0;
      uVar23 = 0;
      while (bVar1 = *(byte *)(lVar21 + -2 + uVar14),
            local_1a8 = (ulong)(bVar1 & 0x7f) << ((byte)uVar23 & 0x3f) | local_1a8,
            (char)bVar1 < '\0') {
        if (uVar22 <= uVar14) goto switchD_0055fe52_caseD_3;
        uVar14 = uVar14 + 1;
        bVar24 = 0x38 < uVar23;
        uVar23 = uVar23 + 7;
        if (bVar24) goto switchD_0055fe52_caseD_3;
      }
      goto LAB_00560178;
    }
    goto switchD_0055fe52_caseD_3;
  case 1:
switchD_0055fe52_caseD_1:
    uVar14 = uVar23 + 9;
    if (0xfffffffffffffff6 < uVar23) goto switchD_0055fe52_caseD_3;
    break;
  case 2:
switchD_0055fe52_caseD_2:
    if (uVar22 <= uVar18) goto switchD_0055fe52_caseD_3;
    uVar14 = 0;
    uVar23 = 0;
    while( true ) {
      bVar1 = *(byte *)(lVar21 + -1 + uVar18);
      uVar16 = uVar18 + 1;
      uVar14 = (ulong)(bVar1 & 0x7f) << ((byte)uVar23 & 0x3f) | uVar14;
      if (-1 < (char)bVar1) break;
      if (uVar22 <= uVar16) goto switchD_0055fe52_caseD_3;
      bVar24 = 0x38 < uVar23;
      uVar23 = uVar23 + 7;
      uVar18 = uVar16;
      if (bVar24) goto switchD_0055fe52_caseD_3;
    }
    uVar14 = uVar14 + uVar16;
    if (uVar14 <= uVar18) goto switchD_0055fe52_caseD_3;
    break;
  default:
    goto switchD_0055fe52_caseD_3;
  case 5:
switchD_0055fe52_caseD_5:
    uVar14 = uVar23 + 5;
    if (0xfffffffffffffffa < uVar23) goto switchD_0055fe52_caseD_3;
  }
  if (uVar22 < uVar14) goto LAB_0056020d;
  goto LAB_00560178;
LAB_00560226:
  bVar24 = CARRY8(local_1a8,local_198);
  local_1a8 = local_1a8 + local_198;
  if (bVar24) {
    local_1a8 = 0xffffffffffffffff;
  }
  uVar23 = 0;
  if (local_190 <= local_170) {
    uVar23 = local_170 - local_190;
  }
  if (bVar25) {
    uVar23 = local_168;
  }
  if ((local_170 == 0) && (local_170 = uVar23 + local_190, CARRY8(uVar23,local_190))) {
    local_170 = 0xffffffffffffffff;
  }
  uVar14 = local_170 + local_1a8;
  if (CARRY8(local_170,local_1a8)) {
    uVar14 = 0xffffffffffffffff;
  }
  bVar25 = CARRY8(local_198,local_160);
  local_198 = local_198 + local_160;
  if (bVar25) {
    local_198 = 0xffffffffffffffff;
  }
  if (local_1a8 == 0) {
LAB_005601f2:
    if ((uVar23 == 0) && (uVar14 == 0 && local_190 == 0)) {
switchD_0055fe52_caseD_3:
LAB_0056020d:
      if (0 < (long)local_1c8) {
        (*(code *)PTR_free_00713af8)(local_1a0);
      }
      goto switchD_0055fac1_caseD_3;
    }
  }
  if (local_1c8 != 0xffffffffffffffff) {
                    /* try { // try from 005602c1 to 005602ec has its CatchHandler @ 005604a0 */
    FUN_006521e0(&local_e0,local_1a0,local_150);
    cVar7 = FUN_004cb250(param_7);
    if (cVar7 != '\0') {
      bVar8 = true;
      if (0 < (long)local_1c8) {
        (*(code *)PTR_free_00713af8)(local_1a0);
      }
LAB_005603bf:
      iVar10 = (**(code **)(lVar12 + 0x20))(lVar3);
      goto joined_r0x005603ce;
    }
    if (0 < (long)local_1c8) {
      (*(code *)PTR_free_00713af8)(local_1a0);
    }
  }
  bVar26 = CARRY8(local_148,uVar14);
  local_148 = local_148 + uVar14;
  if (bVar26) {
    local_148 = 0xffffffffffffffff;
  }
  bVar26 = CARRY8(local_140,local_190);
  local_140 = local_140 + local_190;
  if (bVar26) {
    local_140 = 0xffffffffffffffff;
  }
  bVar26 = CARRY8(local_138,uVar23);
  local_138 = local_138 + uVar23;
  if (bVar26) {
    local_138 = 0xffffffffffffffff;
  }
  bVar26 = CARRY8(local_130,local_1a8);
  local_130 = local_130 + local_1a8;
  if (bVar26) {
    local_130 = 0xffffffffffffffff;
  }
  bVar26 = true;
  local_160 = local_198;
  goto switchD_0055fac1_caseD_3;
LAB_005603d4:
  if (bVar26) {
    *(long *)(param_1 + 4) = param_6;
    *(ulong *)(param_1 + 8) = local_130;
    *(ulong *)(param_1 + 0xc) = local_138;
    *(ulong *)(param_1 + 0x10) = local_160;
    *(ulong *)(param_1 + 0x14) = local_140;
    *(ulong *)(param_1 + 0x18) = local_148;
    uVar9 = 0;
  }
  else {
    if (bVar8) {
      *(undefined1 *)((long)param_1 + 1) = 3;
    }
    else {
LAB_0056047d:
      *(undefined1 *)((long)param_1 + 1) = 2;
    }
    uVar9 = 1;
  }
  *(undefined1 *)param_1 = uVar9;
LAB_0055f97a:
  (**(code **)(lVar12 + 0x40))(lVar3);
LAB_0055f981:
  if (auVar27._8_8_ != 0) {
    (**(code **)(lVar12 + 0x48))();
  }
  goto LAB_0055f8d1;
}

