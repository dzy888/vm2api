// FUN_00671140

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00671140(undefined8 *param_1,long param_2,long param_3,ulong param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  long lVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  char cVar38;
  undefined8 *puVar39;
  undefined8 uVar40;
  byte *pbVar41;
  undefined8 *puVar42;
  ulong uVar43;
  ulong uVar44;
  ulong uVar45;
  bool bVar46;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar58 [16];
  undefined1 auVar57 [16];
  undefined1 auVar56 [16];
  undefined1 auVar55 [16];
  undefined1 auVar54 [16];
  undefined1 auVar53 [16];
  undefined1 auVar52 [16];
  undefined1 auVar51 [16];
  byte bVar59;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  undefined1 auVar60 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 local_151;
  ulong local_150;
  undefined8 *local_148;
  undefined8 *local_140;
  ulong local_138;
  undefined8 **local_130;
  undefined1 *local_128;
  undefined4 local_11c;
  long local_118;
  long lStack_110;
  long local_108;
  long lStack_100;
  undefined1 local_f8;
  uint7 uStack_f7;
  undefined8 *local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined2 uStack_90;
  undefined6 uStack_8e;
  long local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  undefined1 local_60 [24];
  undefined1 local_48 [24];
  
  uStack_90 = 0;
  uStack_a0 = 2;
  local_98 = 0;
  uStack_d0 = 0;
  local_c8 = 8;
  auStack_c0 = (undefined1  [16])0x0;
  uStack_b0 = 8;
  local_a8 = 0;
  local_e8 = 0;
  uVar45 = param_4 * 0x20;
  if (0x7ffffffffffffff8 < uVar45 || param_4 >> 0x3b != 0) {
    uVar40 = 0;
LAB_006711e5:
                    /* try { // try from 006711e5 to 006711ec has its CatchHandler @ 00671817 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar40,uVar45);
  }
  local_148 = param_1;
  if (uVar45 == 0) {
    puVar39 = (undefined8 *)&DAT_00000008;
    local_150 = 0;
    if (1 < param_4) goto LAB_00671236;
LAB_006712ec:
    puVar42 = puVar39;
    if (param_4 == 0) goto LAB_0067130b;
  }
  else {
    puVar39 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(uVar45);
    local_150 = param_4;
    if (puVar39 == (undefined8 *)0x0) {
      uVar40 = 8;
      goto LAB_006711e5;
    }
    if (param_4 < 2) goto LAB_006712ec;
LAB_00671236:
    uVar34 = _UNK_0015e198;
    uVar33 = _DAT_0015e190;
    uVar32 = _UNK_0015e188;
    uVar31 = _DAT_0015e180;
    uVar45 = (ulong)((uint)(param_4 - 1) & 3);
    puVar42 = puVar39;
    uVar40 = _UNK_0015e198;
    uVar28 = _DAT_0015e190;
    uVar29 = _UNK_0015e188;
    uVar30 = _DAT_0015e180;
    if (param_4 - 2 < 3) goto LAB_006712c0;
    uVar43 = param_4 - 1 & 0xfffffffffffffffc;
    do {
      puVar42[2] = uVar33;
      puVar42[3] = uVar34;
      *puVar42 = uVar31;
      puVar42[1] = uVar32;
      puVar42[4] = uVar31;
      puVar42[5] = uVar32;
      puVar42[6] = uVar33;
      puVar42[7] = uVar34;
      puVar42[8] = uVar31;
      puVar42[9] = uVar32;
      puVar42[10] = uVar33;
      puVar42[0xb] = uVar34;
      puVar42[0xc] = uVar31;
      puVar42[0xd] = uVar32;
      puVar42[0xe] = uVar33;
      puVar42[0xf] = uVar34;
      puVar42 = puVar42 + 0x10;
      uVar43 = uVar43 - 4;
      uVar30 = _DAT_0015e180;
      uVar29 = _UNK_0015e188;
      uVar28 = _DAT_0015e190;
      uVar40 = _UNK_0015e198;
    } while (uVar43 != 0);
    for (; uVar45 != 0; uVar45 = uVar45 - 1) {
LAB_006712c0:
      puVar42[2] = uVar28;
      puVar42[3] = uVar40;
      *puVar42 = uVar30;
      puVar42[1] = uVar29;
      puVar42 = puVar42 + 4;
    }
  }
  uVar40 = _UNK_0015e198;
  puVar42[2] = _DAT_0015e190;
  puVar42[3] = uVar40;
  uVar40 = _UNK_0015e188;
  *puVar42 = _DAT_0015e180;
  puVar42[1] = uVar40;
LAB_0067130b:
  lStack_110 = param_3 + param_2;
  local_11c = 0;
                    /* try { // try from 0067132f to 00671377 has its CatchHandler @ 006717f5 */
  local_140 = puVar39;
  local_138 = param_4;
  local_118 = param_2;
  local_108 = param_2;
  FUN_0066d5b0(&local_130,&local_140,&local_118,&local_11c);
  if (local_130 == (undefined8 **)0x2) {
    uVar40 = FUN_0066eef0((ulong)local_128 & 0xffffffff);
  }
  else {
    if (((ulong)local_130 & 1) == 0) {
      if (local_138 != 0) {
        local_f0 = local_140 + local_138 * 4;
        puVar42 = local_140;
        do {
          local_140 = puVar42;
                    /* try { // try from 006713fc to 00671403 has its CatchHandler @ 006717fa */
          FUN_0066cbc0(&local_118,*puVar42,puVar42[1]);
          lVar37 = lStack_100;
          lVar36 = local_108;
          lVar35 = lStack_110;
          if ((int)local_118 == 1) {
            local_130 = &local_140;
            local_128 = &LAB_00671840;
                    /* try { // try from 00671701 to 00671730 has its CatchHandler @ 006717f5 */
            FUN_00651c70(local_60,&DAT_00165f08,&local_130);
            uVar40 = FUN_006d4f60(0x14,local_60);
            goto LAB_00671378;
          }
          lVar27 = CONCAT71(uStack_f7,local_f8);
          pbVar2 = (byte *)local_140[2];
          uVar45 = local_140[3];
          if (uVar45 != 0) {
            if (uVar45 < 8) {
              bVar46 = false;
              pbVar41 = pbVar2;
LAB_006715a1:
              do {
                bVar1 = *pbVar41;
                pbVar41 = pbVar41 + 1;
                bVar46 = (bool)(bVar46 | (bVar1 != 9 && (bVar1 == 0x7f || bVar1 < 0x20)));
              } while (pbVar41 != pbVar2 + uVar45);
            }
            else if (uVar45 < 0x20) {
              uVar43 = 0;
              bVar46 = false;
LAB_00671515:
              uVar44 = uVar45 & 0xfffffffffffffff8;
              pbVar41 = pbVar2 + uVar44;
              auVar47 = ZEXT116(bVar46);
              auVar48._8_4_ = 0xffffffff;
              auVar48._0_8_ = 0xffffffffffffffff;
              auVar48._12_4_ = 0xffffffff;
              do {
                uVar40 = *(undefined8 *)(pbVar2 + uVar43);
                bVar59 = (byte)uVar40;
                bVar61 = (byte)((ulong)uVar40 >> 8);
                bVar62 = (byte)((ulong)uVar40 >> 0x10);
                bVar63 = (byte)((ulong)uVar40 >> 0x18);
                bVar64 = (byte)((ulong)uVar40 >> 0x20);
                bVar65 = (byte)((ulong)uVar40 >> 0x28);
                bVar66 = (byte)((ulong)uVar40 >> 0x30);
                bVar1 = (byte)((ulong)uVar40 >> 0x38);
                auVar60[0] = -((byte)((bVar59 < (byte)s__001556f0[0]) * s__001556f0[0] |
                                     (bVar59 >= (byte)s__001556f0[0]) * bVar59) == bVar59);
                auVar60[1] = -((byte)((bVar61 < (byte)s__001556f0[1]) * s__001556f0[1] |
                                     (bVar61 >= (byte)s__001556f0[1]) * bVar61) == bVar61);
                auVar60[2] = -((byte)((bVar62 < (byte)s__001556f0[2]) * s__001556f0[2] |
                                     (bVar62 >= (byte)s__001556f0[2]) * bVar62) == bVar62);
                auVar60[3] = -((byte)((bVar63 < (byte)s__001556f0[3]) * s__001556f0[3] |
                                     (bVar63 >= (byte)s__001556f0[3]) * bVar63) == bVar63);
                auVar60[4] = -((byte)((bVar64 < (byte)s__001556f0[4]) * s__001556f0[4] |
                                     (bVar64 >= (byte)s__001556f0[4]) * bVar64) == bVar64);
                auVar60[5] = -((byte)((bVar65 < (byte)s__001556f0[5]) * s__001556f0[5] |
                                     (bVar65 >= (byte)s__001556f0[5]) * bVar65) == bVar65);
                auVar60[6] = -((byte)((bVar66 < (byte)s__001556f0[6]) * s__001556f0[6] |
                                     (bVar66 >= (byte)s__001556f0[6]) * bVar66) == bVar66);
                auVar60[7] = -((byte)((bVar1 < (byte)s__001556f0[7]) * s__001556f0[7] |
                                     (bVar1 >= (byte)s__001556f0[7]) * bVar1) == bVar1);
                auVar60[8] = -((char)((s__001556f0[8] != '\0') * s__001556f0[8]) == '\0');
                auVar60[9] = -((char)((UNK_001556f9 != '\0') * UNK_001556f9) == '\0');
                auVar60[10] = -((char)((UNK_001556fa != '\0') * UNK_001556fa) == '\0');
                auVar60[0xb] = -((char)((UNK_001556fb != '\0') * UNK_001556fb) == '\0');
                auVar60[0xc] = -((char)((UNK_001556fc != '\0') * UNK_001556fc) == '\0');
                auVar60[0xd] = -((char)((UNK_001556fd != '\0') * UNK_001556fd) == '\0');
                auVar60[0xe] = -((char)((UNK_001556fe != '\0') * UNK_001556fe) == '\0');
                auVar60[0xf] = -((char)((UNK_001556ff != '\0') * UNK_001556ff) == '\0');
                auVar68[0] = -(bVar59 == DAT_00152ce0);
                auVar68[1] = -(bVar61 == UNK_00152ce1);
                auVar68[2] = -(bVar62 == UNK_00152ce2);
                auVar68[3] = -(bVar63 == UNK_00152ce3);
                auVar68[4] = -(bVar64 == UNK_00152ce4);
                auVar68[5] = -(bVar65 == UNK_00152ce5);
                auVar68[6] = -(bVar66 == UNK_00152ce6);
                auVar68[7] = -(bVar1 == UNK_00152ce7);
                auVar68[8] = -(UNK_00152ce8 == '\0');
                auVar68[9] = -(UNK_00152ce9 == '\0');
                auVar68[10] = -(UNK_00152cea == '\0');
                auVar68[0xb] = -(UNK_00152ceb == '\0');
                auVar68[0xc] = -(UNK_00152cec == '\0');
                auVar68[0xd] = -(UNK_00152ced == '\0');
                auVar68[0xe] = -(UNK_00152cee == '\0');
                auVar68[0xf] = -(UNK_00152cef == '\0');
                auVar49[0] = -(bVar59 == s__001558f0[0]);
                auVar49[1] = -(bVar61 == s__001558f0[1]);
                auVar49[2] = -(bVar62 == s__001558f0[2]);
                auVar49[3] = -(bVar63 == s__001558f0[3]);
                auVar49[4] = -(bVar64 == s__001558f0[4]);
                auVar49[5] = -(bVar65 == s__001558f0[5]);
                auVar49[6] = -(bVar66 == s__001558f0[6]);
                auVar49[7] = -(bVar1 == s__001558f0[7]);
                auVar49[8] = -(s__001558f0[8] == '\0');
                auVar49[9] = -(s__001558f0[9] == '\0');
                auVar49[10] = -(s__001558f0[10] == '\0');
                auVar49[0xb] = -(s__001558f0[0xb] == '\0');
                auVar49[0xc] = -(UNK_001558fc == '\0');
                auVar49[0xd] = -(UNK_001558fd == '\0');
                auVar49[0xe] = -(UNK_001558fe == '\0');
                auVar49[0xf] = -(UNK_001558ff == '\0');
                auVar50 = ~auVar49 & (auVar68 | auVar60 ^ auVar48);
                auVar58._0_14_ = auVar50._0_14_;
                auVar58[0xe] = auVar50[7];
                auVar58[0xf] = auVar50[7];
                auVar57._14_2_ = auVar58._14_2_;
                auVar57._0_13_ = auVar50._0_13_;
                auVar57[0xd] = auVar50[6];
                auVar56._13_3_ = auVar57._13_3_;
                auVar56._0_12_ = auVar50._0_12_;
                auVar56[0xc] = auVar50[6];
                auVar55._12_4_ = auVar56._12_4_;
                auVar55._0_11_ = auVar50._0_11_;
                auVar55[0xb] = auVar50[5];
                auVar54._11_5_ = auVar55._11_5_;
                auVar54._0_10_ = auVar50._0_10_;
                auVar54[10] = auVar50[5];
                auVar53._10_6_ = auVar54._10_6_;
                auVar53._0_9_ = auVar50._0_9_;
                auVar53[9] = auVar50[4];
                auVar52._9_7_ = auVar53._9_7_;
                auVar52._0_8_ = auVar50._0_8_;
                auVar52[8] = auVar50[4];
                auVar51._8_8_ = auVar52._8_8_;
                auVar51[7] = auVar50[3];
                auVar51[6] = auVar50[3];
                auVar51[5] = auVar50[2];
                auVar51[4] = auVar50[2];
                auVar51[3] = auVar50[1];
                auVar51[2] = auVar50[1];
                auVar51[0] = auVar50[0];
                auVar51[1] = auVar51[0];
                auVar47 = auVar47 | auVar51;
                uVar43 = uVar43 + 8;
              } while (uVar44 != uVar43);
              auVar47 = psllw(auVar47,7);
              bVar46 = (((((((SUB161(auVar47 >> 7,0) & 1) != 0 ||
                            (SUB161(auVar47 >> 0x17,0) & 1) != 0) ||
                           (SUB161(auVar47 >> 0x27,0) & 1) != 0) ||
                          (SUB161(auVar47 >> 0x37,0) & 1) != 0) ||
                         (SUB161(auVar47 >> 0x47,0) & 1) != 0) ||
                        (SUB161(auVar47 >> 0x57,0) & 1) != 0) ||
                       (SUB161(auVar47 >> 0x67,0) & 1) != 0) || (SUB161(auVar47 >> 0x77,0) & 1) != 0
              ;
              if (uVar45 != uVar44) goto LAB_006715a1;
            }
            else {
              uVar43 = uVar45 & 0xffffffffffffffe0;
              auVar47 = (undefined1  [16])0x0;
              uVar44 = 0;
              auVar48 = (undefined1  [16])0x0;
              do {
                pbVar41 = pbVar2 + uVar44;
                bVar1 = *pbVar41;
                bVar59 = pbVar41[1];
                bVar61 = pbVar41[2];
                bVar62 = pbVar41[3];
                bVar63 = pbVar41[4];
                bVar64 = pbVar41[5];
                bVar65 = pbVar41[6];
                bVar66 = pbVar41[7];
                bVar3 = pbVar41[8];
                bVar4 = pbVar41[9];
                bVar5 = pbVar41[10];
                bVar6 = pbVar41[0xb];
                bVar7 = pbVar41[0xc];
                bVar8 = pbVar41[0xd];
                bVar9 = pbVar41[0xe];
                bVar10 = pbVar41[0xf];
                pbVar41 = pbVar2 + uVar44 + 0x10;
                bVar11 = *pbVar41;
                bVar12 = pbVar41[1];
                bVar13 = pbVar41[2];
                bVar14 = pbVar41[3];
                bVar15 = pbVar41[4];
                bVar16 = pbVar41[5];
                bVar17 = pbVar41[6];
                bVar18 = pbVar41[7];
                bVar19 = pbVar41[8];
                bVar20 = pbVar41[9];
                bVar21 = pbVar41[10];
                bVar22 = pbVar41[0xb];
                bVar23 = pbVar41[0xc];
                bVar24 = pbVar41[0xd];
                bVar25 = pbVar41[0xe];
                bVar26 = pbVar41[0xf];
                auVar69[0] = -((byte)((DAT_00155730 < bVar1) * DAT_00155730 |
                                     (DAT_00155730 >= bVar1) * bVar1) == bVar1);
                auVar69[1] = -((byte)((UNK_00155731 < bVar59) * UNK_00155731 |
                                     (UNK_00155731 >= bVar59) * bVar59) == bVar59);
                auVar69[2] = -((byte)((UNK_00155732 < bVar61) * UNK_00155732 |
                                     (UNK_00155732 >= bVar61) * bVar61) == bVar61);
                auVar69[3] = -((byte)((UNK_00155733 < bVar62) * UNK_00155733 |
                                     (UNK_00155733 >= bVar62) * bVar62) == bVar62);
                auVar69[4] = -((byte)((UNK_00155734 < bVar63) * UNK_00155734 |
                                     (UNK_00155734 >= bVar63) * bVar63) == bVar63);
                auVar69[5] = -((byte)((UNK_00155735 < bVar64) * UNK_00155735 |
                                     (UNK_00155735 >= bVar64) * bVar64) == bVar64);
                auVar69[6] = -((byte)((UNK_00155736 < bVar65) * UNK_00155736 |
                                     (UNK_00155736 >= bVar65) * bVar65) == bVar65);
                auVar69[7] = -((byte)((UNK_00155737 < bVar66) * UNK_00155737 |
                                     (UNK_00155737 >= bVar66) * bVar66) == bVar66);
                auVar69[8] = -((byte)((UNK_00155738 < bVar3) * UNK_00155738 |
                                     (UNK_00155738 >= bVar3) * bVar3) == bVar3);
                auVar69[9] = -((byte)((UNK_00155739 < bVar4) * UNK_00155739 |
                                     (UNK_00155739 >= bVar4) * bVar4) == bVar4);
                auVar69[10] = -((byte)((UNK_0015573a < bVar5) * UNK_0015573a |
                                      (UNK_0015573a >= bVar5) * bVar5) == bVar5);
                auVar69[0xb] = -((byte)((UNK_0015573b < bVar6) * UNK_0015573b |
                                       (UNK_0015573b >= bVar6) * bVar6) == bVar6);
                auVar69[0xc] = -((byte)((UNK_0015573c < bVar7) * UNK_0015573c |
                                       (UNK_0015573c >= bVar7) * bVar7) == bVar7);
                auVar69[0xd] = -((byte)((UNK_0015573d < bVar8) * UNK_0015573d |
                                       (UNK_0015573d >= bVar8) * bVar8) == bVar8);
                auVar69[0xe] = -((byte)((UNK_0015573e < bVar9) * UNK_0015573e |
                                       (UNK_0015573e >= bVar9) * bVar9) == bVar9);
                auVar69[0xf] = -((byte)((UNK_0015573f < bVar10) * UNK_0015573f |
                                       (UNK_0015573f >= bVar10) * bVar10) == bVar10);
                auVar71[0] = -((byte)((DAT_00155730 < bVar11) * DAT_00155730 |
                                     (DAT_00155730 >= bVar11) * bVar11) == bVar11);
                auVar71[1] = -((byte)((UNK_00155731 < bVar12) * UNK_00155731 |
                                     (UNK_00155731 >= bVar12) * bVar12) == bVar12);
                auVar71[2] = -((byte)((UNK_00155732 < bVar13) * UNK_00155732 |
                                     (UNK_00155732 >= bVar13) * bVar13) == bVar13);
                auVar71[3] = -((byte)((UNK_00155733 < bVar14) * UNK_00155733 |
                                     (UNK_00155733 >= bVar14) * bVar14) == bVar14);
                auVar71[4] = -((byte)((UNK_00155734 < bVar15) * UNK_00155734 |
                                     (UNK_00155734 >= bVar15) * bVar15) == bVar15);
                auVar71[5] = -((byte)((UNK_00155735 < bVar16) * UNK_00155735 |
                                     (UNK_00155735 >= bVar16) * bVar16) == bVar16);
                auVar71[6] = -((byte)((UNK_00155736 < bVar17) * UNK_00155736 |
                                     (UNK_00155736 >= bVar17) * bVar17) == bVar17);
                auVar71[7] = -((byte)((UNK_00155737 < bVar18) * UNK_00155737 |
                                     (UNK_00155737 >= bVar18) * bVar18) == bVar18);
                auVar71[8] = -((byte)((UNK_00155738 < bVar19) * UNK_00155738 |
                                     (UNK_00155738 >= bVar19) * bVar19) == bVar19);
                auVar71[9] = -((byte)((UNK_00155739 < bVar20) * UNK_00155739 |
                                     (UNK_00155739 >= bVar20) * bVar20) == bVar20);
                auVar71[10] = -((byte)((UNK_0015573a < bVar21) * UNK_0015573a |
                                      (UNK_0015573a >= bVar21) * bVar21) == bVar21);
                auVar71[0xb] = -((byte)((UNK_0015573b < bVar22) * UNK_0015573b |
                                       (UNK_0015573b >= bVar22) * bVar22) == bVar22);
                auVar71[0xc] = -((byte)((UNK_0015573c < bVar23) * UNK_0015573c |
                                       (UNK_0015573c >= bVar23) * bVar23) == bVar23);
                auVar71[0xd] = -((byte)((UNK_0015573d < bVar24) * UNK_0015573d |
                                       (UNK_0015573d >= bVar24) * bVar24) == bVar24);
                auVar71[0xe] = -((byte)((UNK_0015573e < bVar25) * UNK_0015573e |
                                       (UNK_0015573e >= bVar25) * bVar25) == bVar25);
                auVar71[0xf] = -((byte)((UNK_0015573f < bVar26) * UNK_0015573f |
                                       (UNK_0015573f >= bVar26) * bVar26) == bVar26);
                auVar72[0] = -(bVar1 == DAT_00152cd0);
                auVar72[1] = -(bVar59 == UNK_00152cd1);
                auVar72[2] = -(bVar61 == UNK_00152cd2);
                auVar72[3] = -(bVar62 == UNK_00152cd3);
                auVar72[4] = -(bVar63 == UNK_00152cd4);
                auVar72[5] = -(bVar64 == UNK_00152cd5);
                auVar72[6] = -(bVar65 == UNK_00152cd6);
                auVar72[7] = -(bVar66 == UNK_00152cd7);
                auVar72[8] = -(bVar3 == UNK_00152cd8);
                auVar72[9] = -(bVar4 == UNK_00152cd9);
                auVar72[10] = -(bVar5 == UNK_00152cda);
                auVar72[0xb] = -(bVar6 == UNK_00152cdb);
                auVar72[0xc] = -(bVar7 == UNK_00152cdc);
                auVar72[0xd] = -(bVar8 == UNK_00152cdd);
                auVar72[0xe] = -(bVar9 == UNK_00152cde);
                auVar72[0xf] = -(bVar10 == UNK_00152cdf);
                auVar70[0] = -(bVar11 == DAT_00152cd0);
                auVar70[1] = -(bVar12 == UNK_00152cd1);
                auVar70[2] = -(bVar13 == UNK_00152cd2);
                auVar70[3] = -(bVar14 == UNK_00152cd3);
                auVar70[4] = -(bVar15 == UNK_00152cd4);
                auVar70[5] = -(bVar16 == UNK_00152cd5);
                auVar70[6] = -(bVar17 == UNK_00152cd6);
                auVar70[7] = -(bVar18 == UNK_00152cd7);
                auVar70[8] = -(bVar19 == UNK_00152cd8);
                auVar70[9] = -(bVar20 == UNK_00152cd9);
                auVar70[10] = -(bVar21 == UNK_00152cda);
                auVar70[0xb] = -(bVar22 == UNK_00152cdb);
                auVar70[0xc] = -(bVar23 == UNK_00152cdc);
                auVar70[0xd] = -(bVar24 == UNK_00152cdd);
                auVar70[0xe] = -(bVar25 == UNK_00152cde);
                auVar70[0xf] = -(bVar26 == UNK_00152cdf);
                auVar50[0] = -(bVar1 == s_ind_conversationtrol_00154680[0]);
                auVar50[1] = -(bVar59 == s_ind_conversationtrol_00154680[1]);
                auVar50[2] = -(bVar61 == s_ind_conversationtrol_00154680[2]);
                auVar50[3] = -(bVar62 == s_ind_conversationtrol_00154680[3]);
                auVar50[4] = -(bVar63 == s_ind_conversationtrol_00154680[4]);
                auVar50[5] = -(bVar64 == s_ind_conversationtrol_00154680[5]);
                auVar50[6] = -(bVar65 == s_ind_conversationtrol_00154680[6]);
                auVar50[7] = -(bVar66 == s_ind_conversationtrol_00154680[7]);
                auVar50[8] = -(bVar3 == s_ind_conversationtrol_00154680[8]);
                auVar50[9] = -(bVar4 == s_ind_conversationtrol_00154680[9]);
                auVar50[10] = -(bVar5 == s_ind_conversationtrol_00154680[10]);
                auVar50[0xb] = -(bVar6 == s_ind_conversationtrol_00154680[0xb]);
                auVar50[0xc] = -(bVar7 == s_ind_conversationtrol_00154680[0xc]);
                auVar50[0xd] = -(bVar8 == s_ind_conversationtrol_00154680[0xd]);
                auVar50[0xe] = -(bVar9 == s_ind_conversationtrol_00154680[0xe]);
                auVar50[0xf] = -(bVar10 == s_ind_conversationtrol_00154680[0xf]);
                auVar48 = auVar48 | ~auVar50 & (auVar72 | auVar69);
                auVar67[0] = -(bVar11 == s_ind_conversationtrol_00154680[0]);
                auVar67[1] = -(bVar12 == s_ind_conversationtrol_00154680[1]);
                auVar67[2] = -(bVar13 == s_ind_conversationtrol_00154680[2]);
                auVar67[3] = -(bVar14 == s_ind_conversationtrol_00154680[3]);
                auVar67[4] = -(bVar15 == s_ind_conversationtrol_00154680[4]);
                auVar67[5] = -(bVar16 == s_ind_conversationtrol_00154680[5]);
                auVar67[6] = -(bVar17 == s_ind_conversationtrol_00154680[6]);
                auVar67[7] = -(bVar18 == s_ind_conversationtrol_00154680[7]);
                auVar67[8] = -(bVar19 == s_ind_conversationtrol_00154680[8]);
                auVar67[9] = -(bVar20 == s_ind_conversationtrol_00154680[9]);
                auVar67[10] = -(bVar21 == s_ind_conversationtrol_00154680[10]);
                auVar67[0xb] = -(bVar22 == s_ind_conversationtrol_00154680[0xb]);
                auVar67[0xc] = -(bVar23 == s_ind_conversationtrol_00154680[0xc]);
                auVar67[0xd] = -(bVar24 == s_ind_conversationtrol_00154680[0xd]);
                auVar67[0xe] = -(bVar25 == s_ind_conversationtrol_00154680[0xe]);
                auVar67[0xf] = -(bVar26 == s_ind_conversationtrol_00154680[0xf]);
                auVar47 = auVar47 | ~auVar67 & (auVar70 | auVar71);
                uVar44 = uVar44 + 0x20;
              } while (uVar43 != uVar44);
              auVar47 = psllw(auVar47 | auVar48,7);
              bVar46 = (((((((((((((((SUB161(auVar47 >> 7,0) & 1) != 0 ||
                                    (SUB161(auVar47 >> 0xf,0) & 1) != 0) ||
                                   (SUB161(auVar47 >> 0x17,0) & 1) != 0) ||
                                  (SUB161(auVar47 >> 0x1f,0) & 1) != 0) ||
                                 (SUB161(auVar47 >> 0x27,0) & 1) != 0) ||
                                (SUB161(auVar47 >> 0x2f,0) & 1) != 0) ||
                               (SUB161(auVar47 >> 0x37,0) & 1) != 0) ||
                              (SUB161(auVar47 >> 0x3f,0) & 1) != 0) ||
                             (SUB161(auVar47 >> 0x47,0) & 1) != 0) ||
                            (SUB161(auVar47 >> 0x4f,0) & 1) != 0) ||
                           (SUB161(auVar47 >> 0x57,0) & 1) != 0) ||
                          (SUB161(auVar47 >> 0x5f,0) & 1) != 0) ||
                         (SUB161(auVar47 >> 0x67,0) & 1) != 0) ||
                        (SUB161(auVar47 >> 0x6f,0) & 1) != 0) ||
                       (SUB161(auVar47 >> 0x77,0) & 1) != 0) || auVar47[0xf] < '\0';
              if (uVar45 != uVar43) {
                if ((uVar45 & 0x18) == 0) {
                  pbVar41 = pbVar2 + uVar43;
                  goto LAB_006715a1;
                }
                goto LAB_00671515;
              }
            }
            if (bVar46) {
              local_130 = &local_140;
              local_128 = &LAB_00671840;
                    /* try { // try from 0067174c to 0067177b has its CatchHandler @ 006717d6 */
              FUN_00651c70(local_48,&DAT_001690a1,&local_130);
              uVar40 = FUN_006d4f60(0x14,local_48);
              local_148[1] = uVar40;
              *local_148 = 0xffffffffffffffff;
              if (lVar35 != 0) {
                    /* try { // try from 00671795 to 006717a0 has its CatchHandler @ 006717f5 */
                (**(code **)(lVar35 + 0x20))(lVar27,lVar36,lVar37);
              }
              goto LAB_00671388;
            }
          }
                    /* try { // try from 006715e7 to 006715ee has its CatchHandler @ 006717da */
          FUN_00656920(&local_118);
          local_f8 = 0;
          local_88 = local_118;
          lStack_80 = lStack_110;
          local_78 = local_108;
          lStack_70 = lStack_100;
          local_68 = (ulong)uStack_f7 << 8;
          local_118 = lVar35;
          lStack_110 = lVar36;
          local_108 = lVar37;
                    /* try { // try from 00671633 to 0067164a has its CatchHandler @ 006717d8 */
          lStack_100 = lVar27;
          cVar38 = FUN_00671b90(&local_e8,&local_118,&local_88);
          if (cVar38 == '\x02') {
                    /* try { // try from 006717a6 to 006717c9 has its CatchHandler @ 006717fc */
                    /* WARNING: Subroutine does not return */
            FUN_0065c9e0(&DAT_00189d13,0x17,&local_151,&DAT_0070f1d8,
                         &PTR_s__work_vendor_http_1_5_0_src_head_0070f4a0);
          }
          puVar42 = puVar42 + 4;
        } while (puVar42 != local_f0);
      }
      local_148[10] = local_98;
      local_148[0xb] = CONCAT62(uStack_8e,uStack_90);
      local_148[8] = local_a8;
      local_148[9] = uStack_a0;
      local_148[6] = auStack_c0._8_8_;
      local_148[7] = uStack_b0;
      local_148[4] = local_c8;
      local_148[5] = auStack_c0._0_8_;
      local_148[2] = local_d8;
      local_148[3] = uStack_d0;
      *local_148 = local_e8;
      local_148[1] = uStack_e0;
      if (local_150 == 0) {
        return;
      }
      (*(code *)PTR_free_00713af8)(puVar39);
      return;
    }
    uVar40 = FUN_006ba2c0(0x14,&DAT_0018a120,0xe);
  }
LAB_00671378:
  local_148[1] = uVar40;
  *local_148 = 0xffffffffffffffff;
LAB_00671388:
  if (local_150 != 0) {
    (*(code *)PTR_free_00713af8)(puVar39);
  }
  FUN_002837e0(&local_e8);
  return;
}

