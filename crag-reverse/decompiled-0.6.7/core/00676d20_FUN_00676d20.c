// FUN_00676d20

void FUN_00676d20(ulong *param_1,long *param_2,long *param_3,undefined8 param_4,undefined8 param_5,
                 ulong param_6)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  ushort uVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  char *pcVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong uVar14;
  byte bVar15;
  long *plVar16;
  ulong uVar17;
  ulong *puVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  undefined1 auVar25 [16];
  ulong local_70;
  byte local_68;
  uint local_67;
  uint3 local_63;
  ulong *local_60;
  ulong local_58;
  ulong local_50;
  long local_48;
  ulong local_40;
  ulong local_38;
  
  uVar23 = param_1[4];
  puVar18 = param_1;
  if (uVar23 == 0xffffffffffffffff) {
LAB_00676dac:
    param_1[4] = 0xffffffffffffffff;
    uVar22 = param_1[10];
    if ((undefined8 *)*param_3 == (undefined8 *)0x0) {
      local_68 = *(byte *)(param_3 + 1);
      uVar12 = 0;
      uVar14 = 0;
    }
    else {
      (**(code **)*param_3)(&local_70,param_3 + 3,param_3[1],param_3[2]);
      uVar12 = (ulong)local_67 << 8 | (ulong)local_63 << 0x28;
      uVar14 = local_70;
      puVar18 = local_60;
      param_6 = local_58;
    }
    puVar13 = &local_70;
    uVar23 = 2;
    if (*(ulong *)(uVar22 + 0x28) != 0) {
      local_50 = *(ulong *)(uVar22 + 0x28);
      uVar7 = FUN_00652a70(uVar22,param_3);
      uVar19 = (ulong)*(ushort *)(uVar22 + 0x58);
      uVar24 = (ulong)(uVar7 & *(ushort *)(uVar22 + 0x58));
      uVar23 = *(ulong *)(uVar22 + 0x50);
      lVar21 = *(long *)(uVar22 + 0x20);
      lVar4 = *(long *)(uVar22 + 0x48);
      uVar20 = 0;
      uVar17 = local_50;
      local_48 = lVar21;
      local_40 = uVar19;
      do {
        do {
          uVar9 = uVar24;
          uVar24 = 0;
        } while (uVar23 <= uVar9);
        uVar2 = *(ushort *)(lVar4 + uVar9 * 4);
        uVar24 = (ulong)uVar2;
        if ((uVar24 == 0xffff) ||
           (uVar3 = *(ushort *)(lVar4 + 2 + uVar9 * 4),
           ((int)uVar9 - ((uint)uVar3 & (uint)uVar19) & (uint)uVar19) < uVar20)) {
          uVar24 = 0xffffffffffffffff;
          uVar10 = 2;
          uVar23 = 2;
          puVar13 = &local_70;
          goto LAB_00676fd6;
        }
        if (uVar3 == uVar7) {
          if (uVar17 <= uVar24) {
                    /* try { // try from 0067732c to 0067733a has its CatchHandler @ 00677365 */
                    /* WARNING: Subroutine does not return */
            FUN_006599f3(uVar24,uVar17,&PTR_s__work_vendor_http_1_5_0_src_head_0070ef68);
          }
          uVar10 = (ulong)((uint)uVar2 * 0x60);
          lVar5 = *(long *)(lVar21 + 0x38 + uVar10);
          if ((lVar5 != 0) != (*param_3 == 0)) {
            plVar16 = (long *)(uVar10 + lVar21);
            if (lVar5 == 0) {
              uVar10 = (ulong)*(byte *)(plVar16 + 8);
              if (*(byte *)(plVar16 + 8) == *(byte *)(param_3 + 1)) goto LAB_00676f76;
            }
            else if (plVar16[9] == param_3[2]) {
              uVar10 = (*(code *)PTR_bcmp_00713b08)(plVar16[8],param_3[1]);
              uVar17 = local_50;
              uVar19 = local_40;
              lVar21 = local_48;
              if ((int)uVar10 == 0) goto LAB_00676f76;
            }
          }
        }
        uVar20 = uVar20 + 1;
        uVar24 = uVar9 + 1;
      } while( true );
    }
    uVar24 = 0xffffffffffffffff;
    uVar10 = 2;
    goto LAB_00676fd6;
  }
  uVar22 = *param_1;
  if ((uVar22 != 0) == (*param_3 == 0)) {
    if (uVar22 != 0) {
      uVar14 = param_1[2];
LAB_00676d9c:
      puVar18 = (ulong *)param_1[3];
                    /* try { // try from 00676da4 to 00676dab has its CatchHandler @ 00677355 */
      (**(code **)(uVar22 + 0x20))(puVar18,param_1[1],uVar14);
    }
    goto LAB_00676dac;
  }
  if (uVar22 == 0) {
    if ((char)param_1[1] != (char)param_3[1]) goto LAB_00676dac;
  }
  else {
    uVar14 = param_1[2];
    if ((uVar14 != param_3[2]) ||
       (iVar8 = (*(code *)PTR_bcmp_00713b08)(param_1[1],param_3[1]), iVar8 != 0)) goto LAB_00676d9c;
  }
  goto LAB_00677009;
LAB_00676f76:
  if (*plVar16 == 1) {
    uVar10 = plVar16[2];
  }
  local_70 = (ulong)(*plVar16 == 1);
  puVar13 = &local_38;
  uVar23 = 0;
LAB_00676fd6:
  *puVar13 = uVar10;
  *param_1 = uVar14;
  param_1[1] = local_68 | uVar12;
  param_1[2] = (ulong)puVar18;
  param_1[3] = param_6;
  param_1[4] = uVar23;
  param_1[6] = local_70;
  param_1[7] = local_38;
  param_1[8] = uVar22;
  param_1[9] = uVar24;
LAB_00677009:
  if (uVar23 == 0) {
    uVar23 = param_1[9];
    uVar22 = *(ulong *)(param_1[8] + 0x28);
    if (uVar22 <= uVar23) {
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(uVar23,uVar22,&PTR_s__work_vendor_http_1_5_0_src_head_0070f6f8);
    }
    pcVar11 = (char *)(uVar23 * 0x60 + *(long *)(param_1[8] + 0x20));
    if (param_1[6] == 0) {
      param_1[4] = 2;
      param_1[6] = 2;
    }
    else {
      if (*pcVar11 == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_0065a970(&DAT_0018dbc2,0x28,&PTR_s__work_vendor_http_1_5_0_src_head_0070f710);
      }
      uVar23 = *(ulong *)(pcVar11 + 8);
      param_1[4] = 1;
      param_1[5] = uVar23;
    }
    pcVar11 = pcVar11 + 0x18;
  }
  else {
    if ((int)uVar23 == 2) {
      if ((char)param_1[0xb] != '\0') {
        if (*param_3 == 0) {
          auVar25 = FUN_00671120((int)param_3[1]);
        }
        else {
          auVar25 = *(undefined1 (*) [16])(param_3 + 1);
        }
        uVar23 = auVar25._8_8_;
        lVar21 = param_2[2];
        if ((ulong)(*param_2 - lVar21) < uVar23) {
          FUN_006710a0(param_2,lVar21,uVar23,1,1);
          lVar21 = param_2[2];
        }
        else if (uVar23 == 0) {
          return;
        }
        bVar15 = 0x2d;
        uVar22 = 0;
        do {
          bVar1 = *(byte *)(auVar25._0_8_ + uVar22);
          if (lVar21 == *param_2) {
            FUN_00651a20();
          }
          bVar15 = (bVar15 == 0x2d && (byte)(bVar1 + 0x9f) < 0x1a) << 5 ^ bVar1;
          *(byte *)(param_2[1] + lVar21) = bVar15;
          lVar21 = lVar21 + 1;
          param_2[2] = lVar21;
          uVar22 = uVar22 + 1;
        } while (uVar23 != uVar22);
        return;
      }
      if (*param_3 == 0) {
        auVar25 = FUN_00671120((int)param_3[1]);
      }
      else {
        auVar25 = *(undefined1 (*) [16])(param_3 + 1);
      }
      uVar23 = auVar25._8_8_;
      lVar21 = param_2[2];
      if ((ulong)(*param_2 - lVar21) < uVar23) {
        FUN_006710a0(param_2,lVar21,uVar23,1,1);
        lVar21 = param_2[2];
      }
      else if (uVar23 == 0) goto LAB_00677249;
      (*(code *)PTR_memcpy_00713ae8)(param_2[1] + lVar21,auVar25._0_8_,uVar23);
LAB_00677249:
      param_2[2] = lVar21 + uVar23;
      return;
    }
    uVar22 = param_1[5];
    uVar14 = *(ulong *)(param_1[8] + 0x40);
    if (uVar14 <= uVar22) {
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(uVar22,uVar14,&PTR_s__work_vendor_http_1_5_0_src_head_0070f728);
    }
    lVar21 = uVar22 * 0x40 + *(long *)(param_1[8] + 0x38);
    if (((param_1[6] == 2) || ((int)uVar23 != (int)param_1[6])) || (uVar22 != param_1[7])) {
      if (*(char *)(lVar21 + 0x10) == '\0') {
        param_1[4] = 2;
      }
      else {
        uVar23 = *(ulong *)(lVar21 + 0x18);
        param_1[4] = 1;
        param_1[5] = uVar23;
      }
    }
    else {
      param_1[4] = 2;
      param_1[6] = 2;
    }
    pcVar11 = (char *)(lVar21 + 0x20);
  }
  uVar6 = *(undefined8 *)(pcVar11 + 8);
  uVar23 = *(ulong *)(pcVar11 + 0x10);
  lVar21 = param_2[2];
  if ((ulong)(*param_2 - lVar21) < uVar23) {
    FUN_006710a0(param_2,lVar21,uVar23,1,1);
    lVar21 = param_2[2];
  }
  else if (uVar23 == 0) goto LAB_00677171;
  (*(code *)PTR_memcpy_00713ae8)(param_2[1] + lVar21,uVar6,uVar23);
LAB_00677171:
  param_2[2] = lVar21 + uVar23;
  return;
}

