// FUN_0064c760

bool FUN_0064c760(byte *param_1,ulong param_2,long param_3,ulong param_4)

{
  long lVar1;
  char *pcVar2;
  char *pcVar3;
  ushort uVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  char cVar24;
  char cVar25;
  char cVar26;
  char cVar27;
  char cVar28;
  char cVar29;
  char cVar30;
  char cVar31;
  char cVar32;
  char cVar33;
  undefined3 uVar34;
  byte bVar35;
  byte bVar36;
  int iVar37;
  ulong uVar38;
  long lVar39;
  ulong uVar40;
  ulong uVar41;
  long lVar42;
  long lVar43;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  char cVar51;
  char cVar53;
  char cVar54;
  char cVar55;
  char cVar56;
  char cVar57;
  char cVar58;
  char cVar59;
  char cVar60;
  char cVar61;
  char cVar62;
  char cVar63;
  char cVar64;
  char cVar65;
  char cVar66;
  undefined1 auVar52 [16];
  char cVar67;
  char cVar68;
  char cVar69;
  char cVar70;
  char cVar71;
  char cVar72;
  char cVar73;
  char cVar74;
  char cVar75;
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  char local_148;
  char cStack_147;
  char cStack_146;
  long local_b0;
  ulong local_a8;
  byte *local_a0;
  long local_98;
  byte local_48 [24];
  
  if (param_2 == 0) {
    return true;
  }
  if (param_4 <= param_2) {
    if (param_2 == param_4) {
      iVar37 = (*(code *)PTR_bcmp_00713b08)(param_1,param_3,param_2);
      return iVar37 == 0;
    }
    return false;
  }
  if (param_2 != 1) {
    if (0x20 < param_2) {
LAB_0064c919:
      FUN_0065bc80(&local_b0,param_3,param_4,param_1,param_2);
      FUN_0064cee0(local_48,&local_b0);
      return (bool)local_48[0];
    }
    bVar35 = *param_1;
    if (param_2 == 2) {
      if (0x10 < param_4) {
        auVar44 = pshuflw(ZEXT216(CONCAT11(bVar35,bVar35)),ZEXT216(CONCAT11(bVar35,bVar35)),0);
        auVar52._0_8_ = auVar44._0_8_;
        auVar52._8_4_ = auVar44._0_4_;
        auVar52._12_4_ = auVar44._4_4_;
        bVar36 = param_1[1];
        uVar41 = 1;
LAB_0064c9cb:
        lVar39 = param_2 - 1;
        auVar44 = pshuflw(ZEXT216(CONCAT11(bVar36,bVar36)),ZEXT216(CONCAT11(bVar36,bVar36)),0);
        local_a0 = param_1 + 1;
        cVar68 = auVar44[0];
        cVar69 = auVar44[1];
        cVar70 = auVar44[2];
        cVar71 = auVar44[3];
        cVar72 = auVar44[4];
        cVar73 = auVar44[5];
        cVar74 = auVar44[6];
        cVar75 = auVar44[7];
        cVar51 = auVar52[0];
        cVar53 = auVar52[1];
        cVar54 = auVar52[2];
        cVar55 = auVar52[3];
        cVar56 = auVar52[4];
        cVar57 = auVar52[5];
        cVar58 = auVar52[6];
        cVar59 = auVar52[7];
        cVar60 = auVar52[8];
        cVar61 = auVar52[9];
        cVar62 = auVar52[10];
        cVar63 = auVar52[0xb];
        cVar64 = auVar52[0xc];
        cVar65 = auVar52[0xd];
        cVar66 = auVar52[0xe];
        cVar67 = auVar52[0xf];
        local_b0 = param_3;
        local_a8 = param_4;
        local_98 = lVar39;
        if (param_2 + 0x3f < param_4) {
          lVar1 = uVar41 + param_3;
          lVar42 = 0;
          do {
            pcVar2 = (char *)(param_3 + lVar42);
            pcVar3 = (char *)(param_3 + 0x10 + lVar42);
            local_148 = *pcVar3;
            cStack_147 = pcVar3[1];
            cStack_146 = pcVar3[2];
            uVar34 = *(undefined3 *)pcVar3;
            cVar5 = pcVar3[3];
            cVar6 = pcVar3[4];
            cVar7 = pcVar3[5];
            cVar8 = pcVar3[6];
            cVar9 = pcVar3[7];
            cVar10 = pcVar3[8];
            cVar11 = pcVar3[9];
            cVar12 = pcVar3[10];
            cVar13 = pcVar3[0xb];
            cVar14 = pcVar3[0xc];
            cVar15 = pcVar3[0xd];
            cVar16 = pcVar3[0xe];
            cVar17 = pcVar3[0xf];
            auVar44 = *(undefined1 (*) [16])(param_3 + 0x20 + lVar42);
            auVar52 = *(undefined1 (*) [16])(param_3 + 0x30 + lVar42);
            auVar45[0] = -(*pcVar2 == cVar51);
            auVar45[1] = -(pcVar2[1] == cVar53);
            auVar45[2] = -(pcVar2[2] == cVar54);
            auVar45[3] = -(pcVar2[3] == cVar55);
            auVar45[4] = -(pcVar2[4] == cVar56);
            auVar45[5] = -(pcVar2[5] == cVar57);
            auVar45[6] = -(pcVar2[6] == cVar58);
            auVar45[7] = -(pcVar2[7] == cVar59);
            auVar45[8] = -(pcVar2[8] == cVar60);
            auVar45[9] = -(pcVar2[9] == cVar61);
            auVar45[10] = -(pcVar2[10] == cVar62);
            auVar45[0xb] = -(pcVar2[0xb] == cVar63);
            auVar45[0xc] = -(pcVar2[0xc] == cVar64);
            auVar45[0xd] = -(pcVar2[0xd] == cVar65);
            auVar45[0xe] = -(pcVar2[0xe] == cVar66);
            auVar45[0xf] = -(pcVar2[0xf] == cVar67);
            pcVar2 = (char *)(lVar1 + lVar42);
            pcVar3 = (char *)(lVar1 + 0x10 + lVar42);
            cVar18 = *pcVar3;
            cVar19 = pcVar3[1];
            cVar20 = pcVar3[2];
            cVar21 = pcVar3[3];
            cVar22 = pcVar3[4];
            cVar23 = pcVar3[5];
            cVar24 = pcVar3[6];
            cVar25 = pcVar3[7];
            cVar26 = pcVar3[8];
            cVar27 = pcVar3[9];
            cVar28 = pcVar3[10];
            cVar29 = pcVar3[0xb];
            cVar30 = pcVar3[0xc];
            cVar31 = pcVar3[0xd];
            cVar32 = pcVar3[0xe];
            cVar33 = pcVar3[0xf];
            auVar76 = *(undefined1 (*) [16])(lVar1 + 0x20 + lVar42);
            auVar46 = *(undefined1 (*) [16])(lVar1 + 0x30 + lVar42);
            auVar48[0] = -(*pcVar2 == cVar68);
            auVar48[1] = -(pcVar2[1] == cVar69);
            auVar48[2] = -(pcVar2[2] == cVar70);
            auVar48[3] = -(pcVar2[3] == cVar71);
            auVar48[4] = -(pcVar2[4] == cVar72);
            auVar48[5] = -(pcVar2[5] == cVar73);
            auVar48[6] = -(pcVar2[6] == cVar74);
            auVar48[7] = -(pcVar2[7] == cVar75);
            auVar48[8] = -(pcVar2[8] == cVar68);
            auVar48[9] = -(pcVar2[9] == cVar69);
            auVar48[10] = -(pcVar2[10] == cVar70);
            auVar48[0xb] = -(pcVar2[0xb] == cVar71);
            auVar48[0xc] = -(pcVar2[0xc] == cVar72);
            auVar48[0xd] = -(pcVar2[0xd] == cVar73);
            auVar48[0xe] = -(pcVar2[0xe] == cVar74);
            auVar48[0xf] = -(pcVar2[0xf] == cVar75);
            auVar48 = auVar48 & auVar45;
            uVar4 = (ushort)(SUB161(auVar48 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar48 >> 0xf,0) & 1) << 1 |
                    (ushort)(SUB161(auVar48 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar48 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar48 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar48 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar48 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar48 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar48 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar48 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar48 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar48 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar48 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar48 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar48 >> 0x77,0) & 1) << 0xe |
                    (ushort)(byte)(auVar48[0xf] >> 7) << 0xf;
            if (uVar4 == 0) {
              bVar35 = 0;
            }
            else {
              bVar35 = FUN_0048c630(&local_b0,lVar42,uVar4,0);
              local_148 = (char)uVar34;
              cStack_147 = (char)((uint3)uVar34 >> 8);
              cStack_146 = (char)((uint3)uVar34 >> 0x10);
            }
            auVar79[0] = -(local_148 == cVar51);
            auVar79[1] = -(cStack_147 == cVar53);
            auVar79[2] = -(cStack_146 == cVar54);
            auVar79[3] = -(cVar5 == cVar55);
            auVar79[4] = -(cVar6 == cVar56);
            auVar79[5] = -(cVar7 == cVar57);
            auVar79[6] = -(cVar8 == cVar58);
            auVar79[7] = -(cVar9 == cVar59);
            auVar79[8] = -(cVar10 == cVar60);
            auVar79[9] = -(cVar11 == cVar61);
            auVar79[10] = -(cVar12 == cVar62);
            auVar79[0xb] = -(cVar13 == cVar63);
            auVar79[0xc] = -(cVar14 == cVar64);
            auVar79[0xd] = -(cVar15 == cVar65);
            auVar79[0xe] = -(cVar16 == cVar66);
            auVar79[0xf] = -(cVar17 == cVar67);
            auVar80[0] = -(cVar18 == cVar68);
            auVar80[1] = -(cVar19 == cVar69);
            auVar80[2] = -(cVar20 == cVar70);
            auVar80[3] = -(cVar21 == cVar71);
            auVar80[4] = -(cVar22 == cVar72);
            auVar80[5] = -(cVar23 == cVar73);
            auVar80[6] = -(cVar24 == cVar74);
            auVar80[7] = -(cVar25 == cVar75);
            auVar80[8] = -(cVar26 == cVar68);
            auVar80[9] = -(cVar27 == cVar69);
            auVar80[10] = -(cVar28 == cVar70);
            auVar80[0xb] = -(cVar29 == cVar71);
            auVar80[0xc] = -(cVar30 == cVar72);
            auVar80[0xd] = -(cVar31 == cVar73);
            auVar80[0xe] = -(cVar32 == cVar74);
            auVar80[0xf] = -(cVar33 == cVar75);
            auVar80 = auVar80 & auVar79;
            uVar4 = (ushort)(SUB161(auVar80 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar80 >> 0xf,0) & 1) << 1 |
                    (ushort)(SUB161(auVar80 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar80 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar80 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar80 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar80 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar80 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar80 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar80 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar80 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar80 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar80 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar80 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar80 >> 0x77,0) & 1) << 0xe |
                    (ushort)(byte)(auVar80[0xf] >> 7) << 0xf;
            if (uVar4 != 0) {
              bVar36 = FUN_0048c630(&local_b0,lVar42 + 0x10,uVar4,bVar35);
              bVar35 = bVar35 | bVar36;
            }
            auVar78[0] = -(auVar44[0] == cVar51);
            auVar78[1] = -(auVar44[1] == cVar53);
            auVar78[2] = -(auVar44[2] == cVar54);
            auVar78[3] = -(auVar44[3] == cVar55);
            auVar78[4] = -(auVar44[4] == cVar56);
            auVar78[5] = -(auVar44[5] == cVar57);
            auVar78[6] = -(auVar44[6] == cVar58);
            auVar78[7] = -(auVar44[7] == cVar59);
            auVar78[8] = -(auVar44[8] == cVar60);
            auVar78[9] = -(auVar44[9] == cVar61);
            auVar78[10] = -(auVar44[10] == cVar62);
            auVar78[0xb] = -(auVar44[0xb] == cVar63);
            auVar78[0xc] = -(auVar44[0xc] == cVar64);
            auVar78[0xd] = -(auVar44[0xd] == cVar65);
            auVar78[0xe] = -(auVar44[0xe] == cVar66);
            auVar78[0xf] = -(auVar44[0xf] == cVar67);
            auVar44[0] = -(auVar76[0] == cVar68);
            auVar44[1] = -(auVar76[1] == cVar69);
            auVar44[2] = -(auVar76[2] == cVar70);
            auVar44[3] = -(auVar76[3] == cVar71);
            auVar44[4] = -(auVar76[4] == cVar72);
            auVar44[5] = -(auVar76[5] == cVar73);
            auVar44[6] = -(auVar76[6] == cVar74);
            auVar44[7] = -(auVar76[7] == cVar75);
            auVar44[8] = -(auVar76[8] == cVar68);
            auVar44[9] = -(auVar76[9] == cVar69);
            auVar44[10] = -(auVar76[10] == cVar70);
            auVar44[0xb] = -(auVar76[0xb] == cVar71);
            auVar44[0xc] = -(auVar76[0xc] == cVar72);
            auVar44[0xd] = -(auVar76[0xd] == cVar73);
            auVar44[0xe] = -(auVar76[0xe] == cVar74);
            auVar44[0xf] = -(auVar76[0xf] == cVar75);
            auVar44 = auVar44 & auVar78;
            uVar4 = (ushort)(SUB161(auVar44 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar44 >> 0xf,0) & 1) << 1 |
                    (ushort)(SUB161(auVar44 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar44 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar44 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar44 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar44 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar44 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar44 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar44 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar44 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar44 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar44 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar44 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar44 >> 0x77,0) & 1) << 0xe |
                    (ushort)(byte)(auVar44[0xf] >> 7) << 0xf;
            if (uVar4 != 0) {
              bVar36 = FUN_0048c630(&local_b0,lVar42 + 0x20,uVar4,bVar35);
              bVar35 = bVar35 | bVar36;
            }
            auVar76[0] = -(auVar52[0] == cVar51);
            auVar76[1] = -(auVar52[1] == cVar53);
            auVar76[2] = -(auVar52[2] == cVar54);
            auVar76[3] = -(auVar52[3] == cVar55);
            auVar76[4] = -(auVar52[4] == cVar56);
            auVar76[5] = -(auVar52[5] == cVar57);
            auVar76[6] = -(auVar52[6] == cVar58);
            auVar76[7] = -(auVar52[7] == cVar59);
            auVar76[8] = -(auVar52[8] == cVar60);
            auVar76[9] = -(auVar52[9] == cVar61);
            auVar76[10] = -(auVar52[10] == cVar62);
            auVar76[0xb] = -(auVar52[0xb] == cVar63);
            auVar76[0xc] = -(auVar52[0xc] == cVar64);
            auVar76[0xd] = -(auVar52[0xd] == cVar65);
            auVar76[0xe] = -(auVar52[0xe] == cVar66);
            auVar76[0xf] = -(auVar52[0xf] == cVar67);
            auVar77[0] = -(auVar46[0] == cVar68);
            auVar77[1] = -(auVar46[1] == cVar69);
            auVar77[2] = -(auVar46[2] == cVar70);
            auVar77[3] = -(auVar46[3] == cVar71);
            auVar77[4] = -(auVar46[4] == cVar72);
            auVar77[5] = -(auVar46[5] == cVar73);
            auVar77[6] = -(auVar46[6] == cVar74);
            auVar77[7] = -(auVar46[7] == cVar75);
            auVar77[8] = -(auVar46[8] == cVar68);
            auVar77[9] = -(auVar46[9] == cVar69);
            auVar77[10] = -(auVar46[10] == cVar70);
            auVar77[0xb] = -(auVar46[0xb] == cVar71);
            auVar77[0xc] = -(auVar46[0xc] == cVar72);
            auVar77[0xd] = -(auVar46[0xd] == cVar73);
            auVar77[0xe] = -(auVar46[0xe] == cVar74);
            auVar77[0xf] = -(auVar46[0xf] == cVar75);
            auVar77 = auVar77 & auVar76;
            uVar4 = (ushort)(SUB161(auVar77 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar77 >> 0xf,0) & 1) << 1 |
                    (ushort)(SUB161(auVar77 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar77 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar77 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar77 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar77 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar77 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar77 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar77 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar77 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar77 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar77 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar77 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar77 >> 0x77,0) & 1) << 0xe |
                    (ushort)(byte)(auVar77[0xf] >> 7) << 0xf;
            if (uVar4 != 0) {
              bVar36 = FUN_0048c630(&local_b0,lVar42 + 0x30,uVar4,bVar35);
              bVar35 = bVar35 | bVar36;
            }
            lVar43 = lVar42 + 0x40;
          } while ((param_2 + 0x7f + lVar42 < param_4) &&
                  (lVar43 = lVar42 + 0x40, lVar42 = lVar43, bVar35 == 0));
        }
        else {
          lVar43 = 0;
          bVar35 = 0;
        }
        if ((param_2 + lVar43 + 0xf < param_4) && (bVar35 == 0)) {
          do {
            pcVar2 = (char *)(param_3 + lVar43);
            pcVar3 = (char *)(param_3 + uVar41 + lVar43);
            auVar46[0] = -(*pcVar2 == cVar51);
            auVar46[1] = -(pcVar2[1] == cVar53);
            auVar46[2] = -(pcVar2[2] == cVar54);
            auVar46[3] = -(pcVar2[3] == cVar55);
            auVar46[4] = -(pcVar2[4] == cVar56);
            auVar46[5] = -(pcVar2[5] == cVar57);
            auVar46[6] = -(pcVar2[6] == cVar58);
            auVar46[7] = -(pcVar2[7] == cVar59);
            auVar46[8] = -(pcVar2[8] == cVar60);
            auVar46[9] = -(pcVar2[9] == cVar61);
            auVar46[10] = -(pcVar2[10] == cVar62);
            auVar46[0xb] = -(pcVar2[0xb] == cVar63);
            auVar46[0xc] = -(pcVar2[0xc] == cVar64);
            auVar46[0xd] = -(pcVar2[0xd] == cVar65);
            auVar46[0xe] = -(pcVar2[0xe] == cVar66);
            auVar46[0xf] = -(pcVar2[0xf] == cVar67);
            auVar49[0] = -(*pcVar3 == cVar68);
            auVar49[1] = -(pcVar3[1] == cVar69);
            auVar49[2] = -(pcVar3[2] == cVar70);
            auVar49[3] = -(pcVar3[3] == cVar71);
            auVar49[4] = -(pcVar3[4] == cVar72);
            auVar49[5] = -(pcVar3[5] == cVar73);
            auVar49[6] = -(pcVar3[6] == cVar74);
            auVar49[7] = -(pcVar3[7] == cVar75);
            auVar49[8] = -(pcVar3[8] == cVar68);
            auVar49[9] = -(pcVar3[9] == cVar69);
            auVar49[10] = -(pcVar3[10] == cVar70);
            auVar49[0xb] = -(pcVar3[0xb] == cVar71);
            auVar49[0xc] = -(pcVar3[0xc] == cVar72);
            auVar49[0xd] = -(pcVar3[0xd] == cVar73);
            auVar49[0xe] = -(pcVar3[0xe] == cVar74);
            auVar49[0xf] = -(pcVar3[0xf] == cVar75);
            auVar49 = auVar49 & auVar46;
            uVar4 = (ushort)(SUB161(auVar49 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar49 >> 0xf,0) & 1) << 1 |
                    (ushort)(SUB161(auVar49 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar49 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar49 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar49 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar49 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar49 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar49 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar49 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar49 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar49 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar49 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar49 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar49 >> 0x77,0) & 1) << 0xe |
                    (ushort)(byte)(auVar49[0xf] >> 7) << 0xf;
            if (uVar4 == 0) {
              bVar35 = 0;
            }
            else {
              bVar35 = FUN_0048c630(&local_b0,lVar43,uVar4,0);
            }
          } while ((param_2 + 0x1f + lVar43 < param_4) && (lVar43 = lVar43 + 0x10, bVar35 == 0));
        }
        lVar39 = param_4 - lVar39;
        pcVar3 = (char *)(param_3 + -0x10 + lVar39);
        pcVar2 = (char *)(uVar41 + param_3 + lVar39 + -0x10);
        auVar47[0] = -(*pcVar3 == cVar51);
        auVar47[1] = -(pcVar3[1] == cVar53);
        auVar47[2] = -(pcVar3[2] == cVar54);
        auVar47[3] = -(pcVar3[3] == cVar55);
        auVar47[4] = -(pcVar3[4] == cVar56);
        auVar47[5] = -(pcVar3[5] == cVar57);
        auVar47[6] = -(pcVar3[6] == cVar58);
        auVar47[7] = -(pcVar3[7] == cVar59);
        auVar47[8] = -(pcVar3[8] == cVar60);
        auVar47[9] = -(pcVar3[9] == cVar61);
        auVar47[10] = -(pcVar3[10] == cVar62);
        auVar47[0xb] = -(pcVar3[0xb] == cVar63);
        auVar47[0xc] = -(pcVar3[0xc] == cVar64);
        auVar47[0xd] = -(pcVar3[0xd] == cVar65);
        auVar47[0xe] = -(pcVar3[0xe] == cVar66);
        auVar47[0xf] = -(pcVar3[0xf] == cVar67);
        auVar50[0] = -(*pcVar2 == cVar68);
        auVar50[1] = -(pcVar2[1] == cVar69);
        auVar50[2] = -(pcVar2[2] == cVar70);
        auVar50[3] = -(pcVar2[3] == cVar71);
        auVar50[4] = -(pcVar2[4] == cVar72);
        auVar50[5] = -(pcVar2[5] == cVar73);
        auVar50[6] = -(pcVar2[6] == cVar74);
        auVar50[7] = -(pcVar2[7] == cVar75);
        auVar50[8] = -(pcVar2[8] == cVar68);
        auVar50[9] = -(pcVar2[9] == cVar69);
        auVar50[10] = -(pcVar2[10] == cVar70);
        auVar50[0xb] = -(pcVar2[0xb] == cVar71);
        auVar50[0xc] = -(pcVar2[0xc] == cVar72);
        auVar50[0xd] = -(pcVar2[0xd] == cVar73);
        auVar50[0xe] = -(pcVar2[0xe] == cVar74);
        auVar50[0xf] = -(pcVar2[0xf] == cVar75);
        auVar50 = auVar50 & auVar47;
        uVar4 = (ushort)(SUB161(auVar50 >> 7,0) & 1) | (ushort)(SUB161(auVar50 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar50 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar50 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar50 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar50 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar50 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar50 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar50 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar50 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar50 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar50 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar50 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar50 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar50 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar50[0xf] >> 7) << 0xf;
        if (uVar4 == 0) {
          return (bool)bVar35;
        }
        bVar36 = FUN_0048c630(&local_b0,lVar39 + -0x10,uVar4,bVar35);
        return (bool)(bVar35 | bVar36);
      }
    }
    else {
      uVar38 = 0;
      if (3 < param_2) {
        uVar38 = param_2 - 4;
      }
      uVar40 = param_2;
      do {
        if (uVar40 <= uVar38) goto LAB_0064c919;
        uVar41 = uVar40 - 1;
        if (param_2 <= uVar41) {
                    /* WARNING: Subroutine does not return */
          FUN_006599f3(uVar41,param_2,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070a0a0);
        }
        bVar36 = param_1[uVar40 - 1];
        uVar40 = uVar41;
      } while (bVar36 == bVar35);
      if (param_2 + 0xf <= param_4) {
        auVar44 = pshuflw(ZEXT216(CONCAT11(bVar35,bVar35)),ZEXT216(CONCAT11(bVar35,bVar35)),0);
        auVar52._0_8_ = auVar44._0_8_;
        auVar52._8_4_ = auVar44._0_4_;
        auVar52._12_4_ = auVar44._4_4_;
        goto LAB_0064c9cb;
      }
    }
    do {
      iVar37 = (*(code *)PTR_bcmp_00713b08)(param_3,param_1,param_2);
      if (iVar37 == 0) {
        return true;
      }
      param_3 = param_3 + 1;
      param_4 = param_4 - 1;
    } while (param_2 <= param_4);
    return false;
  }
  bVar35 = *param_1;
  if (param_4 < 0x10) {
    uVar38 = 0;
    do {
      if (*(byte *)(param_3 + uVar38) == bVar35) {
        return true;
      }
      uVar38 = uVar38 + 1;
    } while (param_4 != uVar38);
    return false;
  }
  uVar38 = (param_3 + 7U & 0xfffffffffffffff8) - param_3;
  if (uVar38 == 0) {
    uVar38 = 0;
  }
  else {
    uVar40 = 0;
    do {
      if (*(byte *)(param_3 + uVar40) == bVar35) {
        return true;
      }
      uVar40 = uVar40 + 1;
    } while (uVar38 != uVar40);
    if (param_4 - 0x10 < uVar38) goto LAB_0064c97b;
  }
  do {
    uVar40 = *(ulong *)(param_3 + uVar38) ^ (ulong)bVar35 * 0x101010101010101;
    uVar41 = *(ulong *)(param_3 + 8 + uVar38) ^ (ulong)bVar35 * 0x101010101010101;
    if (((0x101010101010100 - uVar40 | uVar40) & 0x8080808080808080 &
        (0x101010101010100 - uVar41 | uVar41)) != 0x8080808080808080) break;
    uVar38 = uVar38 + 0x10;
  } while (uVar38 <= param_4 - 0x10);
LAB_0064c97b:
  if (param_4 == uVar38) {
    return false;
  }
  do {
    if (*(byte *)(param_3 + uVar38) == bVar35) {
      return true;
    }
    uVar38 = uVar38 + 1;
  } while (param_4 != uVar38);
  return false;
}

