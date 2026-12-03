// FUN_004c99f0

void FUN_004c99f0(undefined8 *param_1,undefined8 *param_2,long *param_3,undefined8 *param_4)

{
  undefined1 auVar1 [16];
  long lVar2;
  long lVar3;
  undefined1 (*pauVar4) [16];
  ulong uVar5;
  undefined8 uVar6;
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
  undefined1 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  bool bVar29;
  undefined *puVar30;
  ushort uVar31;
  int iVar32;
  uint uVar33;
  ulong uVar34;
  ulong uVar35;
  long lVar36;
  byte bVar37;
  uint uVar38;
  byte bVar39;
  undefined1 auVar40 [16];
  byte bVar43;
  undefined1 auVar41 [16];
  long lVar42;
  undefined1 in_XMM2_Ba;
  char cVar44;
  undefined1 in_XMM2_Bb;
  char cVar45;
  undefined1 in_XMM2_Bc;
  char cVar46;
  undefined1 in_XMM2_Bd;
  char cVar47;
  undefined1 in_XMM2_Be;
  char cVar48;
  undefined1 in_XMM2_Bf;
  char cVar49;
  undefined1 in_XMM2_Bg;
  char cVar50;
  undefined1 in_XMM2_Bh;
  undefined1 in_XMM2_Bi;
  char cVar51;
  undefined1 in_XMM2_Bj;
  char cVar52;
  undefined1 in_XMM2_Bk;
  char cVar53;
  undefined1 in_XMM2_Bl;
  char cVar54;
  undefined1 in_XMM2_Bm;
  char cVar55;
  undefined1 in_XMM2_Bn;
  char cVar56;
  undefined1 in_XMM2_Bo;
  char cVar57;
  undefined1 in_XMM2_Bp;
  byte bVar58;
  undefined1 auVar59 [16];
  ulong local_d8;
  
  lVar2 = param_3[1];
  lVar3 = param_3[2];
  uVar34 = FUN_0032ced0(param_2[4],param_2[5],lVar2);
  if (param_2[2] == 0) {
                    /* try { // try from 004c9ce6 to 004c9cf2 has its CatchHandler @ 004c9d0f */
    FUN_00225550(param_2);
  }
  puVar30 = PTR_bcmp_00713b08;
  pauVar4 = (undefined1 (*) [16])*param_2;
  uVar5 = param_2[1];
  bVar37 = (byte)(uVar34 >> 0x38);
  bVar39 = bVar37 >> 1;
  auVar40 = ZEXT216(CONCAT11(bVar39,bVar39));
  auVar40 = pshuflw(auVar40,auVar40,0);
  bVar29 = false;
  iVar32 = -(uint)(CONCAT13(in_XMM2_Bd,CONCAT12(in_XMM2_Bc,CONCAT11(in_XMM2_Bb,in_XMM2_Ba))) ==
                  CONCAT13(in_XMM2_Bd,CONCAT12(in_XMM2_Bc,CONCAT11(in_XMM2_Bb,in_XMM2_Ba))));
  cVar44 = (char)iVar32;
  cVar45 = (char)((uint)iVar32 >> 8);
  cVar46 = (char)((uint)iVar32 >> 0x10);
  cVar47 = (char)((uint)iVar32 >> 0x18);
  iVar32 = -(uint)(CONCAT13(in_XMM2_Bh,CONCAT12(in_XMM2_Bg,CONCAT11(in_XMM2_Bf,in_XMM2_Be))) ==
                  CONCAT13(in_XMM2_Bh,CONCAT12(in_XMM2_Bg,CONCAT11(in_XMM2_Bf,in_XMM2_Be))));
  cVar48 = (char)iVar32;
  cVar49 = (char)((uint)iVar32 >> 8);
  cVar50 = (char)((uint)iVar32 >> 0x10);
  bVar39 = (byte)((uint)iVar32 >> 0x18);
  iVar32 = -(uint)(CONCAT13(in_XMM2_Bl,CONCAT12(in_XMM2_Bk,CONCAT11(in_XMM2_Bj,in_XMM2_Bi))) ==
                  CONCAT13(in_XMM2_Bl,CONCAT12(in_XMM2_Bk,CONCAT11(in_XMM2_Bj,in_XMM2_Bi))));
  cVar51 = (char)iVar32;
  cVar52 = (char)((uint)iVar32 >> 8);
  cVar53 = (char)((uint)iVar32 >> 0x10);
  cVar54 = (char)((uint)iVar32 >> 0x18);
  iVar32 = -(uint)(CONCAT13(in_XMM2_Bp,CONCAT12(in_XMM2_Bo,CONCAT11(in_XMM2_Bn,in_XMM2_Bm))) ==
                  CONCAT13(in_XMM2_Bp,CONCAT12(in_XMM2_Bo,CONCAT11(in_XMM2_Bn,in_XMM2_Bm))));
  cVar55 = (char)iVar32;
  cVar56 = (char)((uint)iVar32 >> 8);
  cVar57 = (char)((uint)iVar32 >> 0x10);
  bVar58 = (byte)((uint)iVar32 >> 0x18);
  lVar36 = 0;
  do {
    uVar34 = uVar34 & uVar5;
    auVar1 = *(undefined1 (*) [16])(*pauVar4 + uVar34);
    auVar41[0] = -(auVar1[0] == auVar40[0]);
    auVar41[1] = -(auVar1[1] == auVar40[1]);
    auVar41[2] = -(auVar1[2] == auVar40[2]);
    auVar41[3] = -(auVar1[3] == auVar40[3]);
    auVar41[4] = -(auVar1[4] == auVar40[4]);
    auVar41[5] = -(auVar1[5] == auVar40[5]);
    auVar41[6] = -(auVar1[6] == auVar40[6]);
    auVar41[7] = -(auVar1[7] == auVar40[7]);
    auVar41[8] = -(auVar1[8] == auVar40[0]);
    auVar41[9] = -(auVar1[9] == auVar40[1]);
    auVar41[10] = -(auVar1[10] == auVar40[2]);
    auVar41[0xb] = -(auVar1[0xb] == auVar40[3]);
    auVar41[0xc] = -(auVar1[0xc] == auVar40[4]);
    auVar41[0xd] = -(auVar1[0xd] == auVar40[5]);
    bVar43 = auVar1[0xf];
    auVar41[0xe] = -(auVar1[0xe] == auVar40[6]);
    auVar41[0xf] = -(bVar43 == auVar40[7]);
    uVar31 = (ushort)(SUB161(auVar41 >> 7,0) & 1) | (ushort)(SUB161(auVar41 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar41 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar41 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar41 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar41 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar41 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar41 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar41 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar41 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar41 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar41 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar41 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar41 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar41 >> 0x77,0) & 1) << 0xe | (ushort)(auVar41[0xf] >> 7) << 0xf;
    uVar38 = (uint)uVar31;
    if (uVar31 != 0) {
      do {
        uVar33 = 0;
        for (uVar7 = uVar38; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
          uVar33 = uVar33 + 1;
        }
        uVar35 = uVar33 + uVar34 & uVar5;
        if ((lVar3 == *(long *)pauVar4[uVar35 * -5 + -4]) &&
           (iVar32 = (*(code *)puVar30)(lVar2,*(undefined8 *)(pauVar4[uVar35 * -5 + -5] + 8)),
           iVar32 == 0)) {
          param_1[6] = *(undefined8 *)(pauVar4[uVar35 * -5 + -1] + 8);
          uVar6 = *(undefined8 *)(pauVar4[uVar35 * -5 + -4] + 8);
          uVar23 = *(undefined8 *)pauVar4[uVar35 * -5 + -3];
          uVar24 = *(undefined8 *)(pauVar4[uVar35 * -5 + -3] + 8);
          uVar25 = *(undefined8 *)pauVar4[uVar35 * -5 + -2];
          uVar26 = *(undefined8 *)pauVar4[uVar35 * -5 + -1];
          param_1[4] = *(undefined8 *)(pauVar4[uVar35 * -5 + -2] + 8);
          param_1[5] = uVar26;
          param_1[2] = uVar24;
          param_1[3] = uVar25;
          *param_1 = uVar6;
          param_1[1] = uVar23;
          *(undefined8 *)(pauVar4[uVar35 * -5 + -1] + 8) = param_4[6];
          uVar6 = *param_4;
          uVar23 = param_4[1];
          uVar24 = param_4[2];
          uVar25 = param_4[3];
          uVar8 = *(undefined1 *)((long)param_4 + 0x21);
          uVar9 = *(undefined1 *)((long)param_4 + 0x22);
          uVar10 = *(undefined1 *)((long)param_4 + 0x23);
          uVar11 = *(undefined1 *)((long)param_4 + 0x24);
          uVar12 = *(undefined1 *)((long)param_4 + 0x25);
          uVar13 = *(undefined1 *)((long)param_4 + 0x26);
          uVar14 = *(undefined1 *)((long)param_4 + 0x27);
          uVar15 = *(undefined1 *)(param_4 + 5);
          uVar16 = *(undefined1 *)((long)param_4 + 0x29);
          uVar17 = *(undefined1 *)((long)param_4 + 0x2a);
          uVar18 = *(undefined1 *)((long)param_4 + 0x2b);
          uVar19 = *(undefined1 *)((long)param_4 + 0x2c);
          uVar20 = *(undefined1 *)((long)param_4 + 0x2d);
          uVar21 = *(undefined1 *)((long)param_4 + 0x2e);
          uVar22 = *(undefined1 *)((long)param_4 + 0x2f);
          pauVar4[uVar35 * -5 + -2][8] = *(undefined1 *)(param_4 + 4);
          pauVar4[uVar35 * -5 + -2][9] = uVar8;
          pauVar4[uVar35 * -5 + -2][10] = uVar9;
          pauVar4[uVar35 * -5 + -2][0xb] = uVar10;
          pauVar4[uVar35 * -5 + -2][0xc] = uVar11;
          pauVar4[uVar35 * -5 + -2][0xd] = uVar12;
          pauVar4[uVar35 * -5 + -2][0xe] = uVar13;
          pauVar4[uVar35 * -5 + -2][0xf] = uVar14;
          pauVar4[uVar35 * -5 + -1][0] = uVar15;
          pauVar4[uVar35 * -5 + -1][1] = uVar16;
          pauVar4[uVar35 * -5 + -1][2] = uVar17;
          pauVar4[uVar35 * -5 + -1][3] = uVar18;
          pauVar4[uVar35 * -5 + -1][4] = uVar19;
          pauVar4[uVar35 * -5 + -1][5] = uVar20;
          pauVar4[uVar35 * -5 + -1][6] = uVar21;
          pauVar4[uVar35 * -5 + -1][7] = uVar22;
          *(undefined8 *)(pauVar4[uVar35 * -5 + -3] + 8) = uVar24;
          *(undefined8 *)pauVar4[uVar35 * -5 + -2] = uVar25;
          *(undefined8 *)(pauVar4[uVar35 * -5 + -4] + 8) = uVar6;
          *(undefined8 *)pauVar4[uVar35 * -5 + -3] = uVar23;
          if (*param_3 == 0) {
            return;
          }
          (*(code *)PTR_free_00713af8)(lVar2);
          return;
        }
        uVar31 = (ushort)(uVar38 - 1) & (ushort)uVar38;
        uVar38 = CONCAT22((short)(uVar38 - 1 >> 0x10),uVar31);
        iVar32 = -(uint)(CONCAT13(cVar47,CONCAT12(cVar46,CONCAT11(cVar45,cVar44))) ==
                        CONCAT13(cVar47,CONCAT12(cVar46,CONCAT11(cVar45,cVar44))));
        cVar44 = (char)iVar32;
        cVar45 = (char)((uint)iVar32 >> 8);
        cVar46 = (char)((uint)iVar32 >> 0x10);
        cVar47 = (char)((uint)iVar32 >> 0x18);
        iVar32 = -(uint)(CONCAT13(bVar39,CONCAT12(cVar50,CONCAT11(cVar49,cVar48))) ==
                        CONCAT13(bVar39,CONCAT12(cVar50,CONCAT11(cVar49,cVar48))));
        cVar48 = (char)iVar32;
        cVar49 = (char)((uint)iVar32 >> 8);
        cVar50 = (char)((uint)iVar32 >> 0x10);
        bVar39 = (byte)((uint)iVar32 >> 0x18);
        iVar32 = -(uint)(CONCAT13(cVar54,CONCAT12(cVar53,CONCAT11(cVar52,cVar51))) ==
                        CONCAT13(cVar54,CONCAT12(cVar53,CONCAT11(cVar52,cVar51))));
        cVar51 = (char)iVar32;
        cVar52 = (char)((uint)iVar32 >> 8);
        cVar53 = (char)((uint)iVar32 >> 0x10);
        cVar54 = (char)((uint)iVar32 >> 0x18);
        iVar32 = -(uint)(CONCAT13(bVar58,CONCAT12(cVar57,CONCAT11(cVar56,cVar55))) ==
                        CONCAT13(bVar58,CONCAT12(cVar57,CONCAT11(cVar56,cVar55))));
        cVar55 = (char)iVar32;
        cVar56 = (char)((uint)iVar32 >> 8);
        cVar57 = (char)((uint)iVar32 >> 0x10);
        bVar58 = (byte)((uint)iVar32 >> 0x18);
      } while (uVar31 != 0);
    }
    if (bVar29) {
LAB_004c9b5e:
      auVar59[0] = -(auVar1[0] == cVar44);
      auVar59[1] = -(auVar1[1] == cVar45);
      auVar59[2] = -(auVar1[2] == cVar46);
      auVar59[3] = -(auVar1[3] == cVar47);
      auVar59[4] = -(auVar1[4] == cVar48);
      auVar59[5] = -(auVar1[5] == cVar49);
      auVar59[6] = -(auVar1[6] == cVar50);
      auVar59[7] = -(auVar1[7] == bVar39);
      auVar59[8] = -(auVar1[8] == cVar51);
      auVar59[9] = -(auVar1[9] == cVar52);
      auVar59[10] = -(auVar1[10] == cVar53);
      auVar59[0xb] = -(auVar1[0xb] == cVar54);
      auVar59[0xc] = -(auVar1[0xc] == cVar55);
      auVar59[0xd] = -(auVar1[0xd] == cVar56);
      auVar59[0xe] = -(auVar1[0xe] == cVar57);
      auVar59[0xf] = -(bVar43 == bVar58);
      if ((((((((((((((((SUB161(auVar59 >> 7,0) & 1) != 0 || (SUB161(auVar59 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar59 >> 0x17,0) & 1) != 0) || (SUB161(auVar59 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar59 >> 0x27,0) & 1) != 0) || (SUB161(auVar59 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar59 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar59 >> 0x3f,0) & 1) != 0) || (SUB161(auVar59 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar59 >> 0x4f,0) & 1) != 0) || (SUB161(auVar59 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar59 >> 0x5f,0) & 1) != 0) || (SUB161(auVar59 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar59 >> 0x6f,0) & 1) != 0) || (SUB161(auVar59 >> 0x77,0) & 1) != 0) ||
          auVar59[0xf] < '\0') {
        bVar39 = (*pauVar4)[local_d8];
        if (-1 < (char)bVar39) {
          auVar40 = *pauVar4;
          uVar38 = 0;
          for (uVar33 = (uint)(ushort)((ushort)(SUB161(auVar40 >> 7,0) & 1) |
                                       (ushort)(SUB161(auVar40 >> 0xf,0) & 1) << 1 |
                                       (ushort)(SUB161(auVar40 >> 0x17,0) & 1) << 2 |
                                       (ushort)(SUB161(auVar40 >> 0x1f,0) & 1) << 3 |
                                       (ushort)(SUB161(auVar40 >> 0x27,0) & 1) << 4 |
                                       (ushort)(SUB161(auVar40 >> 0x2f,0) & 1) << 5 |
                                       (ushort)(SUB161(auVar40 >> 0x37,0) & 1) << 6 |
                                       (ushort)(SUB161(auVar40 >> 0x3f,0) & 1) << 7 |
                                       (ushort)(SUB161(auVar40 >> 0x47,0) & 1) << 8 |
                                       (ushort)(SUB161(auVar40 >> 0x4f,0) & 1) << 9 |
                                       (ushort)(SUB161(auVar40 >> 0x57,0) & 1) << 10 |
                                       (ushort)(SUB161(auVar40 >> 0x5f,0) & 1) << 0xb |
                                       (ushort)(SUB161(auVar40 >> 0x67,0) & 1) << 0xc |
                                       (ushort)(SUB161(auVar40 >> 0x6f,0) & 1) << 0xd |
                                       (ushort)(SUB161(auVar40 >> 0x77,0) & 1) << 0xe |
                                      (ushort)(byte)(auVar40[0xf] >> 7) << 0xf); (uVar33 & 1) == 0;
              uVar33 = uVar33 >> 1 | 0x80000000) {
            uVar38 = uVar38 + 1;
          }
          local_d8 = (ulong)uVar38;
          bVar39 = (*pauVar4)[local_d8];
        }
        lVar2 = param_3[2];
        lVar3 = *param_3;
        lVar36 = param_3[1];
        uVar23 = *param_4;
        uVar24 = param_4[1];
        uVar25 = param_4[2];
        uVar26 = param_4[3];
        uVar27 = param_4[4];
        uVar28 = param_4[5];
        uVar6 = param_4[6];
        bVar37 = bVar37 >> 1;
        (*pauVar4)[local_d8] = bVar37;
        pauVar4[1][local_d8 - 0x10 & uVar5] = bVar37;
        lVar42 = param_2[3] - DAT_00152fa8;
        param_2[2] = param_2[2] - (ulong)(bVar39 & 1);
        param_2[3] = lVar42;
        *(undefined8 *)pauVar4[local_d8 * -5 + -1] = uVar28;
        *(undefined8 *)(pauVar4[local_d8 * -5 + -1] + 8) = uVar6;
        *(undefined8 *)pauVar4[local_d8 * -5 + -2] = uVar26;
        *(undefined8 *)(pauVar4[local_d8 * -5 + -2] + 8) = uVar27;
        *(undefined8 *)pauVar4[local_d8 * -5 + -3] = uVar24;
        *(undefined8 *)(pauVar4[local_d8 * -5 + -3] + 8) = uVar25;
        *(long *)pauVar4[local_d8 * -5 + -4] = lVar2;
        *(undefined8 *)(pauVar4[local_d8 * -5 + -4] + 8) = uVar23;
        *(long *)pauVar4[local_d8 * -5 + -5] = lVar3;
        *(long *)(pauVar4[local_d8 * -5 + -5] + 8) = lVar36;
        *param_1 = 0xffffffffffffffff;
        return;
      }
      bVar29 = true;
    }
    else {
      uVar31 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe | (ushort)(bVar43 >> 7) << 0xf;
      if (uVar31 != 0) {
        uVar38 = 0;
        for (uVar33 = (uint)uVar31; (uVar33 & 1) == 0; uVar33 = uVar33 >> 1 | 0x80000000) {
          uVar38 = uVar38 + 1;
        }
        local_d8 = uVar38 + uVar34 & uVar5;
        goto LAB_004c9b5e;
      }
      bVar29 = false;
    }
    uVar34 = uVar34 + lVar36 + 0x10;
    lVar36 = lVar36 + 0x10;
  } while( true );
}

