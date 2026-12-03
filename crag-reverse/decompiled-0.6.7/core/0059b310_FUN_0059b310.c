// FUN_0059b310

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0059b310(long *param_1,long *param_2,undefined8 param_3,long param_4,undefined8 param_5,
                 long param_6,undefined8 param_7,long param_8,undefined8 param_9)

{
  byte *pbVar1;
  char cVar2;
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
  bool bVar58;
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  uint uVar77;
  ulong uVar78;
  ulong uVar79;
  undefined *puVar80;
  long *plVar81;
  long *plVar82;
  ulong uVar83;
  short *psVar84;
  ulong uVar85;
  uint uVar86;
  long lVar87;
  long lVar88;
  long unaff_R12;
  char *pcVar89;
  byte *pbVar90;
  short *psVar91;
  undefined8 uVar92;
  long lVar93;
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
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  long local_110;
  long local_f8;
  undefined1 local_e8 [16];
  long local_d8;
  undefined1 local_d0 [16];
  undefined8 local_c0;
  long local_b8;
  undefined8 local_b0;
  undefined1 local_a8;
  undefined1 local_a0 [16];
  ulong local_90;
  long lStack_88;
  long local_80;
  ulong local_78;
  long lStack_70;
  long local_68;
  ulong local_60;
  long lStack_58;
  long local_50;
  ulong local_48;
  long lStack_40;
  long local_38;
  
  local_110 = -1;
  if (param_4 == 0) {
LAB_0059b4a3:
    lVar93 = -1;
    if (param_2 != (long *)0x0) goto LAB_0059b4ac;
LAB_0059b6e0:
    auVar76._8_8_ = local_d0._8_8_;
    auVar76._0_8_ = local_d0._0_8_;
    auVar135._8_8_ = local_a0._8_8_;
    auVar135._0_8_ = local_a0._0_8_;
    bVar58 = false;
    goto LAB_0059bca7;
  }
  auVar135 = FUN_00212ad0(param_4,param_5);
  unaff_R12 = auVar135._8_8_;
  auVar135._0_8_ = auVar135._0_8_;
  if ((auVar135._0_8_ == (int *)0x0) || (unaff_R12 == 0)) goto LAB_0059b4a3;
  local_e8 = auVar135;
  if (unaff_R12 == 4) {
    if (((*auVar135._0_8_ != 0x36313a39) && (*auVar135._0_8_ != 0x393a3631)) &&
       (*auVar135._0_8_ != 0x393a3132)) goto LAB_0059b64d;
  }
  else if ((unaff_R12 != 3) ||
          (((((*(char *)((long)auVar135._0_8_ + 2) != '1' || (short)*auVar135._0_8_ != 0x3a31 &&
              (*(char *)((long)auVar135._0_8_ + 2) != '3' || (short)*auVar135._0_8_ != 0x3a32)) &&
             ((*(char *)((long)auVar135._0_8_ + 2) != '2' || (short)*auVar135._0_8_ != 0x3a33 &&
              ((*(char *)((long)auVar135._0_8_ + 2) != '4' || (short)*auVar135._0_8_ != 0x3a33 &&
               (*(char *)((long)auVar135._0_8_ + 2) != '3' || (short)*auVar135._0_8_ != 0x3a34))))))
            && (*(char *)((long)auVar135._0_8_ + 2) != '5' || (short)*auVar135._0_8_ != 0x3a34)) &&
           ((((*(char *)((long)auVar135._0_8_ + 2) != '4' || (short)*auVar135._0_8_ != 0x3a35 &&
              (*(char *)((long)auVar135._0_8_ + 2) != '4' || (short)*auVar135._0_8_ != 0x3a31)) &&
             (*(char *)((long)auVar135._0_8_ + 2) != '1' || (short)*auVar135._0_8_ != 0x3a34)) &&
            ((*(char *)((long)auVar135._0_8_ + 2) != '8' || (short)*auVar135._0_8_ != 0x3a31 &&
             (*(char *)((long)auVar135._0_8_ + 2) != '1' || (short)*auVar135._0_8_ != 0x3a38))))))))
  {
LAB_0059b64d:
    local_d0._0_8_ = local_e8;
    local_d0._8_8_ = &LAB_0062ad60;
                    /* try { // try from 0059b66c to 0059b684 has its CatchHandler @ 0059c243 */
    FUN_00651c70(&local_90,&DAT_001636b7,local_d0);
    param_1[3] = local_80;
    param_1[1] = local_90;
    param_1[2] = lStack_88;
    *param_1 = -2;
    return;
  }
  local_f8 = (*(code *)PTR_malloc_00713ae0)(unaff_R12);
  if (local_f8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,unaff_R12);
  }
  (*(code *)PTR_memcpy_00713ae8)(local_f8,auVar135._0_8_,unaff_R12);
  lVar93 = unaff_R12;
  if (param_2 == (long *)0x0) goto LAB_0059b6e0;
LAB_0059b4ac:
  auVar136 = FUN_00212ad0(param_2,param_3);
  auVar76._8_8_ = local_d0._8_8_;
  auVar76._0_8_ = local_d0._0_8_;
  auVar75._8_8_ = local_d0._8_8_;
  auVar75._0_8_ = local_d0._0_8_;
  auVar74._8_8_ = local_d0._8_8_;
  auVar74._0_8_ = local_d0._0_8_;
  auVar73._8_8_ = local_d0._8_8_;
  auVar73._0_8_ = local_d0._0_8_;
  auVar72._8_8_ = local_d0._8_8_;
  auVar72._0_8_ = local_d0._0_8_;
  auVar71._8_8_ = local_d0._8_8_;
  auVar71._0_8_ = local_d0._0_8_;
  auVar70._8_8_ = local_d0._8_8_;
  auVar70._0_8_ = local_d0._0_8_;
  auVar69._8_8_ = local_d0._8_8_;
  auVar69._0_8_ = local_d0._0_8_;
  auVar135._8_8_ = local_a0._8_8_;
  auVar135._0_8_ = local_a0._0_8_;
  auVar65._8_8_ = local_a0._8_8_;
  auVar65._0_8_ = local_a0._0_8_;
  auVar64._8_8_ = local_a0._8_8_;
  auVar64._0_8_ = local_a0._0_8_;
  auVar63._8_8_ = local_a0._8_8_;
  auVar63._0_8_ = local_a0._0_8_;
  auVar62._8_8_ = local_a0._8_8_;
  auVar62._0_8_ = local_a0._0_8_;
  auVar61._8_8_ = local_a0._8_8_;
  auVar61._0_8_ = local_a0._0_8_;
  auVar60._8_8_ = local_a0._8_8_;
  auVar60._0_8_ = local_a0._0_8_;
  auVar59._8_8_ = local_a0._8_8_;
  auVar59._0_8_ = local_a0._0_8_;
  lVar87 = auVar136._8_8_;
  param_2 = auVar136._0_8_;
  bVar58 = false;
  if ((param_2 == (long *)0x0) || (lVar87 == 0)) goto LAB_0059bca7;
  switch(lVar87) {
  case 3:
    lVar88 = 3;
    if ((((*(char *)((long)param_2 + 2) != '1' || (short)*param_2 != 0x3a31) &&
         (*(char *)((long)param_2 + 2) != '3' || (short)*param_2 != 0x3a32)) &&
        ((*(char *)((long)param_2 + 2) != '2' || (short)*param_2 != 0x3a33 &&
         ((*(char *)((long)param_2 + 2) != '4' || (short)*param_2 != 0x3a33 &&
          (*(char *)((long)param_2 + 2) != '3' || (short)*param_2 != 0x3a34)))))) &&
       ((*(char *)((long)param_2 + 2) != '5' || (short)*param_2 != 0x3a34 &&
        (*(char *)((long)param_2 + 2) != '4' || (short)*param_2 != 0x3a35)))) {
      if ((((*(char *)((long)param_2 + 2) != '4' || (short)*param_2 != 0x3a31) &&
           (*(char *)((long)param_2 + 2) != '1' || (short)*param_2 != 0x3a34)) &&
          (*(char *)((long)param_2 + 2) != '8' || (short)*param_2 != 0x3a31)) &&
         (*(char *)((long)param_2 + 2) != '1' || (short)*param_2 != 0x3a38))
      goto switchD_0059b4f7_caseD_5;
      lVar88 = lVar87;
    }
LAB_0059b813:
    auVar137._8_8_ = lVar88;
    auVar137._0_8_ = param_2;
    psVar91 = (short *)&DAT_001736a0;
    local_a0 = auVar65;
    local_d0 = auVar75;
    break;
  case 4:
    if ((int)*param_2 == 0x6f747561) {
      bVar58 = false;
      goto LAB_0059bca7;
    }
    lVar88 = 4;
    if ((((int)*param_2 == 0x36313a39) || ((int)*param_2 == 0x393a3631)) ||
       ((int)*param_2 == 0x393a3132)) goto LAB_0059b813;
  default:
switchD_0059b4f7_caseD_5:
    local_c0 = 0;
    local_a8 = 1;
    local_b0 = 0x7800000078;
                    /* try { // try from 0059b7b7 to 0059bc2e has its CatchHandler @ 0059c243 */
    local_b8 = lVar87;
    local_a0 = auVar136;
    local_d0 = auVar136;
    FUN_006367b0(local_e8,local_d0);
    if (local_e8[0] != '\0') {
      lVar87 = lVar87 - local_d8;
      if (local_e8._8_8_ == 0) {
        uVar78 = 0;
        bVar58 = true;
      }
      else {
        if (local_e8._8_8_ == 1) {
          cVar2 = (char)*param_2;
          uVar78 = 0;
          bVar58 = true;
          if ((cVar2 == '+') || (cVar2 == '-')) goto joined_r0x0059c17c;
        }
        else {
          cVar2 = (char)*param_2;
        }
        uVar78 = (ulong)(cVar2 == '+');
        uVar85 = local_e8._8_8_ - uVar78;
        pbVar90 = (byte *)(uVar78 + (long)param_2);
        if (uVar85 < 9) {
          if (local_e8._8_8_ == uVar78) {
            uVar83 = 0;
          }
          else {
            uVar77 = *pbVar90 - 0x30;
            uVar83 = (ulong)uVar77;
            uVar78 = 0;
            bVar58 = true;
            if (9 < uVar77) goto joined_r0x0059c17c;
            if (uVar85 != 1) {
              if (9 < pbVar90[1] - 0x30) goto joined_r0x0059c17c;
              uVar77 = (pbVar90[1] - 0x30) + uVar77 * 10;
              uVar83 = (ulong)uVar77;
              if (uVar85 != 2) {
                if (9 < pbVar90[2] - 0x30) goto joined_r0x0059c17c;
                uVar77 = (pbVar90[2] - 0x30) + uVar77 * 10;
                uVar83 = (ulong)uVar77;
                if (uVar85 != 3) {
                  if (9 < pbVar90[3] - 0x30) goto joined_r0x0059c17c;
                  uVar77 = (pbVar90[3] - 0x30) + uVar77 * 10;
                  uVar83 = (ulong)uVar77;
                  if (uVar85 != 4) {
                    if (9 < pbVar90[4] - 0x30) goto joined_r0x0059c17c;
                    uVar77 = (pbVar90[4] - 0x30) + uVar77 * 10;
                    uVar83 = (ulong)uVar77;
                    if (uVar85 != 5) {
                      if (9 < pbVar90[5] - 0x30) goto joined_r0x0059c17c;
                      uVar77 = (pbVar90[5] - 0x30) + uVar77 * 10;
                      uVar83 = (ulong)uVar77;
                      if (uVar85 != 6) {
                        if (9 < pbVar90[6] - 0x30) goto joined_r0x0059c17c;
                        uVar77 = (pbVar90[6] - 0x30) + uVar77 * 10;
                        uVar83 = (ulong)uVar77;
                        if (uVar85 != 7) {
                          if (9 < pbVar90[7] - 0x30) goto joined_r0x0059c17c;
                          uVar83 = (ulong)((pbVar90[7] - 0x30) + uVar77 * 10);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LAB_0059baea:
          uVar78 = uVar83 << 0x20;
          bVar58 = false;
        }
        else {
          uVar83 = 0;
          lVar88 = 0;
          do {
            if (lVar88 == local_e8._8_8_ - uVar78) goto LAB_0059baea;
            uVar77 = (uint)(uVar83 * 10);
            if (((int)(uVar83 * 10 >> 0x20) != 0) || (uVar86 = pbVar90[lVar88] - 0x30, 9 < uVar86))
            {
              uVar78 = 0;
              bVar58 = true;
              goto joined_r0x0059c17c;
            }
            lVar88 = lVar88 + 1;
            uVar83 = (ulong)(uVar86 + uVar77);
          } while (!CARRY4(uVar86,uVar77));
          uVar78 = 0;
          bVar58 = true;
        }
      }
joined_r0x0059c17c:
      if (lVar87 != 0) {
        pcVar89 = (char *)((long)param_2 + local_d8);
        if (lVar87 == 1) {
          cVar2 = *pcVar89;
          if ((cVar2 == '+') || (cVar2 == '-')) goto LAB_0059bc00;
        }
        else {
          cVar2 = *pcVar89;
        }
        uVar83 = lVar87 - (ulong)(cVar2 == '+');
        pbVar90 = (byte *)(pcVar89 + (cVar2 == '+'));
        uVar85 = 0;
        if (uVar83 < 9) {
          if (uVar83 != 0) {
            uVar79 = 0;
            do {
              if (9 < pbVar90[uVar79] - 0x30) goto LAB_0059bc00;
              uVar85 = (ulong)((pbVar90[uVar79] - 0x30) + (int)uVar85 * 10);
              uVar79 = uVar79 + 1;
            } while (uVar83 != uVar79);
          }
LAB_0059bb64:
          uVar85 = uVar85 << 0x20;
          bVar94 = false;
joined_r0x0059c1a6:
          if ((((!bVar58) && (!bVar94)) && (uVar78 >> 0x20 != 0)) && (uVar85 >> 0x20 != 0)) {
            uVar77 = (uint)(uVar78 >> 0x20);
            uVar86 = (uint)(uVar85 >> 0x20);
            auVar137 = FUN_005a3df0(uVar78 >> 0x20,uVar85 >> 0x20);
            if (uVar77 < uVar86) {
              uVar77 = uVar86;
            }
            psVar84 = (short *)&DAT_001736a0;
            if (0x5ff < uVar77) {
              psVar84 = (short *)&DAT_001736a2;
            }
            psVar91 = &DAT_001736a4;
            if (uVar77 < 0xc00) {
              psVar91 = psVar84;
            }
            break;
          }
        }
        else {
          do {
            bVar94 = uVar83 == 0;
            uVar83 = uVar83 - 1;
            if (bVar94) goto LAB_0059bb64;
            uVar77 = (uint)(uVar85 * 10);
            if ((int)(uVar85 * 10 >> 0x20) != 0) {
              uVar85 = 0;
              bVar94 = true;
              goto joined_r0x0059c1a6;
            }
            uVar86 = *pbVar90 - 0x30;
            uVar85 = (ulong)(uVar77 + uVar86);
          } while ((uVar86 < 10) && (pbVar90 = pbVar90 + 1, !CARRY4(uVar77,uVar86)));
        }
      }
    }
LAB_0059bc00:
    local_d0._0_8_ = local_a0;
    local_d0._8_8_ = &LAB_0062ad60;
    FUN_00651c70(&local_78,&DAT_00164e3f,local_d0);
    param_1[3] = local_68;
    param_1[1] = local_78;
    param_1[2] = lStack_70;
    *param_1 = -2;
    goto LAB_0059c294;
  case 7:
    auVar68._8_8_ = 3;
    auVar68._0_8_ = &DAT_0017367f;
    auVar137._8_8_ = 3;
    auVar137._0_8_ = &DAT_0017367f;
    psVar91 = (short *)&DAT_001736a0;
    local_a0 = auVar64;
    local_d0 = auVar74;
    if (*(int *)((long)param_2 + 3) != 0x36353278 || (int)*param_2 != 0x78363532) {
      local_a0 = auVar135;
      auVar137 = auVar68;
      local_d0 = auVar76;
      if (*(int *)((long)param_2 + 3) != 0x32313578 || (int)*param_2 != 0x78323135)
      goto switchD_0059b4f7_caseD_5;
    }
    break;
  case 9:
    auVar137._8_8_ = 3;
    auVar137._0_8_ = &DAT_0017367f;
    auVar67._8_8_ = 3;
    auVar67._0_8_ = &DAT_0017367f;
    auVar66._8_8_ = 3;
    auVar66._0_8_ = &DAT_0017367f;
    if ((char)param_2[1] == '4' && *param_2 == 0x3230317834323031) {
      psVar91 = (short *)&DAT_001736a0;
    }
    else {
      psVar91 = (short *)&DAT_001736a2;
      if ((char)param_2[1] == '4' && *param_2 == 0x3230317836333531) {
        auVar137._8_8_ = 3;
        auVar137._0_8_ = &DAT_00173685;
        local_a0 = auVar63;
        local_d0 = auVar73;
      }
      else if ((char)param_2[1] == '6' && *param_2 == 0x3335317834323031) {
        auVar137._8_8_ = 3;
        auVar137._0_8_ = &DAT_00173682;
        local_a0 = auVar62;
        local_d0 = auVar72;
      }
      else {
        if ((char)param_2[1] == '4' && *param_2 == 0x3230317832393731) {
          puVar80 = &DAT_00158af0;
        }
        else {
          if ((char)param_2[1] != '2' || *param_2 != 0x3937317834323031) {
            local_a0 = auVar59;
            auVar137 = auVar66;
            local_d0 = auVar69;
            if ((char)param_2[1] != '8' || *param_2 != 0x3430327838343032) {
              if ((char)param_2[1] != '6' || *param_2 != 0x3930347836393034)
              goto switchD_0059b4f7_caseD_5;
              psVar91 = &DAT_001736a4;
              local_a0 = auVar60;
              auVar137 = auVar67;
              local_d0 = auVar70;
            }
            break;
          }
          puVar80 = &DAT_00158b3c;
        }
        auVar137._8_8_ = 4;
        auVar137._0_8_ = puVar80;
        local_a0 = auVar61;
        local_d0 = auVar71;
      }
    }
  }
  lVar87 = auVar137._8_8_;
  if (lVar93 == -1) {
    if (lVar87 < 0) {
      uVar92 = 0;
LAB_0059bdc1:
                    /* try { // try from 0059bdca to 0059bddb has its CatchHandler @ 0059c243 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(uVar92,lVar87);
    }
    if (lVar87 == 0) {
      local_f8 = 1;
      lVar87 = 0;
      lVar93 = 0;
    }
    else {
      uVar92 = 1;
      local_f8 = FUN_0064f820(lVar87,1);
      if (local_f8 == 0) goto LAB_0059bdc1;
      (*(code *)PTR_memcpy_00713ae8)(local_f8,auVar137._0_8_,lVar87);
      lVar93 = lVar87;
    }
  }
  else {
    lVar87 = unaff_R12;
  }
  local_110 = 2;
  param_2 = (long *)(*(code *)PTR_malloc_00713ae0)(2);
  if (param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,2);
  }
  *(short *)param_2 = *psVar91;
  bVar58 = true;
  unaff_R12 = lVar87;
  auVar135 = local_a0;
  auVar76 = local_d0;
LAB_0059bca7:
  local_a0 = auVar135;
  local_d0 = auVar76;
  if (param_6 == 0) {
joined_r0x0059c4b3:
    if (param_8 == 0) goto LAB_0059c4bc;
    auVar135 = FUN_00212ad0(param_8,param_9);
    uVar78 = auVar135._8_8_;
    if ((auVar135._0_8_ == 0) || (uVar78 == 0)) goto LAB_0059c4bc;
    plVar81 = (long *)(*(code *)PTR_malloc_00713ae0)(uVar78);
    if (plVar81 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar78);
    }
    (*(code *)PTR_memcpy_00713ae8)(plVar81,auVar135._0_8_,uVar78);
    bVar102 = UNK_001559ef;
    bVar101 = UNK_001559ee;
    bVar100 = UNK_001559ed;
    bVar99 = UNK_001559ec;
    bVar98 = UNK_001559eb;
    bVar97 = UNK_001559ea;
    bVar96 = UNK_001559e9;
    bVar95 = UNK_001559e8;
    bVar10 = UNK_001559e7;
    bVar9 = UNK_001559e6;
    bVar8 = UNK_001559e5;
    bVar7 = UNK_001559e4;
    bVar6 = UNK_001559e3;
    bVar5 = UNK_001559e2;
    bVar4 = UNK_001559e1;
    bVar3 = DAT_001559e0;
    auVar76 = _DAT_00153aa0;
    auVar135 = _DAT_001535e0;
    if (uVar78 < 8) {
      uVar85 = 0;
LAB_0059bfd0:
      do {
        *(byte *)((long)plVar81 + uVar85) =
             ((byte)(*(byte *)((long)plVar81 + uVar85) + 0x9f) < 0x1a) << 5 ^
             *(byte *)((long)plVar81 + uVar85);
        uVar85 = uVar85 + 1;
      } while (uVar78 != uVar85);
      if (uVar78 == 2) {
        if ((short)*plVar81 == 0x4b31) {
          plVar82 = (long *)(*(code *)PTR_malloc_00713ae0)(2);
          if (plVar82 == (long *)0x0) {
LAB_0059c21c:
                    /* try { // try from 0059c21c to 0059c22a has its CatchHandler @ 0059c230 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,2);
          }
          *(short *)plVar82 = 0x4b31;
        }
        else if ((short)*plVar81 == 0x4b32) {
          plVar82 = (long *)(*(code *)PTR_malloc_00713ae0)(2);
          if (plVar82 == (long *)0x0) goto LAB_0059c21c;
          *(short *)plVar82 = 0x4b32;
        }
        else {
          if ((short)*plVar81 != 0x4b34) goto LAB_0059c01c;
          plVar82 = (long *)(*(code *)PTR_malloc_00713ae0)(2);
          if (plVar82 == (long *)0x0) goto LAB_0059c21c;
          *(short *)plVar82 = 0x4b34;
        }
        if ((int)local_110 != -1) {
          (*(code *)PTR_free_00713af8)(param_2);
        }
        (*(code *)PTR_free_00713af8)(plVar81);
        local_110 = 2;
        param_2 = plVar82;
LAB_0059c4bc:
        *param_1 = lVar93;
        param_1[1] = local_f8;
        param_1[2] = unaff_R12;
        param_1[3] = local_110;
        param_1[4] = (long)param_2;
        param_1[5] = 2;
        return;
      }
    }
    else if (uVar78 < 0x20) {
      uVar83 = 0;
LAB_0059bf6a:
      uVar92 = s__001556f0._0_8_;
      auVar76 = _DAT_00154f10;
      auVar135 = _DAT_00153be0;
      uVar85 = uVar78 & 0xfffffffffffffff8;
      do {
        uVar79 = *(ulong *)((long)plVar81 + uVar83);
        bVar95 = (char)uVar79 + auVar135[0];
        bVar96 = (char)(uVar79 >> 8) + auVar135[1];
        bVar97 = (char)(uVar79 >> 0x10) + auVar135[2];
        bVar98 = (char)(uVar79 >> 0x18) + auVar135[3];
        bVar99 = (char)(uVar79 >> 0x20) + auVar135[4];
        bVar100 = (char)(uVar79 >> 0x28) + auVar135[5];
        bVar101 = (char)(uVar79 >> 0x30) + auVar135[6];
        bVar102 = (char)(uVar79 >> 0x38) + auVar135[7];
        bVar3 = auVar76[0];
        bVar4 = auVar76[1];
        bVar5 = auVar76[2];
        bVar6 = auVar76[3];
        bVar7 = auVar76[4];
        bVar8 = auVar76[5];
        bVar9 = auVar76[6];
        bVar10 = auVar76[7];
        *(ulong *)((long)plVar81 + uVar83) =
             ~CONCAT17(-((byte)((bVar102 < bVar10) * bVar10 | (bVar102 >= bVar10) * bVar102) ==
                        bVar102),
                       CONCAT16(-((byte)((bVar101 < bVar9) * bVar9 | (bVar101 >= bVar9) * bVar101)
                                 == bVar101),
                                CONCAT15(-((byte)((bVar100 < bVar8) * bVar8 |
                                                 (bVar100 >= bVar8) * bVar100) == bVar100),
                                         CONCAT14(-((byte)((bVar99 < bVar7) * bVar7 |
                                                          (bVar99 >= bVar7) * bVar99) == bVar99),
                                                  CONCAT13(-((byte)((bVar98 < bVar6) * bVar6 |
                                                                   (bVar98 >= bVar6) * bVar98) ==
                                                            bVar98),CONCAT12(-((byte)((bVar97 < 
                                                  bVar5) * bVar5 | (bVar97 >= bVar5) * bVar97) ==
                                                  bVar97),CONCAT11(-((byte)((bVar96 < bVar4) * bVar4
                                                                           | (bVar96 >= bVar4) *
                                                                             bVar96) == bVar96),
                                                                   -((byte)((bVar95 < bVar3) * bVar3
                                                                           | (bVar95 >= bVar3) *
                                                                             bVar95) == bVar95))))))
                               )) & uVar92 ^ uVar79;
        uVar83 = uVar83 + 8;
      } while (uVar85 != uVar83);
      if (uVar78 != uVar85) goto LAB_0059bfd0;
    }
    else {
      uVar85 = uVar78 & 0xffffffffffffffe0;
      uVar83 = 0;
      do {
        pbVar90 = (byte *)((long)plVar81 + uVar83);
        bVar27 = pbVar90[1];
        bVar28 = pbVar90[2];
        bVar29 = pbVar90[3];
        bVar30 = pbVar90[4];
        bVar31 = pbVar90[5];
        bVar32 = pbVar90[6];
        bVar33 = pbVar90[7];
        bVar34 = pbVar90[8];
        bVar35 = pbVar90[9];
        bVar36 = pbVar90[10];
        bVar37 = pbVar90[0xb];
        bVar38 = pbVar90[0xc];
        bVar39 = pbVar90[0xd];
        bVar40 = pbVar90[0xe];
        bVar41 = pbVar90[0xf];
        pbVar1 = (byte *)((long)plVar81 + uVar83 + 0x10);
        bVar42 = *pbVar1;
        bVar43 = pbVar1[1];
        bVar44 = pbVar1[2];
        bVar45 = pbVar1[3];
        bVar46 = pbVar1[4];
        bVar47 = pbVar1[5];
        bVar48 = pbVar1[6];
        bVar49 = pbVar1[7];
        bVar50 = pbVar1[8];
        bVar51 = pbVar1[9];
        bVar52 = pbVar1[10];
        bVar53 = pbVar1[0xb];
        bVar54 = pbVar1[0xc];
        bVar55 = pbVar1[0xd];
        bVar56 = pbVar1[0xe];
        bVar57 = pbVar1[0xf];
        bVar103 = *pbVar90 + auVar135[0];
        bVar104 = bVar27 + auVar135[1];
        bVar105 = bVar28 + auVar135[2];
        bVar106 = bVar29 + auVar135[3];
        bVar107 = bVar30 + auVar135[4];
        bVar108 = bVar31 + auVar135[5];
        bVar109 = bVar32 + auVar135[6];
        bVar110 = bVar33 + auVar135[7];
        bVar111 = bVar34 + auVar135[8];
        bVar112 = bVar35 + auVar135[9];
        bVar113 = bVar36 + auVar135[10];
        bVar114 = bVar37 + auVar135[0xb];
        bVar115 = bVar38 + auVar135[0xc];
        bVar116 = bVar39 + auVar135[0xd];
        bVar117 = bVar40 + auVar135[0xe];
        bVar118 = bVar41 + auVar135[0xf];
        bVar119 = bVar42 + auVar135[0];
        bVar120 = bVar43 + auVar135[1];
        bVar121 = bVar44 + auVar135[2];
        bVar122 = bVar45 + auVar135[3];
        bVar123 = bVar46 + auVar135[4];
        bVar124 = bVar47 + auVar135[5];
        bVar125 = bVar48 + auVar135[6];
        bVar126 = bVar49 + auVar135[7];
        bVar127 = bVar50 + auVar135[8];
        bVar128 = bVar51 + auVar135[9];
        bVar129 = bVar52 + auVar135[10];
        bVar130 = bVar53 + auVar135[0xb];
        bVar131 = bVar54 + auVar135[0xc];
        bVar132 = bVar55 + auVar135[0xd];
        bVar133 = bVar56 + auVar135[0xe];
        bVar134 = bVar57 + auVar135[0xf];
        bVar11 = auVar76[0];
        bVar12 = auVar76[1];
        bVar13 = auVar76[2];
        bVar14 = auVar76[3];
        bVar15 = auVar76[4];
        bVar16 = auVar76[5];
        bVar17 = auVar76[6];
        bVar18 = auVar76[7];
        bVar19 = auVar76[8];
        bVar20 = auVar76[9];
        bVar21 = auVar76[10];
        bVar22 = auVar76[0xb];
        bVar23 = auVar76[0xc];
        bVar24 = auVar76[0xd];
        bVar25 = auVar76[0xe];
        bVar26 = auVar76[0xf];
        pbVar1 = (byte *)((long)plVar81 + uVar83);
        *pbVar1 = -((byte)((bVar11 < bVar103) * bVar11 | (bVar11 >= bVar103) * bVar103) == bVar103)
                  & bVar3 ^ *pbVar90;
        pbVar1[1] = -((byte)((bVar12 < bVar104) * bVar12 | (bVar12 >= bVar104) * bVar104) == bVar104
                     ) & bVar4 ^ bVar27;
        pbVar1[2] = -((byte)((bVar13 < bVar105) * bVar13 | (bVar13 >= bVar105) * bVar105) == bVar105
                     ) & bVar5 ^ bVar28;
        pbVar1[3] = -((byte)((bVar14 < bVar106) * bVar14 | (bVar14 >= bVar106) * bVar106) == bVar106
                     ) & bVar6 ^ bVar29;
        pbVar1[4] = -((byte)((bVar15 < bVar107) * bVar15 | (bVar15 >= bVar107) * bVar107) == bVar107
                     ) & bVar7 ^ bVar30;
        pbVar1[5] = -((byte)((bVar16 < bVar108) * bVar16 | (bVar16 >= bVar108) * bVar108) == bVar108
                     ) & bVar8 ^ bVar31;
        pbVar1[6] = -((byte)((bVar17 < bVar109) * bVar17 | (bVar17 >= bVar109) * bVar109) == bVar109
                     ) & bVar9 ^ bVar32;
        pbVar1[7] = -((byte)((bVar18 < bVar110) * bVar18 | (bVar18 >= bVar110) * bVar110) == bVar110
                     ) & bVar10 ^ bVar33;
        pbVar1[8] = -((byte)((bVar19 < bVar111) * bVar19 | (bVar19 >= bVar111) * bVar111) == bVar111
                     ) & bVar95 ^ bVar34;
        pbVar1[9] = -((byte)((bVar20 < bVar112) * bVar20 | (bVar20 >= bVar112) * bVar112) == bVar112
                     ) & bVar96 ^ bVar35;
        pbVar1[10] = -((byte)((bVar21 < bVar113) * bVar21 | (bVar21 >= bVar113) * bVar113) ==
                      bVar113) & bVar97 ^ bVar36;
        pbVar1[0xb] = -((byte)((bVar22 < bVar114) * bVar22 | (bVar22 >= bVar114) * bVar114) ==
                       bVar114) & bVar98 ^ bVar37;
        pbVar1[0xc] = -((byte)((bVar23 < bVar115) * bVar23 | (bVar23 >= bVar115) * bVar115) ==
                       bVar115) & bVar99 ^ bVar38;
        pbVar1[0xd] = -((byte)((bVar24 < bVar116) * bVar24 | (bVar24 >= bVar116) * bVar116) ==
                       bVar116) & bVar100 ^ bVar39;
        pbVar1[0xe] = -((byte)((bVar25 < bVar117) * bVar25 | (bVar25 >= bVar117) * bVar117) ==
                       bVar117) & bVar101 ^ bVar40;
        pbVar1[0xf] = -((byte)((bVar26 < bVar118) * bVar26 | (bVar26 >= bVar118) * bVar118) ==
                       bVar118) & bVar102 ^ bVar41;
        pbVar90 = (byte *)((long)plVar81 + uVar83 + 0x10);
        *pbVar90 = -((byte)((bVar11 < bVar119) * bVar11 | (bVar11 >= bVar119) * bVar119) == bVar119)
                   & bVar3 ^ bVar42;
        pbVar90[1] = -((byte)((bVar12 < bVar120) * bVar12 | (bVar12 >= bVar120) * bVar120) ==
                      bVar120) & bVar4 ^ bVar43;
        pbVar90[2] = -((byte)((bVar13 < bVar121) * bVar13 | (bVar13 >= bVar121) * bVar121) ==
                      bVar121) & bVar5 ^ bVar44;
        pbVar90[3] = -((byte)((bVar14 < bVar122) * bVar14 | (bVar14 >= bVar122) * bVar122) ==
                      bVar122) & bVar6 ^ bVar45;
        pbVar90[4] = -((byte)((bVar15 < bVar123) * bVar15 | (bVar15 >= bVar123) * bVar123) ==
                      bVar123) & bVar7 ^ bVar46;
        pbVar90[5] = -((byte)((bVar16 < bVar124) * bVar16 | (bVar16 >= bVar124) * bVar124) ==
                      bVar124) & bVar8 ^ bVar47;
        pbVar90[6] = -((byte)((bVar17 < bVar125) * bVar17 | (bVar17 >= bVar125) * bVar125) ==
                      bVar125) & bVar9 ^ bVar48;
        pbVar90[7] = -((byte)((bVar18 < bVar126) * bVar18 | (bVar18 >= bVar126) * bVar126) ==
                      bVar126) & bVar10 ^ bVar49;
        pbVar90[8] = -((byte)((bVar19 < bVar127) * bVar19 | (bVar19 >= bVar127) * bVar127) ==
                      bVar127) & bVar95 ^ bVar50;
        pbVar90[9] = -((byte)((bVar20 < bVar128) * bVar20 | (bVar20 >= bVar128) * bVar128) ==
                      bVar128) & bVar96 ^ bVar51;
        pbVar90[10] = -((byte)((bVar21 < bVar129) * bVar21 | (bVar21 >= bVar129) * bVar129) ==
                       bVar129) & bVar97 ^ bVar52;
        pbVar90[0xb] = -((byte)((bVar22 < bVar130) * bVar22 | (bVar22 >= bVar130) * bVar130) ==
                        bVar130) & bVar98 ^ bVar53;
        pbVar90[0xc] = -((byte)((bVar23 < bVar131) * bVar23 | (bVar23 >= bVar131) * bVar131) ==
                        bVar131) & bVar99 ^ bVar54;
        pbVar90[0xd] = -((byte)((bVar24 < bVar132) * bVar24 | (bVar24 >= bVar132) * bVar132) ==
                        bVar132) & bVar100 ^ bVar55;
        pbVar90[0xe] = -((byte)((bVar25 < bVar133) * bVar25 | (bVar25 >= bVar133) * bVar133) ==
                        bVar133) & bVar101 ^ bVar56;
        pbVar90[0xf] = -((byte)((bVar26 < bVar134) * bVar26 | (bVar26 >= bVar134) * bVar134) ==
                        bVar134) & bVar102 ^ bVar57;
        uVar83 = uVar83 + 0x20;
      } while (uVar85 != uVar83);
      if (uVar78 != uVar85) {
        uVar83 = uVar85;
        if ((uVar78 & 0x18) == 0) goto LAB_0059bfd0;
        goto LAB_0059bf6a;
      }
    }
LAB_0059c01c:
    local_d0._0_8_ = local_e8;
    local_d0._8_8_ = &LAB_0062ad60;
                    /* try { // try from 0059c03c to 0059c054 has its CatchHandler @ 0059c230 */
    local_e8._0_8_ = plVar81;
    local_e8._8_8_ = uVar78;
    FUN_00651c70(&local_48,&DAT_00164e5a,local_d0);
    param_1[3] = local_38;
    param_1[1] = local_48;
    param_1[2] = lStack_40;
    *param_1 = -2;
  }
  else {
    auVar135 = FUN_00212ad0(param_6,param_7);
    uVar78 = auVar135._8_8_;
    if ((auVar135._0_8_ == 0) || (uVar78 == 0)) goto joined_r0x0059c4b3;
    plVar81 = (long *)(*(code *)PTR_malloc_00713ae0)(uVar78);
    if (plVar81 == (long *)0x0) {
                    /* try { // try from 0059c1b1 to 0059c216 has its CatchHandler @ 0059c243 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar78);
    }
    (*(code *)PTR_memcpy_00713ae8)(plVar81,auVar135._0_8_,uVar78);
    bVar102 = UNK_001559ef;
    bVar101 = UNK_001559ee;
    bVar100 = UNK_001559ed;
    bVar99 = UNK_001559ec;
    bVar98 = UNK_001559eb;
    bVar97 = UNK_001559ea;
    bVar96 = UNK_001559e9;
    bVar95 = UNK_001559e8;
    bVar10 = UNK_001559e7;
    bVar9 = UNK_001559e6;
    bVar8 = UNK_001559e5;
    bVar7 = UNK_001559e4;
    bVar6 = UNK_001559e3;
    bVar5 = UNK_001559e2;
    bVar4 = UNK_001559e1;
    bVar3 = DAT_001559e0;
    auVar76 = _DAT_00154db0;
    auVar135 = _DAT_00153aa0;
    if (uVar78 < 8) {
      uVar83 = 0;
LAB_0059c2a4:
      do {
        *(byte *)((long)plVar81 + uVar83) =
             ((byte)(*(byte *)((long)plVar81 + uVar83) + 0xbf) < 0x1a) << 5 |
             *(byte *)((long)plVar81 + uVar83);
        uVar83 = uVar83 + 1;
LAB_0059c2be:
      } while (uVar78 != uVar83);
    }
    else {
      if (uVar78 < 0x20) {
        uVar85 = 0;
LAB_0059be7e:
        uVar92 = s__001556f0._0_8_;
        auVar76 = _DAT_001550a0;
        auVar135 = _DAT_00154f10;
        uVar83 = uVar78 & 0xfffffffffffffff8;
        do {
          uVar79 = *(ulong *)((long)plVar81 + uVar85);
          bVar95 = (char)uVar79 + auVar76[0];
          bVar96 = (char)(uVar79 >> 8) + auVar76[1];
          bVar97 = (char)(uVar79 >> 0x10) + auVar76[2];
          bVar98 = (char)(uVar79 >> 0x18) + auVar76[3];
          bVar99 = (char)(uVar79 >> 0x20) + auVar76[4];
          bVar100 = (char)(uVar79 >> 0x28) + auVar76[5];
          bVar101 = (char)(uVar79 >> 0x30) + auVar76[6];
          bVar102 = (char)(uVar79 >> 0x38) + auVar76[7];
          bVar3 = auVar135[0];
          bVar4 = auVar135[1];
          bVar5 = auVar135[2];
          bVar6 = auVar135[3];
          bVar7 = auVar135[4];
          bVar8 = auVar135[5];
          bVar9 = auVar135[6];
          bVar10 = auVar135[7];
          *(ulong *)((long)plVar81 + uVar85) =
               ~CONCAT17(-((byte)((bVar102 < bVar10) * bVar10 | (bVar102 >= bVar10) * bVar102) ==
                          bVar102),
                         CONCAT16(-((byte)((bVar101 < bVar9) * bVar9 | (bVar101 >= bVar9) * bVar101)
                                   == bVar101),
                                  CONCAT15(-((byte)((bVar100 < bVar8) * bVar8 |
                                                   (bVar100 >= bVar8) * bVar100) == bVar100),
                                           CONCAT14(-((byte)((bVar99 < bVar7) * bVar7 |
                                                            (bVar99 >= bVar7) * bVar99) == bVar99),
                                                    CONCAT13(-((byte)((bVar98 < bVar6) * bVar6 |
                                                                     (bVar98 >= bVar6) * bVar98) ==
                                                              bVar98),CONCAT12(-((byte)((bVar97 < 
                                                  bVar5) * bVar5 | (bVar97 >= bVar5) * bVar97) ==
                                                  bVar97),CONCAT11(-((byte)((bVar96 < bVar4) * bVar4
                                                                           | (bVar96 >= bVar4) *
                                                                             bVar96) == bVar96),
                                                                   -((byte)((bVar95 < bVar3) * bVar3
                                                                           | (bVar95 >= bVar3) *
                                                                             bVar95) == bVar95))))))
                                 )) & uVar92 | uVar79;
          uVar85 = uVar85 + 8;
          if (uVar83 == uVar85) goto LAB_0059c2be;
        } while( true );
      }
      uVar83 = uVar78 & 0xffffffffffffffe0;
      uVar85 = 0;
      do {
        pbVar90 = (byte *)((long)plVar81 + uVar85);
        bVar27 = pbVar90[1];
        bVar28 = pbVar90[2];
        bVar29 = pbVar90[3];
        bVar30 = pbVar90[4];
        bVar31 = pbVar90[5];
        bVar32 = pbVar90[6];
        bVar33 = pbVar90[7];
        bVar34 = pbVar90[8];
        bVar35 = pbVar90[9];
        bVar36 = pbVar90[10];
        bVar37 = pbVar90[0xb];
        bVar38 = pbVar90[0xc];
        bVar39 = pbVar90[0xd];
        bVar40 = pbVar90[0xe];
        bVar41 = pbVar90[0xf];
        pbVar1 = (byte *)((long)plVar81 + uVar85 + 0x10);
        bVar42 = *pbVar1;
        bVar43 = pbVar1[1];
        bVar44 = pbVar1[2];
        bVar45 = pbVar1[3];
        bVar46 = pbVar1[4];
        bVar47 = pbVar1[5];
        bVar48 = pbVar1[6];
        bVar49 = pbVar1[7];
        bVar50 = pbVar1[8];
        bVar51 = pbVar1[9];
        bVar52 = pbVar1[10];
        bVar53 = pbVar1[0xb];
        bVar54 = pbVar1[0xc];
        bVar55 = pbVar1[0xd];
        bVar56 = pbVar1[0xe];
        bVar57 = pbVar1[0xf];
        bVar103 = *pbVar90 + auVar76[0];
        bVar104 = bVar27 + auVar76[1];
        bVar105 = bVar28 + auVar76[2];
        bVar106 = bVar29 + auVar76[3];
        bVar107 = bVar30 + auVar76[4];
        bVar108 = bVar31 + auVar76[5];
        bVar109 = bVar32 + auVar76[6];
        bVar110 = bVar33 + auVar76[7];
        bVar111 = bVar34 + auVar76[8];
        bVar112 = bVar35 + auVar76[9];
        bVar113 = bVar36 + auVar76[10];
        bVar114 = bVar37 + auVar76[0xb];
        bVar115 = bVar38 + auVar76[0xc];
        bVar116 = bVar39 + auVar76[0xd];
        bVar117 = bVar40 + auVar76[0xe];
        bVar118 = bVar41 + auVar76[0xf];
        bVar119 = bVar42 + auVar76[0];
        bVar120 = bVar43 + auVar76[1];
        bVar121 = bVar44 + auVar76[2];
        bVar122 = bVar45 + auVar76[3];
        bVar123 = bVar46 + auVar76[4];
        bVar124 = bVar47 + auVar76[5];
        bVar125 = bVar48 + auVar76[6];
        bVar126 = bVar49 + auVar76[7];
        bVar127 = bVar50 + auVar76[8];
        bVar128 = bVar51 + auVar76[9];
        bVar129 = bVar52 + auVar76[10];
        bVar130 = bVar53 + auVar76[0xb];
        bVar131 = bVar54 + auVar76[0xc];
        bVar132 = bVar55 + auVar76[0xd];
        bVar133 = bVar56 + auVar76[0xe];
        bVar134 = bVar57 + auVar76[0xf];
        bVar11 = auVar135[0];
        bVar12 = auVar135[1];
        bVar13 = auVar135[2];
        bVar14 = auVar135[3];
        bVar15 = auVar135[4];
        bVar16 = auVar135[5];
        bVar17 = auVar135[6];
        bVar18 = auVar135[7];
        bVar19 = auVar135[8];
        bVar20 = auVar135[9];
        bVar21 = auVar135[10];
        bVar22 = auVar135[0xb];
        bVar23 = auVar135[0xc];
        bVar24 = auVar135[0xd];
        bVar25 = auVar135[0xe];
        bVar26 = auVar135[0xf];
        pbVar1 = (byte *)((long)plVar81 + uVar85);
        *pbVar1 = -((byte)((bVar11 < bVar103) * bVar11 | (bVar11 >= bVar103) * bVar103) == bVar103)
                  & bVar3 | *pbVar90;
        pbVar1[1] = -((byte)((bVar12 < bVar104) * bVar12 | (bVar12 >= bVar104) * bVar104) == bVar104
                     ) & bVar4 | bVar27;
        pbVar1[2] = -((byte)((bVar13 < bVar105) * bVar13 | (bVar13 >= bVar105) * bVar105) == bVar105
                     ) & bVar5 | bVar28;
        pbVar1[3] = -((byte)((bVar14 < bVar106) * bVar14 | (bVar14 >= bVar106) * bVar106) == bVar106
                     ) & bVar6 | bVar29;
        pbVar1[4] = -((byte)((bVar15 < bVar107) * bVar15 | (bVar15 >= bVar107) * bVar107) == bVar107
                     ) & bVar7 | bVar30;
        pbVar1[5] = -((byte)((bVar16 < bVar108) * bVar16 | (bVar16 >= bVar108) * bVar108) == bVar108
                     ) & bVar8 | bVar31;
        pbVar1[6] = -((byte)((bVar17 < bVar109) * bVar17 | (bVar17 >= bVar109) * bVar109) == bVar109
                     ) & bVar9 | bVar32;
        pbVar1[7] = -((byte)((bVar18 < bVar110) * bVar18 | (bVar18 >= bVar110) * bVar110) == bVar110
                     ) & bVar10 | bVar33;
        pbVar1[8] = -((byte)((bVar19 < bVar111) * bVar19 | (bVar19 >= bVar111) * bVar111) == bVar111
                     ) & bVar95 | bVar34;
        pbVar1[9] = -((byte)((bVar20 < bVar112) * bVar20 | (bVar20 >= bVar112) * bVar112) == bVar112
                     ) & bVar96 | bVar35;
        pbVar1[10] = -((byte)((bVar21 < bVar113) * bVar21 | (bVar21 >= bVar113) * bVar113) ==
                      bVar113) & bVar97 | bVar36;
        pbVar1[0xb] = -((byte)((bVar22 < bVar114) * bVar22 | (bVar22 >= bVar114) * bVar114) ==
                       bVar114) & bVar98 | bVar37;
        pbVar1[0xc] = -((byte)((bVar23 < bVar115) * bVar23 | (bVar23 >= bVar115) * bVar115) ==
                       bVar115) & bVar99 | bVar38;
        pbVar1[0xd] = -((byte)((bVar24 < bVar116) * bVar24 | (bVar24 >= bVar116) * bVar116) ==
                       bVar116) & bVar100 | bVar39;
        pbVar1[0xe] = -((byte)((bVar25 < bVar117) * bVar25 | (bVar25 >= bVar117) * bVar117) ==
                       bVar117) & bVar101 | bVar40;
        pbVar1[0xf] = -((byte)((bVar26 < bVar118) * bVar26 | (bVar26 >= bVar118) * bVar118) ==
                       bVar118) & bVar102 | bVar41;
        pbVar90 = (byte *)((long)plVar81 + uVar85 + 0x10);
        *pbVar90 = -((byte)((bVar11 < bVar119) * bVar11 | (bVar11 >= bVar119) * bVar119) == bVar119)
                   & bVar3 | bVar42;
        pbVar90[1] = -((byte)((bVar12 < bVar120) * bVar12 | (bVar12 >= bVar120) * bVar120) ==
                      bVar120) & bVar4 | bVar43;
        pbVar90[2] = -((byte)((bVar13 < bVar121) * bVar13 | (bVar13 >= bVar121) * bVar121) ==
                      bVar121) & bVar5 | bVar44;
        pbVar90[3] = -((byte)((bVar14 < bVar122) * bVar14 | (bVar14 >= bVar122) * bVar122) ==
                      bVar122) & bVar6 | bVar45;
        pbVar90[4] = -((byte)((bVar15 < bVar123) * bVar15 | (bVar15 >= bVar123) * bVar123) ==
                      bVar123) & bVar7 | bVar46;
        pbVar90[5] = -((byte)((bVar16 < bVar124) * bVar16 | (bVar16 >= bVar124) * bVar124) ==
                      bVar124) & bVar8 | bVar47;
        pbVar90[6] = -((byte)((bVar17 < bVar125) * bVar17 | (bVar17 >= bVar125) * bVar125) ==
                      bVar125) & bVar9 | bVar48;
        pbVar90[7] = -((byte)((bVar18 < bVar126) * bVar18 | (bVar18 >= bVar126) * bVar126) ==
                      bVar126) & bVar10 | bVar49;
        pbVar90[8] = -((byte)((bVar19 < bVar127) * bVar19 | (bVar19 >= bVar127) * bVar127) ==
                      bVar127) & bVar95 | bVar50;
        pbVar90[9] = -((byte)((bVar20 < bVar128) * bVar20 | (bVar20 >= bVar128) * bVar128) ==
                      bVar128) & bVar96 | bVar51;
        pbVar90[10] = -((byte)((bVar21 < bVar129) * bVar21 | (bVar21 >= bVar129) * bVar129) ==
                       bVar129) & bVar97 | bVar52;
        pbVar90[0xb] = -((byte)((bVar22 < bVar130) * bVar22 | (bVar22 >= bVar130) * bVar130) ==
                        bVar130) & bVar98 | bVar53;
        pbVar90[0xc] = -((byte)((bVar23 < bVar131) * bVar23 | (bVar23 >= bVar131) * bVar131) ==
                        bVar131) & bVar99 | bVar54;
        pbVar90[0xd] = -((byte)((bVar24 < bVar132) * bVar24 | (bVar24 >= bVar132) * bVar132) ==
                        bVar132) & bVar100 | bVar55;
        pbVar90[0xe] = -((byte)((bVar25 < bVar133) * bVar25 | (bVar25 >= bVar133) * bVar133) ==
                        bVar133) & bVar101 | bVar56;
        pbVar90[0xf] = -((byte)((bVar26 < bVar134) * bVar26 | (bVar26 >= bVar134) * bVar134) ==
                        bVar134) & bVar102 | bVar57;
        uVar85 = uVar85 + 0x20;
      } while (uVar83 != uVar85);
      if (uVar78 != uVar83) {
        uVar85 = uVar83;
        if ((uVar78 & 0x18) != 0) goto LAB_0059be7e;
        goto LAB_0059c2a4;
      }
    }
    switch(uVar78) {
    case 2:
      if ((short)*plVar81 == 0x6b31) {
LAB_0059c365:
        plVar82 = (long *)(*(code *)PTR_malloc_00713ae0)(2);
        if (plVar82 == (long *)0x0) goto LAB_0059c4e6;
        *(short *)plVar82 = 0x4b31;
LAB_0059c47d:
        if (bVar58) {
          (*(code *)PTR_free_00713af8)(param_2);
        }
        (*(code *)PTR_free_00713af8)(plVar81);
        local_110 = 2;
        param_2 = plVar82;
        goto joined_r0x0059c4b3;
      }
      if (((short)*plVar81 == 0x6468) || ((short)*plVar81 == 0x6b32)) goto LAB_0059c465;
      if ((short)*plVar81 == 0x6b34) goto LAB_0059c39c;
      break;
    case 3:
      if (*(char *)((long)plVar81 + 2) == 'w' && (short)*plVar81 == 0x6f6c) goto LAB_0059c365;
      break;
    case 4:
      if (((int)*plVar81 == 0x68676968) || ((int)*plVar81 == 0x6f747561)) {
LAB_0059c465:
        plVar82 = (long *)(*(code *)PTR_malloc_00713ae0)(2);
        if (plVar82 == (long *)0x0) {
LAB_0059c4e6:
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,2);
        }
        *(short *)plVar82 = 0x4b32;
        goto LAB_0059c47d;
      }
      break;
    case 5:
      if (*(char *)((long)plVar81 + 4) == 'a' && (int)*plVar81 == 0x72746c75) {
LAB_0059c39c:
        plVar82 = (long *)(*(code *)PTR_malloc_00713ae0)(2);
        if (plVar82 == (long *)0x0) goto LAB_0059c4e6;
        *(short *)plVar82 = 0x4b34;
        goto LAB_0059c47d;
      }
      break;
    case 6:
      if (*(short *)((long)plVar81 + 4) == 0x6d75 && (int)*plVar81 == 0x6964656d) goto LAB_0059c465;
      break;
    case 8:
      if (*plVar81 == 0x647261646e617473) goto LAB_0059c365;
    }
    local_d0._0_8_ = local_e8;
    local_d0._8_8_ = &LAB_0062ad60;
                    /* try { // try from 0059c3fa to 0059c4f4 has its CatchHandler @ 0059c4f7 */
    local_e8._0_8_ = plVar81;
    local_e8._8_8_ = uVar78;
    FUN_00651c70(&local_60,&DAT_00166815,local_d0);
    param_1[3] = local_50;
    param_1[1] = local_60;
    param_1[2] = lStack_58;
    *param_1 = -2;
  }
  (*(code *)PTR_free_00713af8)(plVar81);
  if ((int)local_110 - 1U < 0xfffffffe) {
    (*(code *)PTR_free_00713af8)(param_2);
  }
LAB_0059c294:
  if (lVar93 < 1) {
    return;
  }
  (*(code *)PTR_free_00713af8)(local_f8);
  return;
}

