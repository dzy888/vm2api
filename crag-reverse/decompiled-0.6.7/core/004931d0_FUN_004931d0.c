// FUN_004931d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004931d0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,char *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  code *pcVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  undefined1 auVar23 [15];
  undefined1 auVar24 [15];
  undefined1 auVar25 [15];
  undefined1 auVar26 [15];
  undefined1 auVar27 [15];
  undefined1 auVar28 [15];
  undefined1 auVar29 [15];
  undefined1 auVar30 [15];
  undefined1 auVar31 [15];
  undefined1 auVar32 [15];
  undefined1 auVar33 [16];
  undefined1 auVar34 [15];
  undefined1 auVar35 [15];
  undefined1 auVar36 [15];
  undefined1 auVar37 [15];
  undefined1 auVar38 [15];
  undefined1 auVar39 [15];
  undefined3 uVar40;
  uint uVar41;
  undefined5 uVar42;
  undefined1 auVar43 [12];
  undefined1 auVar44 [14];
  long *plVar45;
  undefined1 *puVar46;
  long lVar47;
  ulong uVar48;
  byte *pbVar49;
  byte *pbVar50;
  byte *pbVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  long *local_128;
  byte *local_120;
  long *local_118;
  long local_110;
  byte *local_100;
  undefined1 *local_f8;
  undefined8 local_f0;
  byte local_e8;
  char cStack_e7;
  char cStack_e6;
  char cStack_e5;
  char cStack_e4;
  char cStack_e3;
  char cStack_e2;
  char cStack_e1;
  byte bStack_e0;
  char cStack_df;
  char cStack_de;
  char cStack_dd;
  char cStack_dc;
  char cStack_db;
  char cStack_da;
  char cStack_d9;
  undefined1 local_d8 [16];
  undefined8 local_c8;
  undefined2 local_c0;
  char cStack_be;
  undefined5 uStack_bd;
  undefined3 uStack_b8;
  undefined8 uStack_b5;
  undefined8 local_ad;
  undefined8 uStack_a5;
  undefined8 local_9d;
  undefined5 uStack_95;
  undefined3 uStack_90;
  undefined5 uStack_8d;
  undefined8 local_88;
  undefined1 local_80;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 *local_38;
  
  if (*param_4 == '\x03') {
    auVar56 = FUN_00212ad0(*(undefined8 *)(param_4 + 0x10),*(undefined8 *)(param_4 + 0x18));
    if (auVar56._8_8_ == 0) {
      local_d8._8_8_ = _UNK_0015e298;
      local_d8._0_8_ = _DAT_0015e290;
      local_e8 = (byte)_DAT_0015e280;
      cStack_e7 = (char)((ulong)_DAT_0015e280 >> 8);
      cStack_e6 = (char)((ulong)_DAT_0015e280 >> 0x10);
      cStack_e5 = (char)((ulong)_DAT_0015e280 >> 0x18);
      cStack_e4 = (char)((ulong)_DAT_0015e280 >> 0x20);
      cStack_e3 = (char)((ulong)_DAT_0015e280 >> 0x28);
      cStack_e2 = (char)((ulong)_DAT_0015e280 >> 0x30);
      cStack_e1 = (char)((ulong)_DAT_0015e280 >> 0x38);
      bStack_e0 = (byte)_UNK_0015e288;
      cStack_df = (char)((ulong)_UNK_0015e288 >> 8);
      cStack_de = (char)((ulong)_UNK_0015e288 >> 0x10);
      cStack_dd = (char)((ulong)_UNK_0015e288 >> 0x18);
      cStack_dc = (char)((ulong)_UNK_0015e288 >> 0x20);
      cStack_db = (char)((ulong)_UNK_0015e288 >> 0x28);
      cStack_da = (char)((ulong)_UNK_0015e288 >> 0x30);
      cStack_d9 = (char)((ulong)_UNK_0015e288 >> 0x38);
      local_c8 = 0;
      local_c0 = 0x7d7b;
      local_80 = 2;
      cStack_be = -0x80;
      uStack_bd = 0;
      uStack_b8 = 0;
      uStack_b5 = 0;
      local_ad = 0;
      uStack_a5 = 0;
      local_9d = 0;
      uStack_95 = 0;
      uStack_90 = 0;
      uStack_8d = 0;
      local_88 = 0x1000000000000000;
      FUN_0068b910(&local_e8,&local_c0,1);
      uVar40 = CONCAT12(cStack_df,CONCAT11(bStack_e0,cStack_e1));
      uVar41 = CONCAT13(cStack_de,uVar40);
      uVar42 = CONCAT14(cStack_dd,uVar41);
      auVar44[5] = cStack_dc;
      auVar44._0_5_ = uVar42;
      auVar52[1] = 0;
      auVar52[0] = bStack_e0;
      auVar52[2] = cStack_df;
      auVar52[3] = 0;
      auVar52[4] = cStack_de;
      auVar52[5] = 0;
      auVar52[6] = cStack_dd;
      auVar52[7] = 0;
      auVar52[8] = cStack_dc;
      auVar52[9] = 0;
      auVar52[10] = cStack_db;
      auVar52[0xb] = 0;
      auVar52[0xc] = cStack_da;
      auVar52[0xd] = 0;
      auVar52[0xe] = cStack_d9;
      auVar52[0xf] = 0;
      auVar56 = pshuflw(auVar52,auVar52,0x1b);
      auVar53 = pshufhw(auVar56,auVar56,0x1b);
      auVar44._6_8_ = 0;
      auVar23[0xe] = cStack_e1;
      auVar23._0_14_ = auVar44 << 0x38;
      auVar43._4_8_ = 0;
      auVar43._0_4_ = uVar41;
      auVar26._12_3_ = (int3)(CONCAT26(auVar23._13_2_,CONCAT15(cStack_e2,uVar42)) >> 0x28);
      auVar26._0_12_ = auVar43 << 0x38;
      auVar29._10_5_ = (int5)(CONCAT44(auVar26._11_4_,CONCAT13(cStack_e3,uVar40)) >> 0x18);
      auVar29._0_10_ = (unkuint10)CONCAT11(bStack_e0,cStack_e1) << 0x38;
      auVar34._7_8_ = 0;
      auVar34._0_7_ = (uint7)(CONCAT62(auVar29._9_6_,CONCAT11(cStack_e4,cStack_e1)) >> 8);
      auVar35._1_8_ = SUB158(auVar34 << 0x40,7);
      auVar35[0] = cStack_e5;
      auVar35._9_6_ = 0;
      auVar36._1_10_ = SUB1510(auVar35 << 0x30,5);
      auVar36[0] = cStack_e6;
      auVar36._11_4_ = 0;
      auVar55._3_12_ = SUB1512(auVar36 << 0x20,3);
      auVar55[2] = cStack_e7;
      auVar55[1] = 0;
      auVar55[0] = local_e8;
      auVar55[0xf] = 0;
      auVar56 = pshuflw(auVar55,auVar55,0x1b);
      auVar56 = pshufhw(auVar56,auVar56,0x1b);
      sVar7 = auVar56._0_2_;
      local_e8 = (0 < sVar7) * (sVar7 < 0x100) * auVar56[0] - (0xff < sVar7);
      sVar7 = auVar56._2_2_;
      cStack_e7 = (0 < sVar7) * (sVar7 < 0x100) * auVar56[2] - (0xff < sVar7);
      sVar7 = auVar56._4_2_;
      cStack_e6 = (0 < sVar7) * (sVar7 < 0x100) * auVar56[4] - (0xff < sVar7);
      sVar7 = auVar56._6_2_;
      cStack_e5 = (0 < sVar7) * (sVar7 < 0x100) * auVar56[6] - (0xff < sVar7);
      sVar7 = auVar56._8_2_;
      cStack_e4 = (0 < sVar7) * (sVar7 < 0x100) * auVar56[8] - (0xff < sVar7);
      sVar7 = auVar56._10_2_;
      cStack_e3 = (0 < sVar7) * (sVar7 < 0x100) * auVar56[10] - (0xff < sVar7);
      sVar7 = auVar56._12_2_;
      cStack_e2 = (0 < sVar7) * (sVar7 < 0x100) * auVar56[0xc] - (0xff < sVar7);
      sVar7 = auVar56._14_2_;
      cStack_e1 = (0 < sVar7) * (sVar7 < 0x100) * auVar56[0xe] - (0xff < sVar7);
      sVar7 = auVar53._0_2_;
      bStack_e0 = (0 < sVar7) * (sVar7 < 0x100) * auVar53[0] - (0xff < sVar7);
      sVar7 = auVar53._2_2_;
      cStack_df = (0 < sVar7) * (sVar7 < 0x100) * auVar53[2] - (0xff < sVar7);
      sVar7 = auVar53._4_2_;
      cStack_de = (0 < sVar7) * (sVar7 < 0x100) * auVar53[4] - (0xff < sVar7);
      sVar7 = auVar53._6_2_;
      cStack_dd = (0 < sVar7) * (sVar7 < 0x100) * auVar53[6] - (0xff < sVar7);
      sVar7 = auVar53._8_2_;
      cStack_dc = (0 < sVar7) * (sVar7 < 0x100) * auVar53[8] - (0xff < sVar7);
      sVar7 = auVar53._10_2_;
      cStack_db = (0 < sVar7) * (sVar7 < 0x100) * auVar53[10] - (0xff < sVar7);
      sVar7 = auVar53._12_2_;
      cStack_da = (0 < sVar7) * (sVar7 < 0x100) * auVar53[0xc] - (0xff < sVar7);
      sVar7 = auVar53._14_2_;
      cStack_d9 = (0 < sVar7) * (sVar7 < 0x100) * auVar53[0xe] - (0xff < sVar7);
      auVar54[1] = 0;
      auVar54[0] = local_d8[8];
      auVar54[2] = local_d8[9];
      auVar54[3] = 0;
      auVar54[4] = local_d8[10];
      auVar54[5] = 0;
      auVar54[6] = local_d8[0xb];
      auVar54[7] = 0;
      auVar54[8] = local_d8[0xc];
      auVar54[9] = 0;
      auVar54[10] = local_d8[0xd];
      auVar54[0xb] = 0;
      auVar54[0xc] = local_d8[0xe];
      auVar54[0xd] = 0;
      auVar54[0xe] = local_d8[0xf];
      auVar54[0xf] = 0;
      auVar56 = pshuflw(auVar54,auVar54,0x1b);
      auVar55 = pshufhw(auVar56,auVar56,0x1b);
      auVar24[0xd] = 0;
      auVar24._0_13_ = local_d8._0_13_;
      auVar24[0xe] = local_d8[7];
      auVar25[0xc] = local_d8[6];
      auVar25._0_12_ = local_d8._0_12_;
      auVar25._13_2_ = auVar24._13_2_;
      auVar27[0xb] = 0;
      auVar27._0_11_ = local_d8._0_11_;
      auVar27._12_3_ = auVar25._12_3_;
      auVar28[10] = local_d8[5];
      auVar28._0_10_ = local_d8._0_10_;
      auVar28._11_4_ = auVar27._11_4_;
      auVar30[9] = 0;
      auVar30._0_9_ = local_d8._0_9_;
      auVar30._10_5_ = auVar28._10_5_;
      auVar31[8] = local_d8[4];
      auVar31._0_8_ = local_d8._0_8_;
      auVar31._9_6_ = auVar30._9_6_;
      auVar37._7_8_ = 0;
      auVar37._0_7_ = auVar31._8_7_;
      auVar38._1_8_ = SUB158(auVar37 << 0x40,7);
      auVar38[0] = local_d8[3];
      auVar38._9_6_ = 0;
      auVar39._1_10_ = SUB1510(auVar38 << 0x30,5);
      auVar39[0] = local_d8[2];
      auVar39._11_4_ = 0;
      auVar32[2] = local_d8[1];
      auVar32._0_2_ = local_d8._0_2_;
      auVar32._3_12_ = SUB1512(auVar39 << 0x20,3);
      auVar53._0_2_ = local_d8._0_2_ & 0xff;
      auVar53._2_13_ = auVar32._2_13_;
      auVar53[0xf] = 0;
      auVar56 = pshuflw(auVar53,auVar53,0x1b);
      auVar56 = pshufhw(auVar56,auVar56,0x1b);
      sVar7 = auVar56._0_2_;
      sVar8 = auVar56._2_2_;
      sVar9 = auVar56._4_2_;
      sVar10 = auVar56._6_2_;
      sVar11 = auVar56._8_2_;
      sVar12 = auVar56._10_2_;
      sVar13 = auVar56._12_2_;
      sVar14 = auVar56._14_2_;
      sVar15 = auVar55._0_2_;
      sVar16 = auVar55._2_2_;
      sVar17 = auVar55._4_2_;
      sVar18 = auVar55._6_2_;
      sVar19 = auVar55._8_2_;
      sVar20 = auVar55._10_2_;
      sVar21 = auVar55._12_2_;
      sVar22 = auVar55._14_2_;
      local_d8[1] = (0 < sVar8) * (sVar8 < 0x100) * auVar56[2] - (0xff < sVar8);
      local_d8[0] = (0 < sVar7) * (sVar7 < 0x100) * auVar56[0] - (0xff < sVar7);
      local_d8[2] = (0 < sVar9) * (sVar9 < 0x100) * auVar56[4] - (0xff < sVar9);
      local_d8[3] = (0 < sVar10) * (sVar10 < 0x100) * auVar56[6] - (0xff < sVar10);
      local_d8[4] = (0 < sVar11) * (sVar11 < 0x100) * auVar56[8] - (0xff < sVar11);
      local_d8[5] = (0 < sVar12) * (sVar12 < 0x100) * auVar56[10] - (0xff < sVar12);
      local_d8[6] = (0 < sVar13) * (sVar13 < 0x100) * auVar56[0xc] - (0xff < sVar13);
      local_d8[7] = (0 < sVar14) * (sVar14 < 0x100) * auVar56[0xe] - (0xff < sVar14);
      local_d8[8] = (0 < sVar15) * (sVar15 < 0x100) * auVar55[0] - (0xff < sVar15);
      local_d8[9] = (0 < sVar16) * (sVar16 < 0x100) * auVar55[2] - (0xff < sVar16);
      local_d8[10] = (0 < sVar17) * (sVar17 < 0x100) * auVar55[4] - (0xff < sVar17);
      local_d8[0xb] = (0 < sVar18) * (sVar18 < 0x100) * auVar55[6] - (0xff < sVar18);
      local_d8[0xc] = (0 < sVar19) * (sVar19 < 0x100) * auVar55[8] - (0xff < sVar19);
      local_d8[0xd] = (0 < sVar20) * (sVar20 < 0x100) * auVar55[10] - (0xff < sVar20);
      local_d8[0xe] = (0 < sVar21) * (sVar21 < 0x100) * auVar55[0xc] - (0xff < sVar21);
      local_d8[0xf] = (0 < sVar22) * (sVar22 < 0x100) * auVar55[0xe] - (0xff < sVar22);
      local_118 = (long *)&LAB_00625530;
                    /* try { // try from 0049345e to 00493476 has its CatchHandler @ 00493702 */
      local_120 = &local_e8;
      FUN_00651c70(&local_70,&DAT_00164205,&local_120);
    }
    else {
      local_e8 = auVar56[0];
      cStack_e7 = auVar56[1];
      cStack_e6 = auVar56[2];
      cStack_e5 = auVar56[3];
      cStack_e4 = auVar56[4];
      cStack_e3 = auVar56[5];
      cStack_e2 = auVar56[6];
      cStack_e1 = auVar56[7];
      bStack_e0 = auVar56[8];
      cStack_df = auVar56[9];
      cStack_de = auVar56[10];
      cStack_dd = auVar56[0xb];
      cStack_dc = auVar56[0xc];
      cStack_db = auVar56[0xd];
      cStack_da = auVar56[0xe];
      cStack_d9 = auVar56[0xf];
      local_d8 = (undefined1  [16])0x0;
      local_c0 = auVar56._8_2_;
      uStack_bd = auVar56._11_5_;
                    /* try { // try from 00493236 to 00493247 has its CatchHandler @ 00493702 */
      local_c8 = auVar56._0_8_;
      cStack_be = cStack_de;
      FUN_00235020(&local_120,&local_e8);
      plVar45 = local_118;
      if ((char)local_120 == -1) {
        if (*local_118 == 1) {
          uVar48 = local_118[1];
          if ((1 < ((uint)uVar48 & 3) - 2) && ((uVar48 & 3) != 0)) {
                    /* try { // try from 004934bd to 004934bf has its CatchHandler @ 00493687 */
            (**(code **)(uVar48 + 0x17))(uVar48 - 1);
          }
        }
        else if ((*local_118 == 0) && (local_118[2] != 0)) {
          (*(code *)PTR_free_00713af8)(local_118[1]);
        }
        (*(code *)PTR_free_00713af8)(plVar45);
        FUN_002cd9d0(&local_e8,auVar56._0_8_,auVar56._8_8_);
        local_f8 = &LAB_00625530;
                    /* try { // try from 004934ea to 00493502 has its CatchHandler @ 00493702 */
        local_100 = &local_e8;
        FUN_00651c70(&local_70,&DAT_00164205,&local_100);
      }
      else {
        local_e8 = 0;
        cStack_e7 = '\0';
        cStack_e6 = '\0';
        cStack_e5 = '\0';
        cStack_e4 = '\0';
        cStack_e3 = '\0';
        cStack_e2 = '\0';
        cStack_e1 = '\0';
        bStack_e0 = '\x01';
        cStack_df = '\0';
        cStack_de = '\0';
        cStack_dd = '\0';
        cStack_dc = '\0';
        cStack_db = '\0';
        cStack_da = '\0';
        cStack_d9 = '\0';
        auVar33._8_8_ = 0;
        auVar33._0_8_ = local_d8._8_8_;
        local_d8 = auVar33 << 0x40;
                    /* try { // try from 0049326e to 0049327f has its CatchHandler @ 00493699 */
        FUN_005c6f80(&local_120,&local_e8);
        lVar47 = CONCAT17(cStack_e1,
                          CONCAT16(cStack_e2,
                                   CONCAT15(cStack_e3,
                                            CONCAT14(cStack_e4,
                                                     CONCAT13(cStack_e5,
                                                              CONCAT12(cStack_e6,
                                                                       CONCAT11(cStack_e7,local_e8))
                                                             )))));
        uVar1 = CONCAT17(cStack_d9,
                         CONCAT16(cStack_da,
                                  CONCAT15(cStack_db,
                                           CONCAT14(cStack_dc,
                                                    CONCAT13(cStack_dd,
                                                             CONCAT12(cStack_de,
                                                                      CONCAT11(cStack_df,bStack_e0))
                                                            )))));
        FUN_002cd9d0(&local_e8,uVar1,local_d8._0_8_);
        local_f8 = &LAB_00625530;
                    /* try { // try from 004932ab to 004932c3 has its CatchHandler @ 0049368f */
        local_100 = &local_e8;
        FUN_00651c70(&local_70,&DAT_00164205,&local_100);
        if (lVar47 != 0) {
          (*(code *)PTR_free_00713af8)(uVar1);
        }
                    /* try { // try from 004932d2 to 004932db has its CatchHandler @ 00493702 */
        FUN_00281130(&local_120);
      }
    }
  }
  else {
    local_e8 = 0;
    cStack_e7 = '\0';
    cStack_e6 = '\0';
    cStack_e5 = '\0';
    cStack_e4 = '\0';
    cStack_e3 = '\0';
    cStack_e2 = '\0';
    cStack_e1 = '\0';
    bStack_e0 = '\x01';
    cStack_df = '\0';
    cStack_de = '\0';
    cStack_dd = '\0';
    cStack_dc = '\0';
    cStack_db = '\0';
    cStack_da = '\0';
    cStack_d9 = '\0';
    auVar56._8_8_ = 0;
    auVar56._0_8_ = local_d8._8_8_;
    local_d8 = auVar56 << 0x40;
                    /* try { // try from 004932fc to 0049330b has its CatchHandler @ 004936d8 */
    FUN_005c6f80(param_4,&local_e8);
    lVar47 = CONCAT17(cStack_e1,
                      CONCAT16(cStack_e2,
                               CONCAT15(cStack_e3,
                                        CONCAT14(cStack_e4,
                                                 CONCAT13(cStack_e5,
                                                          CONCAT12(cStack_e6,
                                                                   CONCAT11(cStack_e7,local_e8))))))
                     );
    uVar1 = CONCAT17(cStack_d9,
                     CONCAT16(cStack_da,
                              CONCAT15(cStack_db,
                                       CONCAT14(cStack_dc,
                                                CONCAT13(cStack_dd,
                                                         CONCAT12(cStack_de,
                                                                  CONCAT11(cStack_df,bStack_e0))))))
                    );
    FUN_002cd9d0(&local_e8,uVar1,local_d8._0_8_);
    local_118 = (long *)&LAB_00625530;
                    /* try { // try from 00493337 to 0049334f has its CatchHandler @ 004936cb */
    local_120 = &local_e8;
    FUN_00651c70(&local_70,&DAT_00164205,&local_120);
    if (lVar47 != 0) {
      (*(code *)PTR_free_00713af8)(uVar1);
    }
  }
                    /* try { // try from 00493503 to 0049350f has its CatchHandler @ 0049370f */
  FUN_005c6640(&local_100,param_4);
  puVar46 = local_f8;
  auVar56 = FUN_00212ad0(local_f8,local_f0);
  pbVar49 = auVar56._8_8_;
  lVar47 = auVar56._0_8_;
  if (&DAT_0000001f < pbVar49) {
    uVar48 = FUN_00658f70(lVar47,pbVar49);
    if (0x800 < uVar48) {
      pbVar49 = pbVar49 + lVar47;
      local_e8 = auVar56[0];
      cStack_e7 = auVar56[1];
      cStack_e6 = auVar56[2];
      cStack_e5 = auVar56[3];
      cStack_e4 = auVar56[4];
      cStack_e3 = auVar56[5];
      cStack_e2 = auVar56[6];
      cStack_e1 = auVar56[7];
      bStack_e0 = (byte)pbVar49;
      cStack_df = (char)((ulong)pbVar49 >> 8);
      cStack_de = (char)((ulong)pbVar49 >> 0x10);
      cStack_dd = (char)((ulong)pbVar49 >> 0x18);
      cStack_dc = (char)((ulong)pbVar49 >> 0x20);
      cStack_db = (char)((ulong)pbVar49 >> 0x28);
      cStack_da = (char)((ulong)pbVar49 >> 0x30);
      cStack_d9 = (char)((ulong)pbVar49 >> 0x38);
      local_d8._0_8_ = 0x7fd;
      FUN_00321b00(&local_120,&local_e8);
      if ((ulong)((long)local_120 - local_110) < 3) {
                    /* try { // try from 00493613 to 0049362f has its CatchHandler @ 0049363f */
        FUN_002ca600(&local_120,local_110,3,1,1);
      }
      *(undefined1 *)((long)local_118 + local_110 + 2) = 0x2e;
      local_128 = local_118;
      *(undefined2 *)((long)local_118 + local_110) = 0x2e2e;
      pbVar49 = (byte *)(local_110 + 3);
      pbVar50 = local_120;
      goto LAB_0049375c;
    }
    if ((long)pbVar49 < 0) {
                    /* try { // try from 00493564 to 00493595 has its CatchHandler @ 00493871 */
      FUN_006517d0();
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
  }
  else {
    if (pbVar49 == (byte *)0x0) {
      local_128 = (long *)0x1;
      pbVar49 = (byte *)0x0;
      pbVar50 = (byte *)0x0;
      goto LAB_0049375c;
    }
    if ((byte *)0x3 < pbVar49) {
      pbVar50 = (byte *)(ulong)(auVar56._8_4_ & 0x1c);
      goto LAB_0049372e;
    }
    pbVar50 = (byte *)0x0;
    do {
      pbVar50 = pbVar50 + 1;
LAB_0049372e:
    } while (pbVar49 != pbVar50);
  }
  local_128 = (long *)(*(code *)PTR_malloc_00713ae0)(pbVar49);
  if (local_128 == (long *)0x0) {
                    /* try { // try from 00493862 to 0049386e has its CatchHandler @ 00493871 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,pbVar49);
  }
  (*(code *)PTR_memcpy_00713ae8)(local_128,lVar47,pbVar49);
  pbVar50 = pbVar49;
LAB_0049375c:
  local_38 = param_1;
  if (local_100 != (byte *)0x0) {
    (*(code *)PTR_free_00713af8)(puVar46);
  }
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = *param_3;
  uVar5 = param_3[1];
  local_40 = param_3[2];
  pbVar51 = pbVar50;
  if ((pbVar49 == (byte *)0x0) && (pbVar51 = (byte *)0xffffffffffffffff, pbVar50 != (byte *)0x0)) {
    local_50 = local_68;
    local_48 = local_70;
    local_58 = local_60;
    (*(code *)PTR_free_00713af8)(local_128);
    local_70 = local_48;
    local_68 = local_50;
    local_60 = local_58;
  }
  local_38[6] = uVar1;
  local_38[7] = uVar2;
  local_38[8] = uVar3;
  *local_38 = uVar4;
  local_38[1] = uVar5;
  local_38[2] = local_40;
  local_38[3] = local_70;
  local_38[4] = local_68;
  local_38[5] = local_60;
  local_38[9] = pbVar51;
  local_38[10] = local_128;
  local_38[0xb] = pbVar49;
  return;
}

