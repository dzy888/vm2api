// FUN_0068b910

void FUN_0068b910(uint *param_1,uint *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint *puVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  uint uVar59;
  uint uVar60;
  uint uVar61;
  uint uVar62;
  uint uVar63;
  uint uVar64;
  uint uVar65;
  
  if (DAT_007153f0 == '\x01') {
LAB_0068e63b:
    FUN_0068e6b0(param_1,param_2,param_3);
    return;
  }
  if (DAT_007153f0 == -1) {
    cVar4 = FUN_0068e660();
    if (cVar4 != '\0') goto LAB_0068e63b;
  }
  uVar63 = *param_1;
  uVar56 = param_1[1];
  uVar53 = param_1[2];
  uVar49 = param_1[3];
  uVar29 = param_1[4];
  uVar40 = param_1[5];
  uVar26 = param_1[6];
  uVar13 = param_1[7];
  puVar45 = param_2 + param_3 * 0x10;
  do {
    uVar33 = *param_2;
    uVar12 = param_2[1];
    uVar50 = uVar33 >> 0x18 | (uVar33 & 0xff0000) >> 8 | (uVar33 & 0xff00) << 8 | uVar33 << 0x18;
    uVar15 = uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8;
    uVar30 = uVar15 | uVar12 << 0x18;
    iVar32 = ((uVar26 ^ uVar40) & uVar29 ^ uVar26) + uVar13 +
             ((uVar29 << 7 | uVar29 >> 0x19) ^
             (uVar29 << 0x15 | uVar29 >> 0xb) ^ (uVar29 << 0x1a | uVar29 >> 6));
    uVar5 = (uVar53 & uVar56 ^ (uVar53 ^ uVar56) & uVar63) +
            ((uVar63 << 10 | uVar63 >> 0x16) ^
            (uVar63 << 0x13 | uVar63 >> 0xd) ^ (uVar63 << 0x1e | uVar63 >> 2)) +
            iVar32 + uVar50 + 0x428a2f98;
    uVar46 = iVar32 + uVar50 + uVar49 + 0x428a2f98;
    iVar32 = ((uVar40 ^ uVar29) & uVar46 ^ uVar40) + uVar26 + uVar30;
    uVar33 = (uVar46 * 0x80 | uVar46 >> 0x19) ^
             (uVar46 * 0x200000 | uVar46 >> 0xb) ^ (uVar46 * 0x4000000 | uVar46 >> 6);
    uVar51 = iVar32 + uVar33 + uVar53 + 0x71374491;
    uVar34 = ((uVar56 ^ uVar63) & uVar5 ^ uVar56 & uVar63) +
             ((uVar5 * 0x400 | uVar5 >> 0x16) ^
             (uVar5 * 0x80000 | uVar5 >> 0xd) ^ (uVar5 * 0x40000000 | uVar5 >> 2)) +
             iVar32 + uVar33 + 0x71374491;
    uVar41 = (uVar51 * 0x80 | uVar51 >> 0x19) ^
             (uVar51 * 0x200000 | uVar51 >> 0xb) ^ (uVar51 * 0x4000000 | uVar51 >> 6);
    uVar33 = param_2[2];
    uVar25 = uVar33 >> 0x18 | (uVar33 & 0xff0000) >> 8 | (uVar33 & 0xff00) << 8;
    uVar14 = uVar25 | uVar33 << 0x18;
    iVar32 = ((uVar46 ^ uVar29) & uVar51 ^ uVar29) + uVar40 + uVar14;
    uVar27 = iVar32 + uVar41 + uVar56 + 0xb5c0fbcf;
    uVar36 = (uVar5 & uVar63 ^ (uVar5 ^ uVar63) & uVar34) +
             ((uVar34 * 0x400 | uVar34 >> 0x16) ^
             (uVar34 * 0x80000 | uVar34 >> 0xd) ^ (uVar34 * 0x40000000 | uVar34 >> 2)) +
             uVar41 + iVar32 + -0x4a3f0431;
    uVar42 = (uVar27 * 0x80 | uVar27 >> 0x19) ^
             (uVar27 * 0x200000 | uVar27 >> 0xb) ^ (uVar27 * 0x4000000 | uVar27 >> 6);
    uVar41 = param_2[3];
    uVar35 = uVar41 >> 0x18 | (uVar41 & 0xff0000) >> 8 | (uVar41 & 0xff00) << 8;
    uVar54 = uVar35 | uVar41 << 0x18;
    iVar32 = ((uVar51 ^ uVar46) & uVar27 ^ uVar46) + uVar29 + uVar54;
    uVar43 = ((uVar34 ^ uVar5) & uVar36 ^ uVar34 & uVar5) +
             ((uVar36 * 0x400 | uVar36 >> 0x16) ^
             (uVar36 * 0x80000 | uVar36 >> 0xd) ^ (uVar36 * 0x40000000 | uVar36 >> 2)) +
             uVar42 + iVar32 + -0x164a245b;
    uVar57 = iVar32 + uVar42 + uVar63 + 0xe9b5dba5;
    uVar42 = param_2[4];
    uVar37 = uVar42 >> 0x18 | (uVar42 & 0xff0000) >> 8 | (uVar42 & 0xff00) << 8;
    uVar55 = uVar37 | uVar42 << 0x18;
    iVar32 = uVar46 + uVar55 + ((uVar27 ^ uVar51) & uVar57 ^ uVar51) +
             ((uVar57 * 0x80 | uVar57 >> 0x19) ^
             (uVar57 * 0x200000 | uVar57 >> 0xb) ^ (uVar57 * 0x4000000 | uVar57 >> 6)) + 0x3956c25b;
    uVar5 = uVar5 + iVar32;
    uVar47 = (uVar36 & uVar34 ^ (uVar36 ^ uVar34) & uVar43) +
             ((uVar43 * 0x400 | uVar43 >> 0x16) ^
             (uVar43 * 0x80000 | uVar43 >> 0xd) ^ (uVar43 * 0x40000000 | uVar43 >> 2)) + iVar32;
    uVar46 = param_2[5];
    uVar38 = uVar46 >> 0x18 | (uVar46 & 0xff0000) >> 8 | (uVar46 & 0xff00) << 8;
    uVar16 = uVar38 | uVar46 << 0x18;
    iVar32 = ((uVar57 ^ uVar27) & uVar5 ^ uVar27) + uVar51 + uVar16 +
             ((uVar5 * 0x80 | uVar5 >> 0x19) ^
             (uVar5 * 0x200000 | uVar5 >> 0xb) ^ (uVar5 * 0x4000000 | uVar5 >> 6)) + 0x59f111f1;
    uVar34 = uVar34 + iVar32;
    uVar52 = ((uVar43 ^ uVar36) & uVar47 ^ uVar43 & uVar36) +
             ((uVar47 * 0x400 | uVar47 >> 0x16) ^
             (uVar47 * 0x80000 | uVar47 >> 0xd) ^ (uVar47 * 0x40000000 | uVar47 >> 2)) + iVar32;
    uVar51 = param_2[6];
    uVar39 = uVar51 >> 0x18 | (uVar51 & 0xff0000) >> 8 | (uVar51 & 0xff00) << 8;
    uVar17 = uVar39 | uVar51 << 0x18;
    iVar32 = ((uVar5 ^ uVar57) & uVar34 ^ uVar57) + uVar27 + uVar17 +
             ((uVar34 * 0x80 | uVar34 >> 0x19) ^
             (uVar34 * 0x200000 | uVar34 >> 0xb) ^ (uVar34 * 0x4000000 | uVar34 >> 6)) + -0x6dc07d5c
    ;
    uVar36 = uVar36 + iVar32;
    uVar62 = (uVar47 & uVar43 ^ (uVar47 ^ uVar43) & uVar52) +
             ((uVar52 * 0x400 | uVar52 >> 0x16) ^
             (uVar52 * 0x80000 | uVar52 >> 0xd) ^ (uVar52 * 0x40000000 | uVar52 >> 2)) + iVar32;
    uVar27 = param_2[7];
    uVar44 = uVar27 >> 0x18 | (uVar27 & 0xff0000) >> 8 | (uVar27 & 0xff00) << 8;
    uVar18 = uVar44 | uVar27 << 0x18;
    iVar32 = ((uVar36 * 0x80 | uVar36 >> 0x19) ^
             (uVar36 * 0x200000 | uVar36 >> 0xb) ^ (uVar36 * 0x4000000 | uVar36 >> 6)) +
             ((uVar34 ^ uVar5) & uVar36 ^ uVar5) + uVar18 + uVar57 + -0x54e3a12b;
    uVar43 = uVar43 + iVar32;
    uVar58 = ((uVar52 ^ uVar47) & uVar62 ^ uVar52 & uVar47) +
             ((uVar62 * 0x400 | uVar62 >> 0x16) ^
             (uVar62 * 0x80000 | uVar62 >> 0xd) ^ (uVar62 * 0x40000000 | uVar62 >> 2)) + iVar32;
    uVar57 = param_2[8];
    uVar48 = uVar57 >> 0x18 | (uVar57 & 0xff0000) >> 8 | (uVar57 & 0xff00) << 8;
    uVar19 = uVar48 | uVar57 << 0x18;
    iVar32 = ((uVar43 * 0x80 | uVar43 >> 0x19) ^
             (uVar43 * 0x200000 | uVar43 >> 0xb) ^ (uVar43 * 0x4000000 | uVar43 >> 6)) +
             ((uVar36 ^ uVar34) & uVar43 ^ uVar34) + uVar5 + uVar19 + -0x27f85568;
    uVar47 = uVar47 + iVar32;
    uVar28 = (uVar62 & uVar52 ^ (uVar62 ^ uVar52) & uVar58) +
             ((uVar58 * 0x400 | uVar58 >> 0x16) ^
             (uVar58 * 0x80000 | uVar58 >> 0xd) ^ (uVar58 * 0x40000000 | uVar58 >> 2)) + iVar32;
    uVar5 = param_2[9];
    uVar59 = uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8;
    uVar20 = uVar59 | uVar5 << 0x18;
    iVar32 = ((uVar47 * 0x80 | uVar47 >> 0x19) ^
             (uVar47 * 0x200000 | uVar47 >> 0xb) ^ (uVar47 * 0x4000000 | uVar47 >> 6)) +
             ((uVar43 ^ uVar36) & uVar47 ^ uVar36) + uVar34 + uVar20 + 0x12835b01;
    uVar52 = uVar52 + iVar32;
    uVar31 = ((uVar58 ^ uVar62) & uVar28 ^ uVar58 & uVar62) +
             ((uVar28 * 0x400 | uVar28 >> 0x16) ^
             (uVar28 * 0x80000 | uVar28 >> 0xd) ^ (uVar28 * 0x40000000 | uVar28 >> 2)) + iVar32;
    uVar34 = param_2[10];
    uVar60 = uVar34 >> 0x18 | (uVar34 & 0xff0000) >> 8 | (uVar34 & 0xff00) << 8;
    uVar21 = uVar60 | uVar34 << 0x18;
    iVar32 = ((uVar52 * 0x80 | uVar52 >> 0x19) ^
             (uVar52 * 0x200000 | uVar52 >> 0xb) ^ (uVar52 * 0x4000000 | uVar52 >> 6)) +
             ((uVar47 ^ uVar43) & uVar52 ^ uVar43) + uVar21 + uVar36 + 0x243185be;
    uVar62 = uVar62 + iVar32;
    uVar64 = (uVar28 & uVar58 ^ (uVar28 ^ uVar58) & uVar31) +
             ((uVar31 * 0x400 | uVar31 >> 0x16) ^
             (uVar31 * 0x80000 | uVar31 >> 0xd) ^ (uVar31 * 0x40000000 | uVar31 >> 2)) + iVar32;
    uVar36 = param_2[0xb];
    uVar61 = uVar36 >> 0x18 | (uVar36 & 0xff0000) >> 8 | (uVar36 & 0xff00) << 8;
    uVar6 = uVar61 | uVar36 << 0x18;
    iVar32 = ((uVar62 * 0x80 | uVar62 >> 0x19) ^
             (uVar62 * 0x200000 | uVar62 >> 0xb) ^ (uVar62 * 0x4000000 | uVar62 >> 6)) +
             ((uVar52 ^ uVar47) & uVar62 ^ uVar47) + uVar6 + uVar43 + 0x550c7dc3;
    uVar58 = uVar58 + iVar32;
    uVar7 = ((uVar31 ^ uVar28) & uVar64 ^ uVar31 & uVar28) +
            ((uVar64 * 0x400 | uVar64 >> 0x16) ^
            (uVar64 * 0x80000 | uVar64 >> 0xd) ^ (uVar64 * 0x40000000 | uVar64 >> 2)) + iVar32;
    uVar43 = param_2[0xc];
    uVar65 = uVar43 >> 0x18 | (uVar43 & 0xff0000) >> 8 | (uVar43 & 0xff00) << 8;
    uVar22 = uVar65 | uVar43 << 0x18;
    iVar32 = ((uVar58 * 0x80 | uVar58 >> 0x19) ^
             (uVar58 * 0x200000 | uVar58 >> 0xb) ^ (uVar58 * 0x4000000 | uVar58 >> 6)) +
             ((uVar62 ^ uVar52) & uVar58 ^ uVar52) + uVar47 + uVar22 + 0x72be5d74;
    uVar28 = uVar28 + iVar32;
    uVar23 = (uVar64 & uVar31 ^ (uVar64 ^ uVar31) & uVar7) +
             ((uVar7 * 0x400 | uVar7 >> 0x16) ^
             (uVar7 * 0x80000 | uVar7 >> 0xd) ^ (uVar7 * 0x40000000 | uVar7 >> 2)) + iVar32;
    uVar47 = param_2[0xd];
    uVar1 = uVar47 >> 0x18 | (uVar47 & 0xff0000) >> 8 | (uVar47 & 0xff00) << 8;
    uVar24 = uVar1 | uVar47 << 0x18;
    iVar32 = ((uVar28 * 0x80 | uVar28 >> 0x19) ^
             (uVar28 * 0x200000 | uVar28 >> 0xb) ^ (uVar28 * 0x4000000 | uVar28 >> 6)) +
             ((uVar58 ^ uVar62) & uVar28 ^ uVar62) + uVar24 + uVar52 + -0x7f214e02;
    uVar31 = uVar31 + iVar32;
    uVar8 = ((uVar7 ^ uVar64) & uVar23 ^ uVar7 & uVar64) +
            ((uVar23 * 0x400 | uVar23 >> 0x16) ^
            (uVar23 * 0x80000 | uVar23 >> 0xd) ^ (uVar23 * 0x40000000 | uVar23 >> 2)) + iVar32;
    uVar52 = param_2[0xe];
    uVar2 = uVar52 >> 0x18 | (uVar52 & 0xff0000) >> 8 | (uVar52 & 0xff00) << 8;
    uVar9 = uVar2 | uVar52 << 0x18;
    iVar32 = ((uVar31 * 0x80 | uVar31 >> 0x19) ^
             (uVar31 * 0x200000 | uVar31 >> 0xb) ^ (uVar31 * 0x4000000 | uVar31 >> 6)) +
             ((uVar28 ^ uVar58) & uVar31 ^ uVar58) + uVar9 + uVar62 + -0x6423f959;
    uVar64 = uVar64 + iVar32;
    uVar10 = (uVar23 & uVar7 ^ (uVar23 ^ uVar7) & uVar8) +
             ((uVar8 * 0x400 | uVar8 >> 0x16) ^
             (uVar8 * 0x80000 | uVar8 >> 0xd) ^ (uVar8 * 0x40000000 | uVar8 >> 2)) + iVar32;
    uVar62 = param_2[0xf];
    uVar3 = uVar62 >> 0x18 | (uVar62 & 0xff0000) >> 8 | (uVar62 & 0xff00) << 8;
    uVar11 = uVar3 | uVar62 << 0x18;
    uVar12 = (uVar9 >> 10 ^ (uVar2 << 0xd | uVar9 >> 0x13) ^ (uVar2 << 0xf | uVar9 >> 0x11)) +
             uVar50 + uVar20 +
             (uVar30 >> 3 ^
             (uVar15 << 0xe | uVar30 >> 0x12) ^ ((uVar12 >> 0x18) << 0x19 | uVar30 >> 7));
    iVar32 = ((uVar64 * 0x80 | uVar64 >> 0x19) ^
             (uVar64 * 0x200000 | uVar64 >> 0xb) ^ (uVar64 * 0x4000000 | uVar64 >> 6)) +
             ((uVar31 ^ uVar28) & uVar64 ^ uVar28) + uVar11 + uVar58 + -0x3e640e8c;
    uVar15 = (uVar11 >> 10 ^ (uVar3 << 0xd | uVar11 >> 0x13) ^ (uVar3 << 0xf | uVar11 >> 0x11)) +
             uVar30 + uVar21 +
             (uVar14 >> 3 ^
             (uVar25 << 0xe | uVar14 >> 0x12) ^ ((uVar33 >> 0x18) << 0x19 | uVar14 >> 7));
    uVar30 = (uVar12 >> 10 ^ (uVar12 * 0x2000 | uVar12 >> 0x13) ^ (uVar12 * 0x8000 | uVar12 >> 0x11)
             ) + uVar14 + uVar6 +
                 (uVar54 >> 3 ^
                 (uVar35 << 0xe | uVar54 >> 0x12) ^ ((uVar41 >> 0x18) << 0x19 | uVar54 >> 7));
    uVar42 = (uVar15 >> 10 ^ (uVar15 * 0x2000 | uVar15 >> 0x13) ^ (uVar15 * 0x8000 | uVar15 >> 0x11)
             ) + uVar54 + uVar22 +
                 (uVar55 >> 3 ^
                 (uVar37 << 0xe | uVar55 >> 0x12) ^ ((uVar42 >> 0x18) << 0x19 | uVar55 >> 7));
    uVar7 = uVar7 + iVar32;
    uVar33 = ((uVar8 ^ uVar23) & uVar10 ^ uVar8 & uVar23) +
             ((uVar10 * 0x400 | uVar10 >> 0x16) ^
             (uVar10 * 0x80000 | uVar10 >> 0xd) ^ (uVar10 * 0x40000000 | uVar10 >> 2)) + iVar32;
    iVar32 = ((uVar7 * 0x80 | uVar7 >> 0x19) ^
             (uVar7 * 0x200000 | uVar7 >> 0xb) ^ (uVar7 * 0x4000000 | uVar7 >> 6)) +
             ((uVar64 ^ uVar31) & uVar7 ^ uVar31) + uVar28 + uVar12 + -0x1b64963f;
    uVar23 = uVar23 + iVar32;
    uVar37 = (uVar10 & uVar8 ^ (uVar10 ^ uVar8) & uVar33) +
             ((uVar33 * 0x400 | uVar33 >> 0x16) ^
             (uVar33 * 0x80000 | uVar33 >> 0xd) ^ (uVar33 * 0x40000000 | uVar33 >> 2)) + iVar32;
    iVar32 = ((uVar23 * 0x80 | uVar23 >> 0x19) ^
             (uVar23 * 0x200000 | uVar23 >> 0xb) ^ (uVar23 * 0x4000000 | uVar23 >> 6)) +
             ((uVar7 ^ uVar64) & uVar23 ^ uVar64) + uVar15 + uVar31 + -0x1041b87a;
    uVar8 = uVar8 + iVar32;
    uVar41 = ((uVar33 ^ uVar10) & uVar37 ^ uVar33 & uVar10) +
             ((uVar37 * 0x400 | uVar37 >> 0x16) ^
             (uVar37 * 0x80000 | uVar37 >> 0xd) ^ (uVar37 * 0x40000000 | uVar37 >> 2)) + iVar32;
    iVar32 = ((uVar8 * 0x80 | uVar8 >> 0x19) ^
             (uVar8 * 0x200000 | uVar8 >> 0xb) ^ (uVar8 * 0x4000000 | uVar8 >> 6)) +
             ((uVar23 ^ uVar7) & uVar8 ^ uVar7) + uVar30 + uVar64 + 0xfc19dc6;
    uVar14 = (uVar37 & uVar33 ^ (uVar37 ^ uVar33) & uVar41) +
             ((uVar41 * 0x400 | uVar41 >> 0x16) ^
             (uVar41 * 0x80000 | uVar41 >> 0xd) ^ (uVar41 * 0x40000000 | uVar41 >> 2)) + iVar32;
    uVar10 = uVar10 + iVar32;
    uVar25 = (uVar30 >> 10 ^ (uVar30 * 0x2000 | uVar30 >> 0x13) ^ (uVar30 * 0x8000 | uVar30 >> 0x11)
             ) + uVar55 + uVar24 +
                 (uVar16 >> 3 ^
                 (uVar38 << 0xe | uVar16 >> 0x12) ^ ((uVar46 >> 0x18) << 0x19 | uVar16 >> 7));
    iVar32 = ((uVar10 * 0x80 | uVar10 >> 0x19) ^
             (uVar10 * 0x200000 | uVar10 >> 0xb) ^ (uVar10 * 0x4000000 | uVar10 >> 6)) +
             ((uVar8 ^ uVar23) & uVar10 ^ uVar23) + uVar7 + uVar42 + 0x240ca1cc;
    uVar7 = (uVar42 >> 10 ^ (uVar42 * 0x2000 | uVar42 >> 0x13) ^ (uVar42 * 0x8000 | uVar42 >> 0x11))
            + uVar16 + uVar9 +
              (uVar17 >> 3 ^
              (uVar39 << 0xe | uVar17 >> 0x12) ^ ((uVar51 >> 0x18) << 0x19 | uVar17 >> 7));
    uVar38 = (uVar25 >> 10 ^ (uVar25 * 0x2000 | uVar25 >> 0x13) ^ (uVar25 * 0x8000 | uVar25 >> 0x11)
             ) + uVar17 + uVar11 +
                 (uVar18 >> 3 ^
                 (uVar44 << 0xe | uVar18 >> 0x12) ^ ((uVar27 >> 0x18) << 0x19 | uVar18 >> 7));
    uVar33 = uVar33 + iVar32;
    uVar16 = ((uVar41 ^ uVar37) & uVar14 ^ uVar41 & uVar37) +
             ((uVar14 * 0x400 | uVar14 >> 0x16) ^
             (uVar14 * 0x80000 | uVar14 >> 0xd) ^ (uVar14 * 0x40000000 | uVar14 >> 2)) + iVar32;
    uVar46 = (uVar7 >> 10 ^ (uVar7 * 0x2000 | uVar7 >> 0x13) ^ (uVar7 * 0x8000 | uVar7 >> 0x11)) +
             (uVar19 >> 3 ^
             (uVar48 << 0xe | uVar19 >> 0x12) ^ ((uVar57 >> 0x18) << 0x19 | uVar19 >> 7)) + uVar18 +
             uVar12;
    iVar32 = ((uVar33 * 0x80 | uVar33 >> 0x19) ^
             (uVar33 * 0x200000 | uVar33 >> 0xb) ^ (uVar33 * 0x4000000 | uVar33 >> 6)) +
             ((uVar10 ^ uVar8) & uVar33 ^ uVar8) + uVar23 + uVar25 + 0x2de92c6f;
    uVar48 = (uVar14 & uVar41 ^ (uVar14 ^ uVar41) & uVar16) +
             ((uVar16 * 0x400 | uVar16 >> 0x16) ^
             (uVar16 * 0x80000 | uVar16 >> 0xd) ^ (uVar16 * 0x40000000 | uVar16 >> 2)) + iVar32;
    uVar37 = uVar37 + iVar32;
    iVar32 = ((uVar37 * 0x80 | uVar37 >> 0x19) ^
             (uVar37 * 0x200000 | uVar37 >> 0xb) ^ (uVar37 * 0x4000000 | uVar37 >> 6)) +
             ((uVar33 ^ uVar10) & uVar37 ^ uVar10) + uVar7 + uVar8 + 0x4a7484aa;
    uVar35 = ((uVar16 ^ uVar14) & uVar48 ^ uVar16 & uVar14) +
             ((uVar48 * 0x400 | uVar48 >> 0x16) ^
             (uVar48 * 0x80000 | uVar48 >> 0xd) ^ (uVar48 * 0x40000000 | uVar48 >> 2)) + iVar32;
    uVar41 = uVar41 + iVar32;
    iVar32 = ((uVar41 * 0x80 | uVar41 >> 0x19) ^
             (uVar41 * 0x200000 | uVar41 >> 0xb) ^ (uVar41 * 0x4000000 | uVar41 >> 6)) +
             ((uVar37 ^ uVar33) & uVar41 ^ uVar33) + uVar38 + uVar10 + 0x5cb0a9dc;
    uVar39 = (uVar48 & uVar16 ^ (uVar48 ^ uVar16) & uVar35) +
             ((uVar35 * 0x400 | uVar35 >> 0x16) ^
             (uVar35 * 0x80000 | uVar35 >> 0xd) ^ (uVar35 * 0x40000000 | uVar35 >> 2)) + iVar32;
    uVar14 = uVar14 + iVar32;
    iVar32 = ((uVar14 * 0x80 | uVar14 >> 0x19) ^
             (uVar14 * 0x200000 | uVar14 >> 0xb) ^ (uVar14 * 0x4000000 | uVar14 >> 6)) +
             ((uVar41 ^ uVar37) & uVar14 ^ uVar37) + uVar46 + uVar33 + 0x76f988da;
    uVar8 = (uVar38 >> 10 ^ (uVar38 * 0x2000 | uVar38 >> 0x13) ^ (uVar38 * 0x8000 | uVar38 >> 0x11))
            + (uVar20 >> 3 ^
              (uVar59 << 0xe | uVar20 >> 0x12) ^ ((uVar5 >> 0x18) << 0x19 | uVar20 >> 7)) + uVar19 +
              uVar15;
    uVar59 = (uVar46 >> 10 ^ (uVar46 * 0x2000 | uVar46 >> 0x13) ^ (uVar46 * 0x8000 | uVar46 >> 0x11)
             ) + (uVar21 >> 3 ^
                 (uVar60 << 0xe | uVar21 >> 0x12) ^ ((uVar34 >> 0x18) << 0x19 | uVar21 >> 7)) +
                 uVar20 + uVar30;
    uVar10 = (uVar8 >> 10 ^ (uVar8 * 0x2000 | uVar8 >> 0x13) ^ (uVar8 * 0x8000 | uVar8 >> 0x11)) +
             (uVar6 >> 3 ^ (uVar61 << 0xe | uVar6 >> 0x12) ^ ((uVar36 >> 0x18) << 0x19 | uVar6 >> 7)
             ) + uVar21 + uVar42;
    uVar16 = uVar16 + iVar32;
    uVar44 = ((uVar35 ^ uVar48) & uVar39 ^ uVar35 & uVar48) +
             ((uVar39 * 0x400 | uVar39 >> 0x16) ^
             (uVar39 * 0x80000 | uVar39 >> 0xd) ^ (uVar39 * 0x40000000 | uVar39 >> 2)) + iVar32;
    uVar33 = (uVar59 >> 10 ^ (uVar59 * 0x2000 | uVar59 >> 0x13) ^ (uVar59 * 0x8000 | uVar59 >> 0x11)
             ) + (uVar22 >> 3 ^
                 (uVar65 << 0xe | uVar22 >> 0x12) ^ ((uVar43 >> 0x18) << 0x19 | uVar22 >> 7)) +
                 uVar6 + uVar25;
    iVar32 = ((uVar16 * 0x80 | uVar16 >> 0x19) ^
             (uVar16 * 0x200000 | uVar16 >> 0xb) ^ (uVar16 * 0x4000000 | uVar16 >> 6)) +
             ((uVar14 ^ uVar41) & uVar16 ^ uVar41) + uVar37 + uVar8 + -0x67c1aeae;
    uVar51 = (uVar39 & uVar35 ^ (uVar39 ^ uVar35) & uVar44) +
             ((uVar44 * 0x400 | uVar44 >> 0x16) ^
             (uVar44 * 0x80000 | uVar44 >> 0xd) ^ (uVar44 * 0x40000000 | uVar44 >> 2)) + iVar32;
    uVar48 = uVar48 + iVar32;
    iVar32 = ((uVar48 * 0x80 | uVar48 >> 0x19) ^
             (uVar48 * 0x200000 | uVar48 >> 0xb) ^ (uVar48 * 0x4000000 | uVar48 >> 6)) +
             ((uVar16 ^ uVar14) & uVar48 ^ uVar14) + uVar59 + uVar41 + -0x57ce3993;
    uVar34 = ((uVar44 ^ uVar39) & uVar51 ^ uVar44 & uVar39) +
             ((uVar51 * 0x400 | uVar51 >> 0x16) ^
             (uVar51 * 0x80000 | uVar51 >> 0xd) ^ (uVar51 * 0x40000000 | uVar51 >> 2)) + iVar32;
    uVar35 = uVar35 + iVar32;
    iVar32 = ((uVar35 * 0x80 | uVar35 >> 0x19) ^
             (uVar35 * 0x200000 | uVar35 >> 0xb) ^ (uVar35 * 0x4000000 | uVar35 >> 6)) +
             ((uVar48 ^ uVar16) & uVar35 ^ uVar16) + uVar10 + uVar14 + -0x4ffcd838;
    uVar27 = (uVar51 & uVar44 ^ (uVar51 ^ uVar44) & uVar34) +
             ((uVar34 * 0x400 | uVar34 >> 0x16) ^
             (uVar34 * 0x80000 | uVar34 >> 0xd) ^ (uVar34 * 0x40000000 | uVar34 >> 2)) + iVar32;
    uVar39 = uVar39 + iVar32;
    iVar32 = ((uVar39 * 0x80 | uVar39 >> 0x19) ^
             (uVar39 * 0x200000 | uVar39 >> 0xb) ^ (uVar39 * 0x4000000 | uVar39 >> 6)) +
             ((uVar35 ^ uVar48) & uVar39 ^ uVar48) + uVar33 + uVar16 + -0x40a68039;
    uVar43 = (uVar10 >> 10 ^ (uVar10 * 0x2000 | uVar10 >> 0x13) ^ (uVar10 * 0x8000 | uVar10 >> 0x11)
             ) + (uVar24 >> 3 ^
                 (uVar1 << 0xe | uVar24 >> 0x12) ^ ((uVar47 >> 0x18) << 0x19 | uVar24 >> 7)) +
                 uVar22 + uVar7;
    uVar57 = (uVar33 >> 10 ^ (uVar33 * 0x2000 | uVar33 >> 0x13) ^ (uVar33 * 0x8000 | uVar33 >> 0x11)
             ) + (uVar9 >> 3 ^
                 (uVar2 << 0xe | uVar9 >> 0x12) ^ ((uVar52 >> 0x18) << 0x19 | uVar9 >> 7)) + uVar24
                 + uVar38;
    uVar60 = (uVar43 >> 10 ^ (uVar43 * 0x2000 | uVar43 >> 0x13) ^ (uVar43 * 0x8000 | uVar43 >> 0x11)
             ) + (uVar11 >> 3 ^
                 (uVar3 << 0xe | uVar11 >> 0x12) ^ ((uVar62 >> 0x18) << 0x19 | uVar11 >> 7)) + uVar9
                 + uVar46;
    uVar44 = uVar44 + iVar32;
    uVar36 = ((uVar34 ^ uVar51) & uVar27 ^ uVar34 & uVar51) +
             ((uVar27 * 0x400 | uVar27 >> 0x16) ^
             (uVar27 * 0x80000 | uVar27 >> 0xd) ^ (uVar27 * 0x40000000 | uVar27 >> 2)) + iVar32;
    uVar41 = (uVar57 >> 10 ^ (uVar57 * 0x2000 | uVar57 >> 0x13) ^ (uVar57 * 0x8000 | uVar57 >> 0x11)
             ) + (uVar12 >> 3 ^
                 (uVar12 * 0x4000 | uVar12 >> 0x12) ^ (uVar12 * 0x2000000 | uVar12 >> 7)) + uVar11 +
                 uVar8;
    iVar32 = ((uVar44 * 0x80 | uVar44 >> 0x19) ^
             (uVar44 * 0x200000 | uVar44 >> 0xb) ^ (uVar44 * 0x4000000 | uVar44 >> 6)) +
             ((uVar39 ^ uVar35) & uVar44 ^ uVar35) + uVar48 + uVar43 + -0x391ff40d;
    uVar62 = (uVar27 & uVar34 ^ (uVar27 ^ uVar34) & uVar36) +
             ((uVar36 * 0x400 | uVar36 >> 0x16) ^
             (uVar36 * 0x80000 | uVar36 >> 0xd) ^ (uVar36 * 0x40000000 | uVar36 >> 2)) + iVar32;
    uVar51 = uVar51 + iVar32;
    iVar32 = ((uVar51 * 0x80 | uVar51 >> 0x19) ^
             (uVar51 * 0x200000 | uVar51 >> 0xb) ^ (uVar51 * 0x4000000 | uVar51 >> 6)) +
             ((uVar44 ^ uVar39) & uVar51 ^ uVar39) + uVar57 + uVar35 + -0x2a586eb9;
    uVar5 = ((uVar36 ^ uVar27) & uVar62 ^ uVar36 & uVar27) +
            ((uVar62 * 0x400 | uVar62 >> 0x16) ^
            (uVar62 * 0x80000 | uVar62 >> 0xd) ^ (uVar62 * 0x40000000 | uVar62 >> 2)) + iVar32;
    uVar34 = uVar34 + iVar32;
    iVar32 = ((uVar34 * 0x80 | uVar34 >> 0x19) ^
             (uVar34 * 0x200000 | uVar34 >> 0xb) ^ (uVar34 * 0x4000000 | uVar34 >> 6)) +
             ((uVar51 ^ uVar44) & uVar34 ^ uVar44) + uVar39 + uVar60 + 0x6ca6351;
    uVar27 = uVar27 + iVar32;
    uVar52 = (uVar62 & uVar36 ^ (uVar62 ^ uVar36) & uVar5) +
             ((uVar5 * 0x400 | uVar5 >> 0x16) ^
             (uVar5 * 0x80000 | uVar5 >> 0xd) ^ (uVar5 * 0x40000000 | uVar5 >> 2)) + iVar32;
    iVar32 = ((uVar27 * 0x80 | uVar27 >> 0x19) ^
             (uVar27 * 0x200000 | uVar27 >> 0xb) ^ (uVar27 * 0x4000000 | uVar27 >> 6)) +
             ((uVar34 ^ uVar51) & uVar27 ^ uVar51) + uVar41 + uVar44 + 0x14292967;
    uVar36 = uVar36 + iVar32;
    uVar35 = ((uVar5 ^ uVar62) & uVar52 ^ uVar5 & uVar62) +
             ((uVar52 * 0x400 | uVar52 >> 0x16) ^
             (uVar52 * 0x80000 | uVar52 >> 0xd) ^ (uVar52 * 0x40000000 | uVar52 >> 2)) + iVar32;
    uVar47 = (uVar60 >> 10 ^ (uVar60 * 0x2000 | uVar60 >> 0x13) ^ (uVar60 * 0x8000 | uVar60 >> 0x11)
             ) + (uVar15 >> 3 ^
                 (uVar15 * 0x4000 | uVar15 >> 0x12) ^ (uVar15 * 0x2000000 | uVar15 >> 7)) + uVar12 +
                 uVar59;
    uVar15 = (uVar41 >> 10 ^ (uVar41 * 0x2000 | uVar41 >> 0x13) ^ (uVar41 * 0x8000 | uVar41 >> 0x11)
             ) + (uVar30 >> 3 ^
                 (uVar30 * 0x4000 | uVar30 >> 0x12) ^ (uVar30 * 0x2000000 | uVar30 >> 7)) + uVar15 +
                 uVar10;
    uVar61 = (uVar47 >> 10 ^ (uVar47 * 0x2000 | uVar47 >> 0x13) ^ (uVar47 * 0x8000 | uVar47 >> 0x11)
             ) + (uVar42 >> 3 ^
                 (uVar42 * 0x4000 | uVar42 >> 0x12) ^ (uVar42 * 0x2000000 | uVar42 >> 7)) + uVar30 +
                 uVar33;
    uVar37 = (uVar15 >> 10 ^ (uVar15 * 0x2000 | uVar15 >> 0x13) ^ (uVar15 * 0x8000 | uVar15 >> 0x11)
             ) + (uVar25 >> 3 ^
                 (uVar25 * 0x4000 | uVar25 >> 0x12) ^ (uVar25 * 0x2000000 | uVar25 >> 7)) + uVar42 +
                 uVar43;
    iVar32 = ((uVar27 ^ uVar34) & uVar36 ^ uVar34) + uVar51 + uVar47 +
             ((uVar36 * 0x80 | uVar36 >> 0x19) ^
             (uVar36 * 0x200000 | uVar36 >> 0xb) ^ (uVar36 * 0x4000000 | uVar36 >> 6)) + 0x27b70a85;
    uVar51 = (uVar52 & uVar5 ^ (uVar52 ^ uVar5) & uVar35) +
             ((uVar35 * 0x400 | uVar35 >> 0x16) ^
             (uVar35 * 0x80000 | uVar35 >> 0xd) ^ (uVar35 * 0x40000000 | uVar35 >> 2)) + iVar32;
    uVar62 = uVar62 + iVar32;
    iVar32 = ((uVar62 * 0x80 | uVar62 >> 0x19) ^
             (uVar62 * 0x200000 | uVar62 >> 0xb) ^ (uVar62 * 0x4000000 | uVar62 >> 6)) +
             ((uVar36 ^ uVar27) & uVar62 ^ uVar27) + uVar15 + uVar34 + 0x2e1b2138;
    uVar44 = ((uVar35 ^ uVar52) & uVar51 ^ uVar35 & uVar52) +
             ((uVar51 * 0x400 | uVar51 >> 0x16) ^
             (uVar51 * 0x80000 | uVar51 >> 0xd) ^ (uVar51 * 0x40000000 | uVar51 >> 2)) + iVar32;
    uVar5 = uVar5 + iVar32;
    iVar32 = ((uVar5 * 0x80 | uVar5 >> 0x19) ^
             (uVar5 * 0x200000 | uVar5 >> 0xb) ^ (uVar5 * 0x4000000 | uVar5 >> 6)) +
             ((uVar62 ^ uVar36) & uVar5 ^ uVar36) + uVar61 + uVar27 + 0x4d2c6dfc;
    uVar65 = (uVar51 & uVar35 ^ (uVar51 ^ uVar35) & uVar44) +
             ((uVar44 * 0x400 | uVar44 >> 0x16) ^
             (uVar44 * 0x80000 | uVar44 >> 0xd) ^ (uVar44 * 0x40000000 | uVar44 >> 2)) + iVar32;
    uVar52 = uVar52 + iVar32;
    iVar32 = ((uVar52 * 0x80 | uVar52 >> 0x19) ^
             (uVar52 * 0x200000 | uVar52 >> 0xb) ^ (uVar52 * 0x4000000 | uVar52 >> 6)) +
             ((uVar5 ^ uVar62) & uVar52 ^ uVar62) + uVar37 + uVar36 + 0x53380d13;
    uVar42 = ((uVar44 ^ uVar51) & uVar65 ^ uVar44 & uVar51) +
             ((uVar65 * 0x400 | uVar65 >> 0x16) ^
             (uVar65 * 0x80000 | uVar65 >> 0xd) ^ (uVar65 * 0x40000000 | uVar65 >> 2)) + iVar32;
    uVar35 = uVar35 + iVar32;
    uVar25 = (uVar61 >> 10 ^ (uVar61 * 0x2000 | uVar61 >> 0x13) ^ (uVar61 * 0x8000 | uVar61 >> 0x11)
             ) + (uVar7 >> 3 ^ (uVar7 * 0x4000 | uVar7 >> 0x12) ^ (uVar7 * 0x2000000 | uVar7 >> 7))
                 + uVar25 + uVar57;
    uVar36 = (uVar37 >> 10 ^ (uVar37 * 0x2000 | uVar37 >> 0x13) ^ (uVar37 * 0x8000 | uVar37 >> 0x11)
             ) + (uVar38 >> 3 ^
                 (uVar38 * 0x4000 | uVar38 >> 0x12) ^ (uVar38 * 0x2000000 | uVar38 >> 7)) + uVar7 +
                 uVar60;
    uVar38 = (uVar25 >> 10 ^ (uVar25 * 0x2000 | uVar25 >> 0x13) ^ (uVar25 * 0x8000 | uVar25 >> 0x11)
             ) + (uVar46 >> 3 ^
                 (uVar46 * 0x4000 | uVar46 >> 0x12) ^ (uVar46 * 0x2000000 | uVar46 >> 7)) + uVar38 +
                 uVar41;
    uVar12 = (uVar36 >> 10 ^ (uVar36 * 0x2000 | uVar36 >> 0x13) ^ (uVar36 * 0x8000 | uVar36 >> 0x11)
             ) + (uVar8 >> 3 ^ (uVar8 * 0x4000 | uVar8 >> 0x12) ^ (uVar8 * 0x2000000 | uVar8 >> 7))
                 + uVar46 + uVar47;
    iVar32 = ((uVar52 ^ uVar5) & uVar35 ^ uVar5) + uVar62 + uVar25 +
             ((uVar35 * 0x80 | uVar35 >> 0x19) ^
             (uVar35 * 0x200000 | uVar35 >> 0xb) ^ (uVar35 * 0x4000000 | uVar35 >> 6)) + 0x650a7354;
    uVar34 = (uVar65 & uVar44 ^ (uVar65 ^ uVar44) & uVar42) +
             ((uVar42 * 0x400 | uVar42 >> 0x16) ^
             (uVar42 * 0x80000 | uVar42 >> 0xd) ^ (uVar42 * 0x40000000 | uVar42 >> 2)) + iVar32;
    uVar51 = uVar51 + iVar32;
    iVar32 = ((uVar51 * 0x80 | uVar51 >> 0x19) ^
             (uVar51 * 0x200000 | uVar51 >> 0xb) ^ (uVar51 * 0x4000000 | uVar51 >> 6)) +
             ((uVar35 ^ uVar52) & uVar51 ^ uVar52) + uVar36 + uVar5 + 0x766a0abb;
    uVar5 = ((uVar42 ^ uVar65) & uVar34 ^ uVar42 & uVar65) +
            ((uVar34 * 0x400 | uVar34 >> 0x16) ^
            (uVar34 * 0x80000 | uVar34 >> 0xd) ^ (uVar34 * 0x40000000 | uVar34 >> 2)) + iVar32;
    uVar44 = uVar44 + iVar32;
    iVar32 = ((uVar44 * 0x80 | uVar44 >> 0x19) ^
             (uVar44 * 0x200000 | uVar44 >> 0xb) ^ (uVar44 * 0x4000000 | uVar44 >> 6)) +
             ((uVar51 ^ uVar35) & uVar44 ^ uVar35) + uVar38 + uVar52 + -0x7e3d36d2;
    uVar52 = (uVar34 & uVar42 ^ (uVar34 ^ uVar42) & uVar5) +
             ((uVar5 * 0x400 | uVar5 >> 0x16) ^
             (uVar5 * 0x80000 | uVar5 >> 0xd) ^ (uVar5 * 0x40000000 | uVar5 >> 2)) + iVar32;
    uVar65 = uVar65 + iVar32;
    iVar32 = ((uVar65 * 0x80 | uVar65 >> 0x19) ^
             (uVar65 * 0x200000 | uVar65 >> 0xb) ^ (uVar65 * 0x4000000 | uVar65 >> 6)) +
             ((uVar44 ^ uVar51) & uVar65 ^ uVar51) + uVar12 + uVar35 + -0x6d8dd37b;
    uVar27 = (uVar38 >> 10 ^ (uVar38 * 0x2000 | uVar38 >> 0x13) ^ (uVar38 * 0x8000 | uVar38 >> 0x11)
             ) + (uVar59 >> 3 ^
                 (uVar59 * 0x4000 | uVar59 >> 0x12) ^ (uVar59 * 0x2000000 | uVar59 >> 7)) + uVar8 +
                 uVar15;
    uVar62 = (uVar12 >> 10 ^ (uVar12 * 0x2000 | uVar12 >> 0x13) ^ (uVar12 * 0x8000 | uVar12 >> 0x11)
             ) + (uVar10 >> 3 ^
                 (uVar10 * 0x4000 | uVar10 >> 0x12) ^ (uVar10 * 0x2000000 | uVar10 >> 7)) + uVar59 +
                 uVar61;
    uVar35 = (uVar27 >> 10 ^ (uVar27 * 0x2000 | uVar27 >> 0x13) ^ (uVar27 * 0x8000 | uVar27 >> 0x11)
             ) + (uVar33 >> 3 ^
                 (uVar33 * 0x4000 | uVar33 >> 0x12) ^ (uVar33 * 0x2000000 | uVar33 >> 7)) + uVar10 +
                 uVar37;
    uVar42 = uVar42 + iVar32;
    uVar48 = ((uVar5 ^ uVar34) & uVar52 ^ uVar5 & uVar34) +
             ((uVar52 * 0x400 | uVar52 >> 0x16) ^
             (uVar52 * 0x80000 | uVar52 >> 0xd) ^ (uVar52 * 0x40000000 | uVar52 >> 2)) + iVar32;
    uVar33 = (uVar62 >> 10 ^ (uVar62 * 0x2000 | uVar62 >> 0x13) ^ (uVar62 * 0x8000 | uVar62 >> 0x11)
             ) + (uVar43 >> 3 ^
                 (uVar43 * 0x4000 | uVar43 >> 0x12) ^ (uVar43 * 0x2000000 | uVar43 >> 7)) + uVar33 +
                 uVar25;
    iVar32 = ((uVar42 * 0x80 | uVar42 >> 0x19) ^
             (uVar42 * 0x200000 | uVar42 >> 0xb) ^ (uVar42 * 0x4000000 | uVar42 >> 6)) +
             ((uVar65 ^ uVar44) & uVar42 ^ uVar44) + uVar51 + uVar27 + -0x5d40175f;
    uVar39 = (uVar52 & uVar5 ^ (uVar52 ^ uVar5) & uVar48) +
             ((uVar48 * 0x400 | uVar48 >> 0x16) ^
             (uVar48 * 0x80000 | uVar48 >> 0xd) ^ (uVar48 * 0x40000000 | uVar48 >> 2)) + iVar32;
    uVar34 = uVar34 + iVar32;
    iVar32 = ((uVar34 * 0x80 | uVar34 >> 0x19) ^
             (uVar34 * 0x200000 | uVar34 >> 0xb) ^ (uVar34 * 0x4000000 | uVar34 >> 6)) +
             ((uVar42 ^ uVar65) & uVar34 ^ uVar65) + uVar62 + uVar44 + -0x57e599b5;
    uVar51 = ((uVar48 ^ uVar52) & uVar39 ^ uVar48 & uVar52) +
             ((uVar39 * 0x400 | uVar39 >> 0x16) ^
             (uVar39 * 0x80000 | uVar39 >> 0xd) ^ (uVar39 * 0x40000000 | uVar39 >> 2)) + iVar32;
    uVar5 = uVar5 + iVar32;
    iVar32 = ((uVar5 * 0x80 | uVar5 >> 0x19) ^
             (uVar5 * 0x200000 | uVar5 >> 0xb) ^ (uVar5 * 0x4000000 | uVar5 >> 6)) +
             ((uVar34 ^ uVar42) & uVar5 ^ uVar42) + uVar35 + uVar65 + -0x3db47490;
    uVar44 = (uVar39 & uVar48 ^ (uVar39 ^ uVar48) & uVar51) +
             ((uVar51 * 0x400 | uVar51 >> 0x16) ^
             (uVar51 * 0x80000 | uVar51 >> 0xd) ^ (uVar51 * 0x40000000 | uVar51 >> 2)) + iVar32;
    uVar52 = uVar52 + iVar32;
    iVar32 = ((uVar52 * 0x80 | uVar52 >> 0x19) ^
             (uVar52 * 0x200000 | uVar52 >> 0xb) ^ (uVar52 * 0x4000000 | uVar52 >> 6)) +
             ((uVar5 ^ uVar34) & uVar52 ^ uVar34) + uVar33 + uVar42 + -0x3893ae5d;
    uVar43 = (uVar35 >> 10 ^ (uVar35 * 0x2000 | uVar35 >> 0x13) ^ (uVar35 * 0x8000 | uVar35 >> 0x11)
             ) + (uVar57 >> 3 ^
                 (uVar57 * 0x4000 | uVar57 >> 0x12) ^ (uVar57 * 0x2000000 | uVar57 >> 7)) + uVar43 +
                 uVar36;
    uVar59 = (uVar33 >> 10 ^ (uVar33 * 0x2000 | uVar33 >> 0x13) ^ (uVar33 * 0x8000 | uVar33 >> 0x11)
             ) + (uVar60 >> 3 ^
                 (uVar60 * 0x4000 | uVar60 >> 0x12) ^ (uVar60 * 0x2000000 | uVar60 >> 7)) + uVar57 +
                 uVar38;
    uVar60 = (uVar43 >> 10 ^ (uVar43 * 0x2000 | uVar43 >> 0x13) ^ (uVar43 * 0x8000 | uVar43 >> 0x11)
             ) + (uVar41 >> 3 ^
                 (uVar41 * 0x4000 | uVar41 >> 0x12) ^ (uVar41 * 0x2000000 | uVar41 >> 7)) + uVar60 +
                 uVar12;
    uVar48 = uVar48 + iVar32;
    uVar46 = ((uVar51 ^ uVar39) & uVar44 ^ uVar51 & uVar39) +
             ((uVar44 * 0x400 | uVar44 >> 0x16) ^
             (uVar44 * 0x80000 | uVar44 >> 0xd) ^ (uVar44 * 0x40000000 | uVar44 >> 2)) + iVar32;
    uVar41 = (uVar59 >> 10 ^ (uVar59 * 0x2000 | uVar59 >> 0x13) ^ (uVar59 * 0x8000 | uVar59 >> 0x11)
             ) + (uVar47 >> 3 ^
                 (uVar47 * 0x4000 | uVar47 >> 0x12) ^ (uVar47 * 0x2000000 | uVar47 >> 7)) + uVar41 +
                 uVar27;
    iVar32 = ((uVar48 * 0x80 | uVar48 >> 0x19) ^
             (uVar48 * 0x200000 | uVar48 >> 0xb) ^ (uVar48 * 0x4000000 | uVar48 >> 6)) +
             ((uVar52 ^ uVar5) & uVar48 ^ uVar5) + uVar34 + uVar43 + -0x2e6d17e7;
    uVar42 = (uVar44 & uVar51 ^ (uVar44 ^ uVar51) & uVar46) +
             ((uVar46 * 0x400 | uVar46 >> 0x16) ^
             (uVar46 * 0x80000 | uVar46 >> 0xd) ^ (uVar46 * 0x40000000 | uVar46 >> 2)) + iVar32;
    uVar39 = uVar39 + iVar32;
    iVar32 = ((uVar39 * 0x80 | uVar39 >> 0x19) ^
             (uVar39 * 0x200000 | uVar39 >> 0xb) ^ (uVar39 * 0x4000000 | uVar39 >> 6)) +
             ((uVar48 ^ uVar52) & uVar39 ^ uVar52) + uVar59 + uVar5 + -0x2966f9dc;
    uVar5 = ((uVar46 ^ uVar44) & uVar42 ^ uVar46 & uVar44) +
            ((uVar42 * 0x400 | uVar42 >> 0x16) ^
            (uVar42 * 0x80000 | uVar42 >> 0xd) ^ (uVar42 * 0x40000000 | uVar42 >> 2)) + iVar32;
    uVar51 = uVar51 + iVar32;
    iVar32 = ((uVar51 * 0x80 | uVar51 >> 0x19) ^
             (uVar51 * 0x200000 | uVar51 >> 0xb) ^ (uVar51 * 0x4000000 | uVar51 >> 6)) +
             ((uVar39 ^ uVar48) & uVar51 ^ uVar48) + uVar60 + uVar52 + -0xbf1ca7b;
    uVar44 = uVar44 + iVar32;
    uVar52 = (uVar42 & uVar46 ^ (uVar42 ^ uVar46) & uVar5) +
             ((uVar5 * 0x400 | uVar5 >> 0x16) ^
             (uVar5 * 0x80000 | uVar5 >> 0xd) ^ (uVar5 * 0x40000000 | uVar5 >> 2)) + iVar32;
    iVar32 = ((uVar44 * 0x80 | uVar44 >> 0x19) ^
             (uVar44 * 0x200000 | uVar44 >> 0xb) ^ (uVar44 * 0x4000000 | uVar44 >> 6)) +
             ((uVar51 ^ uVar39) & uVar44 ^ uVar39) + uVar41 + uVar48 + 0x106aa070;
    uVar46 = uVar46 + iVar32;
    uVar65 = ((uVar5 ^ uVar42) & uVar52 ^ uVar5 & uVar42) +
             ((uVar52 * 0x400 | uVar52 >> 0x16) ^
             (uVar52 * 0x80000 | uVar52 >> 0xd) ^ (uVar52 * 0x40000000 | uVar52 >> 2)) + iVar32;
    uVar57 = (uVar60 >> 10 ^ (uVar60 * 0x2000 | uVar60 >> 0x13) ^ (uVar60 * 0x8000 | uVar60 >> 0x11)
             ) + (uVar15 >> 3 ^
                 (uVar15 * 0x4000 | uVar15 >> 0x12) ^ (uVar15 * 0x2000000 | uVar15 >> 7)) + uVar47 +
                 uVar62;
    uVar47 = (uVar57 >> 10 ^ (uVar57 * 0x2000 | uVar57 >> 0x13) ^ (uVar57 * 0x8000 | uVar57 >> 0x11)
             ) + (uVar37 >> 3 ^
                 (uVar37 * 0x4000 | uVar37 >> 0x12) ^ (uVar37 * 0x2000000 | uVar37 >> 7)) + uVar61 +
                 uVar33;
    uVar48 = (uVar41 >> 10 ^ (uVar41 * 0x2000 | uVar41 >> 0x13) ^ (uVar41 * 0x8000 | uVar41 >> 0x11)
             ) + (uVar61 >> 3 ^
                 (uVar61 * 0x4000 | uVar61 >> 0x12) ^ (uVar61 * 0x2000000 | uVar61 >> 7)) + uVar15 +
                 uVar35;
    iVar32 = ((uVar46 * 0x80 | uVar46 >> 0x19) ^
             (uVar46 * 0x200000 | uVar46 >> 0xb) ^ (uVar46 * 0x4000000 | uVar46 >> 6)) +
             ((uVar44 ^ uVar51) & uVar46 ^ uVar51) + uVar39 + uVar57 + 0x19a4c116;
    uVar39 = (uVar48 >> 10 ^ (uVar48 * 0x2000 | uVar48 >> 0x13) ^ (uVar48 * 0x8000 | uVar48 >> 0x11)
             ) + (uVar25 >> 3 ^
                 (uVar25 * 0x4000 | uVar25 >> 0x12) ^ (uVar25 * 0x2000000 | uVar25 >> 7)) + uVar37 +
                 uVar43;
    uVar42 = uVar42 + iVar32;
    uVar37 = (uVar52 & uVar5 ^ (uVar52 ^ uVar5) & uVar65) +
             ((uVar65 * 0x400 | uVar65 >> 0x16) ^
             (uVar65 * 0x80000 | uVar65 >> 0xd) ^ (uVar65 * 0x40000000 | uVar65 >> 2)) + iVar32;
    iVar32 = ((uVar46 ^ uVar44) & uVar42 ^ uVar44) + uVar51 + uVar48 +
             ((uVar42 * 0x80 | uVar42 >> 0x19) ^
             (uVar42 * 0x200000 | uVar42 >> 0xb) ^ (uVar42 * 0x4000000 | uVar42 >> 6)) + 0x1e376c08;
    uVar61 = ((uVar65 ^ uVar52) & uVar37 ^ uVar65 & uVar52) +
             ((uVar37 * 0x400 | uVar37 >> 0x16) ^
             (uVar37 * 0x80000 | uVar37 >> 0xd) ^ (uVar37 * 0x40000000 | uVar37 >> 2)) + iVar32;
    uVar5 = uVar5 + iVar32;
    iVar32 = ((uVar5 * 0x80 | uVar5 >> 0x19) ^
             (uVar5 * 0x200000 | uVar5 >> 0xb) ^ (uVar5 * 0x4000000 | uVar5 >> 6)) +
             ((uVar42 ^ uVar46) & uVar5 ^ uVar46) + uVar47 + uVar44 + 0x2748774c;
    uVar34 = (uVar37 & uVar65 ^ (uVar37 ^ uVar65) & uVar61) +
             ((uVar61 * 0x400 | uVar61 >> 0x16) ^
             (uVar61 * 0x80000 | uVar61 >> 0xd) ^ (uVar61 * 0x40000000 | uVar61 >> 2)) + iVar32;
    uVar52 = uVar52 + iVar32;
    uVar51 = (uVar47 >> 10 ^ (uVar47 * 0x2000 | uVar47 >> 0x13) ^ (uVar47 * 0x8000 | uVar47 >> 0x11)
             ) + (uVar36 >> 3 ^
                 (uVar36 * 0x4000 | uVar36 >> 0x12) ^ (uVar36 * 0x2000000 | uVar36 >> 7)) + uVar25 +
                 uVar59;
    uVar44 = (uVar39 >> 10 ^ (uVar39 * 0x2000 | uVar39 >> 0x13) ^ (uVar39 * 0x8000 | uVar39 >> 0x11)
             ) + (uVar38 >> 3 ^
                 (uVar38 * 0x4000 | uVar38 >> 0x12) ^ (uVar38 * 0x2000000 | uVar38 >> 7)) + uVar36 +
                 uVar60;
    iVar32 = ((uVar52 * 0x80 | uVar52 >> 0x19) ^
             (uVar52 * 0x200000 | uVar52 >> 0xb) ^ (uVar52 * 0x4000000 | uVar52 >> 6)) +
             ((uVar5 ^ uVar42) & uVar52 ^ uVar42) + uVar46 + uVar39 + 0x34b0bcb5;
    uVar46 = (uVar51 >> 10 ^ (uVar51 * 0x2000 | uVar51 >> 0x13) ^ (uVar51 * 0x8000 | uVar51 >> 0x11)
             ) + (uVar12 >> 3 ^
                 (uVar12 * 0x4000 | uVar12 >> 0x12) ^ (uVar12 * 0x2000000 | uVar12 >> 7)) + uVar38 +
                 uVar41;
    uVar65 = uVar65 + iVar32;
    uVar15 = ((uVar61 ^ uVar37) & uVar34 ^ uVar61 & uVar37) +
             ((uVar34 * 0x400 | uVar34 >> 0x16) ^
             (uVar34 * 0x80000 | uVar34 >> 0xd) ^ (uVar34 * 0x40000000 | uVar34 >> 2)) + iVar32;
    uVar25 = (uVar44 >> 10 ^ (uVar44 * 0x2000 | uVar44 >> 0x13) ^ (uVar44 * 0x8000 | uVar44 >> 0x11)
             ) + (uVar27 >> 3 ^
                 (uVar27 * 0x4000 | uVar27 >> 0x12) ^ (uVar27 * 0x2000000 | uVar27 >> 7)) + uVar12 +
                 uVar57;
    iVar32 = ((uVar52 ^ uVar5) & uVar65 ^ uVar5) + uVar42 + uVar51 +
             ((uVar65 * 0x80 | uVar65 >> 0x19) ^
             (uVar65 * 0x200000 | uVar65 >> 0xb) ^ (uVar65 * 0x4000000 | uVar65 >> 6)) + 0x391c0cb3;
    uVar37 = uVar37 + iVar32;
    uVar36 = (uVar34 & uVar61 ^ (uVar34 ^ uVar61) & uVar15) +
             ((uVar15 * 0x400 | uVar15 >> 0x16) ^
             (uVar15 * 0x80000 | uVar15 >> 0xd) ^ (uVar15 * 0x40000000 | uVar15 >> 2)) + iVar32;
    iVar32 = ((uVar65 ^ uVar52) & uVar37 ^ uVar52) + uVar5 + uVar44 +
             ((uVar37 * 0x80 | uVar37 >> 0x19) ^
             (uVar37 * 0x200000 | uVar37 >> 0xb) ^ (uVar37 * 0x4000000 | uVar37 >> 6)) + 0x4ed8aa4a;
    uVar5 = ((uVar15 ^ uVar34) & uVar36 ^ uVar15 & uVar34) +
            ((uVar36 * 0x400 | uVar36 >> 0x16) ^
            (uVar36 * 0x80000 | uVar36 >> 0xd) ^ (uVar36 * 0x40000000 | uVar36 >> 2)) + iVar32;
    uVar61 = uVar61 + iVar32;
    iVar32 = ((uVar61 * 0x80 | uVar61 >> 0x19) ^
             (uVar61 * 0x200000 | uVar61 >> 0xb) ^ (uVar61 * 0x4000000 | uVar61 >> 6)) +
             ((uVar37 ^ uVar65) & uVar61 ^ uVar65) + uVar46 + uVar52 + 0x5b9cca4f;
    uVar52 = (uVar36 & uVar15 ^ (uVar36 ^ uVar15) & uVar5) +
             ((uVar5 * 0x400 | uVar5 >> 0x16) ^
             (uVar5 * 0x80000 | uVar5 >> 0xd) ^ (uVar5 * 0x40000000 | uVar5 >> 2)) + iVar32;
    uVar34 = uVar34 + iVar32;
    uVar12 = (uVar46 >> 10 ^ (uVar46 * 0x2000 | uVar46 >> 0x13) ^ (uVar46 * 0x8000 | uVar46 >> 0x11)
             ) + (uVar62 >> 3 ^
                 (uVar62 * 0x4000 | uVar62 >> 0x12) ^ (uVar62 * 0x2000000 | uVar62 >> 7)) + uVar27 +
                 uVar48;
    uVar42 = (uVar25 >> 10 ^ (uVar25 * 0x2000 | uVar25 >> 0x13) ^ (uVar25 * 0x8000 | uVar25 >> 0x11)
             ) + (uVar35 >> 3 ^
                 (uVar35 * 0x4000 | uVar35 >> 0x12) ^ (uVar35 * 0x2000000 | uVar35 >> 7)) + uVar62 +
                 uVar47;
    iVar32 = ((uVar61 ^ uVar37) & uVar34 ^ uVar37) + uVar25 + uVar65 +
             ((uVar34 * 0x80 | uVar34 >> 0x19) ^
             (uVar34 * 0x200000 | uVar34 >> 0xb) ^ (uVar34 * 0x4000000 | uVar34 >> 6)) + 0x682e6ff3;
    uVar47 = (uVar12 >> 10 ^ (uVar12 * 0x2000 | uVar12 >> 0x13) ^ (uVar12 * 0x8000 | uVar12 >> 0x11)
             ) + (uVar33 >> 3 ^
                 (uVar33 * 0x4000 | uVar33 >> 0x12) ^ (uVar33 * 0x2000000 | uVar33 >> 7)) + uVar35 +
                 uVar39;
    uVar15 = uVar15 + iVar32;
    uVar27 = ((uVar5 ^ uVar36) & uVar52 ^ uVar5 & uVar36) +
             ((uVar52 * 0x400 | uVar52 >> 0x16) ^
             (uVar52 * 0x80000 | uVar52 >> 0xd) ^ (uVar52 * 0x40000000 | uVar52 >> 2)) + iVar32;
    uVar62 = (uVar42 >> 10 ^ (uVar42 * 0x2000 | uVar42 >> 0x13) ^ (uVar42 * 0x8000 | uVar42 >> 0x11)
             ) + (uVar43 >> 3 ^
                 (uVar43 * 0x4000 | uVar43 >> 0x12) ^ (uVar43 * 0x2000000 | uVar43 >> 7)) + uVar33 +
                 uVar51;
    iVar32 = ((uVar15 * 0x80 | uVar15 >> 0x19) ^
             (uVar15 * 0x200000 | uVar15 >> 0xb) ^ (uVar15 * 0x4000000 | uVar15 >> 6)) +
             ((uVar34 ^ uVar61) & uVar15 ^ uVar61) + uVar37 + uVar12 + 0x748f82ee;
    uVar33 = (uVar52 & uVar5 ^ (uVar52 ^ uVar5) & uVar27) +
             ((uVar27 * 0x400 | uVar27 >> 0x16) ^
             (uVar27 * 0x80000 | uVar27 >> 0xd) ^ (uVar27 * 0x40000000 | uVar27 >> 2)) + iVar32;
    uVar36 = uVar36 + iVar32;
    iVar32 = ((uVar36 * 0x80 | uVar36 >> 0x19) ^
             (uVar36 * 0x200000 | uVar36 >> 0xb) ^ (uVar36 * 0x4000000 | uVar36 >> 6)) +
             ((uVar15 ^ uVar34) & uVar36 ^ uVar34) + uVar42 + uVar61 + 0x78a5636f;
    uVar5 = uVar5 + iVar32;
    uVar42 = ((uVar27 ^ uVar52) & uVar33 ^ uVar27 & uVar52) +
             ((uVar33 * 0x400 | uVar33 >> 0x16) ^
             (uVar33 * 0x80000 | uVar33 >> 0xd) ^ (uVar33 * 0x40000000 | uVar33 >> 2)) + iVar32;
    iVar32 = ((uVar5 * 0x80 | uVar5 >> 0x19) ^
             (uVar5 * 0x200000 | uVar5 >> 0xb) ^ (uVar5 * 0x4000000 | uVar5 >> 6)) +
             ((uVar36 ^ uVar15) & uVar5 ^ uVar15) + uVar47 + uVar34 + -0x7b3787ec;
    uVar52 = uVar52 + iVar32;
    uVar51 = (uVar33 & uVar27 ^ (uVar33 ^ uVar27) & uVar42) +
             ((uVar42 * 0x400 | uVar42 >> 0x16) ^
             (uVar42 * 0x80000 | uVar42 >> 0xd) ^ (uVar42 * 0x40000000 | uVar42 >> 2)) + iVar32;
    uVar34 = (uVar47 >> 10 ^ (uVar47 * 0x2000 | uVar47 >> 0x13) ^ (uVar47 * 0x8000 | uVar47 >> 0x11)
             ) + (uVar59 >> 3 ^
                 (uVar59 * 0x4000 | uVar59 >> 0x12) ^ (uVar59 * 0x2000000 | uVar59 >> 7)) + uVar43 +
                 uVar44;
    iVar32 = ((uVar52 * 0x80 | uVar52 >> 0x19) ^
             (uVar52 * 0x200000 | uVar52 >> 0xb) ^ (uVar52 * 0x4000000 | uVar52 >> 6)) +
             ((uVar5 ^ uVar36) & uVar52 ^ uVar36) + uVar15 + uVar62 + -0x7338fdf8;
    uVar43 = (uVar62 >> 10 ^ (uVar62 * 0x2000 | uVar62 >> 0x13) ^ (uVar62 * 0x8000 | uVar62 >> 0x11)
             ) + (uVar60 >> 3 ^
                 (uVar60 * 0x4000 | uVar60 >> 0x12) ^ (uVar60 * 0x2000000 | uVar60 >> 7)) + uVar59 +
                 uVar46;
    uVar27 = uVar27 + iVar32;
    uVar46 = ((uVar42 ^ uVar33) & uVar51 ^ uVar42 & uVar33) +
             ((uVar51 * 0x400 | uVar51 >> 0x16) ^
             (uVar51 * 0x80000 | uVar51 >> 0xd) ^ (uVar51 * 0x40000000 | uVar51 >> 2)) + iVar32;
    iVar32 = ((uVar52 ^ uVar5) & uVar27 ^ uVar5) + uVar34 + uVar36 +
             ((uVar27 * 0x80 | uVar27 >> 0x19) ^
             (uVar27 * 0x200000 | uVar27 >> 0xb) ^ (uVar27 * 0x4000000 | uVar27 >> 6)) + -0x6f410006
    ;
    uVar36 = (uVar51 & uVar42 ^ (uVar51 ^ uVar42) & uVar46) +
             ((uVar46 * 0x400 | uVar46 >> 0x16) ^
             (uVar46 * 0x80000 | uVar46 >> 0xd) ^ (uVar46 * 0x40000000 | uVar46 >> 2)) + iVar32;
    uVar33 = uVar33 + iVar32;
    iVar32 = ((uVar33 * 0x80 | uVar33 >> 0x19) ^
             (uVar33 * 0x200000 | uVar33 >> 0xb) ^ (uVar33 * 0x4000000 | uVar33 >> 6)) +
             ((uVar27 ^ uVar52) & uVar33 ^ uVar52) + uVar43 + uVar5 + -0x5baf9315;
    uVar42 = uVar42 + iVar32;
    uVar5 = ((uVar46 ^ uVar51) & uVar36 ^ uVar46 & uVar51) +
            ((uVar36 * 0x400 | uVar36 >> 0x16) ^
            (uVar36 * 0x80000 | uVar36 >> 0xd) ^ (uVar36 * 0x40000000 | uVar36 >> 2)) + iVar32;
    iVar32 = ((uVar42 * 0x80 | uVar42 >> 0x19) ^
             (uVar42 * 0x200000 | uVar42 >> 0xb) ^ (uVar42 * 0x4000000 | uVar42 >> 6)) +
             (uVar41 >> 3 ^ (uVar41 * 0x4000 | uVar41 >> 0x12) ^ (uVar41 * 0x2000000 | uVar41 >> 7))
             + uVar60 + uVar25 +
             (uVar34 >> 10 ^ (uVar34 * 0x2000 | uVar34 >> 0x13) ^ (uVar34 * 0x8000 | uVar34 >> 0x11)
             ) + uVar52 + ((uVar33 ^ uVar27) & uVar42 ^ uVar27) + -0x41065c09;
    uVar34 = (uVar36 & uVar46 ^ (uVar36 ^ uVar46) & uVar5) +
             ((uVar5 * 0x400 | uVar5 >> 0x16) ^
             (uVar5 * 0x80000 | uVar5 >> 0xd) ^ (uVar5 * 0x40000000 | uVar5 >> 2)) + iVar32;
    uVar51 = uVar51 + iVar32;
    uVar56 = uVar34 + uVar56;
    iVar32 = ((uVar51 * 0x80 | uVar51 >> 0x19) ^
             (uVar51 * 0x200000 | uVar51 >> 0xb) ^ (uVar51 * 0x4000000 | uVar51 >> 6)) +
             (uVar57 >> 3 ^ (uVar57 * 0x4000 | uVar57 >> 0x12) ^ (uVar57 * 0x2000000 | uVar57 >> 7))
             + uVar41 + uVar12 +
             (uVar43 >> 10 ^ (uVar43 * 0x2000 | uVar43 >> 0x13) ^ (uVar43 * 0x8000 | uVar43 >> 0x11)
             ) + uVar27 + ((uVar42 ^ uVar33) & uVar51 ^ uVar33) + -0x398e870e;
    uVar53 = uVar5 + uVar53;
    uVar49 = uVar36 + uVar49;
    uVar40 = uVar51 + uVar40;
    uVar29 = uVar46 + uVar29 + iVar32;
    uVar63 = ((uVar5 ^ uVar36) & uVar34 ^ uVar5 & uVar36) + uVar63 +
             ((uVar34 * 0x400 | uVar34 >> 0x16) ^
             (uVar34 * 0x80000 | uVar34 >> 0xd) ^ (uVar34 * 0x40000000 | uVar34 >> 2)) + iVar32;
    uVar26 = uVar42 + uVar26;
    uVar13 = uVar33 + uVar13;
    param_2 = param_2 + 0x10;
  } while (param_2 != puVar45);
  *param_1 = uVar63;
  param_1[1] = uVar56;
  param_1[2] = uVar53;
  param_1[3] = uVar49;
  param_1[4] = uVar29;
  param_1[5] = uVar40;
  param_1[6] = uVar26;
  param_1[7] = uVar13;
  return;
}

