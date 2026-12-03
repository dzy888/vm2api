// FUN_005d5320

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005d5320(long *param_1,long param_2,int *******param_3,int ******param_4,long param_5,
                 long *param_6)

{
  undefined8 *puVar1;
  long *plVar2;
  byte *pbVar3;
  byte *pbVar4;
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
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  char cVar62;
  int iVar63;
  int ****ppppiVar64;
  int ******ppppppiVar65;
  char *pcVar66;
  int ******ppppppiVar67;
  int *****pppppiVar68;
  int ****ppppiVar69;
  int *******pppppppiVar70;
  int ******ppppppiVar71;
  ulong uVar72;
  int *******pppppppiVar73;
  int ***pppiVar74;
  int *******extraout_RDX;
  int *****pppppiVar75;
  int ****ppppiVar76;
  undefined8 uVar77;
  ulong uVar78;
  int *****pppppiVar79;
  int *****pppppiVar80;
  ulong uVar81;
  int ******ppppppiVar82;
  int *****pppppiVar83;
  undefined *puVar84;
  int *******pppppppiVar85;
  undefined8 uVar86;
  long lVar87;
  byte bVar88;
  long lVar89;
  long lVar90;
  long lVar91;
  bool bVar92;
  bool bVar93;
  bool bVar94;
  byte bVar95;
  byte bVar96;
  byte bVar97;
  byte bVar98;
  byte bVar99;
  byte bVar100;
  byte bVar101;
  byte bVar102;
  byte bVar103;
  byte bVar104;
  byte bVar105;
  byte bVar106;
  byte bVar107;
  byte bVar108;
  byte bVar109;
  byte bVar110;
  byte bVar111;
  byte bVar112;
  byte bVar113;
  byte bVar114;
  byte bVar115;
  byte bVar116;
  byte bVar117;
  byte bVar118;
  byte bVar119;
  byte bVar120;
  byte bVar121;
  byte bVar122;
  byte bVar123;
  byte bVar124;
  byte bVar125;
  byte bVar126;
  byte bVar127;
  byte bVar128;
  byte bVar129;
  byte bVar130;
  byte bVar131;
  byte bVar132;
  byte bVar133;
  byte bVar134;
  undefined1 auVar135 [16];
  int *******local_1c0;
  int *****local_1b8;
  int ******local_1b0;
  int ****local_198;
  int ******local_190;
  int *******local_188;
  int *******pppppppiStack_180;
  int *******local_178;
  undefined1 *local_170;
  int *******local_168;
  undefined1 *local_160;
  int *******local_150;
  int *******local_148;
  int *******pppppppiStack_140;
  int *******local_138;
  int *******local_130;
  int ****local_128;
  long local_120;
  int *******local_118;
  int *******pppppppiStack_110;
  int *******local_108;
  int ****local_100;
  long *local_f8;
  int ******local_f0;
  int *******local_e8;
  int ******local_e0;
  long local_d8;
  int ****local_d0;
  long lStack_c8;
  int ****local_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  int *******local_88;
  int *******local_80;
  int ******local_78;
  undefined8 local_70;
  long local_68;
  long lStack_60;
  long local_58;
  int local_50 [2];
  int *******local_48;
  int *******pppppppiStack_40;
  int *******local_38;
  
  local_190 = param_4;
  local_130 = param_3;
  local_120 = param_5;
  local_f8 = param_6;
  if (param_2 != 0) {
    lVar90 = param_2;
    local_1c0 = param_3;
    while( true ) {
      uVar81 = (ulong)*(ushort *)(lVar90 + 0x272);
      lVar89 = (ulong)((uint)*(ushort *)(lVar90 + 0x272) * 8) * 3;
      uVar78 = 0xffffffffffffffff;
      lVar87 = lVar90 + 0x168;
      do {
        if (lVar89 == 0) goto LAB_005d5415;
        uVar72 = *(ulong *)(lVar87 + 0x10);
        lVar91 = uVar72 - 6;
        if (5 < uVar72) {
          uVar72 = 6;
        }
        iVar63 = (*(code *)PTR_memcmp_00713af0)
                           ("sourceresource_link / tool_reference blocks in tool_result are not supported"
                            ,*(undefined8 *)(lVar87 + 8),uVar72);
        lVar91 = -lVar91;
        if (iVar63 != 0) {
          lVar91 = (long)iVar63;
        }
        uVar78 = uVar78 + 1;
        lVar89 = lVar89 + -0x18;
        lVar87 = lVar87 + 0x18;
      } while ((char)((0 < lVar91) - (lVar91 < 0)) == '\x01');
      uVar81 = uVar78;
      if (0 < lVar91 == lVar91 < 0) break;
LAB_005d5415:
      bVar93 = local_1c0 == (int *******)0x0;
      local_1c0 = (int *******)((long)local_1c0 + -1);
      if (bVar93) goto LAB_005d553e;
      lVar90 = *(long *)(lVar90 + 0x278 + uVar81 * 8);
    }
    if (*(char *)(lVar90 + uVar78 * 0x20) == '\x05') {
      local_1b8 = (int *****)(lVar90 + uVar78 * 0x20);
      ppppiVar76 = local_1b8[1];
      local_198 = local_1b8[2];
      pppppppiVar73 = (int *******)0x1;
      local_128 = local_198;
      if (ppppiVar76 == (int ****)0x0) {
        local_150 = (int *******)0x0;
        goto LAB_005d55b7;
      }
      ppppiVar69 = ppppiVar76;
      goto LAB_005d548b;
    }
  }
LAB_005d553e:
  auVar135._8_8_ = local_150;
  auVar135._0_8_ = local_130;
  puVar84 = &DAT_00163f10;
LAB_005d5561:
  local_150 = auVar135._8_8_;
  local_130 = auVar135._0_8_;
  local_148 = &local_190;
  pppppppiStack_140 = (int *******)&LAB_00659a30;
  FUN_00651c70(&local_188,puVar84,&local_148);
LAB_005d557e:
  *param_1 = (long)local_188;
  param_1[1] = (long)pppppppiStack_180;
  param_1[2] = (long)local_178;
  return;
LAB_005d548b:
  local_150 = (int *******)(ulong)*(ushort *)((long)ppppiVar69 + 0x272);
  lVar90 = (ulong)((uint)*(ushort *)((long)ppppiVar69 + 0x272) * 8) * 3;
  uVar81 = 0xffffffffffffffff;
  ppppiVar64 = ppppiVar69 + 0x2d;
  do {
    if (lVar90 == 0) goto LAB_005d5518;
    pppiVar74 = ppppiVar64[2];
    lVar89 = (long)pppiVar74 - 4;
    if ((int ***)0x3 < pppiVar74) {
      pppiVar74 = (int ***)0x4;
    }
    iVar63 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b48,ppppiVar64[1],pppiVar74);
    lVar89 = -lVar89;
    if (iVar63 != 0) {
      lVar89 = (long)iVar63;
    }
    uVar81 = uVar81 + 1;
    lVar90 = lVar90 + -0x18;
    ppppiVar64 = ppppiVar64 + 3;
  } while ((char)((0 < lVar89) - (lVar89 < 0)) == '\x01');
  local_150 = (int *******)uVar81;
  if (0 < lVar89 == lVar89 < 0) {
    if (*(char *)(ppppiVar69 + uVar81 * 4) == '\x03') {
      pppppppiVar73 = (int *******)ppppiVar69[uVar81 * 4 + 2];
      local_150 = (int *******)ppppiVar69[uVar81 * 4 + 3];
    }
    else {
      local_150 = (int *******)0x0;
      pppppppiVar73 = (int *******)0x1;
    }
    goto LAB_005d55b7;
  }
LAB_005d5518:
  bVar93 = local_198 == (int ****)0x0;
  local_198 = (int ****)((long)local_198 + -1);
  if (bVar93) goto LAB_005d6303;
  ppppiVar69 = (int ****)ppppiVar69[(long)local_150 + 0x4f];
  goto LAB_005d548b;
LAB_005d6303:
  pppppppiVar73 = (int *******)0x1;
  local_150 = (int *******)0x0;
LAB_005d55b7:
  pppppppiVar85 = pppppppiVar73;
  local_88 = pppppppiVar73;
  local_80 = local_150;
  do {
    uVar81 = (ulong)*(ushort *)(param_2 + 0x272);
    lVar90 = (ulong)((uint)*(ushort *)(param_2 + 0x272) * 8) * 3;
    uVar78 = 0xffffffffffffffff;
    lVar89 = param_2 + 0x168;
    do {
      if (lVar90 == 0) goto LAB_005d5675;
      uVar72 = *(ulong *)(lVar89 + 0x10);
      lVar87 = uVar72 - 5;
      if (4 < uVar72) {
        uVar72 = 5;
      }
      iVar63 = (*(code *)PTR_memcmp_00713af0)("title",*(undefined8 *)(lVar89 + 8),uVar72);
      lVar87 = -lVar87;
      if (iVar63 != 0) {
        lVar87 = (long)iVar63;
      }
      uVar78 = uVar78 + 1;
      lVar90 = lVar90 + -0x18;
      lVar89 = lVar89 + 0x18;
      pppppppiVar85 = extraout_RDX;
    } while ((char)((0 < lVar87) - (lVar87 < 0)) == '\x01');
    uVar81 = uVar78;
    if (0 < lVar87 == lVar87 < 0) {
      if (*(char *)(param_2 + uVar78 * 0x20) == '\x03') {
        param_2 = param_2 + uVar78 * 0x20;
        auVar135 = FUN_00212ad0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x18));
      }
      else {
        auVar60._8_8_ = 0;
        auVar60._0_8_ = extraout_RDX;
        auVar135 = auVar60 << 0x40;
      }
      goto LAB_005d56b9;
    }
LAB_005d5675:
    bVar93 = local_130 == (int *******)0x0;
    local_130 = (int *******)((long)local_130 + -1);
    if (bVar93) goto LAB_005d5a8c;
    param_2 = *(long *)(param_2 + 0x278 + uVar81 * 8);
  } while( true );
LAB_005d5bfc:
  if (*(char *)pppppppiVar73 != '\x05') {
    puVar84 = &DAT_0016550b;
    goto LAB_005d66ae;
  }
  ppppppiVar82 = pppppppiVar73[1];
  pppppppiVar85 = (int *******)&DAT_00000009;
  if (ppppppiVar82 == (int ******)0x0) {
    pppppppiVar70 = (int *******)&DAT_00174ced;
  }
  else {
    local_130 = (int *******)((long)local_118 + 1);
    local_1b0 = pppppppiVar73[2];
    pppppppiVar73 = pppppppiVar73 + 4;
    ppppppiVar67 = ppppppiVar82;
    ppppppiVar71 = local_1b0;
    while( true ) {
      uVar81 = (ulong)*(ushort *)((long)ppppppiVar67 + 0x272);
      lVar89 = (ulong)((uint)*(ushort *)((long)ppppppiVar67 + 0x272) * 8) * 3;
      uVar78 = 0xffffffffffffffff;
      ppppppiVar65 = ppppppiVar67 + 0x2d;
      do {
        if (lVar89 == 0) goto LAB_005d5cc8;
        pppppiVar75 = ppppppiVar65[2];
        lVar87 = (long)pppppiVar75 - 4;
        if ((int *****)0x3 < pppppiVar75) {
          pppppiVar75 = (int *****)0x4;
        }
        iVar63 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b48,ppppppiVar65[1],pppppiVar75);
        lVar87 = -lVar87;
        if (iVar63 != 0) {
          lVar87 = (long)iVar63;
        }
        uVar78 = uVar78 + 1;
        lVar89 = lVar89 + -0x18;
        ppppppiVar65 = ppppppiVar65 + 3;
      } while ((char)((0 < lVar87) - (lVar87 < 0)) == '\x01');
      uVar81 = uVar78;
      if (0 < lVar87 == lVar87 < 0) break;
LAB_005d5cc8:
      bVar93 = ppppppiVar71 == (int ******)0x0;
      ppppppiVar71 = (int ******)((long)ppppppiVar71 + -1);
      if (bVar93) goto LAB_005d6603;
      ppppppiVar67 = (int ******)ppppppiVar67[uVar81 + 0x4f];
    }
    if (*(char *)(ppppppiVar67 + uVar78 * 4) != '\x03') {
LAB_005d6603:
      pppppppiVar70 = (int *******)&DAT_00174ced;
      pppppppiVar85 = (int *******)&DAT_00000009;
      goto LAB_005d66e1;
    }
    pppppppiVar70 = (int *******)ppppppiVar67[uVar78 * 4 + 2];
    pppppppiVar85 = (int *******)ppppppiVar67[uVar78 * 4 + 3];
    if (pppppppiVar85 == (int *******)&DAT_00000005) {
      if (*(char *)((long)pppppppiVar70 + 4) != 'e' || *(int *)pppppppiVar70 != 0x67616d69) {
        pppppppiVar85 = (int *******)&DAT_00000005;
        goto LAB_005d66e1;
      }
      while( true ) {
        uVar81 = (ulong)*(ushort *)((long)ppppppiVar82 + 0x272);
        lVar89 = (ulong)((uint)*(ushort *)((long)ppppppiVar82 + 0x272) * 8) * 3;
        uVar78 = 0xffffffffffffffff;
        ppppppiVar67 = ppppppiVar82 + 0x2d;
        do {
          if (lVar89 == 0) goto LAB_005d5e11;
          pppppiVar75 = ppppppiVar67[2];
          lVar87 = (long)pppppiVar75 - 6;
          if ((int *****)0x5 < pppppiVar75) {
            pppppiVar75 = (int *****)0x6;
          }
          iVar63 = (*(code *)PTR_memcmp_00713af0)
                             ("sourceresource_link / tool_reference blocks in tool_result are not supported"
                              ,ppppppiVar67[1],pppppiVar75);
          lVar87 = -lVar87;
          if (iVar63 != 0) {
            lVar87 = (long)iVar63;
          }
          uVar78 = uVar78 + 1;
          lVar89 = lVar89 + -0x18;
          ppppppiVar67 = ppppppiVar67 + 3;
        } while ((char)((0 < lVar87) - (lVar87 < 0)) == '\x01');
        uVar81 = uVar78;
        if (0 < lVar87 == lVar87 < 0) break;
LAB_005d5e11:
        bVar93 = local_1b0 == (int ******)0x0;
        local_1b0 = (int ******)((long)local_1b0 + -1);
        if (bVar93) goto LAB_005d6614;
        ppppppiVar82 = (int ******)ppppppiVar82[uVar81 + 0x4f];
      }
      if (*(char *)(ppppppiVar82 + uVar78 * 4) != '\x05') {
LAB_005d6614:
        puVar84 = &DAT_0016811d;
        goto LAB_005d66ae;
      }
      local_1b8 = ppppppiVar82[uVar78 * 4 + 1];
      lVar89 = 1;
      if (local_1b8 == (int *****)0x0) {
        ppppiVar76 = (int ****)0x1;
        ppppiVar69 = (int ****)0x0;
        local_1c0 = (int *******)0x0;
      }
      else {
        local_1b0 = (int ******)ppppppiVar82[uVar78 * 4 + 2];
        pppppiVar79 = (int *****)local_1b0;
        pppppiVar75 = local_1b8;
        while( true ) {
          uVar81 = (ulong)*(ushort *)((long)pppppiVar75 + 0x272);
          lVar89 = (ulong)((uint)*(ushort *)((long)pppppiVar75 + 0x272) * 8) * 3;
          uVar78 = 0xffffffffffffffff;
          pppppiVar68 = pppppiVar75 + 0x2d;
          do {
            pppppiVar80 = local_1b8;
            pppppiVar83 = (int *****)local_1b0;
            if (lVar89 == 0) goto LAB_005d5eee;
            ppppiVar76 = pppppiVar68[2];
            lVar87 = (long)ppppiVar76 - 4;
            if ((int ****)0x3 < ppppiVar76) {
              ppppiVar76 = (int ****)0x4;
            }
            iVar63 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b48,pppppiVar68[1],ppppiVar76);
            lVar87 = -lVar87;
            if (iVar63 != 0) {
              lVar87 = (long)iVar63;
            }
            uVar78 = uVar78 + 1;
            lVar89 = lVar89 + -0x18;
            pppppiVar68 = pppppiVar68 + 3;
          } while ((char)((0 < lVar87) - (lVar87 < 0)) == '\x01');
          uVar81 = uVar78;
          if (0 < lVar87 == lVar87 < 0) break;
LAB_005d5eee:
          bVar93 = pppppiVar79 == (int *****)0x0;
          pppppiVar79 = (int *****)((long)pppppiVar79 + -1);
          if (bVar93) goto LAB_005d5f52;
          pppppiVar75 = (int *****)pppppiVar75[uVar81 + 0x4f];
        }
        if ((*(char *)(pppppiVar75 + uVar78 * 4) == '\x03') &&
           ((pppppiVar75[uVar78 * 4 + 3] != (int ****)0x6 ||
            (!(*(short *)((long)pppppiVar75[uVar78 * 4 + 2] + 4) == 0x3436 &&
              *(int *)pppppiVar75[uVar78 * 4 + 2] == 0x65736162))))) {
          local_178 = (int *******)&local_118;
          local_170 = &LAB_00659a30;
          puVar84 = &DAT_001699c7;
          goto LAB_005d58aa;
        }
LAB_005d5f52:
        uVar81 = (ulong)*(ushort *)((long)pppppiVar80 + 0x272);
        lVar89 = (ulong)((uint)*(ushort *)((long)pppppiVar80 + 0x272) * 8) * 3;
        uVar78 = 0xffffffffffffffff;
        pppppiVar75 = pppppiVar80 + 0x2d;
        do {
          if (lVar89 == 0) goto LAB_005d5fd8;
          ppppiVar76 = pppppiVar75[2];
          lVar87 = (long)ppppiVar76 - 10;
          if ((int ****)0x9 < ppppiVar76) {
            ppppiVar76 = (int ****)0xa;
          }
          iVar63 = (*(code *)PTR_memcmp_00713af0)("media_type",pppppiVar75[1],ppppiVar76);
          lVar87 = -lVar87;
          if (iVar63 != 0) {
            lVar87 = (long)iVar63;
          }
          uVar78 = uVar78 + 1;
          lVar89 = lVar89 + -0x18;
          pppppiVar75 = pppppiVar75 + 3;
        } while ((char)((0 < lVar87) - (lVar87 < 0)) == '\x01');
        uVar81 = uVar78;
        if (0 < lVar87 != lVar87 < 0) {
LAB_005d5fd8:
          if (pppppiVar83 == (int *****)0x0) goto LAB_005d606c;
          pppppiVar80 = (int *****)pppppiVar80[uVar81 + 0x4f];
          pppppiVar83 = (int *****)((long)pppppiVar83 + -1);
          goto LAB_005d5f52;
        }
        if (*(char *)(pppppiVar80 + uVar78 * 4) == '\x03') {
          local_100 = pppppiVar80[uVar78 * 4 + 2];
          local_1c0 = (int *******)pppppiVar80[uVar78 * 4 + 3];
          goto LAB_005d608e;
        }
LAB_005d606c:
        local_100 = (int ****)0x1;
        local_1c0 = (int *******)0x0;
LAB_005d608e:
        uVar81 = (ulong)*(ushort *)((long)local_1b8 + 0x272);
        lVar89 = (ulong)((uint)*(ushort *)((long)local_1b8 + 0x272) * 8) * 3;
        uVar78 = 0xffffffffffffffff;
        pppppiVar75 = local_1b8 + 0x2d;
        do {
          if (lVar89 == 0) goto LAB_005d6110;
          ppppiVar76 = pppppiVar75[2];
          lVar87 = (long)ppppiVar76 - 4;
          if ((int ****)0x3 < ppppiVar76) {
            ppppiVar76 = (int ****)0x4;
          }
          iVar63 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b60,pppppiVar75[1],ppppiVar76);
          lVar87 = -lVar87;
          if (iVar63 != 0) {
            lVar87 = (long)iVar63;
          }
          uVar78 = uVar78 + 1;
          lVar89 = lVar89 + -0x18;
          pppppiVar75 = pppppiVar75 + 3;
        } while ((char)((0 < lVar87) - (lVar87 < 0)) == '\x01');
        uVar81 = uVar78;
        if (0 < lVar87 != lVar87 < 0) {
LAB_005d6110:
          bVar93 = local_1b0 == (int ******)0x0;
          local_1b0 = (int ******)((long)local_1b0 + -1);
          if (bVar93) goto LAB_005d6146;
          local_1b8 = (int *****)local_1b8[uVar81 + 0x4f];
          goto LAB_005d608e;
        }
        if (*(char *)(local_1b8 + uVar78 * 4) == '\x03') {
          ppppiVar76 = local_1b8[uVar78 * 4 + 2];
          ppppiVar69 = local_1b8[uVar78 * 4 + 3];
          goto LAB_005d614d;
        }
LAB_005d6146:
        ppppiVar76 = (int ****)0x1;
        ppppiVar69 = (int ****)0x0;
LAB_005d614d:
        if ((long)local_1c0 < 0) {
          FUN_006517d0(ppppiVar76,ppppiVar69);
          auVar135._8_8_ = local_150;
          auVar135._0_8_ = local_130;
          pppppppiVar73 = local_1c0;
          goto LAB_005d64e7;
        }
        if (local_1c0 == (int *******)0x0) {
          local_1c0 = (int *******)0x0;
          lVar89 = 1;
        }
        else {
          lVar89 = FUN_0064f820(local_1c0,1);
          if (lVar89 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,local_1c0);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar89,local_100,local_1c0);
        }
      }
      auVar135 = FUN_00212ad0(ppppiVar76,ppppiVar69);
      lVar87 = auVar135._8_8_;
      if (lVar87 < 0) {
        uVar86 = 0;
        lVar87 = local_d8;
LAB_005d65fc:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005d65fc to 005d6600 has its CatchHandler @ 005d67f5 */
        FUN_006516ab(uVar86,lVar87);
      }
      if (lVar87 == 0) {
        lVar91 = 1;
      }
      else {
        lVar91 = FUN_0064f820(lVar87,1);
        if (lVar91 == 0) {
          uVar86 = 1;
          goto LAB_005d65fc;
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar91,auVar135._0_8_,lVar87);
      }
      local_a0 = 0xffffffffffffffff;
                    /* try { // try from 005d61e8 to 005d61f9 has its CatchHandler @ 005d67d3 */
      local_d8 = lVar91;
      local_d0 = (int ****)local_1c0;
      lStack_c8 = lVar89;
      local_c0 = (int ****)local_1c0;
      lStack_b8 = lVar87;
      local_b0 = lVar91;
      lStack_a8 = lVar87;
      FUN_00492e20(&local_188,&local_d0);
      lVar89 = *(long *)(local_120 + 0x70);
      if (lVar89 == *(long *)(local_120 + 0x60)) {
                    /* try { // try from 005d620c to 005d6218 has its CatchHandler @ 005d67a8 */
        FUN_006b2570(local_128);
      }
      lVar87 = *(long *)(local_120 + 0x68);
      *(int ********)(lVar87 + 0x10 + lVar89 * 0x18) = local_178;
      puVar1 = (undefined8 *)(lVar87 + lVar89 * 0x18);
      *puVar1 = local_188;
      puVar1[1] = pppppppiStack_180;
      *(long *)(local_120 + 0x70) = lVar89 + 1;
      lVar89 = local_f8[2];
      if (lVar89 == *local_f8) {
                    /* try { // try from 005d6254 to 005d6260 has its CatchHandler @ 005d67a6 */
        FUN_004ea390();
      }
      lVar87 = local_f8[1];
      *(undefined8 *)(lVar87 + 0x40 + lVar89 * 0x48) = local_90;
      puVar1 = (undefined8 *)(lVar87 + 0x30 + lVar89 * 0x48);
      *puVar1 = local_a0;
      puVar1[1] = uStack_98;
      plVar2 = (long *)(lVar87 + 0x20 + lVar89 * 0x48);
      *plVar2 = local_b0;
      plVar2[1] = lStack_a8;
      puVar1 = (undefined8 *)(lVar87 + 0x10 + lVar89 * 0x48);
      *puVar1 = local_c0;
      puVar1[1] = lStack_b8;
      puVar1 = (undefined8 *)(lVar87 + lVar89 * 0x48);
      *puVar1 = local_d0;
      puVar1[1] = lStack_c8;
      local_f8[2] = lVar89 + 1;
LAB_005d5d58:
      local_118 = local_130;
      if (pppppppiVar73 == local_150) {
LAB_005d6335:
        *param_1 = -1;
        return;
      }
      goto LAB_005d5bfc;
    }
    if (pppppppiVar85 == (int *******)&DAT_00000004) {
      if (*(int *)pppppppiVar70 != 0x74786574) {
        pppppppiVar85 = (int *******)&DAT_00000004;
        goto LAB_005d66e1;
      }
      pcVar66 = (char *)FUN_0022fbb0(ppppppiVar82,local_1b0,"text",4);
      if ((pcVar66 != (char *)0x0) && (*pcVar66 == '\x03')) {
        FUN_005d3960(lVar90,*(undefined8 *)(pcVar66 + 0x10),*(undefined8 *)(pcVar66 + 0x18));
        goto LAB_005d5d58;
      }
      puVar84 = &DAT_001627bd;
LAB_005d66ae:
      local_170 = &LAB_00659a30;
      local_178 = (int *******)&local_118;
      pppppppiStack_180 = (int *******)&LAB_00659a30;
      local_188 = &local_190;
      FUN_00651c70(&local_148,puVar84,&local_188);
      local_178 = local_138;
      local_188 = local_148;
      pppppppiStack_180 = pppppppiStack_140;
      goto LAB_005d557e;
    }
  }
LAB_005d66e1:
  local_178 = (int *******)&local_118;
  local_170 = &LAB_00659a30;
  local_168 = (int *******)&local_148;
  local_160 = &LAB_0062ad60;
  puVar84 = &DAT_00161bcc;
  local_148 = pppppppiVar70;
  pppppppiStack_140 = pppppppiVar85;
  goto LAB_005d58aa;
LAB_005d6516:
  uVar81 = (ulong)*(ushort *)((long)ppppiVar76 + 0x272);
  lVar90 = (ulong)((uint)*(ushort *)((long)ppppiVar76 + 0x272) * 8) * 3;
  uVar78 = 0xffffffffffffffff;
  ppppiVar69 = ppppiVar76 + 0x2d;
  do {
    local_150 = auVar135._8_8_;
    local_130 = auVar135._0_8_;
    if (lVar90 == 0) goto LAB_005d6598;
    pppiVar74 = ppppiVar69[2];
    lVar89 = (long)pppiVar74 - 4;
    if ((int ***)0x3 < pppiVar74) {
      pppiVar74 = (int ***)0x4;
    }
    iVar63 = (*(code *)PTR_memcmp_00713af0)("text",ppppiVar69[1],pppiVar74);
    auVar135._8_8_ = local_150;
    auVar135._0_8_ = local_130;
    lVar89 = -lVar89;
    if (iVar63 != 0) {
      lVar89 = (long)iVar63;
    }
    uVar78 = uVar78 + 1;
    lVar90 = lVar90 + -0x18;
    ppppiVar69 = ppppiVar69 + 3;
  } while ((char)((0 < lVar89) - (lVar89 < 0)) == '\x01');
  uVar81 = uVar78;
  if (0 < lVar89 == lVar89 < 0) {
    ppppiVar69 = ppppiVar76 + uVar78 * 4;
    cVar62 = *(char *)ppppiVar69;
joined_r0x005d65cc:
    auVar135._8_8_ = local_150;
    auVar135._0_8_ = local_130;
    if (cVar62 == '\x03') {
      ppppppiVar82 = (int ******)ppppiVar69[2];
      pppppppiVar73 = (int *******)ppppiVar69[3];
      local_f0 = ppppppiVar82;
      local_e8 = pppppppiVar73;
      if (bVar93 || bVar94) {
        FUN_004f3fa0(&local_188,pppppppiVar73,1,1);
        if ((char)local_188 != '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(pppppppiStack_180,local_178);
        }
        local_148 = pppppppiStack_180;
        pppppppiStack_140 = local_178;
        if (pppppppiVar73 == (int *******)0x0) {
          local_138 = (int *******)0x0;
        }
        else {
          (*(code *)PTR_memcpy_00713ae8)(local_178,ppppppiVar82,pppppppiVar73);
          local_138 = pppppppiVar73;
        }
      }
      else {
        local_188 = (int *******)&local_118;
        pppppppiStack_180 = (int *******)&LAB_0062ad60;
        local_178 = &local_f0;
        local_170 = &LAB_0062ad60;
        local_118 = local_130;
        pppppppiStack_110 = local_150;
        FUN_00651c70(&local_148,&DAT_00167a32,&local_188);
      }
                    /* try { // try from 005d64b4 to 005d64be has its CatchHandler @ 005d67eb */
      FUN_005d3960(local_120 + 0x18,pppppppiStack_140,local_138);
      *param_1 = -1;
      if (local_148 == (int *******)0x0) {
        return;
      }
      (*(code *)PTR_free_00713af8)(pppppppiStack_140);
      return;
    }
  }
  else {
LAB_005d6598:
    bVar92 = local_128 != (int ****)0x0;
    local_128 = (int ****)((long)local_128 + -1);
    if (bVar92) goto code_r0x005d65a8;
  }
  goto LAB_005d65d2;
code_r0x005d65a8:
  ppppiVar76 = (int ****)ppppiVar76[uVar81 + 0x4f];
  goto LAB_005d6516;
LAB_005d5a8c:
  auVar61._8_8_ = 0;
  auVar61._0_8_ = pppppppiVar85;
  auVar135 = auVar61 << 0x40;
LAB_005d56b9:
  bVar93 = auVar135._0_8_ == 0;
  bVar94 = auVar135._8_8_ == 0;
  if ((char *)((long)local_150 + -3) <= &DAT_00000004) {
    bVar88 = bVar93 || bVar94;
    switch(local_150) {
    case (int *******)0x3:
      if (*(char *)((long)pppppppiVar73 + 2) == 'l' && *(short *)pppppppiVar73 == 0x7275) {
LAB_005d5815:
        local_178 = (int *******)&local_88;
        local_170 = &LAB_0062ad60;
        puVar84 = &DAT_001636da;
        goto LAB_005d58aa;
      }
      break;
    case (int *******)0x4:
      if (*(int *)pppppppiVar73 == 0x74786574) {
        if (ppppiVar76 != (int ****)0x0) {
          local_1b0 = (int ******)local_128;
          ppppiVar69 = ppppiVar76;
          do {
            uVar81 = (ulong)*(ushort *)((long)ppppiVar69 + 0x272);
            lVar90 = (ulong)((uint)*(ushort *)((long)ppppiVar69 + 0x272) * 8) * 3;
            uVar78 = 0xffffffffffffffff;
            ppppiVar64 = ppppiVar69 + 0x2d;
            do {
              local_150 = auVar135._8_8_;
              local_130 = auVar135._0_8_;
              if (lVar90 == 0) goto LAB_005d599b;
              pppiVar74 = ppppiVar64[2];
              lVar89 = (long)pppiVar74 - 4;
              if ((int ***)0x3 < pppiVar74) {
                pppiVar74 = (int ***)0x4;
              }
              iVar63 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b60,ppppiVar64[1],pppiVar74);
              auVar135._8_8_ = local_150;
              auVar135._0_8_ = local_130;
              lVar89 = -lVar89;
              if (iVar63 != 0) {
                lVar89 = (long)iVar63;
              }
              uVar78 = uVar78 + 1;
              lVar90 = lVar90 + -0x18;
              ppppiVar64 = ppppiVar64 + 3;
            } while ((char)((0 < lVar89) - (lVar89 < 0)) == '\x01');
            uVar81 = uVar78;
            if (0 < lVar89 == lVar89 < 0) {
              ppppiVar69 = ppppiVar69 + uVar78 * 4;
              cVar62 = *(char *)ppppiVar69;
              goto joined_r0x005d65cc;
            }
LAB_005d599b:
            bVar92 = local_1b0 == (int ******)0x0;
            local_1b0 = (int ******)((long)local_1b0 + -1);
            if (bVar92) goto LAB_005d6516;
            ppppiVar69 = (int ****)ppppiVar69[uVar81 + 0x4f];
          } while( true );
        }
LAB_005d65d2:
        puVar84 = &DAT_001654e1;
        goto LAB_005d5561;
      }
      if (*(int *)pppppppiVar73 == 0x656c6966) goto LAB_005d5815;
      break;
    case (int *******)0x6:
      if (*(short *)((long)pppppppiVar73 + 4) == 0x3436 && *(int *)pppppppiVar73 == 0x65736162) {
        pppppppiVar73 = (int *******)0x1;
        if (ppppiVar76 != (int ****)0x0) {
          local_1c0 = (int *******)(ulong)bVar88;
          do {
            uVar81 = (ulong)*(ushort *)((long)ppppiVar76 + 0x272);
            lVar90 = (ulong)((uint)*(ushort *)((long)ppppiVar76 + 0x272) * 8) * 3;
            uVar78 = 0xffffffffffffffff;
            ppppiVar69 = ppppiVar76 + 0x2d;
            do {
              local_150 = auVar135._8_8_;
              local_130 = auVar135._0_8_;
              if (lVar90 == 0) goto LAB_005d57e0;
              pppiVar74 = ppppiVar69[2];
              lVar89 = (long)pppiVar74 - 10;
              if ((int ***)0x9 < pppiVar74) {
                pppiVar74 = (int ***)0xa;
              }
              iVar63 = (*(code *)PTR_memcmp_00713af0)("media_type",ppppiVar69[1],pppiVar74);
              auVar135._8_8_ = local_150;
              auVar135._0_8_ = local_130;
              lVar89 = -lVar89;
              if (iVar63 != 0) {
                lVar89 = (long)iVar63;
              }
              uVar78 = uVar78 + 1;
              lVar90 = lVar90 + -0x18;
              ppppiVar69 = ppppiVar69 + 3;
            } while ((char)((0 < lVar89) - (lVar89 < 0)) == '\x01');
            uVar81 = uVar78;
            if (0 < lVar89 == lVar89 < 0) {
              if (*(char *)(ppppiVar76 + uVar78 * 4) != '\x03') break;
              auVar135 = FUN_00212ad0(ppppiVar76[uVar78 * 4 + 2],ppppiVar76[uVar78 * 4 + 3]);
              lVar90 = auVar135._8_8_;
              goto joined_r0x005d5abe;
            }
LAB_005d57e0:
            bVar93 = local_128 == (int ****)0x0;
            local_128 = (int ****)((long)local_128 + -1);
            if (bVar93) goto LAB_005d64e7;
            ppppiVar76 = (int ****)ppppiVar76[uVar81 + 0x4f];
          } while( true );
        }
        local_150 = auVar135._8_8_;
        local_130 = auVar135._0_8_;
        auVar135 = FUN_00212ad0(1,0);
        lVar90 = auVar135._8_8_;
        goto joined_r0x005d5abe;
      }
      break;
    case (int *******)0x7:
      if (*(int *)((long)pppppppiVar73 + 3) == 0x746e6574 && *(int *)pppppppiVar73 == 0x746e6f63) {
        if (ppppiVar76 != (int ****)0x0) {
          while( true ) {
            uVar81 = (ulong)*(ushort *)((long)ppppiVar76 + 0x272);
            lVar90 = (ulong)((uint)*(ushort *)((long)ppppiVar76 + 0x272) * 8) * 3;
            uVar78 = 0xffffffffffffffff;
            ppppiVar69 = ppppiVar76 + 0x2d;
            do {
              if (lVar90 == 0) goto LAB_005d5a6b;
              pppiVar74 = ppppiVar69[2];
              lVar89 = (long)pppiVar74 - 7;
              if ((int ***)0x6 < pppiVar74) {
                pppiVar74 = (int ***)0x7;
              }
              iVar63 = (*(code *)PTR_memcmp_00713af0)("content",ppppiVar69[1],pppiVar74);
              lVar89 = -lVar89;
              if (iVar63 != 0) {
                lVar89 = (long)iVar63;
              }
              uVar78 = uVar78 + 1;
              lVar90 = lVar90 + -0x18;
              ppppiVar69 = ppppiVar69 + 3;
            } while ((char)((0 < lVar89) - (lVar89 < 0)) == '\x01');
            uVar81 = uVar78;
            if (0 < lVar89 == lVar89 < 0) break;
LAB_005d5a6b:
            bVar93 = local_128 == (int ****)0x0;
            local_128 = (int ****)((long)local_128 + -1);
            if (bVar93) goto LAB_005d62e1;
            ppppiVar76 = (int ****)ppppiVar76[uVar81 + 0x4f];
          }
          if (*(char *)(ppppiVar76 + uVar78 * 4) == '\x03') {
            FUN_005d3960(local_120 + 0x18,ppppiVar76[uVar78 * 4 + 2],ppppiVar76[uVar78 * 4 + 3]);
            goto LAB_005d6335;
          }
          if (*(char *)(ppppiVar76 + uVar78 * 4) == '\x04') {
            if (ppppiVar76[uVar78 * 4 + 3] == (int ***)0x0) goto LAB_005d6335;
            pppppppiVar73 = (int *******)ppppiVar76[uVar78 * 4 + 2];
            local_150 = pppppppiVar73 + (long)ppppiVar76[uVar78 * 4 + 3] * 4;
            local_128 = (int ****)(local_120 + 0x60);
            lVar90 = local_120 + 0x18;
            local_118 = (int *******)0x0;
            goto LAB_005d5bfc;
          }
        }
LAB_005d62e1:
        puVar84 = &DAT_00169a28;
        goto LAB_005d58aa;
      }
    }
  }
  pppppppiStack_140 = local_150;
  local_178 = (int *******)&local_148;
  local_170 = &LAB_0062ad60;
  puVar84 = &DAT_00163b25;
  local_148 = pppppppiVar73;
LAB_005d58aa:
  local_188 = &local_190;
  pppppppiStack_180 = (int *******)&LAB_00659a30;
  FUN_00651c70(param_1,puVar84,&local_188);
  return;
LAB_005d64e7:
  local_150 = auVar135._8_8_;
  local_130 = auVar135._0_8_;
  auVar135 = FUN_00212ad0(1,0);
  lVar90 = auVar135._8_8_;
  bVar88 = (byte)local_1c0;
joined_r0x005d5abe:
  ppppppiVar82 = (int ******)0x0;
  if (lVar90 != 0) {
    ppppppiVar82 = auVar135._8_8_;
    pppppppiVar73 = (int *******)FUN_0064f820(ppppppiVar82,1);
    if (pppppppiVar73 == (int *******)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,ppppppiVar82);
    }
    (*(code *)PTR_memcpy_00713ae8)(pppppppiVar73,auVar135._0_8_,ppppppiVar82);
    bVar102 = UNK_001559ef;
    bVar101 = UNK_001559ee;
    bVar100 = UNK_001559ed;
    bVar99 = UNK_001559ec;
    bVar98 = UNK_001559eb;
    bVar97 = UNK_001559ea;
    bVar96 = UNK_001559e9;
    bVar95 = UNK_001559e8;
    bVar12 = UNK_001559e7;
    bVar11 = UNK_001559e6;
    bVar10 = UNK_001559e5;
    bVar9 = UNK_001559e4;
    bVar8 = UNK_001559e3;
    bVar7 = UNK_001559e2;
    bVar6 = UNK_001559e1;
    bVar5 = DAT_001559e0;
    auVar60 = _DAT_00154db0;
    auVar135 = _DAT_00153aa0;
    if (ppppppiVar82 < (int ******)0x8) {
      ppppppiVar71 = (int ******)0x0;
    }
    else {
      if (ppppppiVar82 < (int ******)0x20) {
        ppppppiVar67 = (int ******)0x0;
LAB_005d63d3:
        uVar86 = s__001556f0._0_8_;
        auVar60 = _DAT_001550a0;
        auVar135 = _DAT_00154f10;
        ppppppiVar71 = (int ******)((ulong)ppppppiVar82 & 0xfffffffffffffff8);
        do {
          uVar81 = *(ulong *)((long)pppppppiVar73 + (long)ppppppiVar67);
          bVar95 = (char)uVar81 + auVar60[0];
          bVar96 = (char)(uVar81 >> 8) + auVar60[1];
          bVar97 = (char)(uVar81 >> 0x10) + auVar60[2];
          bVar98 = (char)(uVar81 >> 0x18) + auVar60[3];
          bVar99 = (char)(uVar81 >> 0x20) + auVar60[4];
          bVar100 = (char)(uVar81 >> 0x28) + auVar60[5];
          bVar101 = (char)(uVar81 >> 0x30) + auVar60[6];
          bVar102 = (char)(uVar81 >> 0x38) + auVar60[7];
          bVar5 = auVar135[0];
          bVar6 = auVar135[1];
          bVar7 = auVar135[2];
          bVar8 = auVar135[3];
          bVar9 = auVar135[4];
          bVar10 = auVar135[5];
          bVar11 = auVar135[6];
          bVar12 = auVar135[7];
          *(ulong *)((long)pppppppiVar73 + (long)ppppppiVar67) =
               ~CONCAT17(-((byte)((bVar102 < bVar12) * bVar12 | (bVar102 >= bVar12) * bVar102) ==
                          bVar102),
                         CONCAT16(-((byte)((bVar101 < bVar11) * bVar11 |
                                          (bVar101 >= bVar11) * bVar101) == bVar101),
                                  CONCAT15(-((byte)((bVar100 < bVar10) * bVar10 |
                                                   (bVar100 >= bVar10) * bVar100) == bVar100),
                                           CONCAT14(-((byte)((bVar99 < bVar9) * bVar9 |
                                                            (bVar99 >= bVar9) * bVar99) == bVar99),
                                                    CONCAT13(-((byte)((bVar98 < bVar8) * bVar8 |
                                                                     (bVar98 >= bVar8) * bVar98) ==
                                                              bVar98),CONCAT12(-((byte)((bVar97 < 
                                                  bVar7) * bVar7 | (bVar97 >= bVar7) * bVar97) ==
                                                  bVar97),CONCAT11(-((byte)((bVar96 < bVar6) * bVar6
                                                                           | (bVar96 >= bVar6) *
                                                                             bVar96) == bVar96),
                                                                   -((byte)((bVar95 < bVar5) * bVar5
                                                                           | (bVar95 >= bVar5) *
                                                                             bVar95) == bVar95))))))
                                 )) & uVar86 | uVar81;
          ppppppiVar67 = ppppppiVar67 + 1;
          if (ppppppiVar71 == ppppppiVar67) goto LAB_005d6828;
        } while( true );
      }
      ppppppiVar71 = (int ******)((ulong)ppppppiVar82 & 0xffffffffffffffe0);
      ppppppiVar67 = (int ******)0x0;
      do {
        pbVar4 = (byte *)((long)pppppppiVar73 + (long)ppppppiVar67);
        bVar29 = pbVar4[1];
        bVar30 = pbVar4[2];
        bVar31 = pbVar4[3];
        bVar32 = pbVar4[4];
        bVar33 = pbVar4[5];
        bVar34 = pbVar4[6];
        bVar35 = pbVar4[7];
        bVar36 = pbVar4[8];
        bVar37 = pbVar4[9];
        bVar38 = pbVar4[10];
        bVar39 = pbVar4[0xb];
        bVar40 = pbVar4[0xc];
        bVar41 = pbVar4[0xd];
        bVar42 = pbVar4[0xe];
        bVar43 = pbVar4[0xf];
        pbVar3 = (byte *)((long)(pppppppiVar73 + 2) + (long)ppppppiVar67);
        bVar44 = *pbVar3;
        bVar45 = pbVar3[1];
        bVar46 = pbVar3[2];
        bVar47 = pbVar3[3];
        bVar48 = pbVar3[4];
        bVar49 = pbVar3[5];
        bVar50 = pbVar3[6];
        bVar51 = pbVar3[7];
        bVar52 = pbVar3[8];
        bVar53 = pbVar3[9];
        bVar54 = pbVar3[10];
        bVar55 = pbVar3[0xb];
        bVar56 = pbVar3[0xc];
        bVar57 = pbVar3[0xd];
        bVar58 = pbVar3[0xe];
        bVar59 = pbVar3[0xf];
        bVar103 = *pbVar4 + auVar60[0];
        bVar104 = bVar29 + auVar60[1];
        bVar105 = bVar30 + auVar60[2];
        bVar106 = bVar31 + auVar60[3];
        bVar107 = bVar32 + auVar60[4];
        bVar108 = bVar33 + auVar60[5];
        bVar109 = bVar34 + auVar60[6];
        bVar110 = bVar35 + auVar60[7];
        bVar111 = bVar36 + auVar60[8];
        bVar112 = bVar37 + auVar60[9];
        bVar113 = bVar38 + auVar60[10];
        bVar114 = bVar39 + auVar60[0xb];
        bVar115 = bVar40 + auVar60[0xc];
        bVar116 = bVar41 + auVar60[0xd];
        bVar117 = bVar42 + auVar60[0xe];
        bVar118 = bVar43 + auVar60[0xf];
        bVar119 = bVar44 + auVar60[0];
        bVar120 = bVar45 + auVar60[1];
        bVar121 = bVar46 + auVar60[2];
        bVar122 = bVar47 + auVar60[3];
        bVar123 = bVar48 + auVar60[4];
        bVar124 = bVar49 + auVar60[5];
        bVar125 = bVar50 + auVar60[6];
        bVar126 = bVar51 + auVar60[7];
        bVar127 = bVar52 + auVar60[8];
        bVar128 = bVar53 + auVar60[9];
        bVar129 = bVar54 + auVar60[10];
        bVar130 = bVar55 + auVar60[0xb];
        bVar131 = bVar56 + auVar60[0xc];
        bVar132 = bVar57 + auVar60[0xd];
        bVar133 = bVar58 + auVar60[0xe];
        bVar134 = bVar59 + auVar60[0xf];
        bVar13 = auVar135[0];
        bVar14 = auVar135[1];
        bVar15 = auVar135[2];
        bVar16 = auVar135[3];
        bVar17 = auVar135[4];
        bVar18 = auVar135[5];
        bVar19 = auVar135[6];
        bVar20 = auVar135[7];
        bVar21 = auVar135[8];
        bVar22 = auVar135[9];
        bVar23 = auVar135[10];
        bVar24 = auVar135[0xb];
        bVar25 = auVar135[0xc];
        bVar26 = auVar135[0xd];
        bVar27 = auVar135[0xe];
        bVar28 = auVar135[0xf];
        pbVar3 = (byte *)((long)pppppppiVar73 + (long)ppppppiVar67);
        *pbVar3 = -((byte)((bVar13 < bVar103) * bVar13 | (bVar13 >= bVar103) * bVar103) == bVar103)
                  & bVar5 | *pbVar4;
        pbVar3[1] = -((byte)((bVar14 < bVar104) * bVar14 | (bVar14 >= bVar104) * bVar104) == bVar104
                     ) & bVar6 | bVar29;
        pbVar3[2] = -((byte)((bVar15 < bVar105) * bVar15 | (bVar15 >= bVar105) * bVar105) == bVar105
                     ) & bVar7 | bVar30;
        pbVar3[3] = -((byte)((bVar16 < bVar106) * bVar16 | (bVar16 >= bVar106) * bVar106) == bVar106
                     ) & bVar8 | bVar31;
        pbVar3[4] = -((byte)((bVar17 < bVar107) * bVar17 | (bVar17 >= bVar107) * bVar107) == bVar107
                     ) & bVar9 | bVar32;
        pbVar3[5] = -((byte)((bVar18 < bVar108) * bVar18 | (bVar18 >= bVar108) * bVar108) == bVar108
                     ) & bVar10 | bVar33;
        pbVar3[6] = -((byte)((bVar19 < bVar109) * bVar19 | (bVar19 >= bVar109) * bVar109) == bVar109
                     ) & bVar11 | bVar34;
        pbVar3[7] = -((byte)((bVar20 < bVar110) * bVar20 | (bVar20 >= bVar110) * bVar110) == bVar110
                     ) & bVar12 | bVar35;
        pbVar3[8] = -((byte)((bVar21 < bVar111) * bVar21 | (bVar21 >= bVar111) * bVar111) == bVar111
                     ) & bVar95 | bVar36;
        pbVar3[9] = -((byte)((bVar22 < bVar112) * bVar22 | (bVar22 >= bVar112) * bVar112) == bVar112
                     ) & bVar96 | bVar37;
        pbVar3[10] = -((byte)((bVar23 < bVar113) * bVar23 | (bVar23 >= bVar113) * bVar113) ==
                      bVar113) & bVar97 | bVar38;
        pbVar3[0xb] = -((byte)((bVar24 < bVar114) * bVar24 | (bVar24 >= bVar114) * bVar114) ==
                       bVar114) & bVar98 | bVar39;
        pbVar3[0xc] = -((byte)((bVar25 < bVar115) * bVar25 | (bVar25 >= bVar115) * bVar115) ==
                       bVar115) & bVar99 | bVar40;
        pbVar3[0xd] = -((byte)((bVar26 < bVar116) * bVar26 | (bVar26 >= bVar116) * bVar116) ==
                       bVar116) & bVar100 | bVar41;
        pbVar3[0xe] = -((byte)((bVar27 < bVar117) * bVar27 | (bVar27 >= bVar117) * bVar117) ==
                       bVar117) & bVar101 | bVar42;
        pbVar3[0xf] = -((byte)((bVar28 < bVar118) * bVar28 | (bVar28 >= bVar118) * bVar118) ==
                       bVar118) & bVar102 | bVar43;
        pbVar3 = (byte *)((long)(pppppppiVar73 + 2) + (long)ppppppiVar67);
        *pbVar3 = -((byte)((bVar13 < bVar119) * bVar13 | (bVar13 >= bVar119) * bVar119) == bVar119)
                  & bVar5 | bVar44;
        pbVar3[1] = -((byte)((bVar14 < bVar120) * bVar14 | (bVar14 >= bVar120) * bVar120) == bVar120
                     ) & bVar6 | bVar45;
        pbVar3[2] = -((byte)((bVar15 < bVar121) * bVar15 | (bVar15 >= bVar121) * bVar121) == bVar121
                     ) & bVar7 | bVar46;
        pbVar3[3] = -((byte)((bVar16 < bVar122) * bVar16 | (bVar16 >= bVar122) * bVar122) == bVar122
                     ) & bVar8 | bVar47;
        pbVar3[4] = -((byte)((bVar17 < bVar123) * bVar17 | (bVar17 >= bVar123) * bVar123) == bVar123
                     ) & bVar9 | bVar48;
        pbVar3[5] = -((byte)((bVar18 < bVar124) * bVar18 | (bVar18 >= bVar124) * bVar124) == bVar124
                     ) & bVar10 | bVar49;
        pbVar3[6] = -((byte)((bVar19 < bVar125) * bVar19 | (bVar19 >= bVar125) * bVar125) == bVar125
                     ) & bVar11 | bVar50;
        pbVar3[7] = -((byte)((bVar20 < bVar126) * bVar20 | (bVar20 >= bVar126) * bVar126) == bVar126
                     ) & bVar12 | bVar51;
        pbVar3[8] = -((byte)((bVar21 < bVar127) * bVar21 | (bVar21 >= bVar127) * bVar127) == bVar127
                     ) & bVar95 | bVar52;
        pbVar3[9] = -((byte)((bVar22 < bVar128) * bVar22 | (bVar22 >= bVar128) * bVar128) == bVar128
                     ) & bVar96 | bVar53;
        pbVar3[10] = -((byte)((bVar23 < bVar129) * bVar23 | (bVar23 >= bVar129) * bVar129) ==
                      bVar129) & bVar97 | bVar54;
        pbVar3[0xb] = -((byte)((bVar24 < bVar130) * bVar24 | (bVar24 >= bVar130) * bVar130) ==
                       bVar130) & bVar98 | bVar55;
        pbVar3[0xc] = -((byte)((bVar25 < bVar131) * bVar25 | (bVar25 >= bVar131) * bVar131) ==
                       bVar131) & bVar99 | bVar56;
        pbVar3[0xd] = -((byte)((bVar26 < bVar132) * bVar26 | (bVar26 >= bVar132) * bVar132) ==
                       bVar132) & bVar100 | bVar57;
        pbVar3[0xe] = -((byte)((bVar27 < bVar133) * bVar27 | (bVar27 >= bVar133) * bVar133) ==
                       bVar133) & bVar101 | bVar58;
        pbVar3[0xf] = -((byte)((bVar28 < bVar134) * bVar28 | (bVar28 >= bVar134) * bVar134) ==
                       bVar134) & bVar102 | bVar59;
        ppppppiVar67 = ppppppiVar67 + 4;
      } while (ppppppiVar71 != ppppppiVar67);
      if (ppppppiVar82 == ppppppiVar71) goto LAB_005d682d;
      ppppppiVar67 = ppppppiVar71;
      if (((ulong)ppppppiVar82 & 0x18) != 0) goto LAB_005d63d3;
    }
    do {
      *(byte *)((long)pppppppiVar73 + (long)ppppppiVar71) =
           ((byte)(*(byte *)((long)pppppppiVar73 + (long)ppppppiVar71) + 0xbf) < 0x1a) << 5 |
           *(byte *)((long)pppppppiVar73 + (long)ppppppiVar71);
      ppppppiVar71 = (int ******)((long)ppppppiVar71 + 1);
LAB_005d6828:
    } while (ppppppiVar82 != ppppppiVar71);
  }
LAB_005d682d:
  local_f0 = ppppppiVar82;
  local_e8 = pppppppiVar73;
  local_e0 = ppppppiVar82;
                    /* try { // try from 005d6845 to 005d696a has its CatchHandler @ 005d6af7 */
  cVar62 = FUN_00562ad0(pppppppiVar73,ppppppiVar82);
  if (cVar62 == '\0') {
    local_188 = &local_190;
    pppppppiStack_180 = (int *******)&LAB_00659a30;
    local_178 = &local_f0;
    local_170 = &LAB_0064aec0;
    FUN_00651c70(&local_68,&DAT_00166c43,&local_188);
    param_1[2] = local_58;
    *param_1 = local_68;
    param_1[1] = lStack_60;
    ppppppiVar82 = local_f0;
  }
  else {
    pcVar66 = (char *)FUN_0022fbb0(local_1b8[1],local_1b8[2],&DAT_00158b60,4);
    uVar86 = 1;
    if ((pcVar66 == (char *)0x0) || (*pcVar66 != '\x03')) {
      uVar77 = 0;
    }
    else {
      uVar86 = *(undefined8 *)(pcVar66 + 0x10);
      uVar77 = *(undefined8 *)(pcVar66 + 0x18);
    }
    FUN_00563580(local_50,uVar86,uVar77);
    if (local_50[0] == 1) {
      local_178 = local_38;
      local_188 = local_48;
      pppppppiStack_180 = pppppppiStack_40;
      FUN_004523e0(&local_148,&local_190,&local_188);
      local_38 = local_138;
      param_1[2] = (long)local_138;
      local_48 = local_148;
      pppppppiStack_40 = pppppppiStack_140;
      *param_1 = (long)local_148;
      param_1[1] = (long)pppppppiStack_140;
      if (ppppppiVar82 == (int ******)0x0) {
        return;
      }
      (*(code *)PTR_free_00713af8)(pppppppiVar73);
      return;
    }
    local_108 = local_38;
    local_118 = local_48;
    pppppppiStack_110 = pppppppiStack_40;
    if (bVar88 == 0) {
      local_78 = (int ******)local_130;
      local_70 = local_150;
      local_188 = &local_78;
      pppppppiStack_180 = (int *******)&LAB_0062ad60;
      local_178 = (int *******)&local_118;
      local_170 = &LAB_0064aec0;
                    /* try { // try from 005d6a36 to 005d6a4e has its CatchHandler @ 005d6ac1 */
      FUN_00651c70(&local_148,&DAT_00167a32,&local_188);
      local_38 = local_138;
    }
    else {
      local_148 = local_48;
      pppppppiStack_140 = pppppppiStack_40;
    }
                    /* try { // try from 005d6a73 to 005d6a7a has its CatchHandler @ 005d6ac6 */
    FUN_005d3960(local_120 + 0x18,pppppppiStack_140,local_38);
    *param_1 = -1;
    if (local_148 != (int *******)0x0) {
      (*(code *)PTR_free_00713af8)(pppppppiStack_140);
    }
    if ((bVar88 | local_118 == (int *******)0x0) != 1) {
      (*(code *)PTR_free_00713af8)(pppppppiStack_110);
    }
  }
  if (ppppppiVar82 == (int ******)0x0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(local_e8);
  return;
}

