// FUN_004b0dd0

void FUN_004b0dd0(undefined8 *param_1,long param_2,ulong param_3,undefined8 *param_4)

{
  long lVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  char *pcVar28;
  undefined4 *puVar29;
  undefined **ppuVar30;
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  undefined **local_80;
  undefined **local_78;
  
  uVar34 = *(ulong *)(param_2 + 0x28);
  if (uVar34 <= param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_006599f3(param_3,uVar34,&PTR_s__work_vendor_http_1_5_0_src_head_0070e4a8);
  }
  lVar3 = *(long *)(param_2 + 0x20);
  lVar1 = lVar3 + param_3 * 0x68;
  if (*(char *)(lVar3 + param_3 * 0x68) == '\0') {
LAB_004b10da:
    param_1[4] = *(undefined8 *)(lVar1 + 0x38);
    uVar7 = *(undefined8 *)(lVar1 + 0x18);
    uVar8 = *(undefined8 *)(lVar1 + 0x20);
    uVar9 = *(undefined8 *)(lVar1 + 0x30);
    param_1[2] = *(undefined8 *)(lVar1 + 0x28);
    param_1[3] = uVar9;
    *param_1 = uVar7;
    param_1[1] = uVar8;
    uVar7 = param_4[1];
    uVar8 = param_4[2];
    uVar9 = param_4[3];
    *(undefined8 *)(lVar1 + 0x18) = *param_4;
    *(undefined8 *)(lVar1 + 0x20) = uVar7;
    *(undefined8 *)(lVar1 + 0x28) = uVar8;
    *(undefined8 *)(lVar1 + 0x30) = uVar9;
    *(undefined8 *)(lVar1 + 0x38) = param_4[4];
    return;
  }
  uVar32 = *(ulong *)(lVar1 + 8);
  uVar33 = *(ulong *)(param_2 + 0x40);
  local_80 = &PTR_s__work_vendor_http_1_5_0_src_head_0070eff8;
  if (uVar32 < uVar33) {
    lVar4 = *(long *)(param_2 + 0x38);
    puVar29 = (undefined4 *)(uVar33 * 0x48 + -0x48 + lVar4);
    local_78 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f0e8;
    do {
      uVar35 = *(ulong *)(lVar4 + 8 + uVar32 * 0x48);
      cVar2 = *(char *)(lVar4 + 0x10 + uVar32 * 0x48);
      uVar5 = *(ulong *)(lVar4 + 0x18 + uVar32 * 0x48);
      if (*(char *)(lVar4 + uVar32 * 0x48) != '\0') {
        if (cVar2 == '\0') {
          if (uVar5 < uVar34) {
            if (*(int *)(lVar3 + uVar5 * 0x68) != 1) {
              ppuVar30 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f088;
              goto LAB_004b1131;
            }
            *(ulong *)(uVar5 * 0x68 + lVar3 + 0x10) = uVar35;
            if (uVar35 < uVar33) {
              *(undefined8 *)(lVar4 + 0x10 + uVar35 * 0x48) = 0;
              *(ulong *)(lVar4 + 0x18 + uVar35 * 0x48) = uVar5;
              goto LAB_004b0f66;
            }
            local_80 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f0a0;
            uVar34 = uVar33;
          }
          else {
            local_80 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f070;
            uVar35 = uVar5;
          }
        }
        else if (uVar35 < uVar33) {
          *(undefined8 *)(lVar4 + 0x10 + uVar35 * 0x48) = 1;
          *(ulong *)(lVar4 + 0x18 + uVar35 * 0x48) = uVar5;
          if (uVar5 < uVar33) {
            *(undefined8 *)(lVar4 + uVar5 * 0x48) = 1;
            *(ulong *)(lVar4 + 8 + uVar5 * 0x48) = uVar35;
            goto LAB_004b0f66;
          }
          local_80 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f0d0;
          uVar34 = uVar33;
          uVar35 = uVar5;
        }
        else {
          local_80 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f0b8;
          uVar34 = uVar33;
        }
LAB_004b1205:
        uVar33 = uVar34;
        uVar32 = uVar35;
        break;
      }
      if (cVar2 != '\0') {
        if (uVar35 < uVar34) {
          if (*(int *)(lVar3 + uVar35 * 0x68) != 1) {
            ppuVar30 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f040;
LAB_004b1131:
                    /* WARNING: Subroutine does not return */
            FUN_0065c8e0(ppuVar30);
          }
          *(ulong *)(uVar35 * 0x68 + lVar3 + 8) = uVar5;
          if (uVar5 < uVar33) {
            *(undefined8 *)(lVar4 + uVar5 * 0x48) = 0;
            *(ulong *)(lVar4 + 8 + uVar5 * 0x48) = uVar35;
            goto LAB_004b0f66;
          }
          local_80 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f058;
          uVar34 = uVar33;
          uVar35 = uVar5;
        }
        else {
          local_80 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f028;
        }
        goto LAB_004b1205;
      }
      if (uVar34 <= uVar35) {
        local_80 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f010;
        goto LAB_004b1205;
      }
      *(undefined8 *)(lVar3 + uVar35 * 0x68) = 0;
LAB_004b0f66:
      pcVar28 = (char *)(uVar32 * 0x48 + lVar4);
      uVar35 = *(ulong *)(pcVar28 + 0x10);
      uVar5 = *(ulong *)(pcVar28 + 0x18);
      lVar6 = *(long *)(pcVar28 + 0x20);
      uVar7 = *(undefined8 *)(pcVar28 + 0x28);
      uVar8 = *(undefined8 *)(pcVar28 + 0x30);
      uVar9 = *(undefined8 *)(pcVar28 + 0x38);
      uVar33 = uVar33 - 1;
      uVar10 = *(undefined8 *)(puVar29 + 0x10);
      uVar13 = puVar29[1];
      uVar14 = puVar29[2];
      uVar15 = puVar29[3];
      uVar16 = puVar29[4];
      uVar17 = puVar29[5];
      uVar18 = puVar29[6];
      uVar19 = puVar29[7];
      uVar20 = puVar29[8];
      uVar21 = puVar29[9];
      uVar22 = puVar29[10];
      uVar23 = puVar29[0xb];
      uVar24 = puVar29[0xc];
      uVar25 = puVar29[0xd];
      uVar26 = puVar29[0xe];
      uVar27 = puVar29[0xf];
      *(undefined4 *)pcVar28 = *puVar29;
      *(undefined4 *)(pcVar28 + 4) = uVar13;
      *(undefined4 *)(pcVar28 + 8) = uVar14;
      *(undefined4 *)(pcVar28 + 0xc) = uVar15;
      *(undefined4 *)(pcVar28 + 0x10) = uVar16;
      *(undefined4 *)(pcVar28 + 0x14) = uVar17;
      *(undefined4 *)(pcVar28 + 0x18) = uVar18;
      *(undefined4 *)(pcVar28 + 0x1c) = uVar19;
      *(undefined4 *)(pcVar28 + 0x20) = uVar20;
      *(undefined4 *)(pcVar28 + 0x24) = uVar21;
      *(undefined4 *)(pcVar28 + 0x28) = uVar22;
      *(undefined4 *)(pcVar28 + 0x2c) = uVar23;
      *(undefined4 *)(pcVar28 + 0x30) = uVar24;
      *(undefined4 *)(pcVar28 + 0x34) = uVar25;
      *(undefined4 *)(pcVar28 + 0x38) = uVar26;
      *(undefined4 *)(pcVar28 + 0x3c) = uVar27;
      *(undefined8 *)(pcVar28 + 0x40) = uVar10;
      *(ulong *)(param_2 + 0x40) = uVar33;
      if (uVar33 != uVar32) {
        if (uVar33 <= uVar32) goto LAB_004b11ec;
        uVar31 = *(ulong *)(pcVar28 + 8);
        lVar11 = *(long *)(pcVar28 + 0x10);
        uVar12 = *(ulong *)(pcVar28 + 0x18);
        if (*pcVar28 == '\0') {
          if (uVar31 < uVar34) {
            if (*(int *)(lVar3 + uVar31 * 0x68) != 1) {
              ppuVar30 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f118;
              goto LAB_004b114b;
            }
            *(ulong *)(uVar31 * 0x68 + lVar3 + 8) = uVar32;
            if (lVar11 == 0) goto LAB_004b1059;
LAB_004b100a:
            if (uVar12 < uVar33) {
              *(undefined8 *)(lVar4 + uVar12 * 0x48) = 1;
              *(ulong *)(lVar4 + 8 + uVar12 * 0x48) = uVar32;
              goto LAB_004b107d;
            }
            local_78 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f178;
            uVar31 = uVar12;
            uVar34 = uVar33;
          }
          else {
            local_78 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f100;
          }
        }
        else if (uVar31 < uVar33) {
          *(undefined8 *)(lVar4 + 0x10 + uVar31 * 0x48) = 1;
          *(ulong *)(lVar4 + 0x18 + uVar31 * 0x48) = uVar32;
          if (lVar11 != 0) goto LAB_004b100a;
LAB_004b1059:
          if (uVar12 < uVar34) {
            if (*(int *)(lVar3 + uVar12 * 0x68) != 1) {
              ppuVar30 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f160;
LAB_004b114b:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 004b114b to 004b11f8 has its CatchHandler @ 004b1236 */
              FUN_0065c8e0(ppuVar30);
            }
            *(ulong *)(uVar12 * 0x68 + lVar3 + 0x10) = uVar32;
            goto LAB_004b107d;
          }
          local_78 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f148;
          uVar31 = uVar12;
        }
        else {
          local_78 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f130;
          uVar34 = uVar33;
        }
        uVar32 = uVar31;
        uVar33 = uVar34;
LAB_004b11ec:
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(uVar32,uVar33,local_78);
      }
LAB_004b107d:
      if ((uVar35 & 1) == 0 && (uVar33 != uVar5 || uVar35 == 0)) {
                    /* try { // try from 004b10c4 to 004b1135 has its CatchHandler @ 004b1253 */
        (**(code **)(lVar6 + 0x20))(uVar9,uVar7,uVar8);
        goto LAB_004b10da;
      }
                    /* try { // try from 004b1095 to 004b10a5 has its CatchHandler @ 004b1234 */
      (**(code **)(lVar6 + 0x20))(uVar9,uVar7,uVar8);
      if (uVar33 != uVar5) {
        uVar32 = uVar5;
      }
      puVar29 = puVar29 + -0x12;
    } while (uVar32 < uVar33);
  }
                    /* try { // try from 004b120a to 004b1231 has its CatchHandler @ 004b1253 */
                    /* WARNING: Subroutine does not return */
  FUN_006599f3(uVar32,uVar33,local_80);
}

