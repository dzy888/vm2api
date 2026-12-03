// FUN_004c9d40

void FUN_004c9d40(undefined8 *param_1,undefined8 *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  undefined1 auVar2 [16];
  long lVar3;
  long lVar4;
  undefined1 (*pauVar5) [16];
  ulong uVar6;
  uint uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  bool bVar34;
  long lVar35;
  long lVar36;
  undefined *puVar37;
  ushort uVar38;
  int iVar39;
  uint uVar40;
  ulong uVar41;
  long lVar42;
  byte bVar43;
  long lVar44;
  uint uVar45;
  byte bVar46;
  undefined1 auVar47 [16];
  byte bVar50;
  undefined1 auVar48 [16];
  long lVar49;
  undefined1 in_XMM2_Ba;
  char cVar51;
  undefined1 in_XMM2_Bb;
  char cVar52;
  undefined1 in_XMM2_Bc;
  char cVar53;
  undefined1 in_XMM2_Bd;
  char cVar54;
  undefined1 in_XMM2_Be;
  char cVar55;
  undefined1 in_XMM2_Bf;
  char cVar56;
  undefined1 in_XMM2_Bg;
  char cVar57;
  undefined1 in_XMM2_Bh;
  undefined1 in_XMM2_Bi;
  char cVar58;
  undefined1 in_XMM2_Bj;
  char cVar59;
  undefined1 in_XMM2_Bk;
  char cVar60;
  undefined1 in_XMM2_Bl;
  char cVar61;
  undefined1 in_XMM2_Bm;
  char cVar62;
  undefined1 in_XMM2_Bn;
  char cVar63;
  undefined1 in_XMM2_Bo;
  char cVar64;
  undefined1 in_XMM2_Bp;
  byte bVar65;
  undefined1 auVar66 [16];
  ulong local_e8;
  
  lVar3 = param_3[1];
  lVar4 = param_3[2];
  uVar41 = FUN_0032ced0(param_2[4],param_2[5]);
  if (param_2[2] == 0) {
                    /* try { // try from 004ca02f to 004ca03b has its CatchHandler @ 004ca056 */
    FUN_00225ad0(param_2,param_2 + 4);
  }
  puVar37 = PTR_bcmp_00713b08;
  pauVar5 = (undefined1 (*) [16])*param_2;
  uVar6 = param_2[1];
  bVar43 = (byte)(uVar41 >> 0x38);
  bVar46 = bVar43 >> 1;
  auVar47 = ZEXT216(CONCAT11(bVar46,bVar46));
  auVar47 = pshuflw(auVar47,auVar47,0);
  bVar34 = false;
  iVar39 = -(uint)(CONCAT13(in_XMM2_Bd,CONCAT12(in_XMM2_Bc,CONCAT11(in_XMM2_Bb,in_XMM2_Ba))) ==
                  CONCAT13(in_XMM2_Bd,CONCAT12(in_XMM2_Bc,CONCAT11(in_XMM2_Bb,in_XMM2_Ba))));
  cVar51 = (char)iVar39;
  cVar52 = (char)((uint)iVar39 >> 8);
  cVar53 = (char)((uint)iVar39 >> 0x10);
  cVar54 = (char)((uint)iVar39 >> 0x18);
  iVar39 = -(uint)(CONCAT13(in_XMM2_Bh,CONCAT12(in_XMM2_Bg,CONCAT11(in_XMM2_Bf,in_XMM2_Be))) ==
                  CONCAT13(in_XMM2_Bh,CONCAT12(in_XMM2_Bg,CONCAT11(in_XMM2_Bf,in_XMM2_Be))));
  cVar55 = (char)iVar39;
  cVar56 = (char)((uint)iVar39 >> 8);
  cVar57 = (char)((uint)iVar39 >> 0x10);
  bVar46 = (byte)((uint)iVar39 >> 0x18);
  iVar39 = -(uint)(CONCAT13(in_XMM2_Bl,CONCAT12(in_XMM2_Bk,CONCAT11(in_XMM2_Bj,in_XMM2_Bi))) ==
                  CONCAT13(in_XMM2_Bl,CONCAT12(in_XMM2_Bk,CONCAT11(in_XMM2_Bj,in_XMM2_Bi))));
  cVar58 = (char)iVar39;
  cVar59 = (char)((uint)iVar39 >> 8);
  cVar60 = (char)((uint)iVar39 >> 0x10);
  cVar61 = (char)((uint)iVar39 >> 0x18);
  iVar39 = -(uint)(CONCAT13(in_XMM2_Bp,CONCAT12(in_XMM2_Bo,CONCAT11(in_XMM2_Bn,in_XMM2_Bm))) ==
                  CONCAT13(in_XMM2_Bp,CONCAT12(in_XMM2_Bo,CONCAT11(in_XMM2_Bn,in_XMM2_Bm))));
  cVar62 = (char)iVar39;
  cVar63 = (char)((uint)iVar39 >> 8);
  cVar64 = (char)((uint)iVar39 >> 0x10);
  bVar65 = (byte)((uint)iVar39 >> 0x18);
  lVar42 = 0;
  do {
    uVar41 = uVar41 & uVar6;
    auVar2 = *(undefined1 (*) [16])(*pauVar5 + uVar41);
    auVar48[0] = -(auVar2[0] == auVar47[0]);
    auVar48[1] = -(auVar2[1] == auVar47[1]);
    auVar48[2] = -(auVar2[2] == auVar47[2]);
    auVar48[3] = -(auVar2[3] == auVar47[3]);
    auVar48[4] = -(auVar2[4] == auVar47[4]);
    auVar48[5] = -(auVar2[5] == auVar47[5]);
    auVar48[6] = -(auVar2[6] == auVar47[6]);
    auVar48[7] = -(auVar2[7] == auVar47[7]);
    auVar48[8] = -(auVar2[8] == auVar47[0]);
    auVar48[9] = -(auVar2[9] == auVar47[1]);
    auVar48[10] = -(auVar2[10] == auVar47[2]);
    auVar48[0xb] = -(auVar2[0xb] == auVar47[3]);
    auVar48[0xc] = -(auVar2[0xc] == auVar47[4]);
    auVar48[0xd] = -(auVar2[0xd] == auVar47[5]);
    bVar50 = auVar2[0xf];
    auVar48[0xe] = -(auVar2[0xe] == auVar47[6]);
    auVar48[0xf] = -(bVar50 == auVar47[7]);
    uVar38 = (ushort)(SUB161(auVar48 >> 7,0) & 1) | (ushort)(SUB161(auVar48 >> 0xf,0) & 1) << 1 |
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
             (ushort)(SUB161(auVar48 >> 0x77,0) & 1) << 0xe | (ushort)(auVar48[0xf] >> 7) << 0xf;
    uVar45 = (uint)uVar38;
    if (uVar38 != 0) {
      do {
        uVar40 = 0;
        for (uVar7 = uVar45; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
          uVar40 = uVar40 + 1;
        }
        lVar44 = (uVar40 + uVar41 & uVar6) * -0x58;
        if ((lVar4 == *(long *)((long)pauVar5 + lVar44 + -0x48)) &&
           (iVar39 = (*(code *)puVar37)(lVar3,*(undefined8 *)((long)pauVar5 + lVar44 + -0x50)),
           iVar39 == 0)) {
          uVar22 = *(undefined8 *)((long)pauVar5 + lVar44 + -0x40);
          uVar23 = *(undefined8 *)((long)pauVar5 + lVar44 + -0x38);
          uVar24 = *(undefined8 *)((long)pauVar5 + lVar44 + -0x30);
          uVar25 = *(undefined8 *)((long)pauVar5 + lVar44 + -0x28);
          uVar26 = *(undefined8 *)((long)pauVar5 + lVar44 + -0x20);
          uVar27 = *(undefined8 *)((long)pauVar5 + lVar44 + -0x18);
          uVar28 = *(undefined8 *)((long)pauVar5 + lVar44 + -8);
          param_1[6] = *(undefined8 *)((long)pauVar5 + lVar44 + -0x10);
          param_1[7] = uVar28;
          param_1[4] = uVar26;
          param_1[5] = uVar27;
          param_1[2] = uVar24;
          param_1[3] = uVar25;
          *param_1 = uVar22;
          param_1[1] = uVar23;
          lVar4 = *param_4;
          lVar42 = param_4[1];
          lVar29 = param_4[2];
          lVar30 = param_4[3];
          lVar35 = param_4[4];
          uVar8 = *(undefined1 *)((long)param_4 + 0x21);
          uVar9 = *(undefined1 *)((long)param_4 + 0x22);
          uVar10 = *(undefined1 *)((long)param_4 + 0x23);
          uVar11 = *(undefined1 *)((long)param_4 + 0x24);
          uVar12 = *(undefined1 *)((long)param_4 + 0x25);
          uVar13 = *(undefined1 *)((long)param_4 + 0x26);
          uVar14 = *(undefined1 *)((long)param_4 + 0x27);
          lVar36 = param_4[5];
          uVar15 = *(undefined1 *)((long)param_4 + 0x29);
          uVar16 = *(undefined1 *)((long)param_4 + 0x2a);
          uVar17 = *(undefined1 *)((long)param_4 + 0x2b);
          uVar18 = *(undefined1 *)((long)param_4 + 0x2c);
          uVar19 = *(undefined1 *)((long)param_4 + 0x2d);
          uVar20 = *(undefined1 *)((long)param_4 + 0x2e);
          uVar21 = *(undefined1 *)((long)param_4 + 0x2f);
          lVar31 = param_4[7];
          *(long *)((long)pauVar5 + lVar44 + -0x10) = param_4[6];
          *(long *)((long)pauVar5 + lVar44 + -8) = lVar31;
          *(char *)((long)pauVar5 + lVar44 + -0x20) = (char)lVar35;
          *(undefined1 *)((long)pauVar5 + lVar44 + -0x1f) = uVar8;
          *(undefined1 *)((long)pauVar5 + lVar44 + -0x1e) = uVar9;
          *(undefined1 *)((long)pauVar5 + lVar44 + -0x1d) = uVar10;
          *(undefined1 *)((long)pauVar5 + lVar44 + -0x1c) = uVar11;
          *(undefined1 *)((long)pauVar5 + lVar44 + -0x1b) = uVar12;
          *(undefined1 *)((long)pauVar5 + lVar44 + -0x1a) = uVar13;
          *(undefined1 *)((long)pauVar5 + lVar44 + -0x19) = uVar14;
          *(char *)((long)pauVar5 + lVar44 + -0x18) = (char)lVar36;
          *(undefined1 *)((long)pauVar5 + lVar44 + -0x17) = uVar15;
          *(undefined1 *)((long)pauVar5 + lVar44 + -0x16) = uVar16;
          *(undefined1 *)((long)pauVar5 + lVar44 + -0x15) = uVar17;
          *(undefined1 *)((long)pauVar5 + lVar44 + -0x14) = uVar18;
          *(undefined1 *)((long)pauVar5 + lVar44 + -0x13) = uVar19;
          *(undefined1 *)((long)pauVar5 + lVar44 + -0x12) = uVar20;
          *(undefined1 *)((long)pauVar5 + lVar44 + -0x11) = uVar21;
          *(long *)((long)pauVar5 + lVar44 + -0x30) = lVar29;
          *(long *)((long)pauVar5 + lVar44 + -0x28) = lVar30;
          *(long *)((long)pauVar5 + lVar44 + -0x40) = lVar4;
          *(long *)((long)pauVar5 + lVar44 + -0x38) = lVar42;
          if (*param_3 == 0) {
            return;
          }
          (*(code *)PTR_free_00713af8)(lVar3);
          return;
        }
        uVar38 = (ushort)(uVar45 - 1) & (ushort)uVar45;
        uVar45 = CONCAT22((short)(uVar45 - 1 >> 0x10),uVar38);
        iVar39 = -(uint)(CONCAT13(cVar54,CONCAT12(cVar53,CONCAT11(cVar52,cVar51))) ==
                        CONCAT13(cVar54,CONCAT12(cVar53,CONCAT11(cVar52,cVar51))));
        cVar51 = (char)iVar39;
        cVar52 = (char)((uint)iVar39 >> 8);
        cVar53 = (char)((uint)iVar39 >> 0x10);
        cVar54 = (char)((uint)iVar39 >> 0x18);
        iVar39 = -(uint)(CONCAT13(bVar46,CONCAT12(cVar57,CONCAT11(cVar56,cVar55))) ==
                        CONCAT13(bVar46,CONCAT12(cVar57,CONCAT11(cVar56,cVar55))));
        cVar55 = (char)iVar39;
        cVar56 = (char)((uint)iVar39 >> 8);
        cVar57 = (char)((uint)iVar39 >> 0x10);
        bVar46 = (byte)((uint)iVar39 >> 0x18);
        iVar39 = -(uint)(CONCAT13(cVar61,CONCAT12(cVar60,CONCAT11(cVar59,cVar58))) ==
                        CONCAT13(cVar61,CONCAT12(cVar60,CONCAT11(cVar59,cVar58))));
        cVar58 = (char)iVar39;
        cVar59 = (char)((uint)iVar39 >> 8);
        cVar60 = (char)((uint)iVar39 >> 0x10);
        cVar61 = (char)((uint)iVar39 >> 0x18);
        iVar39 = -(uint)(CONCAT13(bVar65,CONCAT12(cVar64,CONCAT11(cVar63,cVar62))) ==
                        CONCAT13(bVar65,CONCAT12(cVar64,CONCAT11(cVar63,cVar62))));
        cVar62 = (char)iVar39;
        cVar63 = (char)((uint)iVar39 >> 8);
        cVar64 = (char)((uint)iVar39 >> 0x10);
        bVar65 = (byte)((uint)iVar39 >> 0x18);
      } while (uVar38 != 0);
    }
    if (bVar34) {
LAB_004c9e9d:
      auVar66[0] = -(auVar2[0] == cVar51);
      auVar66[1] = -(auVar2[1] == cVar52);
      auVar66[2] = -(auVar2[2] == cVar53);
      auVar66[3] = -(auVar2[3] == cVar54);
      auVar66[4] = -(auVar2[4] == cVar55);
      auVar66[5] = -(auVar2[5] == cVar56);
      auVar66[6] = -(auVar2[6] == cVar57);
      auVar66[7] = -(auVar2[7] == bVar46);
      auVar66[8] = -(auVar2[8] == cVar58);
      auVar66[9] = -(auVar2[9] == cVar59);
      auVar66[10] = -(auVar2[10] == cVar60);
      auVar66[0xb] = -(auVar2[0xb] == cVar61);
      auVar66[0xc] = -(auVar2[0xc] == cVar62);
      auVar66[0xd] = -(auVar2[0xd] == cVar63);
      auVar66[0xe] = -(auVar2[0xe] == cVar64);
      auVar66[0xf] = -(bVar50 == bVar65);
      if ((((((((((((((((SUB161(auVar66 >> 7,0) & 1) != 0 || (SUB161(auVar66 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar66 >> 0x17,0) & 1) != 0) || (SUB161(auVar66 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar66 >> 0x27,0) & 1) != 0) || (SUB161(auVar66 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar66 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar66 >> 0x3f,0) & 1) != 0) || (SUB161(auVar66 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar66 >> 0x4f,0) & 1) != 0) || (SUB161(auVar66 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar66 >> 0x5f,0) & 1) != 0) || (SUB161(auVar66 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar66 >> 0x6f,0) & 1) != 0) || (SUB161(auVar66 >> 0x77,0) & 1) != 0) ||
          auVar66[0xf] < '\0') {
        bVar46 = (*pauVar5)[local_e8];
        if (-1 < (char)bVar46) {
          auVar47 = *pauVar5;
          uVar45 = 0;
          for (uVar40 = (uint)(ushort)((ushort)(SUB161(auVar47 >> 7,0) & 1) |
                                       (ushort)(SUB161(auVar47 >> 0xf,0) & 1) << 1 |
                                       (ushort)(SUB161(auVar47 >> 0x17,0) & 1) << 2 |
                                       (ushort)(SUB161(auVar47 >> 0x1f,0) & 1) << 3 |
                                       (ushort)(SUB161(auVar47 >> 0x27,0) & 1) << 4 |
                                       (ushort)(SUB161(auVar47 >> 0x2f,0) & 1) << 5 |
                                       (ushort)(SUB161(auVar47 >> 0x37,0) & 1) << 6 |
                                       (ushort)(SUB161(auVar47 >> 0x3f,0) & 1) << 7 |
                                       (ushort)(SUB161(auVar47 >> 0x47,0) & 1) << 8 |
                                       (ushort)(SUB161(auVar47 >> 0x4f,0) & 1) << 9 |
                                       (ushort)(SUB161(auVar47 >> 0x57,0) & 1) << 10 |
                                       (ushort)(SUB161(auVar47 >> 0x5f,0) & 1) << 0xb |
                                       (ushort)(SUB161(auVar47 >> 0x67,0) & 1) << 0xc |
                                       (ushort)(SUB161(auVar47 >> 0x6f,0) & 1) << 0xd |
                                       (ushort)(SUB161(auVar47 >> 0x77,0) & 1) << 0xe |
                                      (ushort)(byte)(auVar47[0xf] >> 7) << 0xf); (uVar40 & 1) == 0;
              uVar40 = uVar40 >> 1 | 0x80000000) {
            uVar45 = uVar45 + 1;
          }
          local_e8 = (ulong)uVar45;
          bVar46 = (*pauVar5)[local_e8];
        }
        lVar3 = param_3[2];
        lVar4 = *param_3;
        lVar42 = param_3[1];
        lVar44 = *param_4;
        lVar29 = param_4[1];
        lVar30 = param_4[2];
        lVar31 = param_4[3];
        lVar35 = param_4[4];
        lVar36 = param_4[5];
        lVar32 = param_4[6];
        lVar33 = param_4[7];
        bVar43 = bVar43 >> 1;
        (*pauVar5)[local_e8] = bVar43;
        pauVar5[1][local_e8 - 0x10 & uVar6] = bVar43;
        lVar49 = param_2[3] - DAT_00152fa8;
        param_2[2] = param_2[2] - (ulong)(bVar46 & 1);
        param_2[3] = lVar49;
        lVar49 = local_e8 * -0x58;
        *(long *)((long)pauVar5 + lVar49 + -8) = lVar33;
        plVar1 = (long *)((long)pauVar5 + lVar49 + -0x18);
        *plVar1 = lVar36;
        plVar1[1] = lVar32;
        plVar1 = (long *)((long)pauVar5 + lVar49 + -0x28);
        *plVar1 = lVar31;
        plVar1[1] = lVar35;
        plVar1 = (long *)((long)pauVar5 + lVar49 + -0x38);
        *plVar1 = lVar29;
        plVar1[1] = lVar30;
        plVar1 = (long *)((long)pauVar5 + lVar49 + -0x48);
        *plVar1 = lVar3;
        plVar1[1] = lVar44;
        plVar1 = (long *)((long)pauVar5 + lVar49 + -0x58);
        *plVar1 = lVar4;
        plVar1[1] = lVar42;
        *param_1 = 0xffffffffffffffff;
        return;
      }
      bVar34 = true;
    }
    else {
      uVar38 = (ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe | (ushort)(bVar50 >> 7) << 0xf;
      if (uVar38 != 0) {
        uVar45 = 0;
        for (uVar40 = (uint)uVar38; (uVar40 & 1) == 0; uVar40 = uVar40 >> 1 | 0x80000000) {
          uVar45 = uVar45 + 1;
        }
        local_e8 = uVar45 + uVar41 & uVar6;
        goto LAB_004c9e9d;
      }
      bVar34 = false;
    }
    uVar41 = uVar41 + lVar42 + 0x10;
    lVar42 = lVar42 + 0x10;
  } while( true );
}

