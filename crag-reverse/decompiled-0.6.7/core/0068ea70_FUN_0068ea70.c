// FUN_0068ea70

void FUN_0068ea70(ulong *param_1,ulong *param_2,long param_3)

{
  char cVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong *puVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  ulong uVar40;
  ulong uVar41;
  ulong uVar42;
  ulong uVar43;
  ulong uVar44;
  ulong uVar45;
  ulong uVar46;
  ulong uVar47;
  ulong uVar48;
  ulong uVar49;
  ulong uVar50;
  ulong uVar51;
  ulong uVar52;
  ulong uVar53;
  ulong uVar54;
  
  if (DAT_007153f1 == '\x01') {
LAB_00692596:
    FUN_00692620(param_1,param_2,param_3);
    return;
  }
  if (DAT_007153f1 == -1) {
    cVar1 = FUN_006925c0();
    if (cVar1 != '\0') goto LAB_00692596;
  }
  uVar45 = *param_1;
  uVar14 = param_1[1];
  uVar37 = param_1[2];
  uVar30 = param_1[3];
  uVar54 = param_1[4];
  uVar52 = param_1[5];
  uVar21 = param_1[6];
  uVar50 = param_1[7];
  puVar6 = param_2 + param_3 * 0x10;
  do {
    uVar5 = *param_2;
    uVar3 = param_2[1];
    uVar2 = uVar5 >> 0x38 | (uVar5 & 0xff000000000000) >> 0x28 | (uVar5 & 0xff0000000000) >> 0x18 |
            (uVar5 & 0xff00000000) >> 8 | (uVar5 & 0xff000000) << 8 | (uVar5 & 0xff0000) << 0x18 |
            (uVar5 & 0xff00) << 0x28 | uVar5 << 0x38;
    uVar17 = uVar3 >> 0x38;
    uVar46 = uVar17 | (uVar3 & 0xff000000000000) >> 0x28 | (uVar3 & 0xff0000000000) >> 0x18 |
             (uVar3 & 0xff00000000) >> 8 | (uVar3 & 0xff000000) << 8 | (uVar3 & 0xff0000) << 0x18 |
             (uVar3 & 0xff00) << 0x28 | uVar3 << 0x38;
    lVar7 = ((uVar21 ^ uVar52) & uVar54 ^ uVar21) + uVar50 +
            ((uVar54 << 0x17 | uVar54 >> 0x29) ^
            (uVar54 << 0x2e | uVar54 >> 0x12) ^ (uVar54 << 0x32 | uVar54 >> 0xe)) +
            0x428a2f98d728ae22 + uVar2;
    uVar8 = (uVar37 & uVar14 ^ (uVar37 ^ uVar14) & uVar45) +
            ((uVar45 << 0x19 | uVar45 >> 0x27) ^
            (uVar45 << 0x1e | uVar45 >> 0x22) ^ (uVar45 << 0x24 | uVar45 >> 0x1c)) + lVar7;
    uVar15 = lVar7 + uVar30;
    lVar7 = ((uVar52 ^ uVar54) & uVar15 ^ uVar52) + uVar21 + uVar46 + 0x7137449123ef65cd +
            ((uVar15 * 0x800000 | uVar15 >> 0x29) ^
            (uVar15 << 0x2e | uVar15 >> 0x12) ^ (uVar15 << 0x32 | uVar15 >> 0xe));
    uVar5 = param_2[2];
    uVar20 = uVar5 >> 0x38;
    uVar10 = uVar20 | (uVar5 & 0xff000000000000) >> 0x28 | (uVar5 & 0xff0000000000) >> 0x18 |
             (uVar5 & 0xff00000000) >> 8 | (uVar5 & 0xff000000) << 8 | (uVar5 & 0xff0000) << 0x18 |
             (uVar5 & 0xff00) << 0x28 | uVar5 << 0x38;
    uVar31 = (uVar14 & uVar45 ^ (uVar14 ^ uVar45) & uVar8) +
             ((uVar8 * 0x2000000 | uVar8 >> 0x27) ^
             (uVar8 * 0x40000000 | uVar8 >> 0x22) ^ (uVar8 << 0x24 | uVar8 >> 0x1c)) + lVar7;
    uVar44 = lVar7 + uVar37;
    lVar7 = ((uVar15 ^ uVar54) & uVar44 ^ uVar54) + uVar52 + uVar10 + -0x4a3f043013b2c4d1 +
            ((uVar44 * 0x800000 | uVar44 >> 0x29) ^
            (uVar44 << 0x2e | uVar44 >> 0x12) ^ (uVar44 << 0x32 | uVar44 >> 0xe));
    uVar26 = (uVar8 & uVar45 ^ (uVar8 ^ uVar45) & uVar31) +
             ((uVar31 * 0x2000000 | uVar31 >> 0x27) ^
             (uVar31 * 0x40000000 | uVar31 >> 0x22) ^ (uVar31 << 0x24 | uVar31 >> 0x1c)) + lVar7;
    uVar49 = lVar7 + uVar14;
    uVar5 = param_2[3];
    uVar48 = uVar5 >> 0x38;
    uVar11 = uVar48 | (uVar5 & 0xff000000000000) >> 0x28 | (uVar5 & 0xff0000000000) >> 0x18 |
             (uVar5 & 0xff00000000) >> 8 | (uVar5 & 0xff000000) << 8 | (uVar5 & 0xff0000) << 0x18 |
             (uVar5 & 0xff00) << 0x28 | uVar5 << 0x38;
    lVar7 = ((uVar44 ^ uVar15) & uVar49 ^ uVar15) + uVar11 + uVar54 + -0x164a245a7e762444 +
            ((uVar49 * 0x800000 | uVar49 >> 0x29) ^
            (uVar49 << 0x2e | uVar49 >> 0x12) ^ (uVar49 << 0x32 | uVar49 >> 0xe));
    uVar3 = (uVar31 & uVar8 ^ (uVar31 ^ uVar8) & uVar26) +
            ((uVar26 * 0x2000000 | uVar26 >> 0x27) ^
            (uVar26 * 0x40000000 | uVar26 >> 0x22) ^ (uVar26 << 0x24 | uVar26 >> 0x1c)) + lVar7;
    uVar53 = lVar7 + uVar45;
    uVar5 = param_2[4];
    uVar18 = uVar5 >> 0x38;
    uVar38 = uVar18 | (uVar5 & 0xff000000000000) >> 0x28 | (uVar5 & 0xff0000000000) >> 0x18 |
             (uVar5 & 0xff00000000) >> 8 | (uVar5 & 0xff000000) << 8 | (uVar5 & 0xff0000) << 0x18 |
             (uVar5 & 0xff00) << 0x28 | uVar5 << 0x38;
    lVar7 = uVar15 + uVar38 + ((uVar49 ^ uVar44) & uVar53 ^ uVar44) + 0x3956c25bf348b538 +
            ((uVar53 * 0x800000 | uVar53 >> 0x29) ^
            (uVar53 << 0x2e | uVar53 >> 0x12) ^ (uVar53 << 0x32 | uVar53 >> 0xe));
    uVar5 = param_2[5];
    uVar15 = uVar5 >> 0x38;
    uVar22 = uVar15 | (uVar5 & 0xff000000000000) >> 0x28 | (uVar5 & 0xff0000000000) >> 0x18 |
             (uVar5 & 0xff00000000) >> 8 | (uVar5 & 0xff000000) << 8 | (uVar5 & 0xff0000) << 0x18 |
             (uVar5 & 0xff00) << 0x28 | uVar5 << 0x38;
    uVar12 = (uVar26 & uVar31 ^ (uVar26 ^ uVar31) & uVar3) +
             ((uVar3 * 0x2000000 | uVar3 >> 0x27) ^
             (uVar3 * 0x40000000 | uVar3 >> 0x22) ^ (uVar3 << 0x24 | uVar3 >> 0x1c)) + lVar7;
    uVar8 = lVar7 + uVar8;
    lVar7 = uVar44 + uVar22 + ((uVar53 ^ uVar49) & uVar8 ^ uVar49) + 0x59f111f1b605d019 +
            ((uVar8 * 0x800000 | uVar8 >> 0x29) ^
            (uVar8 << 0x2e | uVar8 >> 0x12) ^ (uVar8 << 0x32 | uVar8 >> 0xe));
    uVar23 = (uVar3 & uVar26 ^ (uVar3 ^ uVar26) & uVar12) +
             ((uVar12 * 0x2000000 | uVar12 >> 0x27) ^
             (uVar12 * 0x40000000 | uVar12 >> 0x22) ^ (uVar12 << 0x24 | uVar12 >> 0x1c)) + lVar7;
    uVar31 = lVar7 + uVar31;
    uVar5 = param_2[6];
    uVar44 = uVar5 >> 0x38;
    uVar39 = uVar44 | (uVar5 & 0xff000000000000) >> 0x28 | (uVar5 & 0xff0000000000) >> 0x18 |
             (uVar5 & 0xff00000000) >> 8 | (uVar5 & 0xff000000) << 8 | (uVar5 & 0xff0000) << 0x18 |
             (uVar5 & 0xff00) << 0x28 | uVar5 << 0x38;
    lVar7 = uVar49 + uVar39 + ((uVar8 ^ uVar53) & uVar31 ^ uVar53) + -0x6dc07d5b50e6b065 +
            ((uVar31 * 0x800000 | uVar31 >> 0x29) ^
            (uVar31 << 0x2e | uVar31 >> 0x12) ^ (uVar31 << 0x32 | uVar31 >> 0xe));
    uVar9 = (uVar12 & uVar3 ^ (uVar12 ^ uVar3) & uVar23) +
            ((uVar23 * 0x2000000 | uVar23 >> 0x27) ^
            (uVar23 * 0x40000000 | uVar23 >> 0x22) ^ (uVar23 << 0x24 | uVar23 >> 0x1c)) + lVar7;
    uVar26 = lVar7 + uVar26;
    uVar5 = param_2[7];
    uVar49 = uVar5 >> 0x38;
    uVar40 = uVar49 | (uVar5 & 0xff000000000000) >> 0x28 | (uVar5 & 0xff0000000000) >> 0x18 |
             (uVar5 & 0xff00000000) >> 8 | (uVar5 & 0xff000000) << 8 | (uVar5 & 0xff0000) << 0x18 |
             (uVar5 & 0xff00) << 0x28 | uVar5 << 0x38;
    lVar7 = uVar53 + uVar40 + ((uVar31 ^ uVar8) & uVar26 ^ uVar8) + -0x54e3a12a25927ee8 +
            ((uVar26 * 0x800000 | uVar26 >> 0x29) ^
            (uVar26 << 0x2e | uVar26 >> 0x12) ^ (uVar26 << 0x32 | uVar26 >> 0xe));
    uVar5 = param_2[8];
    uVar53 = uVar5 >> 0x38;
    uVar32 = uVar53 | (uVar5 & 0xff000000000000) >> 0x28 | (uVar5 & 0xff0000000000) >> 0x18 |
             (uVar5 & 0xff00000000) >> 8 | (uVar5 & 0xff000000) << 8 | (uVar5 & 0xff0000) << 0x18 |
             (uVar5 & 0xff00) << 0x28 | uVar5 << 0x38;
    uVar27 = (uVar23 & uVar12 ^ (uVar23 ^ uVar12) & uVar9) +
             ((uVar9 * 0x2000000 | uVar9 >> 0x27) ^
             (uVar9 * 0x40000000 | uVar9 >> 0x22) ^ (uVar9 << 0x24 | uVar9 >> 0x1c)) + lVar7;
    uVar3 = lVar7 + uVar3;
    lVar7 = uVar8 + uVar32 + ((uVar26 ^ uVar31) & uVar3 ^ uVar31) + -0x27f855675cfcfdbe +
            ((uVar3 * 0x800000 | uVar3 >> 0x29) ^
            (uVar3 << 0x2e | uVar3 >> 0x12) ^ (uVar3 << 0x32 | uVar3 >> 0xe));
    uVar33 = (uVar9 & uVar23 ^ (uVar9 ^ uVar23) & uVar27) +
             ((uVar27 * 0x2000000 | uVar27 >> 0x27) ^
             (uVar27 * 0x40000000 | uVar27 >> 0x22) ^ (uVar27 << 0x24 | uVar27 >> 0x1c)) + lVar7;
    uVar12 = lVar7 + uVar12;
    uVar5 = param_2[9];
    uVar8 = uVar5 >> 0x38;
    uVar51 = uVar8 | (uVar5 & 0xff000000000000) >> 0x28 | (uVar5 & 0xff0000000000) >> 0x18 |
             (uVar5 & 0xff00000000) >> 8 | (uVar5 & 0xff000000) << 8 | (uVar5 & 0xff0000) << 0x18 |
             (uVar5 & 0xff00) << 0x28 | uVar5 << 0x38;
    lVar7 = uVar31 + uVar51 + ((uVar3 ^ uVar26) & uVar12 ^ uVar26) + 0x12835b0145706fbe +
            ((uVar12 * 0x800000 | uVar12 >> 0x29) ^
            (uVar12 << 0x2e | uVar12 >> 0x12) ^ (uVar12 << 0x32 | uVar12 >> 0xe));
    uVar4 = (uVar27 & uVar9 ^ (uVar27 ^ uVar9) & uVar33) +
            ((uVar33 * 0x2000000 | uVar33 >> 0x27) ^
            (uVar33 * 0x40000000 | uVar33 >> 0x22) ^ (uVar33 << 0x24 | uVar33 >> 0x1c)) + lVar7;
    uVar23 = lVar7 + uVar23;
    uVar5 = param_2[10];
    uVar31 = uVar5 >> 0x38;
    uVar41 = uVar31 | (uVar5 & 0xff000000000000) >> 0x28 | (uVar5 & 0xff0000000000) >> 0x18 |
             (uVar5 & 0xff00000000) >> 8 | (uVar5 & 0xff000000) << 8 | (uVar5 & 0xff0000) << 0x18 |
             (uVar5 & 0xff00) << 0x28 | uVar5 << 0x38;
    lVar7 = uVar26 + uVar41 + ((uVar12 ^ uVar3) & uVar23 ^ uVar3) + 0x243185be4ee4b28c +
            ((uVar23 * 0x800000 | uVar23 >> 0x29) ^
            (uVar23 << 0x2e | uVar23 >> 0x12) ^ (uVar23 << 0x32 | uVar23 >> 0xe));
    uVar5 = param_2[0xb];
    uVar26 = uVar5 >> 0x38;
    uVar24 = uVar26 | (uVar5 & 0xff000000000000) >> 0x28 | (uVar5 & 0xff0000000000) >> 0x18 |
             (uVar5 & 0xff00000000) >> 8 | (uVar5 & 0xff000000) << 8 | (uVar5 & 0xff0000) << 0x18 |
             (uVar5 & 0xff00) << 0x28 | uVar5 << 0x38;
    uVar13 = (uVar33 & uVar27 ^ (uVar33 ^ uVar27) & uVar4) +
             ((uVar4 * 0x2000000 | uVar4 >> 0x27) ^
             (uVar4 * 0x40000000 | uVar4 >> 0x22) ^ (uVar4 << 0x24 | uVar4 >> 0x1c)) + lVar7;
    uVar9 = lVar7 + uVar9;
    lVar7 = uVar3 + uVar24 + ((uVar23 ^ uVar12) & uVar9 ^ uVar12) + 0x550c7dc3d5ffb4e2 +
            ((uVar9 * 0x800000 | uVar9 >> 0x29) ^
            (uVar9 << 0x2e | uVar9 >> 0x12) ^ (uVar9 << 0x32 | uVar9 >> 0xe));
    uVar25 = (uVar4 & uVar33 ^ (uVar4 ^ uVar33) & uVar13) +
             ((uVar13 * 0x2000000 | uVar13 >> 0x27) ^
             (uVar13 * 0x40000000 | uVar13 >> 0x22) ^ (uVar13 << 0x24 | uVar13 >> 0x1c)) + lVar7;
    uVar27 = lVar7 + uVar27;
    uVar5 = param_2[0xc];
    uVar29 = uVar5 >> 0x38;
    uVar42 = uVar29 | (uVar5 & 0xff000000000000) >> 0x28 | (uVar5 & 0xff0000000000) >> 0x18 |
             (uVar5 & 0xff00000000) >> 8 | (uVar5 & 0xff000000) << 8 | (uVar5 & 0xff0000) << 0x18 |
             (uVar5 & 0xff00) << 0x28 | uVar5 << 0x38;
    lVar7 = uVar12 + uVar42 + ((uVar9 ^ uVar23) & uVar27 ^ uVar23) + 0x72be5d74f27b896f +
            ((uVar27 * 0x800000 | uVar27 >> 0x29) ^
            (uVar27 << 0x2e | uVar27 >> 0x12) ^ (uVar27 << 0x32 | uVar27 >> 0xe));
    uVar43 = (uVar13 & uVar4 ^ (uVar13 ^ uVar4) & uVar25) +
             ((uVar25 * 0x2000000 | uVar25 >> 0x27) ^
             (uVar25 * 0x40000000 | uVar25 >> 0x22) ^ (uVar25 << 0x24 | uVar25 >> 0x1c)) + lVar7;
    uVar33 = lVar7 + uVar33;
    uVar5 = param_2[0xd];
    uVar12 = uVar5 >> 0x38;
    uVar34 = uVar12 | (uVar5 & 0xff000000000000) >> 0x28 | (uVar5 & 0xff0000000000) >> 0x18 |
             (uVar5 & 0xff00000000) >> 8 | (uVar5 & 0xff000000) << 8 | (uVar5 & 0xff0000) << 0x18 |
             (uVar5 & 0xff00) << 0x28 | uVar5 << 0x38;
    lVar7 = uVar23 + uVar34 + ((uVar27 ^ uVar9) & uVar33 ^ uVar9) + -0x7f214e01c4e9694f +
            ((uVar33 * 0x800000 | uVar33 >> 0x29) ^
            (uVar33 << 0x2e | uVar33 >> 0x12) ^ (uVar33 << 0x32 | uVar33 >> 0xe));
    uVar5 = param_2[0xe];
    uVar23 = uVar5 >> 0x38;
    uVar19 = uVar23 | (uVar5 & 0xff000000000000) >> 0x28 | (uVar5 & 0xff0000000000) >> 0x18;
    uVar16 = uVar19 | (uVar5 & 0xff00000000) >> 8 | (uVar5 & 0xff000000) << 8 |
             (uVar5 & 0xff0000) << 0x18 | (uVar5 & 0xff00) << 0x28 | uVar5 << 0x38;
    uVar35 = (uVar25 & uVar13 ^ (uVar25 ^ uVar13) & uVar43) +
             ((uVar43 * 0x2000000 | uVar43 >> 0x27) ^
             (uVar43 * 0x40000000 | uVar43 >> 0x22) ^ (uVar43 << 0x24 | uVar43 >> 0x1c)) + lVar7;
    uVar4 = lVar7 + uVar4;
    lVar7 = uVar9 + uVar16 + ((uVar33 ^ uVar27) & uVar4 ^ uVar27) + -0x6423f958da38edcb +
            ((uVar4 * 0x800000 | uVar4 >> 0x29) ^
            (uVar4 << 0x2e | uVar4 >> 0x12) ^ (uVar4 << 0x32 | uVar4 >> 0xe));
    uVar36 = (uVar43 & uVar25 ^ (uVar43 ^ uVar25) & uVar35) +
             ((uVar35 * 0x2000000 | uVar35 >> 0x27) ^
             (uVar35 * 0x40000000 | uVar35 >> 0x22) ^ (uVar35 << 0x24 | uVar35 >> 0x1c)) + lVar7;
    uVar13 = lVar7 + uVar13;
    uVar3 = param_2[0xf];
    uVar9 = uVar3 >> 0x38;
    uVar28 = uVar9 | (uVar3 & 0xff000000000000) >> 0x28 | (uVar3 & 0xff0000000000) >> 0x18;
    uVar47 = uVar28 | (uVar3 & 0xff00000000) >> 8 | (uVar3 & 0xff000000) << 8 |
             (uVar3 & 0xff0000) << 0x18 | (uVar3 & 0xff00) << 0x28 | uVar3 << 0x38;
    lVar7 = uVar27 + uVar47 + ((uVar4 ^ uVar33) & uVar13 ^ uVar33) + -0x3e640e8b3096d96c +
            ((uVar13 * 0x800000 | uVar13 >> 0x29) ^
            (uVar13 << 0x2e | uVar13 >> 0x12) ^ (uVar13 << 0x32 | uVar13 >> 0xe));
    uVar27 = (uVar35 & uVar43 ^ (uVar35 ^ uVar43) & uVar36) +
             ((uVar36 * 0x2000000 | uVar36 >> 0x27) ^
             (uVar36 * 0x40000000 | uVar36 >> 0x22) ^ (uVar36 << 0x24 | uVar36 >> 0x1c)) + lVar7;
    uVar25 = lVar7 + uVar25;
    uVar19 = uVar2 + uVar51 +
             (uVar46 >> 7 ^
             (uVar17 << 0x38 | uVar46 >> 8) ^ (uVar46 >> 1 | (ulong)((uVar17 & 1) != 0) << 0x3f)) +
             (uVar16 >> 6 ^ (uVar16 << 3 | (uVar5 & 0xff) >> 5) ^ (uVar19 << 0x2d | uVar16 >> 0x13))
    ;
    uVar46 = uVar46 + uVar41 +
             (uVar10 >> 7 ^
             (uVar20 << 0x38 | uVar10 >> 8) ^ (uVar10 >> 1 | (ulong)((uVar20 & 1) != 0) << 0x3f)) +
             (uVar47 >> 6 ^ (uVar47 << 3 | (uVar3 & 0xff) >> 5) ^ (uVar28 << 0x2d | uVar47 >> 0x13))
    ;
    uVar10 = uVar10 + uVar24 +
             (uVar11 >> 7 ^
             (uVar48 << 0x38 | uVar11 >> 8) ^ (uVar11 >> 1 | (ulong)((uVar48 & 1) != 0) << 0x3f)) +
             (uVar19 >> 6 ^ (uVar19 * 8 | uVar19 >> 0x3d) ^ (uVar19 << 0x2d | uVar19 >> 0x13));
    lVar7 = uVar33 + uVar19 + ((uVar13 ^ uVar4) & uVar25 ^ uVar4) + -0x1b64963e610eb52e +
            ((uVar25 * 0x800000 | uVar25 >> 0x29) ^
            (uVar25 << 0x2e | uVar25 >> 0x12) ^ (uVar25 << 0x32 | uVar25 >> 0xe));
    uVar48 = (uVar36 & uVar35 ^ (uVar36 ^ uVar35) & uVar27) +
             ((uVar27 * 0x2000000 | uVar27 >> 0x27) ^
             (uVar27 * 0x40000000 | uVar27 >> 0x22) ^ (uVar27 << 0x24 | uVar27 >> 0x1c)) + lVar7;
    uVar43 = lVar7 + uVar43;
    lVar7 = uVar4 + uVar46 + ((uVar25 ^ uVar13) & uVar43 ^ uVar13) + -0x1041b879c7b0da1d +
            ((uVar43 * 0x800000 | uVar43 >> 0x29) ^
            (uVar43 << 0x2e | uVar43 >> 0x12) ^ (uVar43 << 0x32 | uVar43 >> 0xe));
    uVar17 = (uVar27 & uVar36 ^ (uVar27 ^ uVar36) & uVar48) +
             ((uVar48 * 0x2000000 | uVar48 >> 0x27) ^
             (uVar48 * 0x40000000 | uVar48 >> 0x22) ^ (uVar48 << 0x24 | uVar48 >> 0x1c)) + lVar7;
    uVar35 = lVar7 + uVar35;
    uVar20 = uVar11 + uVar42 +
             (uVar38 >> 7 ^
             (uVar18 << 0x38 | uVar38 >> 8) ^ (uVar38 >> 1 | (ulong)((uVar18 & 1) != 0) << 0x3f)) +
             (uVar46 >> 6 ^ (uVar46 * 8 | uVar46 >> 0x3d) ^ (uVar46 << 0x2d | uVar46 >> 0x13));
    lVar7 = uVar13 + uVar10 + ((uVar43 ^ uVar25) & uVar35 ^ uVar25) + 0xfc19dc68b8cd5b5 +
            ((uVar35 * 0x800000 | uVar35 >> 0x29) ^
            (uVar35 << 0x2e | uVar35 >> 0x12) ^ (uVar35 << 0x32 | uVar35 >> 0xe));
    uVar5 = (uVar48 & uVar27 ^ (uVar48 ^ uVar27) & uVar17) +
            ((uVar17 * 0x2000000 | uVar17 >> 0x27) ^
            (uVar17 * 0x40000000 | uVar17 >> 0x22) ^ (uVar17 << 0x24 | uVar17 >> 0x1c)) + lVar7;
    uVar36 = lVar7 + uVar36;
    lVar7 = uVar25 + uVar20 + ((uVar35 ^ uVar43) & uVar36 ^ uVar43) + 0x240ca1cc77ac9c65 +
            ((uVar36 * 0x800000 | uVar36 >> 0x29) ^
            (uVar36 << 0x2e | uVar36 >> 0x12) ^ (uVar36 << 0x32 | uVar36 >> 0xe));
    uVar3 = (uVar17 & uVar48 ^ (uVar17 ^ uVar48) & uVar5) +
            ((uVar5 * 0x2000000 | uVar5 >> 0x27) ^
            (uVar5 * 0x40000000 | uVar5 >> 0x22) ^ (uVar5 << 0x24 | uVar5 >> 0x1c)) + lVar7;
    uVar27 = lVar7 + uVar27;
    uVar28 = uVar38 + uVar34 +
             (uVar22 >> 7 ^
             (uVar15 << 0x38 | uVar22 >> 8) ^ (uVar22 >> 1 | (ulong)((uVar15 & 1) != 0) << 0x3f)) +
             (uVar10 >> 6 ^ (uVar10 * 8 | uVar10 >> 0x3d) ^ (uVar10 << 0x2d | uVar10 >> 0x13));
    uVar4 = uVar22 + uVar16 +
            (uVar39 >> 7 ^
            (uVar44 << 0x38 | uVar39 >> 8) ^ (uVar39 >> 1 | (ulong)((uVar44 & 1) != 0) << 0x3f)) +
            (uVar20 >> 6 ^ (uVar20 * 8 | uVar20 >> 0x3d) ^ (uVar20 << 0x2d | uVar20 >> 0x13));
    uVar2 = uVar39 + uVar47 +
            (uVar40 >> 7 ^
            (uVar49 << 0x38 | uVar40 >> 8) ^ (uVar40 >> 1 | (ulong)((uVar49 & 1) != 0) << 0x3f)) +
            (uVar28 >> 6 ^ (uVar28 * 8 | uVar28 >> 0x3d) ^ (uVar28 << 0x2d | uVar28 >> 0x13));
    lVar7 = uVar43 + uVar28 + ((uVar36 ^ uVar35) & uVar27 ^ uVar35) + 0x2de92c6f592b0275 +
            ((uVar27 * 0x800000 | uVar27 >> 0x29) ^
            (uVar27 << 0x2e | uVar27 >> 0x12) ^ (uVar27 << 0x32 | uVar27 >> 0xe));
    uVar25 = (uVar5 & uVar17 ^ (uVar5 ^ uVar17) & uVar3) +
             ((uVar3 * 0x2000000 | uVar3 >> 0x27) ^
             (uVar3 * 0x40000000 | uVar3 >> 0x22) ^ (uVar3 << 0x24 | uVar3 >> 0x1c)) + lVar7;
    uVar48 = lVar7 + uVar48;
    uVar11 = (uVar32 >> 7 ^
             (uVar53 << 0x38 | uVar32 >> 8) ^ (uVar32 >> 1 | (ulong)((uVar53 & 1) != 0) << 0x3f)) +
             uVar40 + uVar19 +
             (uVar4 >> 6 ^ (uVar4 * 8 | uVar4 >> 0x3d) ^ (uVar4 << 0x2d | uVar4 >> 0x13));
    lVar7 = uVar35 + uVar4 + ((uVar27 ^ uVar36) & uVar48 ^ uVar36) + 0x4a7484aa6ea6e483 +
            ((uVar48 * 0x800000 | uVar48 >> 0x29) ^
            (uVar48 << 0x2e | uVar48 >> 0x12) ^ (uVar48 << 0x32 | uVar48 >> 0xe));
    uVar49 = (uVar3 & uVar5 ^ (uVar3 ^ uVar5) & uVar25) +
             ((uVar25 * 0x2000000 | uVar25 >> 0x27) ^
             (uVar25 * 0x40000000 | uVar25 >> 0x22) ^ (uVar25 << 0x24 | uVar25 >> 0x1c)) + lVar7;
    uVar17 = lVar7 + uVar17;
    lVar7 = uVar36 + uVar2 + ((uVar48 ^ uVar27) & uVar17 ^ uVar27) + 0x5cb0a9dcbd41fbd4 +
            ((uVar17 * 0x800000 | uVar17 >> 0x29) ^
            (uVar17 << 0x2e | uVar17 >> 0x12) ^ (uVar17 << 0x32 | uVar17 >> 0xe));
    uVar22 = (uVar25 & uVar3 ^ (uVar25 ^ uVar3) & uVar49) +
             ((uVar49 * 0x2000000 | uVar49 >> 0x27) ^
             (uVar49 * 0x40000000 | uVar49 >> 0x22) ^ (uVar49 << 0x24 | uVar49 >> 0x1c)) + lVar7;
    uVar5 = lVar7 + uVar5;
    lVar7 = uVar27 + uVar11 + ((uVar17 ^ uVar48) & uVar5 ^ uVar48) + 0x76f988da831153b5 +
            ((uVar5 * 0x800000 | uVar5 >> 0x29) ^
            (uVar5 << 0x2e | uVar5 >> 0x12) ^ (uVar5 << 0x32 | uVar5 >> 0xe));
    uVar15 = (uVar49 & uVar25 ^ (uVar49 ^ uVar25) & uVar22) +
             ((uVar22 * 0x2000000 | uVar22 >> 0x27) ^
             (uVar22 * 0x40000000 | uVar22 >> 0x22) ^ (uVar22 << 0x24 | uVar22 >> 0x1c)) + lVar7;
    uVar3 = lVar7 + uVar3;
    uVar8 = (uVar51 >> 7 ^
            (uVar8 << 0x38 | uVar51 >> 8) ^ (uVar51 >> 1 | (ulong)((uVar8 & 1) != 0) << 0x3f)) +
            uVar32 + uVar46 +
            (uVar2 >> 6 ^ (uVar2 * 8 | uVar2 >> 0x3d) ^ (uVar2 << 0x2d | uVar2 >> 0x13));
    uVar31 = (uVar41 >> 7 ^
             (uVar31 << 0x38 | uVar41 >> 8) ^ (uVar41 >> 1 | (ulong)((uVar31 & 1) != 0) << 0x3f)) +
             uVar51 + uVar10 +
             (uVar11 >> 6 ^ (uVar11 * 8 | uVar11 >> 0x3d) ^ (uVar11 << 0x2d | uVar11 >> 0x13));
    uVar27 = (uVar24 >> 7 ^
             (uVar26 << 0x38 | uVar24 >> 8) ^ (uVar24 >> 1 | (ulong)((uVar26 & 1) != 0) << 0x3f)) +
             uVar41 + uVar20 +
             (uVar8 >> 6 ^ (uVar8 * 8 | uVar8 >> 0x3d) ^ (uVar8 << 0x2d | uVar8 >> 0x13));
    lVar7 = uVar48 + uVar8 + ((uVar5 ^ uVar17) & uVar3 ^ uVar17) + -0x67c1aead11992055 +
            ((uVar3 * 0x800000 | uVar3 >> 0x29) ^
            (uVar3 << 0x2e | uVar3 >> 0x12) ^ (uVar3 << 0x32 | uVar3 >> 0xe));
    uVar26 = (uVar22 & uVar49 ^ (uVar22 ^ uVar49) & uVar15) +
             ((uVar15 * 0x2000000 | uVar15 >> 0x27) ^
             (uVar15 * 0x40000000 | uVar15 >> 0x22) ^ (uVar15 << 0x24 | uVar15 >> 0x1c)) + lVar7;
    uVar25 = lVar7 + uVar25;
    uVar48 = (uVar42 >> 7 ^
             (uVar29 << 0x38 | uVar42 >> 8) ^ (uVar42 >> 1 | (ulong)((uVar29 & 1) != 0) << 0x3f)) +
             uVar24 + uVar28 +
             (uVar31 >> 6 ^ (uVar31 * 8 | uVar31 >> 0x3d) ^ (uVar31 << 0x2d | uVar31 >> 0x13));
    lVar7 = uVar17 + uVar31 + ((uVar3 ^ uVar5) & uVar25 ^ uVar5) + -0x57ce3992d24bcdf0 +
            ((uVar25 * 0x800000 | uVar25 >> 0x29) ^
            (uVar25 << 0x2e | uVar25 >> 0x12) ^ (uVar25 << 0x32 | uVar25 >> 0xe));
    uVar53 = (uVar15 & uVar22 ^ (uVar15 ^ uVar22) & uVar26) +
             ((uVar26 * 0x2000000 | uVar26 >> 0x27) ^
             (uVar26 * 0x40000000 | uVar26 >> 0x22) ^ (uVar26 << 0x24 | uVar26 >> 0x1c)) + lVar7;
    uVar49 = lVar7 + uVar49;
    lVar7 = uVar5 + uVar27 + ((uVar25 ^ uVar3) & uVar49 ^ uVar3) + -0x4ffcd8376704dec1 +
            ((uVar49 * 0x800000 | uVar49 >> 0x29) ^
            (uVar49 << 0x2e | uVar49 >> 0x12) ^ (uVar49 << 0x32 | uVar49 >> 0xe));
    uVar5 = (uVar26 & uVar15 ^ (uVar26 ^ uVar15) & uVar53) +
            ((uVar53 * 0x2000000 | uVar53 >> 0x27) ^
            (uVar53 * 0x40000000 | uVar53 >> 0x22) ^ (uVar53 << 0x24 | uVar53 >> 0x1c)) + lVar7;
    uVar22 = lVar7 + uVar22;
    lVar7 = uVar3 + uVar48 + ((uVar49 ^ uVar25) & uVar22 ^ uVar25) + -0x40a680384110f11c +
            ((uVar22 * 0x800000 | uVar22 >> 0x29) ^
            (uVar22 << 0x2e | uVar22 >> 0x12) ^ (uVar22 << 0x32 | uVar22 >> 0xe));
    uVar44 = (uVar53 & uVar26 ^ (uVar53 ^ uVar26) & uVar5) +
             ((uVar5 * 0x2000000 | uVar5 >> 0x27) ^
             (uVar5 * 0x40000000 | uVar5 >> 0x22) ^ (uVar5 << 0x24 | uVar5 >> 0x1c)) + lVar7;
    uVar15 = lVar7 + uVar15;
    uVar13 = (uVar34 >> 7 ^
             (uVar12 << 0x38 | uVar34 >> 8) ^ (uVar34 >> 1 | (ulong)((uVar12 & 1) != 0) << 0x3f)) +
             uVar42 + uVar4 +
             (uVar27 >> 6 ^ (uVar27 * 8 | uVar27 >> 0x3d) ^ (uVar27 << 0x2d | uVar27 >> 0x13));
    uVar43 = (uVar16 >> 7 ^
             (uVar23 << 0x38 | uVar16 >> 8) ^ (uVar16 >> 1 | (ulong)((uVar23 & 1) != 0) << 0x3f)) +
             uVar34 + uVar2 +
             (uVar48 >> 6 ^ (uVar48 * 8 | uVar48 >> 0x3d) ^ (uVar48 << 0x2d | uVar48 >> 0x13));
    uVar18 = (uVar47 >> 7 ^
             (uVar9 << 0x38 | uVar47 >> 8) ^ (uVar47 >> 1 | (ulong)((uVar9 & 1) != 0) << 0x3f)) +
             uVar16 + uVar11 +
             (uVar13 >> 6 ^ (uVar13 * 8 | uVar13 >> 0x3d) ^ (uVar13 << 0x2d | uVar13 >> 0x13));
    lVar7 = uVar25 + uVar13 + ((uVar22 ^ uVar49) & uVar15 ^ uVar49) + -0x391ff40cc257703e +
            ((uVar15 * 0x800000 | uVar15 >> 0x29) ^
            (uVar15 << 0x2e | uVar15 >> 0x12) ^ (uVar15 << 0x32 | uVar15 >> 0xe));
    uVar3 = (uVar5 & uVar53 ^ (uVar5 ^ uVar53) & uVar44) +
            ((uVar44 * 0x2000000 | uVar44 >> 0x27) ^
            (uVar44 * 0x40000000 | uVar44 >> 0x22) ^ (uVar44 << 0x24 | uVar44 >> 0x1c)) + lVar7;
    uVar26 = lVar7 + uVar26;
    uVar9 = (uVar19 >> 7 ^
            (uVar19 << 0x38 | uVar19 >> 8) ^ (uVar19 >> 1 | (ulong)((uVar19 & 1) != 0) << 0x3f)) +
            uVar47 + uVar8 +
            (uVar43 >> 6 ^ (uVar43 * 8 | uVar43 >> 0x3d) ^ (uVar43 << 0x2d | uVar43 >> 0x13));
    lVar7 = uVar49 + uVar43 + ((uVar15 ^ uVar22) & uVar26 ^ uVar22) + -0x2a586eb86cf558db +
            ((uVar26 * 0x800000 | uVar26 >> 0x29) ^
            (uVar26 << 0x2e | uVar26 >> 0x12) ^ (uVar26 << 0x32 | uVar26 >> 0xe));
    uVar29 = (uVar44 & uVar5 ^ (uVar44 ^ uVar5) & uVar3) +
             ((uVar3 * 0x2000000 | uVar3 >> 0x27) ^
             (uVar3 * 0x40000000 | uVar3 >> 0x22) ^ (uVar3 << 0x24 | uVar3 >> 0x1c)) + lVar7;
    uVar53 = lVar7 + uVar53;
    lVar7 = uVar22 + uVar18 + ((uVar26 ^ uVar15) & uVar53 ^ uVar15) + 0x6ca6351e003826f +
            ((uVar53 * 0x800000 | uVar53 >> 0x29) ^
            (uVar53 << 0x2e | uVar53 >> 0x12) ^ (uVar53 << 0x32 | uVar53 >> 0xe));
    uVar23 = (uVar3 & uVar44 ^ (uVar3 ^ uVar44) & uVar29) +
             ((uVar29 * 0x2000000 | uVar29 >> 0x27) ^
             (uVar29 * 0x40000000 | uVar29 >> 0x22) ^ (uVar29 << 0x24 | uVar29 >> 0x1c)) + lVar7;
    uVar5 = lVar7 + uVar5;
    lVar7 = uVar15 + uVar9 + ((uVar53 ^ uVar26) & uVar5 ^ uVar26) + 0x142929670a0e6e70 +
            ((uVar5 * 0x800000 | uVar5 >> 0x29) ^
            (uVar5 << 0x2e | uVar5 >> 0x12) ^ (uVar5 << 0x32 | uVar5 >> 0xe));
    uVar49 = (uVar29 & uVar3 ^ (uVar29 ^ uVar3) & uVar23) +
             ((uVar23 * 0x2000000 | uVar23 >> 0x27) ^
             (uVar23 * 0x40000000 | uVar23 >> 0x22) ^ (uVar23 << 0x24 | uVar23 >> 0x1c)) + lVar7;
    uVar44 = lVar7 + uVar44;
    uVar15 = (uVar46 >> 7 ^
             (uVar46 << 0x38 | uVar46 >> 8) ^ (uVar46 >> 1 | (ulong)((uVar46 & 1) != 0) << 0x3f)) +
             uVar19 + uVar31 +
             (uVar18 >> 6 ^ (uVar18 * 8 | uVar18 >> 0x3d) ^ (uVar18 << 0x2d | uVar18 >> 0x13));
    uVar32 = (uVar10 >> 7 ^
             (uVar10 << 0x38 | uVar10 >> 8) ^ (uVar10 >> 1 | (ulong)((uVar10 & 1) != 0) << 0x3f)) +
             uVar46 + uVar27 +
             (uVar9 >> 6 ^ (uVar9 * 8 | uVar9 >> 0x3d) ^ (uVar9 << 0x2d | uVar9 >> 0x13));
    uVar10 = (uVar20 >> 7 ^
             (uVar20 << 0x38 | uVar20 >> 8) ^ (uVar20 >> 1 | (ulong)((uVar20 & 1) != 0) << 0x3f)) +
             uVar10 + uVar48 +
             (uVar15 >> 6 ^ (uVar15 * 8 | uVar15 >> 0x3d) ^ (uVar15 << 0x2d | uVar15 >> 0x13));
    lVar7 = uVar26 + uVar15 + ((uVar5 ^ uVar53) & uVar44 ^ uVar53) + 0x27b70a8546d22ffc +
            ((uVar44 * 0x800000 | uVar44 >> 0x29) ^
            (uVar44 << 0x2e | uVar44 >> 0x12) ^ (uVar44 << 0x32 | uVar44 >> 0xe));
    uVar17 = (uVar23 & uVar29 ^ (uVar23 ^ uVar29) & uVar49) +
             ((uVar49 * 0x2000000 | uVar49 >> 0x27) ^
             (uVar49 * 0x40000000 | uVar49 >> 0x22) ^ (uVar49 << 0x24 | uVar49 >> 0x1c)) + lVar7;
    uVar3 = lVar7 + uVar3;
    uVar16 = (uVar28 >> 7 ^
             (uVar28 << 0x38 | uVar28 >> 8) ^ (uVar28 >> 1 | (ulong)((uVar28 & 1) != 0) << 0x3f)) +
             uVar20 + uVar13 +
             (uVar32 >> 6 ^ (uVar32 * 8 | uVar32 >> 0x3d) ^ (uVar32 << 0x2d | uVar32 >> 0x13));
    lVar7 = uVar53 + uVar32 + ((uVar44 ^ uVar5) & uVar3 ^ uVar5) + 0x2e1b21385c26c926 +
            ((uVar3 * 0x800000 | uVar3 >> 0x29) ^
            (uVar3 << 0x2e | uVar3 >> 0x12) ^ (uVar3 << 0x32 | uVar3 >> 0xe));
    uVar12 = (uVar49 & uVar23 ^ (uVar49 ^ uVar23) & uVar17) +
             ((uVar17 * 0x2000000 | uVar17 >> 0x27) ^
             (uVar17 * 0x40000000 | uVar17 >> 0x22) ^ (uVar17 << 0x24 | uVar17 >> 0x1c)) + lVar7;
    uVar29 = lVar7 + uVar29;
    lVar7 = uVar5 + uVar10 + ((uVar3 ^ uVar44) & uVar29 ^ uVar44) + 0x4d2c6dfc5ac42aed +
            ((uVar29 * 0x800000 | uVar29 >> 0x29) ^
            (uVar29 << 0x2e | uVar29 >> 0x12) ^ (uVar29 << 0x32 | uVar29 >> 0xe));
    uVar5 = (uVar17 & uVar49 ^ (uVar17 ^ uVar49) & uVar12) +
            ((uVar12 * 0x2000000 | uVar12 >> 0x27) ^
            (uVar12 * 0x40000000 | uVar12 >> 0x22) ^ (uVar12 << 0x24 | uVar12 >> 0x1c)) + lVar7;
    uVar23 = lVar7 + uVar23;
    lVar7 = uVar44 + uVar16 + ((uVar29 ^ uVar3) & uVar23 ^ uVar3) + 0x53380d139d95b3df +
            ((uVar23 * 0x800000 | uVar23 >> 0x29) ^
            (uVar23 << 0x2e | uVar23 >> 0x12) ^ (uVar23 << 0x32 | uVar23 >> 0xe));
    uVar53 = (uVar12 & uVar17 ^ (uVar12 ^ uVar17) & uVar5) +
             ((uVar5 * 0x2000000 | uVar5 >> 0x27) ^
             (uVar5 * 0x40000000 | uVar5 >> 0x22) ^ (uVar5 << 0x24 | uVar5 >> 0x1c)) + lVar7;
    uVar49 = lVar7 + uVar49;
    uVar28 = (uVar4 >> 7 ^
             (uVar4 << 0x38 | uVar4 >> 8) ^ (uVar4 >> 1 | (ulong)((uVar4 & 1) != 0) << 0x3f)) +
             uVar28 + uVar43 +
             (uVar10 >> 6 ^ (uVar10 * 8 | uVar10 >> 0x3d) ^ (uVar10 << 0x2d | uVar10 >> 0x13));
    uVar22 = (uVar2 >> 7 ^
             (uVar2 << 0x38 | uVar2 >> 8) ^ (uVar2 >> 1 | (ulong)((uVar2 & 1) != 0) << 0x3f)) +
             uVar4 + uVar18 +
             (uVar16 >> 6 ^ (uVar16 * 8 | uVar16 >> 0x3d) ^ (uVar16 << 0x2d | uVar16 >> 0x13));
    uVar44 = (uVar11 >> 7 ^
             (uVar11 << 0x38 | uVar11 >> 8) ^ (uVar11 >> 1 | (ulong)((uVar11 & 1) != 0) << 0x3f)) +
             uVar2 + uVar9 +
             (uVar28 >> 6 ^ (uVar28 * 8 | uVar28 >> 0x3d) ^ (uVar28 << 0x2d | uVar28 >> 0x13));
    lVar7 = uVar3 + uVar28 + ((uVar23 ^ uVar29) & uVar49 ^ uVar29) + 0x650a73548baf63de +
            ((uVar49 * 0x800000 | uVar49 >> 0x29) ^
            (uVar49 << 0x2e | uVar49 >> 0x12) ^ (uVar49 << 0x32 | uVar49 >> 0xe));
    uVar26 = (uVar5 & uVar12 ^ (uVar5 ^ uVar12) & uVar53) +
             ((uVar53 * 0x2000000 | uVar53 >> 0x27) ^
             (uVar53 * 0x40000000 | uVar53 >> 0x22) ^ (uVar53 << 0x24 | uVar53 >> 0x1c)) + lVar7;
    uVar17 = lVar7 + uVar17;
    uVar11 = (uVar8 >> 7 ^
             (uVar8 << 0x38 | uVar8 >> 8) ^ (uVar8 >> 1 | (ulong)((uVar8 & 1) != 0) << 0x3f)) +
             uVar11 + uVar15 +
             (uVar22 >> 6 ^ (uVar22 * 8 | uVar22 >> 0x3d) ^ (uVar22 << 0x2d | uVar22 >> 0x13));
    lVar7 = uVar29 + uVar22 + ((uVar49 ^ uVar23) & uVar17 ^ uVar23) + 0x766a0abb3c77b2a8 +
            ((uVar17 * 0x800000 | uVar17 >> 0x29) ^
            (uVar17 << 0x2e | uVar17 >> 0x12) ^ (uVar17 << 0x32 | uVar17 >> 0xe));
    uVar20 = (uVar53 & uVar5 ^ (uVar53 ^ uVar5) & uVar26) +
             ((uVar26 * 0x2000000 | uVar26 >> 0x27) ^
             (uVar26 * 0x40000000 | uVar26 >> 0x22) ^ (uVar26 << 0x24 | uVar26 >> 0x1c)) + lVar7;
    uVar12 = lVar7 + uVar12;
    lVar7 = uVar23 + uVar44 + ((uVar17 ^ uVar49) & uVar12 ^ uVar49) + -0x7e3d36d1b812511a +
            ((uVar12 * 0x800000 | uVar12 >> 0x29) ^
            (uVar12 << 0x2e | uVar12 >> 0x12) ^ (uVar12 << 0x32 | uVar12 >> 0xe));
    uVar29 = (uVar26 & uVar53 ^ (uVar26 ^ uVar53) & uVar20) +
             ((uVar20 * 0x2000000 | uVar20 >> 0x27) ^
             (uVar20 * 0x40000000 | uVar20 >> 0x22) ^ (uVar20 << 0x24 | uVar20 >> 0x1c)) + lVar7;
    uVar5 = lVar7 + uVar5;
    lVar7 = uVar49 + uVar11 + ((uVar12 ^ uVar17) & uVar5 ^ uVar17) + -0x6d8dd37aeb7dcac5 +
            ((uVar5 * 0x800000 | uVar5 >> 0x29) ^
            (uVar5 << 0x2e | uVar5 >> 0x12) ^ (uVar5 << 0x32 | uVar5 >> 0xe));
    uVar3 = (uVar20 & uVar26 ^ (uVar20 ^ uVar26) & uVar29) +
            ((uVar29 * 0x2000000 | uVar29 >> 0x27) ^
            (uVar29 * 0x40000000 | uVar29 >> 0x22) ^ (uVar29 << 0x24 | uVar29 >> 0x1c)) + lVar7;
    uVar53 = lVar7 + uVar53;
    uVar24 = (uVar31 >> 7 ^
             (uVar31 << 0x38 | uVar31 >> 8) ^ (uVar31 >> 1 | (ulong)((uVar31 & 1) != 0) << 0x3f)) +
             uVar8 + uVar32 +
             (uVar44 >> 6 ^ (uVar44 * 8 | uVar44 >> 0x3d) ^ (uVar44 << 0x2d | uVar44 >> 0x13));
    uVar25 = (uVar27 >> 7 ^
             (uVar27 << 0x38 | uVar27 >> 8) ^ (uVar27 >> 1 | (ulong)((uVar27 & 1) != 0) << 0x3f)) +
             uVar31 + uVar10 +
             (uVar11 >> 6 ^ (uVar11 * 8 | uVar11 >> 0x3d) ^ (uVar11 << 0x2d | uVar11 >> 0x13));
    uVar23 = (uVar48 >> 7 ^
             (uVar48 << 0x38 | uVar48 >> 8) ^ (uVar48 >> 1 | (ulong)((uVar48 & 1) != 0) << 0x3f)) +
             uVar27 + uVar16 +
             (uVar24 >> 6 ^ (uVar24 * 8 | uVar24 >> 0x3d) ^ (uVar24 << 0x2d | uVar24 >> 0x13));
    lVar7 = uVar17 + uVar24 + ((uVar5 ^ uVar12) & uVar53 ^ uVar12) + -0x5d40175eb30efc9c +
            ((uVar53 * 0x800000 | uVar53 >> 0x29) ^
            (uVar53 << 0x2e | uVar53 >> 0x12) ^ (uVar53 << 0x32 | uVar53 >> 0xe));
    uVar31 = (uVar29 & uVar20 ^ (uVar29 ^ uVar20) & uVar3) +
             ((uVar3 * 0x2000000 | uVar3 >> 0x27) ^
             (uVar3 * 0x40000000 | uVar3 >> 0x22) ^ (uVar3 << 0x24 | uVar3 >> 0x1c)) + lVar7;
    uVar26 = lVar7 + uVar26;
    uVar49 = (uVar13 >> 7 ^
             (uVar13 << 0x38 | uVar13 >> 8) ^ (uVar13 >> 1 | (ulong)((uVar13 & 1) != 0) << 0x3f)) +
             uVar48 + uVar28 +
             (uVar25 >> 6 ^ (uVar25 * 8 | uVar25 >> 0x3d) ^ (uVar25 << 0x2d | uVar25 >> 0x13));
    lVar7 = uVar12 + uVar25 + ((uVar53 ^ uVar5) & uVar26 ^ uVar5) + -0x57e599b443bdcfff +
            ((uVar26 * 0x800000 | uVar26 >> 0x29) ^
            (uVar26 << 0x2e | uVar26 >> 0x12) ^ (uVar26 << 0x32 | uVar26 >> 0xe));
    uVar48 = (uVar3 & uVar29 ^ (uVar3 ^ uVar29) & uVar31) +
             ((uVar31 * 0x2000000 | uVar31 >> 0x27) ^
             (uVar31 * 0x40000000 | uVar31 >> 0x22) ^ (uVar31 << 0x24 | uVar31 >> 0x1c)) + lVar7;
    uVar20 = lVar7 + uVar20;
    lVar7 = uVar5 + uVar23 + ((uVar26 ^ uVar53) & uVar20 ^ uVar53) + -0x3db4748f2f07686f +
            ((uVar20 * 0x800000 | uVar20 >> 0x29) ^
            (uVar20 << 0x2e | uVar20 >> 0x12) ^ (uVar20 << 0x32 | uVar20 >> 0xe));
    uVar8 = (uVar31 & uVar3 ^ (uVar31 ^ uVar3) & uVar48) +
            ((uVar48 * 0x2000000 | uVar48 >> 0x27) ^
            (uVar48 * 0x40000000 | uVar48 >> 0x22) ^ (uVar48 << 0x24 | uVar48 >> 0x1c)) + lVar7;
    uVar29 = lVar7 + uVar29;
    lVar7 = uVar53 + uVar49 + ((uVar20 ^ uVar26) & uVar29 ^ uVar26) + -0x3893ae5cf9ab41d0 +
            ((uVar29 * 0x800000 | uVar29 >> 0x29) ^
            (uVar29 << 0x2e | uVar29 >> 0x12) ^ (uVar29 << 0x32 | uVar29 >> 0xe));
    uVar17 = (uVar48 & uVar31 ^ (uVar48 ^ uVar31) & uVar8) +
             ((uVar8 * 0x2000000 | uVar8 >> 0x27) ^
             (uVar8 * 0x40000000 | uVar8 >> 0x22) ^ (uVar8 << 0x24 | uVar8 >> 0x1c)) + lVar7;
    uVar3 = lVar7 + uVar3;
    uVar12 = (uVar43 >> 7 ^
             (uVar43 << 0x38 | uVar43 >> 8) ^ (uVar43 >> 1 | (ulong)((uVar43 & 1) != 0) << 0x3f)) +
             uVar13 + uVar22 +
             (uVar23 >> 6 ^ (uVar23 * 8 | uVar23 >> 0x3d) ^ (uVar23 << 0x2d | uVar23 >> 0x13));
    uVar27 = (uVar18 >> 7 ^
             (uVar18 << 0x38 | uVar18 >> 8) ^ (uVar18 >> 1 | (ulong)((uVar18 & 1) != 0) << 0x3f)) +
             uVar43 + uVar44 +
             (uVar49 >> 6 ^ (uVar49 * 8 | uVar49 >> 0x3d) ^ (uVar49 << 0x2d | uVar49 >> 0x13));
    uVar18 = (uVar9 >> 7 ^
             (uVar9 << 0x38 | uVar9 >> 8) ^ (uVar9 >> 1 | (ulong)((uVar9 & 1) != 0) << 0x3f)) +
             uVar18 + uVar11 +
             (uVar12 >> 6 ^ (uVar12 * 8 | uVar12 >> 0x3d) ^ (uVar12 << 0x2d | uVar12 >> 0x13));
    lVar7 = uVar26 + uVar12 + ((uVar29 ^ uVar20) & uVar3 ^ uVar20) + -0x2e6d17e62910ade8 +
            ((uVar3 * 0x800000 | uVar3 >> 0x29) ^
            (uVar3 << 0x2e | uVar3 >> 0x12) ^ (uVar3 << 0x32 | uVar3 >> 0xe));
    uVar5 = (uVar8 & uVar48 ^ (uVar8 ^ uVar48) & uVar17) +
            ((uVar17 * 0x2000000 | uVar17 >> 0x27) ^
            (uVar17 * 0x40000000 | uVar17 >> 0x22) ^ (uVar17 << 0x24 | uVar17 >> 0x1c)) + lVar7;
    uVar31 = lVar7 + uVar31;
    uVar19 = (uVar15 >> 7 ^
             (uVar15 << 0x38 | uVar15 >> 8) ^ (uVar15 >> 1 | (ulong)((uVar15 & 1) != 0) << 0x3f)) +
             uVar9 + uVar24 +
             (uVar27 >> 6 ^ (uVar27 * 8 | uVar27 >> 0x3d) ^ (uVar27 << 0x2d | uVar27 >> 0x13));
    lVar7 = uVar20 + uVar27 + ((uVar3 ^ uVar29) & uVar31 ^ uVar29) + -0x2966f9dbaa9a56f0 +
            ((uVar31 * 0x800000 | uVar31 >> 0x29) ^
            (uVar31 << 0x2e | uVar31 >> 0x12) ^ (uVar31 << 0x32 | uVar31 >> 0xe));
    uVar20 = (uVar17 & uVar8 ^ (uVar17 ^ uVar8) & uVar5) +
             ((uVar5 * 0x2000000 | uVar5 >> 0x27) ^
             (uVar5 * 0x40000000 | uVar5 >> 0x22) ^ (uVar5 << 0x24 | uVar5 >> 0x1c)) + lVar7;
    uVar48 = lVar7 + uVar48;
    lVar7 = uVar29 + uVar18 + ((uVar31 ^ uVar3) & uVar48 ^ uVar3) + -0xbf1ca7aa88edfd6 +
            ((uVar48 * 0x800000 | uVar48 >> 0x29) ^
            (uVar48 << 0x2e | uVar48 >> 0x12) ^ (uVar48 << 0x32 | uVar48 >> 0xe));
    uVar53 = (uVar5 & uVar17 ^ (uVar5 ^ uVar17) & uVar20) +
             ((uVar20 * 0x2000000 | uVar20 >> 0x27) ^
             (uVar20 * 0x40000000 | uVar20 >> 0x22) ^ (uVar20 << 0x24 | uVar20 >> 0x1c)) + lVar7;
    uVar8 = lVar7 + uVar8;
    lVar7 = uVar3 + uVar19 + ((uVar48 ^ uVar31) & uVar8 ^ uVar31) + 0x106aa07032bbd1b8 +
            ((uVar8 * 0x800000 | uVar8 >> 0x29) ^
            (uVar8 << 0x2e | uVar8 >> 0x12) ^ (uVar8 << 0x32 | uVar8 >> 0xe));
    uVar26 = (uVar20 & uVar5 ^ (uVar20 ^ uVar5) & uVar53) +
             ((uVar53 * 0x2000000 | uVar53 >> 0x27) ^
             (uVar53 * 0x40000000 | uVar53 >> 0x22) ^ (uVar53 << 0x24 | uVar53 >> 0x1c)) + lVar7;
    uVar17 = lVar7 + uVar17;
    uVar29 = (uVar32 >> 7 ^
             (uVar32 << 0x38 | uVar32 >> 8) ^ (uVar32 >> 1 | (ulong)((uVar32 & 1) != 0) << 0x3f)) +
             uVar15 + uVar25 +
             (uVar18 >> 6 ^ (uVar18 * 8 | uVar18 >> 0x3d) ^ (uVar18 << 0x2d | uVar18 >> 0x13));
    uVar13 = (uVar10 >> 7 ^
             (uVar10 << 0x38 | uVar10 >> 8) ^ (uVar10 >> 1 | (ulong)((uVar10 & 1) != 0) << 0x3f)) +
             uVar32 + uVar23 +
             (uVar19 >> 6 ^ (uVar19 * 8 | uVar19 >> 0x3d) ^ (uVar19 << 0x2d | uVar19 >> 0x13));
    uVar9 = (uVar16 >> 7 ^
            (uVar16 << 0x38 | uVar16 >> 8) ^ (uVar16 >> 1 | (ulong)((uVar16 & 1) != 0) << 0x3f)) +
            uVar10 + uVar49 +
            (uVar29 >> 6 ^ (uVar29 * 8 | uVar29 >> 0x3d) ^ (uVar29 << 0x2d | uVar29 >> 0x13));
    lVar7 = uVar31 + uVar29 + ((uVar8 ^ uVar48) & uVar17 ^ uVar48) + 0x19a4c116b8d2d0c8 +
            ((uVar17 * 0x800000 | uVar17 >> 0x29) ^
            (uVar17 << 0x2e | uVar17 >> 0x12) ^ (uVar17 << 0x32 | uVar17 >> 0xe));
    uVar31 = (uVar53 & uVar20 ^ (uVar53 ^ uVar20) & uVar26) +
             ((uVar26 * 0x2000000 | uVar26 >> 0x27) ^
             (uVar26 * 0x40000000 | uVar26 >> 0x22) ^ (uVar26 << 0x24 | uVar26 >> 0x1c)) + lVar7;
    uVar5 = lVar7 + uVar5;
    uVar10 = (uVar28 >> 7 ^
             (uVar28 << 0x38 | uVar28 >> 8) ^ (uVar28 >> 1 | (ulong)((uVar28 & 1) != 0) << 0x3f)) +
             uVar16 + uVar12 +
             (uVar13 >> 6 ^ (uVar13 * 8 | uVar13 >> 0x3d) ^ (uVar13 << 0x2d | uVar13 >> 0x13));
    lVar7 = uVar48 + uVar13 + ((uVar17 ^ uVar8) & uVar5 ^ uVar8) + 0x1e376c085141ab53 +
            ((uVar5 * 0x800000 | uVar5 >> 0x29) ^
            (uVar5 << 0x2e | uVar5 >> 0x12) ^ (uVar5 << 0x32 | uVar5 >> 0xe));
    uVar3 = (uVar26 & uVar53 ^ (uVar26 ^ uVar53) & uVar31) +
            ((uVar31 * 0x2000000 | uVar31 >> 0x27) ^
            (uVar31 * 0x40000000 | uVar31 >> 0x22) ^ (uVar31 << 0x24 | uVar31 >> 0x1c)) + lVar7;
    uVar20 = lVar7 + uVar20;
    lVar7 = uVar8 + uVar9 + ((uVar5 ^ uVar17) & uVar20 ^ uVar17) + 0x2748774cdf8eeb99 +
            ((uVar20 * 0x800000 | uVar20 >> 0x29) ^
            (uVar20 << 0x2e | uVar20 >> 0x12) ^ (uVar20 << 0x32 | uVar20 >> 0xe));
    uVar48 = (uVar31 & uVar26 ^ (uVar31 ^ uVar26) & uVar3) +
             ((uVar3 * 0x2000000 | uVar3 >> 0x27) ^
             (uVar3 * 0x40000000 | uVar3 >> 0x22) ^ (uVar3 << 0x24 | uVar3 >> 0x1c)) + lVar7;
    uVar53 = lVar7 + uVar53;
    lVar7 = uVar17 + uVar10 + ((uVar20 ^ uVar5) & uVar53 ^ uVar5) + 0x34b0bcb5e19b48a8 +
            ((uVar53 * 0x800000 | uVar53 >> 0x29) ^
            (uVar53 << 0x2e | uVar53 >> 0x12) ^ (uVar53 << 0x32 | uVar53 >> 0xe));
    uVar4 = (uVar3 & uVar31 ^ (uVar3 ^ uVar31) & uVar48) +
            ((uVar48 * 0x2000000 | uVar48 >> 0x27) ^
            (uVar48 * 0x40000000 | uVar48 >> 0x22) ^ (uVar48 << 0x24 | uVar48 >> 0x1c)) + lVar7;
    uVar26 = lVar7 + uVar26;
    uVar28 = (uVar22 >> 7 ^
             (uVar22 << 0x38 | uVar22 >> 8) ^ (uVar22 >> 1 | (ulong)((uVar22 & 1) != 0) << 0x3f)) +
             uVar28 + uVar27 +
             (uVar9 >> 6 ^ (uVar9 * 8 | uVar9 >> 0x3d) ^ (uVar9 << 0x2d | uVar9 >> 0x13));
    uVar8 = (uVar44 >> 7 ^
            (uVar44 << 0x38 | uVar44 >> 8) ^ (uVar44 >> 1 | (ulong)((uVar44 & 1) != 0) << 0x3f)) +
            uVar22 + uVar18 +
            (uVar10 >> 6 ^ (uVar10 * 8 | uVar10 >> 0x3d) ^ (uVar10 << 0x2d | uVar10 >> 0x13));
    uVar2 = (uVar11 >> 7 ^
            (uVar11 << 0x38 | uVar11 >> 8) ^ (uVar11 >> 1 | (ulong)((uVar11 & 1) != 0) << 0x3f)) +
            uVar44 + uVar19 +
            (uVar28 >> 6 ^ (uVar28 * 8 | uVar28 >> 0x3d) ^ (uVar28 << 0x2d | uVar28 >> 0x13));
    lVar7 = uVar5 + uVar28 + ((uVar53 ^ uVar20) & uVar26 ^ uVar20) + 0x391c0cb3c5c95a63 +
            ((uVar26 * 0x800000 | uVar26 >> 0x29) ^
            (uVar26 << 0x2e | uVar26 >> 0x12) ^ (uVar26 << 0x32 | uVar26 >> 0xe));
    uVar17 = (uVar48 & uVar3 ^ (uVar48 ^ uVar3) & uVar4) +
             ((uVar4 * 0x2000000 | uVar4 >> 0x27) ^
             (uVar4 * 0x40000000 | uVar4 >> 0x22) ^ (uVar4 << 0x24 | uVar4 >> 0x1c)) + lVar7;
    uVar31 = lVar7 + uVar31;
    uVar11 = (uVar24 >> 7 ^
             (uVar24 << 0x38 | uVar24 >> 8) ^ (uVar24 >> 1 | (ulong)((uVar24 & 1) != 0) << 0x3f)) +
             uVar11 + uVar29 +
             (uVar8 >> 6 ^ (uVar8 * 8 | uVar8 >> 0x3d) ^ (uVar8 << 0x2d | uVar8 >> 0x13));
    lVar7 = uVar20 + uVar8 + ((uVar26 ^ uVar53) & uVar31 ^ uVar53) + 0x4ed8aa4ae3418acb +
            ((uVar31 * 0x800000 | uVar31 >> 0x29) ^
            (uVar31 << 0x2e | uVar31 >> 0x12) ^ (uVar31 << 0x32 | uVar31 >> 0xe));
    uVar15 = (uVar4 & uVar48 ^ (uVar4 ^ uVar48) & uVar17) +
             ((uVar17 * 0x2000000 | uVar17 >> 0x27) ^
             (uVar17 * 0x40000000 | uVar17 >> 0x22) ^ (uVar17 << 0x24 | uVar17 >> 0x1c)) + lVar7;
    uVar3 = lVar7 + uVar3;
    lVar7 = uVar53 + uVar2 + ((uVar31 ^ uVar26) & uVar3 ^ uVar26) + 0x5b9cca4f7763e373 +
            ((uVar3 * 0x800000 | uVar3 >> 0x29) ^
            (uVar3 << 0x2e | uVar3 >> 0x12) ^ (uVar3 << 0x32 | uVar3 >> 0xe));
    uVar5 = (uVar17 & uVar4 ^ (uVar17 ^ uVar4) & uVar15) +
            ((uVar15 * 0x2000000 | uVar15 >> 0x27) ^
            (uVar15 * 0x40000000 | uVar15 >> 0x22) ^ (uVar15 << 0x24 | uVar15 >> 0x1c)) + lVar7;
    uVar48 = lVar7 + uVar48;
    lVar7 = uVar26 + uVar11 + ((uVar3 ^ uVar31) & uVar48 ^ uVar31) + 0x682e6ff3d6b2b8a3 +
            ((uVar48 * 0x800000 | uVar48 >> 0x29) ^
            (uVar48 << 0x2e | uVar48 >> 0x12) ^ (uVar48 << 0x32 | uVar48 >> 0xe));
    uVar20 = (uVar15 & uVar17 ^ (uVar15 ^ uVar17) & uVar5) +
             ((uVar5 * 0x2000000 | uVar5 >> 0x27) ^
             (uVar5 * 0x40000000 | uVar5 >> 0x22) ^ (uVar5 << 0x24 | uVar5 >> 0x1c)) + lVar7;
    uVar4 = lVar7 + uVar4;
    uVar16 = (uVar25 >> 7 ^
             (uVar25 << 0x38 | uVar25 >> 8) ^ (uVar25 >> 1 | (ulong)((uVar25 & 1) != 0) << 0x3f)) +
             uVar24 + uVar13 +
             (uVar2 >> 6 ^ (uVar2 * 8 | uVar2 >> 0x3d) ^ (uVar2 << 0x2d | uVar2 >> 0x13));
    uVar26 = (uVar23 >> 7 ^
             (uVar23 << 0x38 | uVar23 >> 8) ^ (uVar23 >> 1 | (ulong)((uVar23 & 1) != 0) << 0x3f)) +
             uVar25 + uVar9 +
             (uVar11 >> 6 ^ (uVar11 * 8 | uVar11 >> 0x3d) ^ (uVar11 << 0x2d | uVar11 >> 0x13));
    uVar43 = (uVar49 >> 7 ^
             (uVar49 << 0x38 | uVar49 >> 8) ^ (uVar49 >> 1 | (ulong)((uVar49 & 1) != 0) << 0x3f)) +
             uVar23 + uVar10 +
             (uVar16 >> 6 ^ (uVar16 * 8 | uVar16 >> 0x3d) ^ (uVar16 << 0x2d | uVar16 >> 0x13));
    lVar7 = uVar31 + uVar16 + ((uVar48 ^ uVar3) & uVar4 ^ uVar3) + 0x748f82ee5defb2fc +
            ((uVar4 * 0x800000 | uVar4 >> 0x29) ^
            (uVar4 << 0x2e | uVar4 >> 0x12) ^ (uVar4 << 0x32 | uVar4 >> 0xe));
    uVar53 = (uVar5 & uVar15 ^ (uVar5 ^ uVar15) & uVar20) +
             ((uVar20 * 0x2000000 | uVar20 >> 0x27) ^
             (uVar20 * 0x40000000 | uVar20 >> 0x22) ^ (uVar20 << 0x24 | uVar20 >> 0x1c)) + lVar7;
    uVar17 = lVar7 + uVar17;
    uVar22 = (uVar12 >> 7 ^
             (uVar12 << 0x38 | uVar12 >> 8) ^ (uVar12 >> 1 | (ulong)((uVar12 & 1) != 0) << 0x3f)) +
             uVar49 + uVar28 +
             (uVar26 >> 6 ^ (uVar26 * 8 | uVar26 >> 0x3d) ^ (uVar26 << 0x2d | uVar26 >> 0x13));
    lVar7 = uVar3 + uVar26 + ((uVar4 ^ uVar48) & uVar17 ^ uVar48) + 0x78a5636f43172f60 +
            ((uVar17 * 0x800000 | uVar17 >> 0x29) ^
            (uVar17 << 0x2e | uVar17 >> 0x12) ^ (uVar17 << 0x32 | uVar17 >> 0xe));
    uVar3 = (uVar20 & uVar5 ^ (uVar20 ^ uVar5) & uVar53) +
            ((uVar53 * 0x2000000 | uVar53 >> 0x27) ^
            (uVar53 * 0x40000000 | uVar53 >> 0x22) ^ (uVar53 << 0x24 | uVar53 >> 0x1c)) + lVar7;
    uVar15 = lVar7 + uVar15;
    lVar7 = uVar48 + uVar43 + ((uVar17 ^ uVar4) & uVar15 ^ uVar4) + -0x7b3787eb5e0f548e +
            ((uVar15 * 0x800000 | uVar15 >> 0x29) ^
            (uVar15 << 0x2e | uVar15 >> 0x12) ^ (uVar15 << 0x32 | uVar15 >> 0xe));
    uVar48 = (uVar53 & uVar20 ^ (uVar53 ^ uVar20) & uVar3) +
             ((uVar3 * 0x2000000 | uVar3 >> 0x27) ^
             (uVar3 * 0x40000000 | uVar3 >> 0x22) ^ (uVar3 << 0x24 | uVar3 >> 0x1c)) + lVar7;
    uVar5 = lVar7 + uVar5;
    lVar7 = uVar4 + uVar22 + ((uVar15 ^ uVar17) & uVar5 ^ uVar17) + -0x7338fdf7e59bc614 +
            ((uVar5 * 0x800000 | uVar5 >> 0x29) ^
            (uVar5 << 0x2e | uVar5 >> 0x12) ^ (uVar5 << 0x32 | uVar5 >> 0xe));
    uVar49 = (uVar3 & uVar53 ^ (uVar3 ^ uVar53) & uVar48) +
             ((uVar48 * 0x2000000 | uVar48 >> 0x27) ^
             (uVar48 * 0x40000000 | uVar48 >> 0x22) ^ (uVar48 << 0x24 | uVar48 >> 0x1c)) + lVar7;
    uVar20 = lVar7 + uVar20;
    uVar12 = (uVar27 >> 7 ^
             (uVar27 << 0x38 | uVar27 >> 8) ^ (uVar27 >> 1 | (ulong)((uVar27 & 1) != 0) << 0x3f)) +
             uVar12 + uVar8 +
             (uVar43 >> 6 ^ (uVar43 * 8 | uVar43 >> 0x3d) ^ (uVar43 << 0x2d | uVar43 >> 0x13));
    uVar23 = (uVar18 >> 7 ^
             (uVar18 << 0x38 | uVar18 >> 8) ^ (uVar18 >> 1 | (ulong)((uVar18 & 1) != 0) << 0x3f)) +
             uVar27 + uVar2 +
             (uVar22 >> 6 ^ (uVar22 * 8 | uVar22 >> 0x3d) ^ (uVar22 << 0x2d | uVar22 >> 0x13));
    uVar25 = (uVar19 >> 7 ^
             (uVar19 << 0x38 | uVar19 >> 8) ^ (uVar19 >> 1 | (ulong)((uVar19 & 1) != 0) << 0x3f)) +
             uVar18 + uVar11 +
             (uVar12 >> 6 ^ (uVar12 * 8 | uVar12 >> 0x3d) ^ (uVar12 << 0x2d | uVar12 >> 0x13));
    lVar7 = uVar17 + uVar12 + ((uVar5 ^ uVar15) & uVar20 ^ uVar15) + -0x6f410005dc9ce1d8 +
            ((uVar20 * 0x800000 | uVar20 >> 0x29) ^
            (uVar20 << 0x2e | uVar20 >> 0x12) ^ (uVar20 << 0x32 | uVar20 >> 0xe));
    uVar17 = (uVar48 & uVar3 ^ (uVar48 ^ uVar3) & uVar49) +
             ((uVar49 * 0x2000000 | uVar49 >> 0x27) ^
             (uVar49 * 0x40000000 | uVar49 >> 0x22) ^ (uVar49 << 0x24 | uVar49 >> 0x1c)) + lVar7;
    uVar53 = lVar7 + uVar53;
    uVar27 = (uVar29 >> 7 ^
             (uVar29 << 0x38 | uVar29 >> 8) ^ (uVar29 >> 1 | (ulong)((uVar29 & 1) != 0) << 0x3f)) +
             uVar19 + uVar16 +
             (uVar23 >> 6 ^ (uVar23 * 8 | uVar23 >> 0x3d) ^ (uVar23 << 0x2d | uVar23 >> 0x13));
    lVar7 = uVar15 + uVar23 + ((uVar20 ^ uVar5) & uVar53 ^ uVar5) + -0x5baf9314217d4217 +
            ((uVar53 * 0x800000 | uVar53 >> 0x29) ^
            (uVar53 << 0x2e | uVar53 >> 0x12) ^ (uVar53 << 0x32 | uVar53 >> 0xe));
    uVar44 = (uVar49 & uVar48 ^ (uVar49 ^ uVar48) & uVar17) +
             ((uVar17 * 0x2000000 | uVar17 >> 0x27) ^
             (uVar17 * 0x40000000 | uVar17 >> 0x22) ^ (uVar17 << 0x24 | uVar17 >> 0x1c)) + lVar7;
    uVar3 = lVar7 + uVar3;
    lVar7 = uVar5 + uVar25 + ((uVar53 ^ uVar20) & uVar3 ^ uVar20) + -0x41065c084d3986eb +
            ((uVar3 * 0x800000 | uVar3 >> 0x29) ^
            (uVar3 << 0x2e | uVar3 >> 0x12) ^ (uVar3 << 0x32 | uVar3 >> 0xe));
    uVar18 = (uVar17 & uVar49 ^ (uVar17 ^ uVar49) & uVar44) +
             ((uVar44 * 0x2000000 | uVar44 >> 0x27) ^
             (uVar44 * 0x40000000 | uVar44 >> 0x22) ^ (uVar44 << 0x24 | uVar44 >> 0x1c)) + lVar7;
    uVar48 = lVar7 + uVar48;
    lVar7 = uVar20 + uVar27 + ((uVar3 ^ uVar53) & uVar48 ^ uVar53) + -0x398e870d1c8dacd5 +
            ((uVar48 * 0x800000 | uVar48 >> 0x29) ^
            (uVar48 << 0x2e | uVar48 >> 0x12) ^ (uVar48 << 0x32 | uVar48 >> 0xe));
    uVar20 = (uVar44 & uVar17 ^ (uVar44 ^ uVar17) & uVar18) +
             ((uVar18 * 0x2000000 | uVar18 >> 0x27) ^
             (uVar18 * 0x40000000 | uVar18 >> 0x22) ^ (uVar18 << 0x24 | uVar18 >> 0x1c)) + lVar7;
    uVar49 = lVar7 + uVar49;
    uVar24 = (uVar13 >> 7 ^
             (uVar13 << 0x38 | uVar13 >> 8) ^ (uVar13 >> 1 | (ulong)((uVar13 & 1) != 0) << 0x3f)) +
             uVar29 + uVar26 +
             (uVar25 >> 6 ^ (uVar25 * 8 | uVar25 >> 0x3d) ^ (uVar25 << 0x2d | uVar25 >> 0x13));
    uVar13 = (uVar9 >> 7 ^
             (uVar9 << 0x38 | uVar9 >> 8) ^ (uVar9 >> 1 | (ulong)((uVar9 & 1) != 0) << 0x3f)) +
             uVar13 + uVar43 +
             (uVar27 >> 6 ^ (uVar27 * 8 | uVar27 >> 0x3d) ^ (uVar27 << 0x2d | uVar27 >> 0x13));
    uVar5 = (uVar10 >> 7 ^
            (uVar10 << 0x38 | uVar10 >> 8) ^ (uVar10 >> 1 | (ulong)((uVar10 & 1) != 0) << 0x3f)) +
            uVar9 + uVar22 +
            (uVar24 >> 6 ^ (uVar24 * 8 | uVar24 >> 0x3d) ^ (uVar24 << 0x2d | uVar24 >> 0x13));
    lVar7 = uVar53 + uVar24 + ((uVar48 ^ uVar3) & uVar49 ^ uVar3) + -0x35d8c13115d99e64 +
            ((uVar49 * 0x800000 | uVar49 >> 0x29) ^
            (uVar49 << 0x2e | uVar49 >> 0x12) ^ (uVar49 << 0x32 | uVar49 >> 0xe));
    uVar4 = (uVar18 & uVar44 ^ (uVar18 ^ uVar44) & uVar20) +
            ((uVar20 * 0x2000000 | uVar20 >> 0x27) ^
            (uVar20 * 0x40000000 | uVar20 >> 0x22) ^ (uVar20 << 0x24 | uVar20 >> 0x1c)) + lVar7;
    uVar17 = lVar7 + uVar17;
    lVar7 = uVar3 + uVar13 + ((uVar49 ^ uVar48) & uVar17 ^ uVar48) + -0x2e794738de3f3df9 +
            ((uVar17 * 0x800000 | uVar17 >> 0x29) ^
            (uVar17 << 0x2e | uVar17 >> 0x12) ^ (uVar17 << 0x32 | uVar17 >> 0xe));
    uVar31 = (uVar20 & uVar18 ^ (uVar20 ^ uVar18) & uVar4) +
             ((uVar4 * 0x2000000 | uVar4 >> 0x27) ^
             (uVar4 * 0x40000000 | uVar4 >> 0x22) ^ (uVar4 << 0x24 | uVar4 >> 0x1c)) + lVar7;
    uVar44 = lVar7 + uVar44;
    uVar10 = (uVar28 >> 7 ^
             (uVar28 << 0x38 | uVar28 >> 8) ^ (uVar28 >> 1 | (ulong)((uVar28 & 1) != 0) << 0x3f)) +
             uVar10 + uVar12 +
             (uVar13 >> 6 ^ (uVar13 * 8 | uVar13 >> 0x3d) ^ (uVar13 << 0x2d | uVar13 >> 0x13));
    lVar7 = uVar48 + uVar5 + ((uVar17 ^ uVar49) & uVar44 ^ uVar49) + -0x15258229321f14e2 +
            ((uVar44 * 0x800000 | uVar44 >> 0x29) ^
            (uVar44 << 0x2e | uVar44 >> 0x12) ^ (uVar44 << 0x32 | uVar44 >> 0xe));
    uVar15 = (uVar4 & uVar20 ^ (uVar4 ^ uVar20) & uVar31) +
             ((uVar31 * 0x2000000 | uVar31 >> 0x27) ^
             (uVar31 * 0x40000000 | uVar31 >> 0x22) ^ (uVar31 << 0x24 | uVar31 >> 0x1c)) + lVar7;
    uVar18 = lVar7 + uVar18;
    lVar7 = uVar49 + uVar10 + ((uVar44 ^ uVar17) & uVar18 ^ uVar17) + -0xa82b08011912e88 +
            ((uVar18 * 0x800000 | uVar18 >> 0x29) ^
            (uVar18 << 0x2e | uVar18 >> 0x12) ^ (uVar18 << 0x32 | uVar18 >> 0xe));
    uVar49 = (uVar31 & uVar4 ^ (uVar31 ^ uVar4) & uVar15) +
             ((uVar15 * 0x2000000 | uVar15 >> 0x27) ^
             (uVar15 * 0x40000000 | uVar15 >> 0x22) ^ (uVar15 << 0x24 | uVar15 >> 0x1c)) + lVar7;
    uVar20 = lVar7 + uVar20;
    uVar29 = (uVar8 >> 7 ^
             (uVar8 << 0x38 | uVar8 >> 8) ^ (uVar8 >> 1 | (ulong)((uVar8 & 1) != 0) << 0x3f)) +
             uVar28 + uVar23 +
             (uVar5 >> 6 ^ (uVar5 * 8 | uVar5 >> 0x3d) ^ (uVar5 << 0x2d | uVar5 >> 0x13));
    uVar28 = (uVar2 >> 7 ^
             (uVar2 << 0x38 | uVar2 >> 8) ^ (uVar2 >> 1 | (ulong)((uVar2 & 1) != 0) << 0x3f)) +
             uVar8 + uVar25 +
             (uVar10 >> 6 ^ (uVar10 * 8 | uVar10 >> 0x3d) ^ (uVar10 << 0x2d | uVar10 >> 0x13));
    uVar3 = (uVar11 >> 7 ^
            (uVar11 << 0x38 | uVar11 >> 8) ^ (uVar11 >> 1 | (ulong)((uVar11 & 1) != 0) << 0x3f)) +
            uVar2 + uVar27 +
            (uVar29 >> 6 ^ (uVar29 * 8 | uVar29 >> 0x3d) ^ (uVar29 << 0x2d | uVar29 >> 0x13));
    lVar7 = uVar17 + uVar29 + ((uVar18 ^ uVar44) & uVar20 ^ uVar44) + 0x6f067aa72176fba +
            ((uVar20 * 0x800000 | uVar20 >> 0x29) ^
            (uVar20 << 0x2e | uVar20 >> 0x12) ^ (uVar20 << 0x32 | uVar20 >> 0xe));
    uVar48 = (uVar15 & uVar31 ^ (uVar15 ^ uVar31) & uVar49) +
             ((uVar49 * 0x2000000 | uVar49 >> 0x27) ^
             (uVar49 * 0x40000000 | uVar49 >> 0x22) ^ (uVar49 << 0x24 | uVar49 >> 0x1c)) + lVar7;
    uVar4 = lVar7 + uVar4;
    lVar7 = uVar44 + uVar28 + ((uVar20 ^ uVar18) & uVar4 ^ uVar18) + 0xa637dc5a2c898a6 +
            ((uVar4 * 0x800000 | uVar4 >> 0x29) ^
            (uVar4 << 0x2e | uVar4 >> 0x12) ^ (uVar4 << 0x32 | uVar4 >> 0xe));
    uVar19 = (uVar49 & uVar15 ^ (uVar49 ^ uVar15) & uVar48) +
             ((uVar48 * 0x2000000 | uVar48 >> 0x27) ^
             (uVar48 * 0x40000000 | uVar48 >> 0x22) ^ (uVar48 << 0x24 | uVar48 >> 0x1c)) + lVar7;
    uVar31 = lVar7 + uVar31;
    uVar17 = (uVar16 >> 7 ^
             (uVar16 << 0x38 | uVar16 >> 8) ^ (uVar16 >> 1 | (ulong)((uVar16 & 1) != 0) << 0x3f)) +
             uVar11 + uVar24 +
             (uVar28 >> 6 ^ (uVar28 * 8 | uVar28 >> 0x3d) ^ (uVar28 << 0x2d | uVar28 >> 0x13));
    lVar7 = uVar18 + uVar3 + ((uVar4 ^ uVar20) & uVar31 ^ uVar20) + 0x113f9804bef90dae +
            ((uVar31 * 0x800000 | uVar31 >> 0x29) ^
            (uVar31 << 0x2e | uVar31 >> 0x12) ^ (uVar31 << 0x32 | uVar31 >> 0xe));
    uVar8 = (uVar48 & uVar49 ^ (uVar48 ^ uVar49) & uVar19) +
            ((uVar19 * 0x2000000 | uVar19 >> 0x27) ^
            (uVar19 * 0x40000000 | uVar19 >> 0x22) ^ (uVar19 << 0x24 | uVar19 >> 0x1c)) + lVar7;
    uVar15 = lVar7 + uVar15;
    lVar7 = uVar20 + uVar17 + ((uVar31 ^ uVar4) & uVar15 ^ uVar4) + 0x1b710b35131c471b +
            ((uVar15 * 0x800000 | uVar15 >> 0x29) ^
            (uVar15 << 0x2e | uVar15 >> 0x12) ^ (uVar15 << 0x32 | uVar15 >> 0xe));
    uVar53 = (uVar19 & uVar48 ^ (uVar19 ^ uVar48) & uVar8) +
             ((uVar8 * 0x2000000 | uVar8 >> 0x27) ^
             (uVar8 * 0x40000000 | uVar8 >> 0x22) ^ (uVar8 << 0x24 | uVar8 >> 0x1c)) + lVar7;
    uVar49 = lVar7 + uVar49;
    uVar9 = (uVar26 >> 7 ^
            (uVar26 << 0x38 | uVar26 >> 8) ^ (uVar26 >> 1 | (ulong)((uVar26 & 1) != 0) << 0x3f)) +
            uVar16 + uVar13 +
            (uVar3 >> 6 ^ (uVar3 * 8 | uVar3 >> 0x3d) ^ (uVar3 << 0x2d | uVar3 >> 0x13));
    uVar18 = (uVar43 >> 7 ^
             (uVar43 << 0x38 | uVar43 >> 8) ^ (uVar43 >> 1 | (ulong)((uVar43 & 1) != 0) << 0x3f)) +
             uVar26 + uVar5 +
             (uVar17 >> 6 ^ (uVar17 * 8 | uVar17 >> 0x3d) ^ (uVar17 << 0x2d | uVar17 >> 0x13));
    uVar5 = (uVar22 >> 7 ^
            (uVar22 << 0x38 | uVar22 >> 8) ^ (uVar22 >> 1 | (ulong)((uVar22 & 1) != 0) << 0x3f)) +
            uVar43 + uVar10 +
            (uVar9 >> 6 ^ (uVar9 * 8 | uVar9 >> 0x3d) ^ (uVar9 << 0x2d | uVar9 >> 0x13));
    lVar7 = uVar4 + uVar9 + ((uVar15 ^ uVar31) & uVar49 ^ uVar31) + 0x28db77f523047d84 +
            ((uVar49 * 0x800000 | uVar49 >> 0x29) ^
            (uVar49 << 0x2e | uVar49 >> 0x12) ^ (uVar49 << 0x32 | uVar49 >> 0xe));
    uVar44 = (uVar8 & uVar19 ^ (uVar8 ^ uVar19) & uVar53) +
             ((uVar53 * 0x2000000 | uVar53 >> 0x27) ^
             (uVar53 * 0x40000000 | uVar53 >> 0x22) ^ (uVar53 << 0x24 | uVar53 >> 0x1c)) + lVar7;
    uVar48 = lVar7 + uVar48;
    uVar20 = (uVar12 >> 7 ^
             (uVar12 << 0x38 | uVar12 >> 8) ^ (uVar12 >> 1 | (ulong)((uVar12 & 1) != 0) << 0x3f)) +
             uVar22 + uVar29 +
             (uVar18 >> 6 ^ (uVar18 * 8 | uVar18 >> 0x3d) ^ (uVar18 << 0x2d | uVar18 >> 0x13));
    lVar7 = uVar18 + uVar31 + ((uVar49 ^ uVar15) & uVar48 ^ uVar15) + 0x32caab7b40c72493 +
            ((uVar48 * 0x800000 | uVar48 >> 0x29) ^
            (uVar48 << 0x2e | uVar48 >> 0x12) ^ (uVar48 << 0x32 | uVar48 >> 0xe));
    uVar18 = (uVar53 & uVar8 ^ (uVar53 ^ uVar8) & uVar44) +
             ((uVar44 * 0x2000000 | uVar44 >> 0x27) ^
             (uVar44 * 0x40000000 | uVar44 >> 0x22) ^ (uVar44 << 0x24 | uVar44 >> 0x1c)) + lVar7;
    uVar19 = lVar7 + uVar19;
    lVar7 = uVar15 + uVar5 + ((uVar48 ^ uVar49) & uVar19 ^ uVar49) + 0x3c9ebe0a15c9bebc +
            ((uVar19 * 0x800000 | uVar19 >> 0x29) ^
            (uVar19 << 0x2e | uVar19 >> 0x12) ^ (uVar19 << 0x32 | uVar19 >> 0xe));
    uVar15 = (uVar44 & uVar53 ^ (uVar44 ^ uVar53) & uVar18) +
             ((uVar18 * 0x2000000 | uVar18 >> 0x27) ^
             (uVar18 * 0x40000000 | uVar18 >> 0x22) ^ (uVar18 << 0x24 | uVar18 >> 0x1c)) + lVar7;
    uVar8 = lVar7 + uVar8;
    lVar7 = uVar49 + uVar20 + ((uVar19 ^ uVar48) & uVar8 ^ uVar48) + 0x431d67c49c100d4c +
            ((uVar8 * 0x800000 | uVar8 >> 0x29) ^
            (uVar8 << 0x2e | uVar8 >> 0x12) ^ (uVar8 << 0x32 | uVar8 >> 0xe));
    uVar49 = (uVar18 & uVar44 ^ (uVar18 ^ uVar44) & uVar15) +
             ((uVar15 * 0x2000000 | uVar15 >> 0x27) ^
             (uVar15 * 0x40000000 | uVar15 >> 0x22) ^ (uVar15 << 0x24 | uVar15 >> 0x1c)) + lVar7;
    uVar53 = lVar7 + uVar53;
    uVar5 = (uVar23 >> 7 ^
            (uVar23 << 0x38 | uVar23 >> 8) ^ (uVar23 >> 1 | (ulong)((uVar23 & 1) != 0) << 0x3f)) +
            uVar12 + uVar28 +
            (uVar5 >> 6 ^ (uVar5 * 8 | uVar5 >> 0x3d) ^ (uVar5 << 0x2d | uVar5 >> 0x13));
    uVar3 = (uVar25 >> 7 ^
            (uVar25 << 0x38 | uVar25 >> 8) ^ (uVar25 >> 1 | (ulong)((uVar25 & 1) != 0) << 0x3f)) +
            uVar23 + uVar3 +
            (uVar20 >> 6 ^ (uVar20 * 8 | uVar20 >> 0x3d) ^ (uVar20 << 0x2d | uVar20 >> 0x13));
    lVar7 = uVar5 + uVar48 + ((uVar8 ^ uVar19) & uVar53 ^ uVar19) + 0x4cc5d4becb3e42b6 +
            ((uVar53 * 0x800000 | uVar53 >> 0x29) ^
            (uVar53 << 0x2e | uVar53 >> 0x12) ^ (uVar53 << 0x32 | uVar53 >> 0xe));
    uVar20 = (uVar15 & uVar18 ^ (uVar15 ^ uVar18) & uVar49) +
             ((uVar49 * 0x2000000 | uVar49 >> 0x27) ^
             (uVar49 * 0x40000000 | uVar49 >> 0x22) ^ (uVar49 << 0x24 | uVar49 >> 0x1c)) + lVar7;
    uVar44 = lVar7 + uVar44;
    lVar7 = uVar3 + uVar19 + ((uVar53 ^ uVar8) & uVar44 ^ uVar8) + 0x597f299cfc657e2a +
            ((uVar44 * 0x800000 | uVar44 >> 0x29) ^
            (uVar44 << 0x2e | uVar44 >> 0x12) ^ (uVar44 << 0x32 | uVar44 >> 0xe));
    uVar48 = (uVar49 & uVar15 ^ (uVar49 ^ uVar15) & uVar20) +
             ((uVar20 * 0x2000000 | uVar20 >> 0x27) ^
             (uVar20 * 0x40000000 | uVar20 >> 0x22) ^ (uVar20 << 0x24 | uVar20 >> 0x1c)) + lVar7;
    uVar18 = lVar7 + uVar18;
    lVar7 = (uVar27 >> 7 ^
            (uVar27 << 0x38 | uVar27 >> 8) ^ (uVar27 >> 1 | (ulong)((uVar27 & 1) != 0) << 0x3f)) +
            uVar25 + uVar17 +
            (uVar5 >> 6 ^ (uVar5 * 8 | uVar5 >> 0x3d) ^ (uVar5 << 0x2d | uVar5 >> 0x13)) + uVar8 +
            ((uVar44 ^ uVar53) & uVar18 ^ uVar53) + 0x5fcb6fab3ad6faec +
            ((uVar18 * 0x800000 | uVar18 >> 0x29) ^
            (uVar18 << 0x2e | uVar18 >> 0x12) ^ (uVar18 << 0x32 | uVar18 >> 0xe));
    uVar5 = (uVar20 & uVar49 ^ (uVar20 ^ uVar49) & uVar48) +
            ((uVar48 * 0x2000000 | uVar48 >> 0x27) ^
            (uVar48 * 0x40000000 | uVar48 >> 0x22) ^ (uVar48 << 0x24 | uVar48 >> 0x1c)) + lVar7;
    uVar15 = lVar7 + uVar15;
    lVar7 = (uVar24 >> 7 ^
            (uVar24 << 0x38 | uVar24 >> 8) ^ (uVar24 >> 1 | (ulong)((uVar24 & 1) != 0) << 0x3f)) +
            uVar27 + uVar9 +
            (uVar3 >> 6 ^ (uVar3 * 8 | uVar3 >> 0x3d) ^ (uVar3 << 0x2d | uVar3 >> 0x13)) + uVar53 +
            ((uVar18 ^ uVar44) & uVar15 ^ uVar44) + 0x6c44198c4a475817 +
            ((uVar15 * 0x800000 | uVar15 >> 0x29) ^
            (uVar15 << 0x2e | uVar15 >> 0x12) ^ (uVar15 << 0x32 | uVar15 >> 0xe));
    uVar14 = uVar5 + uVar14;
    uVar37 = uVar48 + uVar37;
    uVar30 = uVar20 + uVar30;
    uVar45 = (uVar48 & uVar20 ^ (uVar48 ^ uVar20) & uVar5) + uVar45 +
             ((uVar5 * 0x2000000 | uVar5 >> 0x27) ^
             (uVar5 * 0x40000000 | uVar5 >> 0x22) ^ (uVar5 << 0x24 | uVar5 >> 0x1c)) + lVar7;
    uVar54 = uVar54 + uVar49 + lVar7;
    uVar52 = uVar15 + uVar52;
    uVar21 = uVar18 + uVar21;
    uVar50 = uVar44 + uVar50;
    param_2 = param_2 + 0x10;
  } while (param_2 != puVar6);
  *param_1 = uVar45;
  param_1[1] = uVar14;
  param_1[2] = uVar37;
  param_1[3] = uVar30;
  param_1[4] = uVar54;
  param_1[5] = uVar52;
  param_1[6] = uVar21;
  param_1[7] = uVar50;
  return;
}

