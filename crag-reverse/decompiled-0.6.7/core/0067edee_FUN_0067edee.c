// FUN_0067edee

ulong FUN_0067edee(undefined8 *param_1,undefined8 *param_2)

{
  byte *pbVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 *puVar6;
  char cVar7;
  byte bVar8;
  char cVar9;
  uint uVar10;
  byte *pbVar11;
  code *UNRECOVERED_JUMPTABLE;
  ulong uVar12;
  byte *pbVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 uVar16;
  uint uVar17;
  ulong uVar18;
  undefined8 uVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  char *pcVar24;
  ulong uVar25;
  uint *puVar26;
  bool bVar27;
  uint local_278 [128];
  long local_78;
  byte *local_70;
  char *local_68;
  long local_60;
  undefined8 *local_58;
  char *local_50;
  ulong local_48;
  long local_40;
  uint local_34;
  
  (*(code *)PTR_memset_00713b30)(local_278,0,0x200);
  local_60 = param_1[3];
  if (local_60 != 0) {
    local_58 = param_2;
    local_50 = (char *)param_1[2];
    cVar9 = *local_50;
    pbVar13 = (byte *)*param_1;
    local_78 = param_1[1];
    local_70 = pbVar13;
    if (local_78 == 0) {
      uVar20 = 0;
    }
    else {
      pbVar11 = pbVar13 + local_78;
      uVar20 = 0;
      do {
        bVar8 = *pbVar13;
        uVar10 = (uint)bVar8;
        if ((char)bVar8 < '\0') {
          uVar17 = bVar8 & 0x1f;
          pbVar1 = pbVar13 + 1;
          if (bVar8 < 0xe0) {
            pbVar13 = pbVar13 + 2;
            uVar10 = uVar17 << 6 | *pbVar1 & 0x3f;
          }
          else {
            uVar10 = pbVar13[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
            if (bVar8 < 0xf0) {
              pbVar13 = pbVar13 + 3;
              uVar10 = uVar10 | uVar17 << 0xc;
            }
            else {
              pbVar1 = pbVar13 + 3;
              pbVar13 = pbVar13 + 4;
              uVar10 = *pbVar1 & 0x3f | uVar10 << 6 | (bVar8 & 7) << 0x12;
            }
          }
        }
        else {
          pbVar13 = pbVar13 + 1;
        }
        if (uVar20 == 0x80) goto LAB_0067f0fa;
        local_278[uVar20] = uVar10;
        uVar20 = uVar20 + 1;
      } while (pbVar13 != pbVar11);
    }
    local_68 = local_50 + local_60;
    local_40 = uVar20 * 4 + 4;
    local_48 = 700;
    uVar23 = 0x48;
    param_1 = (undefined8 *)&DAT_00000080;
    uVar15 = 0;
    pcVar24 = local_50;
    while( true ) {
      pcVar24 = pcVar24 + 1;
      uVar18 = 1;
      bVar27 = false;
      uVar25 = 0x24;
      uVar14 = 0;
      while( true ) {
        lVar21 = 0;
        if (uVar23 <= uVar25) {
          lVar21 = uVar25 - uVar23;
        }
        uVar22 = lVar21 + (ulong)(lVar21 == 0);
        if (0x19 < uVar22) {
          uVar22 = 0x1a;
        }
        if (bVar27) {
          if (pcVar24 == local_68) goto LAB_0067f0fa;
          cVar7 = *pcVar24;
          pcVar24 = pcVar24 + 1;
        }
        else {
          cVar7 = cVar9;
        }
        bVar8 = cVar7 + 0x9f;
        if (0x19 < bVar8) {
          if (9 < (byte)(cVar7 - 0x30U)) goto LAB_0067f0fa;
          bVar8 = cVar7 - 0x16;
        }
        auVar2._8_8_ = 0;
        auVar2._0_8_ = CONCAT71(0,bVar8);
        auVar4._8_8_ = 0;
        auVar4._0_8_ = uVar18;
        uVar12 = SUB168(auVar2 * auVar4,0);
        if ((SUB168(auVar2 * auVar4,8) != 0) ||
           (bVar27 = CARRY8(uVar14,uVar12), uVar14 = uVar14 + uVar12, bVar27)) goto LAB_0067f0fa;
        if (CONCAT71(0,bVar8) < uVar22) break;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uVar18;
        auVar5._8_8_ = 0;
        auVar5._0_8_ = 0x24 - uVar22;
        uVar18 = SUB168(auVar3 * auVar5,0);
        if (SUB168(auVar3 * auVar5,8) != 0) goto LAB_0067f0fa;
        uVar25 = uVar25 + 0x24;
        bVar27 = true;
      }
      if (CARRY8(uVar15,uVar14)) goto LAB_0067f0fa;
      uVar18 = uVar20 + 1;
      uVar23 = (uVar15 + uVar14) / uVar18;
      uVar15 = (uVar15 + uVar14) % uVar18;
      bVar27 = CARRY8((ulong)param_1,uVar23);
      param_1 = (undefined8 *)((long)param_1 + uVar23);
      if ((((bVar27) || ((ulong)param_1 >> 0x20 != 0)) ||
          (((uint)param_1 ^ 0xd800) - 0x110000 < 0xffef0800)) || (0x7f < uVar20)) goto LAB_0067f0fa;
      if (uVar15 < uVar20) {
        do {
          local_278[uVar20] = local_278[uVar20 - 1];
          uVar20 = uVar20 - 1;
        } while (uVar15 < uVar20);
      }
      else if (0x7f < uVar15) {
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(uVar15,0x80,&PTR_s__rust_deps_rustc_demangle_0_1_27_0070fd08);
      }
      local_278[uVar15] = (uint)param_1;
      puVar6 = local_58;
      if (pcVar24 == local_68) break;
      uVar20 = (uVar14 / local_48) / uVar18 + uVar14 / local_48;
      if (uVar20 < 0x1c8) {
        lVar21 = 0;
      }
      else {
        lVar21 = 0;
        uVar23 = uVar20;
        do {
          uVar20 = uVar23 / 0x23;
          lVar21 = lVar21 + 0x24;
          bVar27 = 0x3e57 < uVar23;
          uVar23 = uVar20;
        } while (bVar27);
      }
      uVar15 = uVar15 + 1;
      cVar9 = *pcVar24;
      uVar23 = (ulong)(ushort)(((int)uVar20 * 0x24 & 0xffffU) / ((int)uVar20 + 0x26U & 0xffff)) +
               lVar21;
      local_40 = local_40 + 4;
      local_48 = 2;
      uVar20 = uVar18;
    }
    puVar26 = local_278;
    do {
      local_34 = *puVar26;
      uVar10 = FUN_00660c50(&local_34,puVar6);
      uVar20 = (ulong)uVar10;
      if ((char)uVar10 != '\0') break;
      puVar26 = puVar26 + 1;
      local_40 = local_40 + -4;
    } while (local_40 != 0);
    goto LAB_0067f167;
  }
  pcVar24 = (char *)*param_1;
  uVar16 = param_1[1];
  uVar19 = *param_2;
  UNRECOVERED_JUMPTABLE = *(code **)(param_2[1] + 0x18);
  goto LAB_0067eef5;
LAB_0067f0fa:
  uVar19 = *local_58;
  UNRECOVERED_JUMPTABLE = *(code **)(local_58[1] + 0x18);
  cVar9 = (*UNRECOVERED_JUMPTABLE)(uVar19,"punycode{",9);
  uVar20 = CONCAT71((int7)((ulong)param_1 >> 8),1);
  if (cVar9 != '\0') goto LAB_0067f167;
  if (local_78 != 0) {
    cVar9 = (*UNRECOVERED_JUMPTABLE)(uVar19,local_70);
    if (cVar9 != '\0') goto LAB_0067f167;
    cVar9 = (*UNRECOVERED_JUMPTABLE)(uVar19,"-",1);
    if (cVar9 != '\0') goto LAB_0067f167;
  }
  cVar9 = (*UNRECOVERED_JUMPTABLE)(uVar19,local_50,local_60);
  if (cVar9 != '\0') {
LAB_0067f167:
    return uVar20 & 0xffffffff;
  }
  pcVar24 = "}";
  uVar16 = 1;
LAB_0067eef5:
                    /* WARNING: Could not recover jumptable at 0x0067ef06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar20 = (*UNRECOVERED_JUMPTABLE)(uVar19,pcVar24,uVar16);
  return uVar20;
}

