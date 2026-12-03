// FUN_003a7be0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x003aa7c5) overlaps instruction at (ram,0x003aa7c1)
    */
/* WARNING: Type propagation algorithm not settling */

ulong FUN_003a7be0(byte *******param_1,byte *******param_2,byte *******param_3,undefined8 param_4,
                  byte *******param_5,byte *******param_6)

{
  undefined8 *puVar1;
  byte ******ppppppbVar2;
  long lVar3;
  void *pvVar4;
  long *plVar5;
  undefined8 uVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  byte *****pppppbVar11;
  byte *******pppppppbVar12;
  byte *******pppppppbVar13;
  byte ****ppppbVar14;
  byte bVar15;
  char cVar16;
  byte bVar17;
  char cVar18;
  uint uVar19;
  undefined4 uVar20;
  int iVar21;
  uint uVar22;
  char *pcVar23;
  byte *pbVar24;
  byte ******ppppppbVar25;
  byte ******ppppppbVar26;
  byte *******pppppppbVar27;
  ulong uVar28;
  long lVar29;
  uint *puVar30;
  byte *****pppppbVar31;
  byte *****pppppbVar32;
  byte ******ppppppbVar33;
  byte *******pppppppbVar34;
  byte *******extraout_RDX;
  byte *****pppppbVar35;
  byte ****ppppbVar36;
  undefined1 *puVar37;
  byte ****ppppbVar38;
  byte ****ppppbVar39;
  byte ****ppppbVar40;
  byte *******unaff_RBP;
  undefined4 *puVar41;
  byte *******in_R11;
  byte *******unaff_R12;
  byte *******unaff_R13;
  byte *******unaff_R14;
  byte *******pppppppbVar42;
  long lVar43;
  byte *****pppppbVar44;
  byte *******pppppppbVar45;
  long in_FS_OFFSET;
  bool bVar46;
  undefined1 auVar47 [16];
  undefined1 auStack_19f0 [8];
  byte ******ppppppbStack_19e8;
  byte ******appppppbStack_19e0 [2];
  byte ******ppppppbStack_19d0;
  undefined8 uStack_19c8;
  undefined8 uStack_19c0;
  byte *******pppppppbStack_19b8;
  byte ******ppppppbStack_19b0;
  uint uStack_1998;
  byte *******pppppppbStack_1990;
  byte *******pppppppbStack_1978;
  undefined *puStack_1970;
  byte ****ppppbStack_1968;
  byte *******local_1960;
  undefined8 uStack_1958;
  undefined8 uStack_1950;
  byte *******local_1948;
  byte *******pppppppbStack_1940;
  byte *******pppppppbStack_1938;
  byte *******pppppppbStack_1930;
  byte *******pppppppbStack_1928;
  byte ******ppppppbStack_1920;
  byte *******pppppppbStack_1918;
  byte *******pppppppbStack_1910;
  byte *******local_1908;
  undefined8 uStack_1900;
  undefined8 uStack_18f8;
  byte *******pppppppbStack_18f0;
  byte *******pppppppbStack_18e8;
  byte *******pppppppbStack_18e0;
  byte *******pppppppbStack_18d8;
  uint uStack_18d0;
  uint uStack_18cc;
  uint uStack_18c8;
  uint uStack_18c4;
  uint uStack_18c0;
  uint uStack_18bc;
  byte *******pppppppbStack_18b8;
  byte *******pppppppbStack_18b0;
  byte *******pppppppbStack_18a8;
  byte *******pppppppbStack_18a0;
  byte *******pppppppbStack_1898;
  byte *******pppppppbStack_1890;
  byte *******pppppppbStack_1888;
  byte *******pppppppbStack_1880;
  byte *******pppppppbStack_1878;
  undefined1 auStack_1870 [2040];
  byte *******pppppppbStack_1078;
  byte *******pppppppbStack_1070;
  byte *******pppppppbStack_1068;
  byte ******ppppppbStack_1060;
  byte *******pppppppbStack_1058;
  byte *******pppppppbStack_1050;
  byte *******pppppppbStack_1048;
  byte *******pppppppbStack_1040;
  byte *******pppppppbStack_1038;
  byte *******local_1030;
  byte *******pppppppbStack_1028;
  byte *******pppppppbStack_1020;
  byte *******pppppppbStack_1018;
  undefined1 auStack_1010 [2032];
  undefined1 auStack_820 [2032];
  
  local_1030 = (byte *******)0x0;
  ppppbVar38 = (byte ****)&ppppbStack_1968;
  ppppbVar36 = (byte ****)&ppppbStack_1968;
  ppppbVar40 = (byte ****)&ppppbStack_1968;
  local_1948 = param_1;
  puVar30 = (uint *)&DAT_001593ac;
  pcVar23 = &DAT_001593ac + *(int *)(&DAT_001593ac + (ulong)*(byte *)(param_2 + 0x14) * 4);
  local_1960 = param_2;
  local_1908 = param_3;
  bVar17 = (byte)pcVar23;
  pppppppbVar34 = param_2;
  ppppbVar39 = (byte ****)&ppppbStack_1968;
  pppppppbVar42 = param_1;
  pppppppbVar27 = unaff_R13;
  pppppppbVar45 = param_3;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(byte *)(param_2 + 0x14)) {
  case 0:
    *(byte *)((long)param_2 + 0xa9) = 0;
    pbVar24 = (byte *)((long)param_2 + 0xa1);
    pbVar24[0] = 0;
    pbVar24[1] = 0;
    pbVar24[2] = 0;
    pbVar24[3] = 0;
    pbVar24[4] = 0;
    pbVar24[5] = 0;
    pbVar24[6] = 0;
    pbVar24[7] = 0;
    param_2[0xb] = param_2[6];
    param_2[0xc] = param_2[7];
    param_2[0xd] = param_2[8];
    ppppppbVar25 = *param_2;
    ppppppbVar26 = param_2[1];
    *(uint *)(param_2 + 0xe) = *(uint *)(param_2 + 9);
    *(uint *)((long)param_2 + 0x74) = *(uint *)((long)param_2 + 0x4c);
    *(uint *)(param_2 + 0xf) = *(uint *)(param_2 + 10);
    *(uint *)((long)param_2 + 0x7c) = *(uint *)((long)param_2 + 0x54);
    ppppppbVar33 = param_2[4];
    ppppppbVar2 = param_2[5];
    pppppppbVar42 = (byte *******)0x602020190;
    if (*(byte *)(param_2 + 2) == 0) {
code_r0x003a7cf4:
      if (ppppppbVar33 != (byte ******)0x0) {
        if (ppppppbVar2 != (byte ******)0x0 && 0x15176 < (long)ppppppbVar2 - 10U) {
          pppppppbStack_1890 = (byte *******)0x34;
          pppppppbStack_1898 = (byte *******)0x16e145;
          pppppppbStack_18a8 = (byte *******)&DAT_00000010;
          pppppppbStack_1940 = (byte *******)0x1530e0;
          goto code_r0x003a7fbc;
        }
        param_2[0xb][0xb] = (byte *****)ppppppbVar2;
      }
      ppppppbVar33 = param_2[0xe];
      if ((byte *****)((long)ppppppbVar33 - 1U) < param_2[0xb][8]) {
        if (ppppppbVar25 == (byte ******)0x0) {
          ppppppbVar26 = (byte ******)param_2[0xb][10];
          ppppppbVar33 = param_2[0xe];
        }
        if (ppppppbVar33 < ppppppbVar26) {
          ppppppbVar26 = ppppppbVar33;
        }
        param_2[0xb][9] = (byte *****)ppppppbVar33;
        param_2[0xb][10] = (byte *****)ppppppbVar26;
        ppppppbVar25 = param_2[0xb];
        pppppppbVar42 = (byte *******)(ppppppbVar25 + 0xa7);
        LOCK();
        bVar46 = *(int *)(ppppppbVar25 + 0xa7) == 0;
        if (bVar46) {
          *(int *)(ppppppbVar25 + 0xa7) = 1;
        }
        UNLOCK();
        if (bVar46) {
          if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto code_r0x003a7ff8;
code_r0x003a7d9c:
          uVar19 = 0;
          cVar18 = *(char *)((long)ppppppbVar25 + 0x53c);
        }
        else {
          puStack_1970 = &UNK_003a7fde;
          FUN_00694de0(pppppppbVar42);
          if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto code_r0x003a7d9c;
code_r0x003a7ff8:
          puStack_1970 = &UNK_003a7ffd;
          uVar19 = FUN_00694c00();
          uVar19 = uVar19 ^ 1;
          cVar18 = *(char *)((long)ppppppbVar25 + 0x53c);
        }
        uStack_1958 = pppppppbVar42;
        if (cVar18 != '\0') {
                    /* WARNING: Read-only address (ram,0x001593d0) is written */
                    /* WARNING: Read-only address (ram,0x0015b919) is written */
          uStack_18d0._1_3_ = (undefined3)(uStack_18d0 >> 8);
          uStack_18d0 = CONCAT31(uStack_18d0._1_3_,(char)uVar19);
                    /* WARNING: Subroutine does not return */
          puStack_1970 = &LAB_003a8052;
          pppppppbStack_18d8 = pppppppbVar42;
          FUN_0065c9e0("account pool poisoned",0x15,&pppppppbStack_18d8,&PTR_FUN_0070a308,
                       &PTR_s_src_pool_rs_00708798);
        }
                    /* WARNING: Read-only address (ram,0x001593d0) is written */
                    /* WARNING: Read-only address (ram,0x0015b919) is written */
        uStack_1950 = (byte *******)CONCAT44(uStack_1950._4_4_,uVar19);
        pppppppbStack_1078 = (byte *******)0x0;
        pppppppbStack_1070 = (byte *******)&DAT_00000008;
        pppppppbStack_1068 = (byte *******)0x0;
        param_5 = (byte *******)&pppppppbStack_1078;
        puStack_1970 = &LAB_003a7e08;
        FUN_005909c0(ppppppbVar25 + 0xa8,param_2[0xe],(*param_2[0xc])[0x67],(*param_2[0xc])[0x68]);
        pppppbVar31 = ppppppbVar25[0xab];
        if (param_2[0xe] < (byte ******)((long)ppppppbVar25[0xbe] + (long)pppppbVar31)) {
          do {
            if (pppppbVar31 == (byte *****)0x0) break;
            ppppppbVar25[0xab] = (byte *****)((long)pppppbVar31 + -1);
            pppppbVar44 = (byte *****)((long)pppppbVar31 + -1 + (long)ppppppbVar25[0xaa]);
            pppppbVar31 = ppppppbVar25[0xa8];
            if (pppppbVar44 < pppppbVar31) {
              pppppbVar31 = (byte *****)0x0;
            }
            lVar29 = (long)pppppbVar44 - (long)pppppbVar31;
            pppppppbVar42 = (byte *******)ppppppbVar25[0xa9][lVar29 * 0x10b];
            if (pppppppbVar42 == (byte *******)0x2) break;
            puStack_1970 = (undefined *)0x3a7ee2;
            pppppppbStack_18d8 = pppppppbVar42;
            memcpy(&uStack_18d0,ppppppbVar25[0xa9] + lVar29 * 0x10b + 1,0x850);
            pppppppbVar42 = pppppppbStack_1068;
            if (pppppppbStack_1068 == pppppppbStack_1078) {
              puStack_1970 = (undefined *)0x3a7f05;
              FUN_004ea4e0(&pppppppbStack_1078);
            }
            puStack_1970 = (undefined *)0x3a7e5a;
            memcpy(pppppppbStack_1070 + (long)pppppppbVar42 * 0x10b,&pppppppbStack_18d8,0x858);
            pppppppbStack_1068 = (byte *******)((long)pppppppbVar42 + 1);
            pppppbVar31 = ppppppbVar25[0xab];
          } while (param_2[0xe] < (byte ******)((long)ppppppbVar25[0xbe] + (long)pppppbVar31));
        }
        unaff_R12 = pppppppbStack_1068;
        unaff_R13 = pppppppbStack_1070;
        param_3 = pppppppbStack_1078;
        if (((char)uStack_1950 == '\0') && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
          puStack_1970 = (undefined *)0x3a8078;
          cVar18 = FUN_00694c00();
          if (cVar18 == '\0') {
            *(undefined1 *)((long)ppppppbVar25 + 0x53c) = 1;
          }
        }
        goto LAB_003a7f61;
      }
      pppppppbStack_1890 = (byte *******)&DAT_00000031;
      pppppppbStack_1898 = (byte *******)0x16e18d;
      pppppppbStack_18a8 = (byte *******)0x14;
      pppppppbStack_1940 = (byte *******)0x16e179;
    }
    else {
      param_6 = (byte *******)((long)param_2[3] + -0x41);
      if ((byte *******)0xffffffffffffffbf < param_6) {
        param_2[6][8] = (byte *****)param_2[3];
        goto code_r0x003a7cf4;
      }
      pppppppbStack_1890 = (byte *******)0x25;
      pppppppbStack_1898 = (byte *******)0x16e120;
      pppppppbStack_18a8 = (byte *******)0x13;
      pppppppbStack_1940 = (byte *******)0x16e10d;
    }
code_r0x003a7fbc:
    uStack_1950 = (byte *******)0xffffffffffffffff;
    uStack_1958 = (byte *******)0x0;
    ppppppbStack_1920 = (byte ******)0x0;
    param_3 = (byte *******)0xffffffffffffffff;
    pppppppbStack_1888 = (byte *******)0x0;
    pppppppbStack_1928 = in_R11;
    break;
  case 1:
    goto code_r0x003a8099;
  case 2:
    puStack_1970 = &UNK_003a8099;
    FUN_0065cd50(&UNK_007087b0);
    goto code_r0x003a8099;
  case 3:
    goto code_r0x003a87eb;
  case 4:
code_r0x003a8957:
    puStack_1970 = (undefined *)0x3a8969;
    ppppppbVar25 = (byte ******)FUN_003a1e30(param_2 + 0x16,*param_3);
    if (ppppppbVar25 == (byte ******)0x0) {
      *local_1948 = (byte ******)0xffffffffffffffff;
      uVar28 = 4;
      goto LAB_003a92f3;
    }
    param_2[0x10] = ppppppbVar25;
    if (((*(byte *)(param_2 + 0x24) == 3) && (*(byte *)(param_2 + 0x23) == 3)) &&
       (*(byte *)(param_2 + 0x1a) == 4)) {
      puStack_1970 = (undefined *)0x3a89a0;
      FUN_006e1d10(param_2 + 0x1b);
      if (param_2[0x1c] != (byte ******)0x0) {
        puStack_1970 = &LAB_003a89b6;
        (*(code *)param_2[0x1c][3])(param_2[0x1d]);
      }
    }
    pppppppbVar42 = (byte *******)param_2[0xb];
    unaff_R12 = pppppppbVar42 + 0x5c;
    LOCK();
    bVar46 = *(uint *)(pppppppbVar42 + 0x5c) == 0;
    if (bVar46) {
      *(uint *)(pppppppbVar42 + 0x5c) = 1;
    }
    UNLOCK();
    if (bVar46) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_003a93f3;
LAB_003a89f1:
      bVar15 = 0;
      bVar17 = *(byte *)((long)pppppppbVar42 + 0x2e4);
    }
    else {
      puStack_1970 = (undefined *)0x3a93d9;
      FUN_00694de0(unaff_R12);
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_003a89f1;
LAB_003a93f3:
      puStack_1970 = (undefined *)0x3a93f8;
      bVar15 = FUN_00694c00();
      bVar15 = bVar15 ^ 1;
      bVar17 = *(byte *)((long)pppppppbVar42 + 0x2e4);
    }
    if (bVar17 != 0) {
                    /* WARNING: Read-only address (ram,0x001593d0) is written */
                    /* WARNING: Read-only address (ram,0x0015b919) is written */
      uStack_18d0._1_3_ = (undefined3)(uStack_18d0 >> 8);
      uStack_18d0 = CONCAT31(uStack_18d0._1_3_,bVar15);
                    /* WARNING: Subroutine does not return */
      puStack_1970 = &UNK_003a9440;
      pppppppbStack_18d8 = unaff_R12;
      FUN_0065c9e0("acp pool state poisoned",0x17,&pppppppbStack_18d8,&PTR_FUN_0070a2e8,
                   &PTR_s_src_pool_rs_007087f8);
    }
                    /* WARNING: Read-only address (ram,0x001593d0) is written */
                    /* WARNING: Read-only address (ram,0x0015b919) is written */
    ppppppbVar25 = pppppppbVar42[0x9f];
    if (((ppppppbVar25 == (byte ******)0x0) || (*(char *)(ppppppbVar25[0x58] + 2) == '\0')) ||
       (*(char *)((long)ppppppbVar25 + 0x6d4) != '\0')) {
      unaff_RBP = (byte *******)0x0;
    }
    else {
      unaff_RBP = (byte *******)
                  CONCAT71((int7)((ulong)unaff_RBP >> 8),
                           ppppppbVar25[0x89] <
                           (byte *****)
                           ((long)ppppppbVar25[0x3f] +
                           (ulong)(ppppppbVar25[0x3f] == (byte *****)0x0)));
    }
    if ((bVar15 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
      puStack_1970 = (undefined *)0x3a9555;
      cVar18 = FUN_00694c00();
      if (cVar18 == '\0') {
        *(byte *)((long)pppppppbVar42 + 0x2e4) = 1;
      }
    }
    LOCK();
    uVar19 = *(uint *)unaff_R12;
    *(uint *)unaff_R12 = 0;
    UNLOCK();
    if (uVar19 == 2) {
      puStack_1970 = (undefined *)0x3a945f;
      syscall(0xca);
    }
    if ((char)unaff_RBP == '\0') {
      param_2[0x308] = (byte ******)0x80000000;
      *(uint *)(param_2 + 0x321) = *(uint *)(param_2 + 0xb);
      *(uint *)((long)param_2 + 0x190c) = *(uint *)((long)param_2 + 0x5c);
      *(uint *)(param_2 + 0x322) = *(uint *)(param_2 + 0xc);
      *(uint *)((long)param_2 + 0x1914) = *(uint *)((long)param_2 + 100);
      param_2[0x323] = param_2[0xd];
      ((byte *)((long)param_2 + 0x1927))[0] = 0;
      ((byte *)((long)param_2 + 0x1927))[1] = 1;
      goto code_r0x003a8a90;
    }
    goto LAB_003a9235;
  case 5:
code_r0x003a8a90:
    puStack_1970 = (undefined *)0x3a8aaa;
    FUN_003ce890(&pppppppbStack_18d8,param_2 + 0x16,param_3);
    if (pppppppbStack_18d8 == (byte *******)0xffffffffffffffff) {
      *local_1948 = (byte ******)0xffffffffffffffff;
      uVar28 = 5;
      goto LAB_003a92f3;
    }
    uStack_1958 = pppppppbStack_18d8;
    pppppppbStack_1918 = (byte *******)CONCAT44(uStack_18cc,uStack_18d0);
    ppppppbStack_1920 = (byte ******)CONCAT44(uStack_18c4,uStack_18c8);
    pppppppbStack_1928 = (byte *******)CONCAT44(uStack_18bc,uStack_18c0);
    uStack_1950 = pppppppbStack_18b8;
    pppppppbStack_1940 = pppppppbStack_18b0;
    pppppppbStack_1930 = pppppppbStack_18a0;
    pppppppbStack_1910 = pppppppbStack_1898;
    pppppppbStack_1938 = pppppppbStack_1890;
    puStack_1970 = &LAB_003a8b49;
    FUN_0026c910(param_2 + 0x16);
    if ((int)uStack_1958 == 2) {
      param_2[0x16] = (byte ******)pppppppbStack_18a8;
      *(byte *)((long)param_2 + 0xa2) = 1;
      param_2[0x17] = (byte ******)pppppppbStack_1930;
      *(undefined2 *)(param_2 + 0x15) = 0x101;
      uStack_1900 = pppppppbStack_1918;
      uStack_18f8 = ppppppbStack_1920;
      pppppppbStack_18f0 = pppppppbStack_1928;
      pppppppbStack_18e8 = uStack_1950;
      pppppppbStack_18e0 = pppppppbStack_1940;
      *(byte *)((long)param_2 + 0xa7) = 1;
      ppppppbVar25 = pppppppbStack_18a8[0x43];
      if (ppppppbVar25 == (byte ******)0x0) {
        ppppppbVar26 = (byte ******)0x1;
      }
      else {
        ppppppbVar33 = pppppppbStack_18a8[0x42];
        puStack_1970 = (undefined *)0x3a8bd8;
        ppppppbVar26 = malloc((size_t)ppppppbVar25);
        if (ppppppbVar26 == (byte ******)0x0) {
                    /* WARNING: Subroutine does not return */
          puStack_1970 = &UNK_003a9591;
          FUN_006516ab(1,ppppppbVar25);
        }
        puStack_1970 = (undefined *)0x3a8bf3;
        memcpy(ppppppbVar26,ppppppbVar33,(size_t)ppppppbVar25);
      }
      param_2[0x18] = ppppppbVar25;
      param_2[0x19] = ppppppbVar26;
      param_2[0x1a] = ppppppbVar25;
      *(byte *)((long)param_2 + 0xa1) = 1;
      pppppppbVar42 = (byte *******)param_2[0xb];
      pppppppbVar27 = pppppppbVar42 + 0x5c;
      LOCK();
      bVar46 = *(uint *)(pppppppbVar42 + 0x5c) == 0;
      if (bVar46) {
        *(uint *)(pppppppbVar42 + 0x5c) = 1;
      }
      UNLOCK();
      if (!bVar46) {
        puStack_1970 = (undefined *)0x3a94bd;
        FUN_00694de0(pppppppbVar27);
      }
      pppppppbVar34 = pppppppbStack_1938;
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
        uStack_1958 = (byte *******)((ulong)uStack_1958 & 0xffffffff00000000);
        bVar17 = *(byte *)((long)pppppppbVar42 + 0x2e4);
      }
      else {
        puStack_1970 = (undefined *)0x3a94c7;
        uVar20 = FUN_00694c00();
        uStack_1958 = (byte *******)(CONCAT44(uStack_1958._4_4_,uVar20) ^ 1);
        bVar17 = *(byte *)((long)pppppppbVar42 + 0x2e4);
      }
      uStack_1950 = pppppppbVar27;
      if (bVar17 != 0) {
                    /* WARNING: Read-only address (ram,0x001593d0) is written */
                    /* WARNING: Read-only address (ram,0x0015b919) is written */
        uStack_18d0._1_3_ = (undefined3)(uStack_18d0 >> 8);
        uStack_18d0 = CONCAT31(uStack_18d0._1_3_,(char)uStack_1958);
                    /* WARNING: Subroutine does not return */
        puStack_1970 = &UNK_003a9521;
        pppppppbStack_18d8 = pppppppbVar27;
        FUN_0065c9e0("acp pool state poisoned",0x17,&pppppppbStack_18d8,&PTR_FUN_0070a2e8,
                     &PTR_s_src_pool_rs_00708810);
      }
                    /* WARNING: Read-only address (ram,0x001593d0) is written */
                    /* WARNING: Read-only address (ram,0x0015b919) is written */
      bVar17 = *(byte *)(pppppppbVar42 + 0xa1);
      *(byte *)((long)param_2 + 0xa9) = 0;
      ppppppbVar25 = param_2[0x16];
      if (bVar17 == 1) {
        ((byte *)((long)param_2 + 0xa7))[0] = 0;
        ((byte *)((long)param_2 + 0xa7))[1] = 0;
        uStack_1900._4_4_ = (uint)((ulong)uStack_1900 >> 0x20);
        uStack_18f8._4_4_ = (uint)((ulong)uStack_18f8 >> 0x20);
        *(uint *)(param_2 + 0x1b) = (uint)uStack_1900;
        *(uint *)((long)param_2 + 0xdc) = uStack_1900._4_4_;
        *(uint *)(param_2 + 0x1c) = (uint)uStack_18f8;
        *(uint *)((long)param_2 + 0xe4) = uStack_18f8._4_4_;
        param_2[0x1d] = (byte ******)pppppppbStack_18f0;
        param_2[0x1e] = (byte ******)pppppppbStack_18e8;
        param_2[0x1f] = (byte ******)pppppppbStack_18e0;
        param_2[0x20] = ppppppbVar25;
        param_2[0x21] = (byte ******)pppppppbStack_1910;
        param_2[0x22] = (byte ******)pppppppbVar34;
        lVar29 = 0x118;
        unaff_RBP = pppppppbStack_1888;
      }
      else {
        ppppppbVar26 = pppppppbVar42[0x9f];
        if (ppppppbVar26 != (byte ******)0x0) {
          LOCK();
          *ppppppbVar26 = (byte *****)((long)*ppppppbVar26 + -1);
          UNLOCK();
          if (*ppppppbVar26 == (byte *****)0x0) {
            puStack_1970 = &LAB_003a8e20;
            FUN_00554ca0(pppppppbVar42[0x9f]);
          }
        }
        pppppppbVar42[0x9f] = ppppppbVar25;
        ppppppbVar25 = (byte ******)(*param_2[0xc])[0x68];
        if (ppppppbVar25 == (byte ******)0x0) {
          ppppppbVar26 = (byte ******)0x1;
        }
        else {
          pppppppbStack_1940 = (byte *******)(*param_2[0xc])[0x67];
          puStack_1970 = (undefined *)0x3a8e53;
          ppppppbVar26 = malloc((size_t)ppppppbVar25);
          if (ppppppbVar26 == (byte ******)0x0) {
                    /* WARNING: Subroutine does not return */
            puStack_1970 = &LAB_003a95a0;
            FUN_006516ab(1,ppppppbVar25);
          }
          puStack_1970 = (undefined *)0x3a8e70;
          memcpy(ppppppbVar26,pppppppbStack_1940,(size_t)ppppppbVar25);
        }
        if (pppppppbVar42[0x5d] != (byte ******)0x0) {
          puStack_1970 = &LAB_003a8f34;
          free(pppppppbVar42[0x5e]);
        }
        pppppppbVar42[0x5d] = ppppppbVar25;
        pppppppbVar42[0x5e] = ppppppbVar26;
        pppppppbVar42[0x5f] = ppppppbVar25;
        *(byte *)((long)param_2 + 0xa2) = 0;
        ppppppbVar25 = param_2[0x17];
        ppppppbVar26 = pppppppbVar42[0xa0];
        if (ppppppbVar26 != (byte ******)0x0) {
          LOCK();
          *ppppppbVar26 = (byte *****)((long)*ppppppbVar26 + -1);
          UNLOCK();
          if (*ppppppbVar26 == (byte *****)0x0) {
            puStack_1970 = &LAB_003a8f75;
            FUN_00554d00(pppppppbVar42[0xa0]);
          }
        }
        pppppppbVar34 = pppppppbStack_1910;
        pppppppbVar27 = pppppppbStack_1938;
        pppppppbVar42[0xa0] = ppppppbVar25;
        *(byte *)((long)param_2 + 0xa7) = 0;
        if (0 < (long)pppppppbVar42[0x72]) {
          puStack_1970 = &LAB_003a8fab;
          free(pppppppbVar42[0x73]);
        }
        pppppppbVar42[0x72] = (byte ******)pppppppbVar34;
        pppppppbVar42[0x73] = (byte ******)pppppppbVar27;
        pppppppbVar42[0x74] = (byte ******)pppppppbStack_1888;
        *(byte *)((long)param_2 + 0xa1) = 0;
        pppppppbStack_1068 = (byte *******)param_2[0x1a];
        pppppppbStack_1078 = (byte *******)param_2[0x18];
        pppppppbStack_1070 = (byte *******)param_2[0x19];
        *(byte *)(param_2 + 0x15) = 0;
        puStack_1970 = (undefined *)0x3a9007;
        FUN_004de810(&pppppppbStack_18d8,pppppppbVar42 + 0x99,&pppppppbStack_1078,&uStack_1900);
        param_3 = local_1908;
        if (pppppppbStack_18d8 != (byte *******)0xffffffffffffffff) {
          puStack_1970 = &LAB_003a902b;
          FUN_0027b330(&pppppppbStack_18d8);
        }
        unaff_RBP = (byte *******)0xffffffffffffffff;
        lVar29 = 0xd8;
      }
      unaff_R12 = pppppppbVar42 + 0x5c;
      *(byte ********)((long)param_2 + lVar29) = unaff_RBP;
      if (((char)uStack_1958 == '\0') && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
        puStack_1970 = (undefined *)0x3a956f;
        cVar18 = FUN_00694c00();
        if (cVar18 == '\0') {
          *(byte *)((long)pppppppbVar42 + 0x2e4) = 1;
        }
      }
      LOCK();
      uVar19 = *(uint *)unaff_R12;
      *(uint *)unaff_R12 = 0;
      UNLOCK();
      if (uVar19 == 2) {
        puStack_1970 = (undefined *)0x3a953d;
        syscall(0xca);
        ppppppbVar25 = param_2[0x1b];
      }
      else {
        ppppppbVar25 = param_2[0x1b];
      }
      if (ppppppbVar25 != (byte ******)0xffffffffffffffff) {
        param_2[0x24] = param_2[0x20];
        *(byte *)((long)param_2 + 0xa6) = 1;
        param_2[0x25] = param_2[0x1b];
        param_2[0x26] = param_2[0x1c];
        *(uint *)(param_2 + 0x27) = *(uint *)(param_2 + 0x1d);
        *(uint *)((long)param_2 + 0x13c) = *(uint *)((long)param_2 + 0xec);
        *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x1e);
        *(uint *)((long)param_2 + 0x144) = *(uint *)((long)param_2 + 0xf4);
        param_2[0x29] = param_2[0x1f];
        *(byte *)((long)param_2 + 0xa5) = 1;
        param_2[0x2c] = param_2[0x23];
        *(uint *)(param_2 + 0x2a) = *(uint *)(param_2 + 0x21);
        *(uint *)((long)param_2 + 0x154) = *(uint *)((long)param_2 + 0x10c);
        *(uint *)(param_2 + 0x2b) = *(uint *)(param_2 + 0x22);
        *(uint *)((long)param_2 + 0x15c) = *(uint *)((long)param_2 + 0x114);
        param_2[0x2d] = param_2[0x20] + 2;
        *(byte *)(param_2 + 0x61) = 0;
        goto code_r0x003a90ea;
      }
      goto LAB_003a91d5;
    }
    ppppppbVar25 = param_2[0x10];
    LOCK();
    iVar21 = *(int *)ppppppbVar25;
    if (iVar21 == 0) {
      *(int *)ppppppbVar25 = 1;
    }
    UNLOCK();
    if (iVar21 == 0) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_003a94a9;
LAB_003a8c65:
      bVar17 = 0;
    }
    else {
      puStack_1970 = (undefined *)0x3a948f;
      FUN_00694de0(ppppppbVar25);
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_003a8c65;
LAB_003a94a9:
      puStack_1970 = (undefined *)0x3a94ae;
      bVar17 = FUN_00694c00();
      bVar17 = bVar17 ^ 1;
    }
    puStack_1970 = (undefined *)0x3a8c7f;
    FUN_006e1790(ppppppbVar25,1,ppppppbVar25,bVar17);
    pppppppbStack_1890 = pppppppbStack_1938;
    pppppppbStack_1898 = pppppppbStack_1910;
    local_1960 = param_2;
LAB_003a8c89:
    param_2 = local_1960;
    param_6 = pppppppbStack_1918;
    pppppppbVar42 = pppppppbStack_1880;
    param_3 = pppppppbStack_1930;
    break;
  case 6:
code_r0x003a90ea:
    puStack_1970 = (undefined *)0x3a90fc;
    cVar18 = FUN_0039e440(param_2 + 0x2d,param_3);
    if (cVar18 != '\0') {
      *local_1948 = (byte ******)0xffffffffffffffff;
      uVar28 = 6;
      goto LAB_003a92f3;
    }
    puStack_1970 = (undefined *)0x3a911b;
    FUN_00268060(param_2 + 0x2d);
    *(byte *)((long)param_2 + 0xa6) = 0;
    pppppppbStack_18b8 = (byte *******)param_2[0x29];
    pppppppbStack_18d8 = (byte *******)param_2[0x25];
    uStack_18d0 = *(uint *)(param_2 + 0x26);
    uStack_18cc = *(uint *)((long)param_2 + 0x134);
    uStack_18c8 = *(uint *)(param_2 + 0x27);
    uStack_18c4 = *(uint *)((long)param_2 + 0x13c);
    uStack_18c0 = *(uint *)(param_2 + 0x28);
    uStack_18bc = *(uint *)((long)param_2 + 0x144);
    puStack_1970 = (undefined *)0x3a915c;
    FUN_0027b330(&pppppppbStack_18d8);
    *(byte *)((long)param_2 + 0xa5) = 0;
    pppppppbVar42 = (byte *******)param_2[0x2a];
    ppppppbVar25 = param_2[0x2b];
    puStack_1970 = (undefined *)0x3a9180;
    uVar28 = FUN_006ce970(ppppppbVar25,param_2[0x2c]);
    if (pppppppbVar42 != (byte *******)0x0) {
      puStack_1970 = &LAB_003a9191;
      free(ppppppbVar25);
    }
    if (((uVar28 != 0) && (1 < ((uint)uVar28 & 3) - 2)) && ((uVar28 & 3) != 0)) {
      puStack_1970 = &LAB_003a91b3;
      (**(code **)(uVar28 + 0x17))(uVar28 - 1);
    }
    ((byte *)((long)param_2 + 0xa5))[0] = 0;
    ((byte *)((long)param_2 + 0xa5))[1] = 0;
    ppppppbVar25 = param_2[0x24];
    LOCK();
    *ppppppbVar25 = (byte *****)((long)*ppppppbVar25 + -1);
    UNLOCK();
    if (*ppppppbVar25 == (byte *****)0x0) {
      puStack_1970 = &LAB_003a91d5;
      FUN_00554ca0(param_2[0x24]);
    }
LAB_003a91d5:
    if ((*(byte *)((long)param_2 + 0xa1) != 0) && (param_2[0x18] != (byte ******)0x0)) {
      puStack_1970 = &LAB_003a91f5;
      free(param_2[0x19]);
    }
    *(byte *)((long)param_2 + 0xa1) = 0;
    ((byte *)((long)param_2 + 0xa7))[0] = 0;
    ((byte *)((long)param_2 + 0xa7))[1] = 0;
    if (*(byte *)((long)param_2 + 0xa2) != 0) {
      ppppppbVar25 = param_2[0x17];
      LOCK();
      *ppppppbVar25 = (byte *****)((long)*ppppppbVar25 + -1);
      UNLOCK();
      if (*ppppppbVar25 == (byte *****)0x0) {
        puStack_1970 = &LAB_003a9227;
        FUN_00554d00(param_2[0x17]);
      }
    }
    *(byte *)((long)param_2 + 0xa2) = 0;
    *(byte *)((long)param_2 + 0xa9) = 0;
LAB_003a9235:
    param_3 = (byte *******)param_2[0x10];
    LOCK();
    uVar19 = *(uint *)param_3;
    if (uVar19 == 0) {
      *(uint *)param_3 = 1;
    }
    UNLOCK();
    if (uVar19 == 0) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_003a932d;
LAB_003a9268:
      bVar17 = 0;
    }
    else {
      puStack_1970 = (undefined *)0x3a9313;
      FUN_00694de0(param_3);
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_003a9268;
LAB_003a932d:
      puStack_1970 = (undefined *)0x3a9332;
      bVar17 = FUN_00694c00();
      bVar17 = bVar17 ^ 1;
    }
    puVar30 = (uint *)(ulong)bVar17;
    puStack_1970 = &LAB_003a9282;
    FUN_006e1790(param_3,1,param_3);
LAB_003a9282:
    puStack_1970 = (undefined *)0x3a9298;
    FUN_0053f290(&pppppppbStack_18d8,param_2[0xb],0x80000000);
    ppppppbStack_1920 = (byte ******)CONCAT44(uStack_18cc,uStack_18d0);
    pppppppbStack_1928 = (byte *******)CONCAT44(uStack_18c4,uStack_18c8);
    uStack_1950 = (byte *******)CONCAT44(uStack_18bc,uStack_18c0);
    uStack_1958 = (byte *******)0x2;
    pppppppbStack_1890 = (byte *******)puVar30;
    pppppppbStack_1898 = extraout_RDX;
    pppppppbStack_1888 = unaff_RBP;
    pppppppbStack_1940 = param_5;
    param_6 = pppppppbStack_18d8;
    pppppppbStack_18a8 = unaff_R12;
    break;
  case 7:
    unaff_R14 = param_2 + 0x24d;
    unaff_R13 = param_2;
    goto code_r0x003a7cac;
  case 8:
    goto code_r0x003a850f;
  case 9:
    unaff_R13 = (byte *******)(ulong)((int)param_2 + 0x1268);
code_r0x003a7cac:
    pppppppbVar27 = param_2 + 0x16;
    puVar30 = (uint *)&UNK_001593d0;
    pbVar24 = (byte *)(&UNK_001593d0 +
                      *(int *)(&UNK_001593d0 + (ulong)*(byte *)(param_2 + 0x24d) * 4));
    ppppbVar38 = (byte ****)&ppppbStack_1968;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(*(byte *)(param_2 + 0x24d)) {
    case 0:
      puVar30 = (uint *)param_2[0x16];
      pppppppbVar42 = (byte *******)param_2[0x17];
      ppppppbVar25 = param_2[0x18];
      ppppppbVar26 = param_2[0x19];
      goto LAB_003a8150;
    case 1:
      puStack_1970 = &UNK_003a80c2;
      FUN_0065cd30(&PTR_s_src_pool_rs_00707d78);
      goto LAB_003a95a0;
    case 2:
      goto LAB_003a80a5;
    case 3:
      goto code_r0x003a8197;
    case 4:
                    /* WARNING: Could not emulate address calculation at 0x003a98dc */
                    /* WARNING: Treating indirect jump as call */
      uVar28 = (*(code *)(&DAT_001593e0 + *(int *)(&DAT_001593e0 + (long)pbVar24 * 4)))();
      return uVar28;
    case 5:
      puStack_1970 = &UNK_003a9bf3;
      FUN_0065cd50(&UNK_00708840);
      puStack_1970 = &LAB_003a9bff;
      param_1 = (byte *******)FUN_0065cd30(&UNK_00708840);
      puStack_1970 = (undefined *)0x3a9c1b;
      auVar47 = FUN_0027a720(param_2[0x217]);
      if (*(byte *)((long)param_2 + 0x2879) != 0) {
        puStack_1970 = &LAB_003a9c30;
        auVar47 = FUN_0027b630(param_2 + 0x10c);
      }
      param_3 = auVar47._8_8_;
      pcVar23 = auVar47._0_8_;
      *(undefined2 *)(param_2 + 0x50f) = 2;
code_r0x003a9c34:
      *pcVar23 = *pcVar23 - (char)pcVar23;
      *(byte *)param_3 = *(byte *)param_3 + (char)pcVar23;
                    /* WARNING (jumptable): Read-only address (ram,0x006be253) is written */
      pcVar23 = (char *)((long)puVar30 * 5 + -9);
      *pcVar23 = *pcVar23 + (char)puVar30;
                    /* WARNING: Subroutine does not return */
      puStack_1970 = &LAB_003a9c41;
      _Unwind_Resume(param_1);
    case 6:
      *pbVar24 = *pbVar24 + (char)pbVar24;
                    /* WARNING (jumptable): Read-only address (ram,0x001593d0) is written */
                    /* WARNING: Read-only address (ram,0x001593d0) is written */
      UNK_001593d0 = (char)((ulong)param_3 >> 8) + -6;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 7:
      *(uint *)(param_2 + 0x323) = (uint)unaff_RBP;
code_r0x003a99d9:
      *(byte *)((long)param_2 + 0x2879) = 0;
      puStack_1970 = &UNK_003a99fc;
      memcpy(param_2 + 0x218,unaff_R14,0x858);
      param_2[0x323] = (byte ******)(pppppppbVar27 + 0x2c);
      *(byte *)(param_2 + 0x430) = 0;
      puStack_1970 = (undefined *)0x3a9a1c;
      uVar19 = FUN_00378240(param_2 + 0x218);
      unaff_RBP = (byte *******)(ulong)uVar19;
      bVar17 = 3;
      if ((char)uVar19 != '\0') goto LAB_003a9aad;
      puStack_1970 = &LAB_003a9a31;
      FUN_00263ed0(param_2 + 0x218);
      unaff_R14 = (byte *******)param_2[0x217];
      LOCK();
      uVar19 = *(uint *)unaff_R14;
      if (uVar19 == 0) {
        *(uint *)unaff_R14 = 1;
      }
      UNLOCK();
      if (uVar19 == 0) {
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_003a9b6c;
LAB_003a9a5d:
        unaff_R14[0x20] =
             (byte ******)
             ((long)unaff_R14[0x20] + ((ulong)(unaff_R14[0x20] == (byte ******)0x0) - 1));
joined_r0x003a9a90:
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) {
          param_3 = (byte *******)((long)unaff_R14 + 4);
                    /* WARNING: Read-only address (ram,0x001593d0) is written */
                    /* WARNING: Read-only address (ram,0x0015b919) is written */
          puStack_1970 = (undefined *)0x3a9bb7;
          cVar18 = FUN_00694c00();
          if (cVar18 == '\0') {
code_r0x003a9bbf:
            *(byte *)param_3 = 1;
          }
        }
      }
      else {
        puStack_1970 = (undefined *)0x3a9b59;
        FUN_00694de0(unaff_R14);
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_003a9a5d;
LAB_003a9b6c:
        puStack_1970 = (undefined *)0x3a9b71;
        cVar18 = FUN_00694c00();
        unaff_R14[0x20] =
             (byte ******)
             ((long)unaff_R14[0x20] + ((ulong)(unaff_R14[0x20] == (byte ******)0x0) - 1));
        if (cVar18 != '\0') goto joined_r0x003a9a90;
      }
      LOCK();
      uVar19 = *(uint *)unaff_R14;
      *(uint *)unaff_R14 = 0;
      UNLOCK();
      if (uVar19 == 2) {
        puStack_1970 = (undefined *)0x3a9be2;
        syscall(0xca);
      }
      *(byte *)((long)param_2 + 0x2879) = 0;
      bVar17 = 1;
LAB_003a9aad:
      *(byte *)(param_2 + 0x50f) = bVar17;
      return (ulong)unaff_RBP & 0xffffffff;
    case 8:
      ppppbVar38 = (byte ****)auStack_19f0;
      puVar30 = &switchD_003a9c76::caseD_5;
      uVar19 = (&switchD_003a9c76::caseD_5)[*(byte *)((long)param_1 + 0x3a)];
      puVar37 = auStack_19f0;
      pppppppbStack_1978 = param_2;
      puStack_1970 = (undefined *)&ppppbStack_1968;
      ppppbVar39 = (byte ****)&ppppbStack_1968;
      ppppbVar14 = (byte ****)&ppppbStack_1968;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
      switch(*(byte *)((long)param_1 + 0x3a)) {
      case 0:
        *(undefined2 *)(param_1 + 7) = 0;
        ppppppbVar26 = param_1[6];
        param_1[4] = ppppppbVar26;
        param_1[5] = (byte ******)0x0;
        ppppppbVar25 = ppppppbVar26 + 0x5c;
        LOCK();
        bVar46 = *(int *)(ppppppbVar26 + 0x5c) == 0;
        if (bVar46) {
          *(int *)(ppppppbVar26 + 0x5c) = 1;
        }
        UNLOCK();
        if (bVar46) {
          puStack_1970 = (undefined *)&ppppbStack_1968;
          ppppbVar38 = (byte ****)&ppppbStack_1968;
          if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_003aa3cb;
LAB_003a9cbd:
          puStack_1970 = (undefined *)ppppbVar38;
          cVar18 = *(char *)((long)ppppppbVar26 + 0x2e4);
          uVar19 = uStack_1998;
          uStack_1998 = 0;
        }
        else {
          puStack_1970 = (undefined *)&ppppbStack_1968;
          FUN_00694de0(ppppppbVar25);
          ppppbVar38 = (byte ****)puStack_1970;
          if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_003a9cbd;
LAB_003aa3cb:
          uVar22 = FUN_00694c00();
          cVar18 = *(char *)((long)ppppppbVar26 + 0x2e4);
          uVar19 = uStack_1998;
          uStack_1998 = uVar22 ^ 1;
        }
        cVar16 = (char)uStack_1998;
        if (cVar18 != '\0') {
          uVar28 = (ulong)uStack_19c0 >> 8;
                    /* WARNING: Read-only address (ram,0x001593d0) is written */
                    /* WARNING: Read-only address (ram,0x0015b919) is written */
          uStack_19c0 = (byte ******)CONCAT71((int7)uVar28,cVar16);
          uStack_19c8 = ppppppbVar25;
                    /* WARNING: Subroutine does not return */
          FUN_0065c9e0("acp pool state poisoned",0x17,&uStack_19c8,&PTR_FUN_0070a2e8,
                       &PTR_s_src_pool_rs_00708858);
        }
                    /* WARNING: Read-only address (ram,0x001593d0) is written */
                    /* WARNING: Read-only address (ram,0x0015b919) is written */
        ppppppbVar33 = (byte ******)ppppppbVar26[0x9f];
        ppppppbVar26[0x9f] = (byte *****)0x0;
        ppppppbStack_19d0 = ppppppbVar25;
        if (ppppppbVar33 == (byte ******)0x0) {
          param_1[1] = (byte ******)0xfffffffffffffffe;
          unaff_RBP = unaff_R13;
          uStack_1998 = uVar19;
        }
        else {
          ppppppbStack_19e8 = (byte ******)ppppppbVar26[0x72];
          appppppbStack_19e0[0] = (byte ******)ppppppbVar26[0x73];
          ppppppbVar25 = (byte ******)ppppppbVar26[0x74];
          ppppppbVar26[0x72] = (byte *****)0xffffffffffffffff;
          pppppbVar31 = ppppppbVar26[0xa0];
          if (pppppbVar31 != (byte *****)0x0) {
            LOCK();
            *pppppbVar31 = (byte ****)((long)*pppppbVar31 + -1);
            UNLOCK();
            if (*pppppbVar31 == (byte ****)0x0) {
              FUN_00554d00(ppppppbVar26[0xa0]);
            }
          }
          ppppppbVar26[0xa0] = (byte *****)0x0;
          *(undefined1 *)((long)ppppppbVar33 + 0x6d4) = 1;
          LOCK();
          pppppbVar31 = *ppppppbVar33;
          *ppppppbVar33 = (byte *****)((long)*ppppppbVar33 + 1);
          UNLOCK();
          if (*ppppppbVar33 == (byte *****)0x0 ||
              SCARRY8((long)pppppbVar31,1) != (long)*ppppppbVar33 < 0) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)invalidInstructionException();
            (*pcVar7)();
          }
          pppppppbStack_1990 = unaff_R13;
          if (ppppppbStack_19e8 == (byte ******)0xffffffffffffffff) {
            uStack_19c0 = (byte ******)0xffffffffffffffff;
            pppppppbStack_19b8 = unaff_R13;
          }
          else if (ppppppbVar25 == (byte ******)0x0) {
            uStack_19c0 = (byte ******)0x0;
            pppppppbStack_19b8 = (byte *******)0x1;
          }
          else {
            pppppppbVar42 = malloc((size_t)ppppppbVar25);
            if (pppppppbVar42 == (byte *******)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,ppppppbVar25);
            }
            memcpy(pppppppbVar42,appppppbStack_19e0[0],(size_t)ppppppbVar25);
            uStack_19c0 = ppppppbVar25;
            pppppppbStack_19b8 = pppppppbVar42;
          }
          pppppbVar31 = ppppppbVar26[0x62];
          uStack_19c8 = ppppppbVar33;
          ppppppbStack_19b0 = uStack_19c0;
          if (pppppbVar31 == ppppppbVar26[0x60]) {
            FUN_004eaa20(ppppppbVar26 + 0x60);
          }
          pppppbVar44 = ppppppbVar26[0x61];
          pppppbVar32 = pppppbVar44 + (long)pppppbVar31 * 4 + 2;
          *pppppbVar32 = (byte ****)pppppppbStack_19b8;
          pppppbVar32[1] = (byte ****)ppppppbStack_19b0;
          pppppbVar44 = pppppbVar44 + (long)pppppbVar31 * 4;
          *(undefined4 *)pppppbVar44 = (undefined4)uStack_19c8;
          *(undefined4 *)((long)pppppbVar44 + 4) = uStack_19c8._4_4_;
          *(undefined4 *)(pppppbVar44 + 1) = (undefined4)uStack_19c0;
          *(undefined4 *)((long)pppppbVar44 + 0xc) = uStack_19c0._4_4_;
          ppppppbVar26[0x62] = (byte *****)((long)pppppbVar31 + 1);
          *param_1 = ppppppbVar33;
          param_1[1] = ppppppbStack_19e8;
          param_1[2] = appppppbStack_19e0[0];
          param_1[3] = ppppppbVar25;
          cVar16 = (char)uStack_1998;
          unaff_RBP = pppppppbStack_1990;
        }
        if (((cVar16 == '\0') && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
           (cVar18 = FUN_00694c00(), cVar18 == '\0')) {
          *(undefined1 *)((long)ppppppbVar26 + 0x2e4) = 1;
        }
        LOCK();
        iVar21 = *(int *)ppppppbStack_19d0;
        *(int *)ppppppbStack_19d0 = 0;
        UNLOCK();
        if (iVar21 == 2) {
          syscall(0xca);
          ppppppbVar25 = param_1[1];
        }
        else {
          ppppppbVar25 = param_1[1];
        }
        ppppbVar38 = (byte ****)auStack_19f0;
        if (ppppppbVar25 != (byte ******)0xfffffffffffffffe) {
          puVar37 = auStack_19f0;
          ppppbVar36 = (byte ****)auStack_19f0;
          unaff_R14 = (byte *******)*param_1;
          param_1[8] = (byte ******)unaff_R14;
          *(byte *)((long)param_1 + 0x39) = 1;
          param_1[0xb] = param_1[3];
          *(uint *)(param_1 + 9) = *(uint *)(param_1 + 1);
          *(uint *)((long)param_1 + 0x4c) = *(uint *)((long)param_1 + 0xc);
          *(uint *)(param_1 + 10) = *(uint *)(param_1 + 2);
          *(uint *)((long)param_1 + 0x54) = *(uint *)((long)param_1 + 0x14);
          param_3 = (byte *******)unaff_R14[0x43];
          if (param_3 == (byte *******)0x0) {
            unaff_R12 = (byte *******)0x1;
          }
          else {
            param_2 = (byte *******)unaff_R14[0x42];
            pppppppbVar42 = malloc((size_t)param_3);
            if (pppppppbVar42 == (byte *******)0x0) goto LAB_003aa530;
            pppppppbVar34 = param_1;
            unaff_R12 = pppppppbVar42;
code_r0x003a9ed0:
            *(undefined8 *)((long)ppppbVar36 + -8) = 0x3a9ed9;
            memcpy(pppppppbVar42,param_2,(size_t)param_3);
            param_1 = pppppppbVar34;
            puVar37 = (undefined1 *)ppppbVar36;
          }
          param_1[0xc] = (byte ******)param_3;
          param_1[0xd] = (byte ******)unaff_R12;
          param_1[0xe] = (byte ******)param_3;
          unaff_R14 = unaff_R14 + 2;
          param_2 = param_1;
          ppppbVar38 = (byte ****)puVar37;
          pppppppbVar27 = unaff_RBP;
          goto code_r0x003a9ef4;
        }
        break;
      case 2:
        puStack_1970 = (undefined *)&ppppbStack_1968;
        FUN_0065cd50(&PTR_s_src_pool_rs_00708870);
      case 1:
        FUN_0065cd30(&PTR_s_src_pool_rs_00708870);
LAB_003aa530:
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,param_3);
      case 3:
        goto switchD_003a9c76_caseD_3;
      case 4:
        goto switchD_003a9c76_caseD_4;
      default:
        *(undefined1 *)((long)&switchD_003a9c76::caseD_5 + (long)(int)uVar19) = 0xf0;
        uVar19 = (uint)(undefined1 *)((long)&switchD_003a9c76::caseD_5 + (long)(int)uVar19) &
                 0x25113400;
        pbVar24 = (byte *)(ulong)uVar19;
        bVar17 = *pbVar24;
        *pbVar24 = *pbVar24 + 0x93;
        iRam000000002520b7ff = iRam000000002520b7ff + (int)auStack_19f0 + (uint)(0x6c < bVar17);
                    /* WARNING: Read-only address (ram,0x0015b919) is written */
        UINT_0015b918._1_1_ = (char)param_3 + ' ';
        *pbVar24 = *pbVar24;
        *pbVar24 = *pbVar24;
        *pbVar24 = *pbVar24;
        *pbVar24 = *pbVar24;
        bVar17 = *(byte *)unaff_R13;
        cVar18 = (char)((ulong)param_1 >> 8);
        *(byte *)unaff_R13 = *(byte *)unaff_R13 + cVar18;
        if (SCARRY1(bVar17,cVar18)) {
          *(byte *)((long)&switchD_003a9c76::caseD_5 + in_FS_OFFSET) =
               *(byte *)((long)&switchD_003a9c76::caseD_5 + in_FS_OFFSET) & (byte)(uVar19 >> 8);
        }
        else if (*(byte *)unaff_R13 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        LOCK();
        *(byte *)((long)unaff_R13 + 100) = *(byte *)((long)unaff_R13 + 100) + 0x20;
        UNLOCK();
        uRam000000003346c1a9 = uRam000000003346c1a9 & (uint)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      goto LAB_003aa220;
    case 9:
      *(byte *)param_1 = *(byte *)param_1 >> 5 | *(byte *)param_1 << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 10:
      UNK_001593d0 = 0xfa;
      UINT_0015b918._1_1_ = 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xb:
code_r0x003a9ef4:
      unaff_R13 = pppppppbVar27;
      param_1 = param_2;
      param_1[0xf] = (byte ******)0x1e;
      *(uint *)(param_1 + 0x10) = 0;
      param_1[0x11] = (byte ******)unaff_R14;
      *(byte *)(param_1 + 0x15) = 0;
      ppppbVar39 = (byte ****)puStack_1970;
switchD_003a9c76_caseD_3:
      puStack_1970 = (undefined *)ppppbVar39;
      *(undefined8 *)((long)ppppbVar38 + -8) = 0x3a9f23;
      cVar18 = FUN_00393d70(param_1 + 0xf,unaff_R13);
      if (cVar18 != '\0') {
        *(byte *)((long)param_1 + 0x3a) = 3;
        return 1;
      }
      if (*(byte *)(param_1 + 0x15) == 4) {
        *(undefined8 *)((long)ppppbVar38 + -8) = 0x3a9f5b;
        FUN_00268060(param_1 + 0x16);
      }
      else if (*(byte *)(param_1 + 0x15) == 3) {
        *(undefined8 *)((long)ppppbVar38 + -8) = 0x3a9f4d;
        FUN_00250000(param_1 + 0x18);
      }
      ppppppbVar26 = param_1[4];
      ppppppbVar25 = ppppppbVar26 + 0x5c;
      LOCK();
      bVar46 = *(int *)(ppppppbVar26 + 0x5c) == 0;
      if (bVar46) {
        *(int *)(ppppppbVar26 + 0x5c) = 1;
      }
      UNLOCK();
      if (bVar46) {
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_003aa455;
LAB_003a9f8f:
        uVar19 = 0;
        cVar18 = *(char *)((long)ppppppbVar26 + 0x2e4);
      }
      else {
        *(undefined8 *)((long)ppppbVar38 + -8) = 0x3aa442;
        FUN_00694de0(ppppppbVar25);
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_003a9f8f;
LAB_003aa455:
        *(undefined8 *)((long)ppppbVar38 + -8) = 0x3aa45a;
        uVar19 = FUN_00694c00();
        uVar19 = uVar19 ^ 1;
        cVar18 = *(char *)((long)ppppppbVar26 + 0x2e4);
      }
      if (cVar18 != '\0') {
                    /* WARNING: Read-only address (ram,0x001593d0) is written */
                    /* WARNING: Read-only address (ram,0x0015b919) is written */
        *(byte *******)((long)ppppbVar38 + 0x28) = ppppppbVar25;
        *(char *)((long)ppppbVar38 + 0x30) = (char)uVar19;
                    /* WARNING: Subroutine does not return */
        *(undefined1 **)((long)ppppbVar38 + -8) = &LAB_003aa499;
        FUN_0065c9e0("acp pool state poisoned",0x17,(undefined1 *)((long)ppppbVar38 + 0x28),
                     &PTR_FUN_0070a2e8,&PTR_s_src_pool_rs_00708888);
      }
                    /* WARNING: Read-only address (ram,0x001593d0) is written */
                    /* WARNING: Read-only address (ram,0x0015b919) is written */
      *(uint *)((long)ppppbVar38 + 0x10) = uVar19;
      *(byte *******)((long)ppppbVar38 + 0x58) = ppppppbVar25;
      *(byte ********)((long)ppppbVar38 + 0x60) = unaff_R13;
      *(byte *******)((long)ppppbVar38 + 8) = ppppppbVar26;
      pppppbVar31 = ppppppbVar26[0x62];
      if (pppppbVar31 != (byte *****)0x0) {
        lVar29 = *(long *)(*(long *)((long)ppppbVar38 + 8) + 0x308);
        *(byte *******)((long)ppppbVar38 + 0x20) = param_1[0xd];
        ppppppbVar25 = param_1[0xe];
        lVar43 = 0x20;
        pppppbVar44 = (byte *****)0x0;
        do {
          lVar3 = *(long *)(lVar29 + -0x20 + lVar43);
          if (*(byte *******)(lVar3 + 0x218) == ppppppbVar25) {
            pvVar4 = *(void **)(lVar3 + 0x210);
            *(undefined8 *)((long)ppppbVar38 + -8) = 0x3aa023;
            iVar21 = bcmp(pvVar4,*(void **)((long)ppppbVar38 + 0x20),(size_t)ppppppbVar25);
            if (iVar21 == 0) {
              pppppbVar32 = (byte *****)((long)pppppbVar44 + 1);
              *(undefined8 *)((long)ppppbVar38 + -8) = 0x3aa038;
              FUN_00284ed0(lVar29 + lVar43 + -0x20);
              if (pppppbVar31 <= pppppbVar32) goto LAB_003aa12c;
              pppppbVar35 = (byte *****)((long)pppppbVar44 + 2);
              goto LAB_003aa078;
            }
          }
          pppppbVar44 = (byte *****)((long)pppppbVar44 + 1);
          lVar43 = lVar43 + 0x20;
        } while (pppppbVar31 != pppppbVar44);
      }
LAB_003aa138:
      lVar29 = *(long *)((long)ppppbVar38 + 8);
      ppppppbVar25 = param_1[0xd];
      ppppppbVar26 = param_1[0xe];
      *(undefined8 *)((long)ppppbVar38 + -8) = 0x3aa156;
      FUN_0021ee10((undefined1 *)((long)ppppbVar38 + 0x28),lVar29 + 0x4c8,ppppppbVar25,ppppppbVar26)
      ;
      if (*(long *)((long)ppppbVar38 + 0x28) != -1) {
        *(undefined8 *)((long)ppppbVar38 + -8) = 0x3aa168;
        FUN_0027b330((undefined1 *)((long)ppppbVar38 + 0x28));
      }
      if ((*(char *)((long)ppppbVar38 + 0x10) == '\0') && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)
         ) {
        *(undefined8 *)((long)ppppbVar38 + -8) = 0x3aa503;
        cVar18 = FUN_00694c00();
        if (cVar18 == '\0') {
          *(undefined1 *)(lVar29 + 0x2e4) = 1;
        }
      }
      LOCK();
      iVar21 = *(int *)(lVar29 + 0x2e0);
      *(int *)(lVar29 + 0x2e0) = 0;
      UNLOCK();
      if (iVar21 == 2) {
        *(undefined8 *)((long)ppppbVar38 + -8) = 0x3aa4b8;
        syscall(0xca);
        ppppppbVar25 = param_1[9];
      }
      else {
        ppppppbVar25 = param_1[9];
      }
      if (ppppppbVar25 != (byte ******)0xffffffffffffffff) {
        *(byte *)((long)param_1 + 0x39) = 0;
        ppppppbVar26 = param_1[10];
        ppppppbVar33 = param_1[0xb];
        *(undefined8 *)((long)ppppbVar38 + -8) = 0x3aa1bc;
        uVar28 = FUN_006ce970(ppppppbVar26,ppppppbVar33);
        if (ppppppbVar25 != (byte ******)0x0) {
          *(undefined8 *)((long)ppppbVar38 + -8) = 0x3aa1cd;
          free(ppppppbVar26);
        }
        if (((uVar28 != 0) && (1 < ((uint)uVar28 & 3) - 2)) && ((uVar28 & 3) != 0)) {
          pcVar7 = *(code **)(uVar28 + 0x17);
          *(undefined8 *)((long)ppppbVar38 + -8) = 0x3aa1ef;
          (*pcVar7)(uVar28 - 1);
        }
      }
      param_1[5] = (byte ******)((long)param_1[5] + 1);
      if (param_1[0xc] != (byte ******)0x0) {
        ppppppbVar25 = param_1[0xd];
        *(undefined8 *)((long)ppppbVar38 + -8) = 0x3aa204;
        free(ppppppbVar25);
      }
      *(byte *)((long)param_1 + 0x39) = 0;
      ppppppbVar25 = param_1[8];
      LOCK();
      *ppppppbVar25 = (byte *****)((long)*ppppppbVar25 + -1);
      UNLOCK();
      unaff_RBP = *(byte ********)((long)ppppbVar38 + 0x60);
      if (*ppppppbVar25 == (byte *****)0x0) {
        ppppppbVar25 = param_1[8];
        *(undefined8 *)((long)ppppbVar38 + -8) = 0x3aa220;
        FUN_00554ca0(ppppppbVar25);
      }
LAB_003aa220:
      ppppppbVar25 = param_1[4];
      param_3 = (byte *******)(ppppppbVar25 + 0xa7);
      LOCK();
      bVar46 = *(int *)(ppppppbVar25 + 0xa7) == 0;
      if (bVar46) {
        *(int *)(ppppppbVar25 + 0xa7) = 1;
      }
      UNLOCK();
      if (bVar46) {
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_003aa343;
LAB_003aa254:
        bVar17 = 0;
        cVar18 = *(char *)((long)ppppppbVar25 + 0x53c);
      }
      else {
        *(undefined8 *)((long)ppppbVar38 + -8) = 0x3aa330;
        FUN_00694de0(param_3);
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_003aa254;
LAB_003aa343:
        *(undefined8 *)((long)ppppbVar38 + -8) = 0x3aa348;
        bVar17 = FUN_00694c00();
        bVar17 = bVar17 ^ 1;
        cVar18 = *(char *)((long)ppppppbVar25 + 0x53c);
      }
      if (cVar18 != '\0') {
                    /* WARNING: Read-only address (ram,0x001593d0) is written */
                    /* WARNING: Read-only address (ram,0x0015b919) is written */
        *(byte ********)((long)ppppbVar38 + 0x28) = param_3;
        *(byte *)((long)ppppbVar38 + 0x30) = bVar17;
                    /* WARNING: Subroutine does not return */
        *(undefined **)((long)ppppbVar38 + -8) = &UNK_003aa38c;
        FUN_0065c9e0("account pool poisoned",0x15,(undefined1 *)((long)ppppbVar38 + 0x28),
                     &PTR_FUN_0070a308,&PTR_s_src_pool_rs_007088a0);
      }
                    /* WARNING: Read-only address (ram,0x001593d0) is written */
                    /* WARNING: Read-only address (ram,0x0015b919) is written */
      pppppbVar31 = ppppppbVar25[0xab];
      ppppppbVar25[0xab] = (byte *****)0x0;
      *(byte *******)((long)ppppbVar38 + 0x28) = ppppppbVar25 + 0xa8;
      *(byte ******)((long)ppppbVar38 + 0x30) = pppppbVar31;
      *(undefined8 *)((long)ppppbVar38 + 0x38) = 0;
      *(undefined8 *)((long)ppppbVar38 + 0x40) = 0;
      *(byte ******)((long)ppppbVar38 + 0x48) = pppppbVar31;
      *(undefined8 *)((long)ppppbVar38 + -8) = 0x3aa2a4;
      FUN_0032b7d0(param_1 + 8,(undefined1 *)((long)ppppbVar38 + 0x28));
      *(byte *)(param_1 + 7) = 1;
      unaff_R13 = unaff_RBP;
      if ((bVar17 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
        *(undefined8 *)((long)ppppbVar38 + -8) = 0x3aa4d0;
        cVar18 = FUN_00694c00();
        if (cVar18 == '\0') {
          *(undefined1 *)((long)ppppppbVar25 + 0x53c) = 1;
          param_2 = param_1;
code_r0x003aa4e0:
          param_1 = param_2;
        }
      }
      LOCK();
      uVar19 = *(uint *)param_3;
      *(uint *)param_3 = 0;
      UNLOCK();
      if (uVar19 == 2) {
        *(undefined8 *)((long)ppppbVar38 + -8) = 0x3aa3ab;
        syscall(0xca);
      }
      param_1[5] = (byte ******)((long)param_1[5] + (long)param_1[10]);
      *(byte *)(param_1 + 7) = 0;
      puVar30 = (uint *)param_1[8];
      param_2 = (byte *******)param_1[9];
      param_1[0x116] = (byte ******)param_2;
      param_1[0x117] = (byte ******)param_2;
      param_1[0x118] = (byte ******)puVar30;
      param_1[0x119] = (byte ******)(param_2 + (long)param_1[10] * 0x10b);
      pppppppbVar42 = param_1 + 0xb;
      if (param_2 != param_2 + (long)param_1[10] * 0x10b) {
        do {
          param_1[0x117] = (byte ******)(param_2 + 0x10b);
          param_3 = (byte *******)0x858;
          pppppppbVar34 = param_1;
          ppppbVar39 = ppppbVar38;
          pppppppbVar45 = param_2;
code_r0x003aa7c1:
          param_1 = pppppppbVar34;
          pbVar24 = (byte *)*ppppbVar39;
          *pbVar24 = *pbVar24 | (byte)pbVar24;
          pcVar23 = (char *)((long)puVar30 * 5 + -2);
          *pcVar23 = *pcVar23 + (char)puVar30;
          *ppppbVar39 = (byte ***)0x3aa7d3;
          memcpy(pppppppbVar42,param_2,(size_t)param_3);
          ppppbVar40 = ppppbVar39 + 1;
          ppppbVar38 = ppppbVar39 + 1;
          param_3 = pppppppbVar45;
          if (param_1[0xb] == (byte ******)0x2) goto LAB_003aa730;
code_r0x003aa7de:
          ppppppbVar25 = param_1[4];
          *(undefined8 *)((long)ppppbVar40 + -8) = 0x3aa7f7;
          memmove(param_1 + 0x11a,param_3,0x858);
          param_1[0x225] = ppppppbVar25;
          *(byte *)(param_1 + 0x629) = 0;
          puVar37 = (undefined1 *)ppppbVar40;
          ppppbVar14 = (byte ****)puStack_1970;
switchD_003a9c76_caseD_4:
          puStack_1970 = (undefined *)ppppbVar14;
          ppppbVar38 = (byte ****)puVar37;
          *(undefined8 *)((long)ppppbVar38 + -8) = 0x3aa817;
          cVar18 = FUN_003a98c0(param_1 + 0x11a,unaff_R13);
          if (cVar18 != '\0') {
            *(byte *)((long)param_1 + 0x3a) = 4;
            return 1;
                    /* WARNING: Read-only address (ram,0x001593d0) is written */
                    /* WARNING: Read-only address (ram,0x0015b919) is written */
          }
          *(undefined8 *)((long)ppppbVar38 + -8) = 0x3aa79c;
          FUN_00269370(param_1 + 0x11a);
          param_2 = (byte *******)param_1[0x117];
          pppppppbVar42 = param_1 + 0xb;
        } while (param_2 != (byte *******)param_1[0x119]);
      }
      *pppppppbVar42 = (byte ******)0x2;
LAB_003aa730:
      *(undefined8 *)((long)ppppbVar38 + -8) = 0x3aa73c;
      FUN_00251b40(param_1 + 0x116);
      *(byte *)(param_1 + 7) = 0;
      *(byte *)((long)param_1 + 0x3a) = 1;
                    /* WARNING: Read-only address (ram,0x001593d0) is written */
                    /* WARNING: Read-only address (ram,0x0015b919) is written */
      return 0;
    case 0xc:
      *pbVar24 = *pbVar24 >> 1 | *pbVar24 << 7;
      *pbVar24 = *pbVar24 + (char)pbVar24;
      param_1 = param_2;
      unaff_R13 = pppppppbVar27;
      goto code_r0x003aa7de;
    default:
      puStack_1970 = &UNK_001593d6;
      func_0xffffffffecfb93fa();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  case 10:
code_r0x003a8099:
    puStack_1970 = &LAB_003a80a5;
    FUN_0065cd30(&UNK_007087b0);
LAB_003a80a5:
    puStack_1970 = (undefined *)0x3a80b1;
    FUN_0065cd50(&PTR_s_src_pool_rs_00707d78);
LAB_003a95a0:
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  case 0xb:
    *(byte *)((long)param_2 + 0x53c) = 1;
LAB_003a7f61:
    LOCK();
    uVar19 = *(uint *)uStack_1958;
    *(uint *)uStack_1958 = 0;
    UNLOCK();
    if (uVar19 == 2) {
      puStack_1970 = (undefined *)0x3a806e;
      syscall(0xca);
    }
    pppppppbVar42 = unaff_R13 + (long)unaff_R12 * 0x10b;
    param_2[0x121] = (byte ******)unaff_R13;
    param_2[0x122] = (byte ******)unaff_R13;
    param_2[0x123] = (byte ******)param_3;
    param_2[0x124] = (byte ******)pppppppbVar42;
    param_3 = local_1908;
    while (unaff_R13 != pppppppbVar42) {
      param_2[0x122] = (byte ******)(unaff_R13 + 0x10b);
      puStack_1970 = (undefined *)0x3a87ba;
      memcpy(param_2 + 0x16,unaff_R13,0x858);
      if (param_2[0x16] == (byte ******)0x2) goto LAB_003a8827;
      ppppppbVar25 = param_2[0xb];
      puStack_1970 = (undefined *)0x3a87dd;
      memmove(param_2 + 0x125,unaff_R13,0x858);
      param_2[0x230] = ppppppbVar25;
      *(byte *)(param_2 + 0x634) = 0;
code_r0x003a87eb:
      puStack_1970 = (undefined *)0x3a87fd;
      cVar18 = FUN_003a98c0(param_2 + 0x125,param_3);
      if (cVar18 != '\0') {
        *local_1948 = (byte ******)0xffffffffffffffff;
        uVar28 = 3;
        goto LAB_003a92f3;
      }
      puStack_1970 = (undefined *)0x3a880d;
      FUN_00269370(param_2 + 0x125);
      pppppppbVar42 = (byte *******)param_2[0x124];
      unaff_R13 = (byte *******)param_2[0x122];
    }
    param_2[0x16] = (byte ******)0x2;
LAB_003a8827:
    puStack_1970 = (undefined *)0x3a8833;
    FUN_00251b40(param_2 + 0x121);
    ppppppbVar25 = param_2[0xb];
    unaff_R12 = (byte *******)(ppppppbVar25 + 0x5c);
    LOCK();
    bVar46 = *(int *)(ppppppbVar25 + 0x5c) == 0;
    if (bVar46) {
      *(int *)(ppppppbVar25 + 0x5c) = 1;
    }
    UNLOCK();
    if (bVar46) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_003a935b;
LAB_003a886e:
      puVar30 = (uint *)0x7fffffffffffffff;
      unaff_RBP = (byte *******)0x0;
      cVar18 = *(char *)((long)ppppppbVar25 + 0x2e4);
    }
    else {
      puStack_1970 = (undefined *)0x3a9341;
      FUN_00694de0(unaff_R12);
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_003a886e;
LAB_003a935b:
      puVar30 = (uint *)0x7fffffffffffffff;
      puStack_1970 = (undefined *)0x3a9360;
      uVar19 = FUN_00694c00();
      unaff_RBP = (byte *******)((ulong)uVar19 ^ 1);
      cVar18 = *(char *)((long)ppppppbVar25 + 0x2e4);
    }
    if (cVar18 != '\0') {
                    /* WARNING: Read-only address (ram,0x001593d0) is written */
                    /* WARNING: Read-only address (ram,0x0015b919) is written */
      uStack_18d0._1_3_ = (undefined3)(uStack_18d0 >> 8);
      uStack_18d0 = CONCAT31(uStack_18d0._1_3_,(char)unaff_RBP);
                    /* WARNING: Subroutine does not return */
      puStack_1970 = &UNK_003a93ad;
      pppppppbStack_18d8 = unaff_R12;
      FUN_0065c9e0("acp pool state poisoned",0x17,&pppppppbStack_18d8,&PTR_FUN_0070a2e8,
                   &PTR_s_src_pool_rs_007087c8);
    }
                    /* WARNING: Read-only address (ram,0x001593d0) is written */
                    /* WARNING: Read-only address (ram,0x0015b919) is written */
    puStack_1970 = (undefined *)0x3a8890;
    FUN_0053afd0(param_2[0xb],ppppppbVar25 + 0x5d);
    if (((char)unaff_RBP == '\0') &&
       (puVar30 = (uint *)0x7fffffffffffffff, (DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
      puStack_1970 = (undefined *)0x3a9472;
      cVar18 = FUN_00694c00();
      if (cVar18 == '\0') {
        *(undefined1 *)((long)ppppppbVar25 + 0x2e4) = 1;
      }
    }
    LOCK();
    uVar19 = *(uint *)unaff_R12;
    *(uint *)unaff_R12 = 0;
    UNLOCK();
    if (uVar19 == 2) {
      puVar30 = (uint *)0x1;
      puStack_1970 = (undefined *)0x3a93cc;
      syscall(0xca);
    }
    ppppppbVar25 = param_2[0xf];
    if (param_2[0xe] < param_2[0xf]) {
      ppppppbVar25 = param_2[0xe];
    }
    pppppppbVar42 = (byte *******)0x0;
    if (ppppppbVar25 != (byte ******)0x0) {
      ppppppbVar26 = param_2[0xd];
      pppppbVar31 = *param_2[0xc];
      param_5 = (byte *******)pppppbVar31[0x2b];
      ppppbStack_1968 = pppppbVar31[0x68];
      puStack_1970 = (undefined *)0x3a891d;
      FUN_004e9d20(&pppppppbStack_18d8,pppppbVar31 + 2,*(undefined1 *)((long)ppppppbVar26 + 0x17b),
                   pppppbVar31[0x2a],param_5,pppppbVar31[0x67]);
      if (pppppppbStack_18d8 != (byte *******)0x2) {
        param_6 = (byte *******)CONCAT44(uStack_18cc,uStack_18d0);
        ppppppbStack_1920 = (byte ******)CONCAT44(uStack_18c4,uStack_18c8);
        pppppppbStack_1928 = (byte *******)CONCAT44(uStack_18bc,uStack_18c0);
        uStack_1950 = pppppppbStack_18b8;
        uStack_1958 = pppppppbStack_18d8;
        pppppppbStack_1940 = pppppppbStack_18b0;
        pppppppbVar42 = pppppppbStack_1880;
        param_3 = pppppppbStack_18a0;
        break;
      }
      if (*(char *)((long)ppppppbVar26 + 0x179) != '\0') {
        param_2[0x16] = param_2[0xb] + 0xa2;
        *(byte *)(param_2 + 0x24) = 0;
        goto code_r0x003a8957;
      }
      unaff_R12 = (byte *******)&pppppppbStack_18d8;
      puStack_1970 = &LAB_003a8e8e;
      FUN_004f4070(unaff_R12,param_2[0xb] + 0xa7);
      puStack_1970 = (undefined *)0x3a8e9d;
      lVar29 = FUN_004964b0(unaff_R12,&PTR_s_src_pool_rs_007087e0);
      puVar30 = (uint *)(*(long *)(lVar29 + 0x20) + *(long *)(lVar29 + 0xb8));
      param_2[0x11] = (byte ******)puVar30;
      puStack_1970 = (undefined *)0x3a8ec0;
      FUN_00693880(lVar29);
      pppppppbVar27 = (byte *******)0x0;
      ppppppbVar26 = (byte ******)((long)ppppppbVar25 - (long)param_2[0x11]);
      if (ppppppbVar25 < param_2[0x11]) {
        ppppppbVar26 = (byte ******)0x0;
      }
      param_2[0x12] = (byte ******)0x0;
      param_2[0x13] = ppppppbVar26;
      if (ppppppbVar26 == (byte ******)0x0) {
        pppppppbVar42 = (byte *******)0x0;
      }
      else {
        do {
          param_2[0x12] = (byte ******)((long)pppppppbVar27 + 1);
          puVar30 = (uint *)param_2[0xc];
          pppppppbVar42 = (byte *******)param_2[0xd];
          ppppppbVar25 = (byte ******)((long)pppppppbVar27 + (long)param_2[0x11]);
          pppppppbVar27 = param_2 + 0x16;
          param_2[0x16] = (byte ******)puVar30;
          param_2[0x17] = (byte ******)pppppppbVar42;
          param_2[0x18] = ppppppbVar25;
          param_2[0x19] = (byte ******)0x0;
          unaff_R14 = param_2 + 0x24d;
          *(byte *)(param_2 + 0x24d) = 0;
          ppppppbVar26 = (byte ******)0x0;
LAB_003a8150:
          param_2[0x9b] = ppppppbVar26;
          param_2[0x9c] = param_2[0x1a];
          param_2[0x9d] = (byte ******)0x0;
          param_2[0xc1] = ppppppbVar25;
code_r0x003a8177:
          param_2[0xc2] = (byte ******)0x0;
          param_2[0x14e] = (byte ******)puVar30;
          param_2[0x14f] = (byte ******)pppppppbVar42;
          *(byte *)((long)param_2 + 0xab2) = 0;
code_r0x003a8197:
          puStack_1970 = (undefined *)0x3a81b1;
          FUN_0036e320(&pppppppbStack_18d8,param_2 + 0x1b,param_3);
          pppppppbVar42 = pppppppbStack_18d8;
          if (pppppppbStack_18d8 == (byte *******)0xffffffffffffffff) {
            *(byte *)unaff_R14 = 3;
            *local_1948 = (byte ******)0xffffffffffffffff;
            uVar28 = 7;
            goto LAB_003a92f3;
          }
          puStack_1970 = &LAB_003a81d0;
          pppppppbStack_1938 = pppppppbVar27;
          FUN_002631e0(param_2 + 0x1b);
          pppppppbVar13 = pppppppbStack_1878;
          pppppppbVar12 = pppppppbStack_1880;
          pppppppbVar45 = pppppppbStack_1888;
          pppppppbVar34 = pppppppbStack_1890;
          pppppppbVar27 = pppppppbStack_18a0;
          *(byte *)unaff_R14 = 1;
          uStack_1958 = (byte *******)CONCAT44(uStack_18cc,uStack_18d0);
          pppppppbStack_1918 = (byte *******)CONCAT44(uStack_18c4,uStack_18c8);
          ppppppbStack_1920 = (byte ******)CONCAT44(uStack_18bc,uStack_18c0);
          pppppppbStack_1928 = pppppppbStack_18b8;
          uStack_1950 = pppppppbStack_18b0;
          pppppppbStack_1940 = pppppppbStack_18a8;
          pppppppbStack_1930 = pppppppbStack_1898;
          puStack_1970 = (undefined *)0x3a8272;
          memcpy(auStack_820,auStack_1870,0x7f0);
          if ((int)pppppppbVar42 == 2) {
            *(byte *)((long)local_1960 + 0xa4) = 0;
            pppppppbStack_1890 = pppppppbVar45;
            pppppppbStack_1898 = pppppppbVar34;
            pppppppbStack_1888 = pppppppbVar12;
            pppppppbStack_18a8 = pppppppbVar27;
            pppppppbStack_1880 = pppppppbVar13;
            goto LAB_003a8c89;
          }
          puStack_1970 = (undefined *)0x3a8297;
          memcpy(auStack_1010,auStack_820,0x7f0);
          param_2 = local_1960;
          *(byte *)((long)local_1960 + 0xa4) = 1;
          pppppppbStack_1078 = pppppppbVar42;
          pppppppbStack_1070 = uStack_1958;
          pppppppbStack_1068 = pppppppbStack_1918;
          ppppppbStack_1060 = ppppppbStack_1920;
          pppppppbStack_1058 = pppppppbStack_1928;
          pppppppbStack_1050 = uStack_1950;
          pppppppbStack_1048 = pppppppbStack_1940;
          pppppppbStack_1040 = pppppppbVar27;
          pppppppbStack_1038 = pppppppbStack_1930;
          local_1030 = pppppppbVar34;
          pppppppbStack_1028 = pppppppbVar45;
          pppppppbStack_1020 = pppppppbVar12;
          pppppppbStack_1018 = pppppppbVar13;
          *(byte *)((long)local_1960 + 0xa3) = 1;
          local_1960[0x16] = (byte ******)0x2;
          ppppppbVar25 = local_1960[0xb];
          unaff_R12 = (byte *******)(ppppppbVar25 + 0xa7);
          LOCK();
          bVar46 = *(int *)(ppppppbVar25 + 0xa7) == 0;
          if (bVar46) {
            *(int *)(ppppppbVar25 + 0xa7) = 1;
          }
          UNLOCK();
          if (!bVar46) {
            puStack_1970 = (undefined *)0x3a85f8;
            FUN_00694de0(unaff_R12);
          }
          param_3 = local_1908;
          unaff_RBP = (byte *******)0x0;
          puVar30 = (uint *)0x7fffffffffffffff;
          if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
            cVar18 = *(char *)((long)ppppppbVar25 + 0x53c);
            pppppppbVar42 = pppppppbStack_1938;
          }
          else {
            puStack_1970 = (undefined *)0x3a8602;
            uVar19 = FUN_00694c00();
            unaff_RBP = (byte *******)((ulong)uVar19 ^ 1);
            cVar18 = *(char *)((long)ppppppbVar25 + 0x53c);
            pppppppbVar42 = pppppppbStack_1938;
          }
          pppppppbStack_1938 = pppppppbVar42;
          if (cVar18 != '\0') {
                    /* WARNING: Read-only address (ram,0x001593d0) is written */
                    /* WARNING: Read-only address (ram,0x0015b919) is written */
            uStack_18d0._1_3_ = (undefined3)(uStack_18d0 >> 8);
            uStack_18d0 = CONCAT31(uStack_18d0._1_3_,(char)unaff_RBP);
                    /* WARNING: Subroutine does not return */
            puStack_1970 = &UNK_003a8654;
            pppppppbStack_18d8 = unaff_R12;
            FUN_0065c9e0("account pool poisoned",0x15,&pppppppbStack_18d8,&PTR_FUN_0070a308,
                         &PTR_s_src_pool_rs_00708828);
          }
                    /* WARNING: Read-only address (ram,0x001593d0) is written */
                    /* WARNING: Read-only address (ram,0x0015b919) is written */
          if ((*(char *)(ppppppbVar25 + 200) == '\0') &&
             (puVar30 = (uint *)param_2[0xb][9],
             (byte *******)((long)ppppppbVar25[0xab] + (long)ppppppbVar25[0xbe]) < puVar30)) {
            *(byte *)((long)param_2 + 0xa4) = 0;
            puStack_1970 = (undefined *)0x3a83e9;
            memcpy(&pppppppbStack_18d8,&pppppppbStack_1078,0x858);
            puVar30 = (uint *)ppppppbVar25[0xa8];
            pppppppbVar27 = (byte *******)ppppppbVar25[0xab];
            if (pppppppbVar27 == (byte *******)puVar30) {
              puStack_1970 = &LAB_003a8408;
              FUN_004e4520(ppppppbVar25 + 0xa8);
              puVar30 = (uint *)ppppppbVar25[0xa8];
              pppppppbVar27 = (byte *******)ppppppbVar25[0xab];
            }
            ppppppbVar25[0xab] = (byte *****)((long)pppppppbVar27 + 1);
            pppppppbVar34 = (byte *******)0x0;
            if (puVar30 <= (byte *******)((long)pppppppbVar27 + (long)ppppppbVar25[0xaa])) {
              pppppppbVar34 = (byte *******)puVar30;
            }
            puStack_1970 = (undefined *)0x3a8455;
            memcpy(ppppppbVar25[0xa9] +
                   (((long)pppppppbVar27 + (long)ppppppbVar25[0xaa]) - (long)pppppppbVar34) * 0x10b,
                   &pppppppbStack_1078,0x858);
          }
          else {
            *(byte *)((long)param_2 + 0xa4) = 0;
            puStack_1970 = (undefined *)0x3a847e;
            memcpy(&pppppppbStack_18d8,&pppppppbStack_1078,0x858);
            if (*(uint *)(param_2 + 0x16) != 2) {
              puStack_1970 = &LAB_003a848f;
              FUN_0027b630(pppppppbVar42);
            }
            *(byte *)((long)param_2 + 0xa3) = 1;
            puStack_1970 = (undefined *)0x3a84ac;
            memcpy(pppppppbVar42,&pppppppbStack_18d8,0x858);
          }
          if (((char)unaff_RBP == '\0') &&
             (puVar30 = (uint *)0x7fffffffffffffff, (DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
            puStack_1970 = (undefined *)0x3a8688;
            cVar18 = FUN_00694c00();
            if (cVar18 == '\0') {
              *(undefined1 *)((long)ppppppbVar25 + 0x53c) = 1;
            }
          }
          LOCK();
          uVar19 = *(uint *)unaff_R12;
          *(uint *)unaff_R12 = 0;
          UNLOCK();
          if (uVar19 == 2) {
            puVar30 = (uint *)0x1;
            puStack_1970 = (undefined *)0x3a8673;
            syscall(0xca);
            uVar19 = *(uint *)pppppppbVar42;
          }
          else {
            uVar19 = *(uint *)pppppppbVar42;
          }
          if (uVar19 != 2) {
            *(byte *)((long)param_2 + 0xa3) = 0;
            ppppppbVar25 = param_2[0xb];
            puStack_1970 = (undefined *)0x3a8501;
            memmove(param_2 + 0x121,pppppppbVar42,0x858);
            param_2[0x22c] = ppppppbVar25;
            *(byte *)(param_2 + 0x630) = 0;
code_r0x003a850f:
            unaff_R12 = param_2 + 0x121;
            puStack_1970 = (undefined *)0x3a8521;
            cVar18 = FUN_003a98c0(unaff_R12);
            if (cVar18 != '\0') {
              *local_1948 = (byte ******)0xffffffffffffffff;
              uVar28 = 8;
              goto LAB_003a92f3;
            }
            puStack_1970 = &LAB_003a852d;
            FUN_00269370(unaff_R12);
          }
          ((byte *)((long)param_2 + 0xa3))[0] = 0;
          ((byte *)((long)param_2 + 0xa3))[1] = 0;
          pppppppbVar27 = (byte *******)param_2[0x12];
          pppppppbVar42 = (byte *******)param_2[0x13];
        } while (pppppppbVar27 < pppppppbVar42);
      }
    }
    goto LAB_003a9282;
  case 0xc:
    *(byte *)param_2 = *(byte *)param_2 | bVar17;
    *pcVar23 = *pcVar23 + bVar17;
    pppppppbVar42 = param_3;
    goto code_r0x003a8177;
  case 0xd:
                    /* WARNING: Subroutine does not return */
    puStack_1970 = &LAB_003a98b9;
    _Unwind_Resume(param_3);
  case 0xe:
    goto code_r0x003a9bbf;
  case 0xf:
    pcVar23 = (char *)((long)*(int *)(&DAT_001593ac + (ulong)*(byte *)(param_2 + 0x14) * 4) +
                       -0x112e745 + (long)pcVar23 * 8);
    *pcVar23 = *pcVar23 + bVar17;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x10:
    goto code_r0x003a99d9;
  case 0x11:
    goto code_r0x003a9c34;
  case 0x12:
    goto code_r0x003aa4e0;
  case 0x13:
    out((short)param_3,(int)pcVar23);
    UNK_001593d0 = 0xfa;
    UINT_0015b918._1_1_ = 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x14:
    goto code_r0x003a9ed0;
  case 0x15:
    goto code_r0x003aa7c1;
  default:
    lVar29 = 0x1526ac;
    while( true ) {
      in((short)param_3);
      lVar29 = lVar29 + -1;
      if (lVar29 == 0) break;
      param_3 = (byte *******)(ulong)CONCAT11(0xe7,(char)param_3);
      uVar19 = in(0x24);
      *(char *)((ulong)uVar19 - 0x12ffdb18) = *(char *)((ulong)uVar19 - 0x12ffdb18) + (char)uVar19;
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *local_1948 = (byte ******)uStack_1958;
  local_1948[1] = (byte ******)param_6;
  local_1948[2] = ppppppbStack_1920;
  local_1948[3] = (byte ******)pppppppbStack_1928;
  local_1948[4] = (byte ******)uStack_1950;
  local_1948[5] = (byte ******)pppppppbStack_1940;
  local_1948[6] = (byte ******)pppppppbStack_18a8;
  local_1948[7] = (byte ******)param_3;
  local_1948[8] = (byte ******)pppppppbStack_1898;
  local_1948[9] = (byte ******)pppppppbStack_1890;
  local_1948[10] = (byte ******)pppppppbStack_1888;
  local_1948[0xb] = (byte ******)pppppppbVar42;
  uVar28 = 1;
LAB_003a92f3:
  *(byte *)(param_2 + 0x14) = (byte)uVar28;
  return uVar28;
LAB_003aa078:
  do {
    lVar29 = *(long *)(*(long *)((long)ppppbVar38 + 8) + 0x308);
    puVar41 = (undefined4 *)(lVar29 + lVar43);
    plVar5 = *(long **)(lVar29 + lVar43);
    if ((byte ******)plVar5[0x43] == ppppppbVar25) {
      *(undefined4 **)((long)ppppbVar38 + 0x50) = puVar41;
      pvVar4 = (void *)plVar5[0x42];
      *(byte ******)((long)ppppbVar38 + 0x70) = pppppbVar32;
      *(byte ******)((long)ppppbVar38 + 0x18) = pppppbVar35;
      *(long *)((long)ppppbVar38 + 0x68) = lVar29;
      *(undefined8 *)((long)ppppbVar38 + -8) = 0x3aa0c0;
      iVar21 = bcmp(pvVar4,*(void **)((long)ppppbVar38 + 0x20),(size_t)ppppppbVar25);
      puVar41 = *(undefined4 **)((long)ppppbVar38 + 0x50);
      lVar29 = *(long *)((long)ppppbVar38 + 0x68);
      pppppbVar35 = *(byte ******)((long)ppppbVar38 + 0x18);
      pppppbVar32 = *(byte ******)((long)ppppbVar38 + 0x70);
      if (iVar21 != 0) goto LAB_003aa04a;
      LOCK();
      *plVar5 = *plVar5 + -1;
      UNLOCK();
      if (*plVar5 == 0) {
        uVar6 = **(undefined8 **)((long)ppppbVar38 + 0x50);
        *(undefined8 *)((long)ppppbVar38 + -8) = 0x3aa0f0;
        FUN_00554ca0(uVar6);
        lVar29 = *(long *)((long)ppppbVar38 + 0x68);
        pppppbVar32 = *(byte ******)((long)ppppbVar38 + 0x70);
      }
      if (0 < *(long *)(lVar29 + 8 + lVar43)) {
        pvVar4 = *(void **)(lVar29 + 0x10 + lVar43);
        *(undefined8 *)((long)ppppbVar38 + -8) = 0x3aa113;
        free(pvVar4);
      }
      pppppbVar11 = *(byte ******)((long)ppppbVar38 + 0x18);
    }
    else {
LAB_003aa04a:
      uVar20 = *puVar41;
      uVar8 = puVar41[1];
      uVar9 = puVar41[2];
      uVar10 = puVar41[3];
      uVar6 = *(undefined8 *)(puVar41 + 6);
      puVar1 = (undefined8 *)(lVar29 + 0x10 + (long)pppppbVar44 * 0x20);
      *puVar1 = *(undefined8 *)(puVar41 + 4);
      puVar1[1] = uVar6;
      puVar41 = (undefined4 *)(lVar29 + (long)pppppbVar44 * 0x20);
      *puVar41 = uVar20;
      puVar41[1] = uVar8;
      puVar41[2] = uVar9;
      puVar41[3] = uVar10;
      pppppbVar44 = (byte *****)((long)pppppbVar44 + 1);
      pppppbVar11 = pppppbVar35;
    }
    pppppbVar35 = (byte *****)((long)pppppbVar11 + 1);
    lVar43 = lVar43 + 0x20;
    pppppbVar32 = (byte *****)((long)pppppbVar32 + 1);
  } while (pppppbVar11 < pppppbVar31);
LAB_003aa12c:
  *(byte ******)(*(long *)((long)ppppbVar38 + 8) + 0x310) = pppppbVar44;
  goto LAB_003aa138;
}

