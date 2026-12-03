// FUN_006549a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006549a0(undefined8 *param_1,long *param_2,long *param_3)

{
  ulong *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  ushort uVar5;
  short sVar6;
  ushort uVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  char cVar29;
  undefined2 uVar30;
  ushort uVar31;
  uint uVar32;
  undefined4 *puVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  ulong uVar37;
  ulong uVar38;
  char *pcVar39;
  long lVar40;
  short sVar41;
  short sVar42;
  ulong uVar43;
  ulong uVar44;
  ulong uVar45;
  undefined **ppuVar46;
  ulong uVar47;
  undefined8 uVar48;
  long lVar49;
  long lVar50;
  undefined8 uVar51;
  char *pcVar52;
  long in_FS_OFFSET;
  undefined1 auVar53 [16];
  ulong local_f0;
  undefined **local_e0;
  undefined **local_c8;
  undefined4 *local_c0;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined6 uStack_36;
  
  puVar1 = (ulong *)(param_2 + 3);
  lVar34 = param_2[5];
  uVar45 = param_2[10];
  if ((int)*param_2 == 1) {
    if ((ulong)(lVar34 * 5) < uVar45) {
      if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
        auVar53 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
      }
      else {
                    /* try { // try from 006553e0 to 0065540a has its CatchHandler @ 00655564 */
        auVar53 = FUN_006d1ac0();
        *(long *)(in_FS_OFFSET + -0x10) = auVar53._8_8_;
        *(undefined1 *)(in_FS_OFFSET + -8) = 1;
      }
      *(long *)(in_FS_OFFSET + -0x18) = auVar53._0_8_ + 1;
      *param_2 = 2;
      *(undefined1 (*) [16])(param_2 + 1) = auVar53;
      uVar17 = _UNK_00152d1c;
      uVar16 = _UNK_00152d18;
      uVar15 = _UNK_00152d14;
      uVar14 = _DAT_00152d10;
      puVar8 = (undefined4 *)param_2[9];
      uVar37 = uVar45 * 4 - 4;
      puVar33 = puVar8;
      if (uVar37 < 0x1c) {
LAB_00654a77:
        do {
          *puVar33 = 0xffff;
          puVar33 = puVar33 + 1;
        } while (puVar33 != puVar8 + uVar45);
      }
      else {
        uVar37 = (uVar37 >> 2) + 1;
        uVar38 = uVar37 & 0xfffffffffffffff8;
        puVar33 = puVar8 + uVar38;
        uVar44 = 0;
        do {
          puVar2 = puVar8 + uVar44;
          *puVar2 = uVar14;
          puVar2[1] = uVar15;
          puVar2[2] = uVar16;
          puVar2[3] = uVar17;
          puVar2 = puVar8 + uVar44 + 4;
          *puVar2 = uVar14;
          puVar2[1] = uVar15;
          puVar2[2] = uVar16;
          puVar2[3] = uVar17;
          uVar44 = uVar44 + 8;
        } while (uVar38 != uVar44);
        if (uVar37 != uVar38) goto LAB_00654a77;
      }
      if (lVar34 != 0) {
        lVar40 = param_2[4];
        uVar5 = *(ushort *)(param_2 + 0xb);
        lVar49 = lVar40;
        sVar41 = 0;
        do {
          lVar50 = lVar49 + 0x68;
          uVar32 = FUN_00652a70(param_2,lVar49 + 0x40);
          *(short *)(lVar49 + 0x60) = (short)uVar32;
          uVar38 = 0;
          uVar37 = (ulong)(uVar32 & uVar5);
          while( true ) {
            do {
              uVar44 = uVar37;
              uVar37 = 0;
            } while (uVar45 <= uVar44);
            if (*(short *)(puVar8 + uVar44) == -1) {
              *(short *)(puVar8 + uVar44) = sVar41;
              *(short *)((long)puVar8 + uVar44 * 4 + 2) = (short)uVar32;
              goto joined_r0x00654ad3;
            }
            sVar42 = sVar41;
            if (((int)uVar44 - (uint)(*(ushort *)((long)puVar8 + uVar44 * 4 + 2) & uVar5) &
                (uint)uVar5) < uVar38) break;
            uVar38 = uVar38 + 1;
            uVar37 = uVar44 + 1;
          }
          while( true ) {
            do {
              uVar37 = uVar44;
              uVar44 = 0;
            } while (uVar45 <= uVar37);
            sVar6 = *(short *)(puVar8 + uVar37);
            uVar30 = (undefined2)uVar32;
            if (sVar6 == -1) break;
            uVar32 = (uint)*(ushort *)((long)puVar8 + uVar37 * 4 + 2);
            *(short *)(puVar8 + uVar37) = sVar42;
            *(undefined2 *)((long)puVar8 + uVar37 * 4 + 2) = uVar30;
            uVar44 = uVar37 + 1;
            sVar42 = sVar6;
          }
          *(short *)(puVar8 + uVar37) = sVar42;
          *(undefined2 *)((long)puVar8 + uVar37 * 4 + 2) = uVar30;
joined_r0x00654ad3:
          lVar49 = lVar50;
          sVar41 = sVar41 + 1;
        } while (lVar50 != lVar34 * 0x68 + lVar40);
      }
      goto LAB_00654cac;
    }
    *param_2 = 0;
    cVar29 = FUN_006545b0(param_2,uVar45 * 2);
  }
  else {
    if (lVar34 != uVar45 - (uVar45 >> 2)) goto LAB_00654cac;
    if (lVar34 == 0) {
      *(undefined2 *)(param_2 + 0xb) = 7;
      uVar51 = 0x20;
      puVar33 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x20);
      uVar17 = _UNK_00152d1c;
      uVar16 = _UNK_00152d18;
      uVar15 = _UNK_00152d14;
      uVar14 = _DAT_00152d10;
      if (puVar33 == (undefined4 *)0x0) {
        uVar48 = 2;
      }
      else {
        *puVar33 = _DAT_00152d10;
        puVar33[1] = uVar15;
        puVar33[2] = uVar16;
        puVar33[3] = uVar17;
        puVar33[4] = uVar14;
        puVar33[5] = uVar15;
        puVar33[6] = uVar16;
        puVar33[7] = uVar17;
        if (uVar45 != 0) {
          (*(code *)PTR_free_00713af8)(param_2[9]);
        }
        param_2[9] = (long)puVar33;
        param_2[10] = 8;
        uVar51 = 0x270;
        lVar34 = (*(code *)PTR_malloc_00713ae0)(0x270);
        if (lVar34 != 0) {
          lVar40 = param_2[4];
                    /* try { // try from 00654c7a to 00654c83 has its CatchHandler @ 00655530 */
          FUN_002848e0(lVar40,0);
          if (*puVar1 != 0) {
            (*(code *)PTR_free_00713af8)(lVar40);
          }
          param_2[3] = 6;
          param_2[4] = lVar34;
          param_2[5] = 0;
          goto LAB_00654cac;
        }
        uVar48 = 8;
      }
                    /* try { // try from 006554f8 to 006554ff has its CatchHandler @ 00655564 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(uVar48,uVar51);
    }
                    /* try { // try from 00654bb6 to 00654bd9 has its CatchHandler @ 00655564 */
    cVar29 = FUN_006545b0(param_2,uVar45 * 2);
  }
  if (cVar29 != '\0') {
    *(undefined1 *)(param_1 + 4) = 0xff;
    (**(code **)(*param_3 + 0x20))(param_3[3],param_3[1],param_3[2]);
    return;
  }
LAB_00654cac:
  uVar31 = FUN_00652a70(param_2,&DAT_0015e860);
  uVar5 = *(ushort *)(param_2 + 0xb);
  uVar38 = (ulong)(uVar31 & uVar5);
  uVar45 = param_2[10];
  lVar34 = param_2[9];
  lVar40 = param_2[4];
  uVar37 = param_2[5];
  uVar44 = 0;
  do {
    do {
      uVar47 = uVar38;
      uVar38 = 0;
    } while (uVar45 <= uVar47);
    uVar38 = (ulong)*(ushort *)(lVar34 + uVar47 * 4);
    if (uVar38 == 0xffff) {
      lVar34 = *param_3;
      lVar49 = param_3[1];
      lVar50 = param_3[2];
      lVar11 = param_3[3];
      if (uVar37 < 0x8000) {
        lVar12 = param_3[4];
        if (uVar37 == *puVar1) {
                    /* try { // try from 00655149 to 0065514d has its CatchHandler @ 00655519 */
          FUN_00654550();
          lVar40 = param_2[4];
          uVar45 = param_2[10];
        }
        lVar35 = uVar37 * 0x68;
        *(ulong *)(lVar40 + 0x60 + lVar35) = CONCAT62(uStack_36,uVar31);
        puVar3 = (undefined8 *)(lVar40 + 0x50 + lVar35);
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3 = (undefined8 *)(lVar40 + 0x40 + lVar35);
        *puVar3 = 0;
        puVar3[1] = 0x1d;
        uStack_80 = (undefined4)lVar34;
        uStack_7c = (undefined4)((ulong)lVar34 >> 0x20);
        local_78 = (undefined4)lVar49;
        uStack_74 = (undefined4)((ulong)lVar49 >> 0x20);
        uStack_70 = (undefined4)lVar50;
        uStack_6c = (undefined4)((ulong)lVar50 >> 0x20);
        local_68 = (undefined4)lVar11;
        uStack_64 = (undefined4)((ulong)lVar11 >> 0x20);
        uStack_60 = (undefined4)lVar12;
        uStack_5c = (undefined4)((ulong)lVar12 >> 0x20);
        puVar33 = (undefined4 *)(lVar40 + 0x30 + lVar35);
        *puVar33 = local_68;
        puVar33[1] = uStack_64;
        puVar33[2] = uStack_60;
        puVar33[3] = uStack_5c;
        puVar33 = (undefined4 *)(lVar40 + 0x20 + lVar35);
        *puVar33 = local_78;
        puVar33[1] = uStack_74;
        puVar33[2] = uStack_70;
        puVar33[3] = uStack_6c;
        puVar33 = (undefined4 *)(lVar40 + 0x10 + lVar35);
        *puVar33 = local_88;
        puVar33[1] = uStack_84;
        puVar33[2] = uStack_80;
        puVar33[3] = uStack_7c;
        puVar33 = (undefined4 *)(lVar40 + lVar35);
        *puVar33 = 0;
        puVar33[1] = 0;
        puVar33[2] = uStack_90;
        puVar33[3] = uStack_8c;
        param_2[5] = uVar37 + 1;
        if (uVar45 <= uVar47) {
                    /* WARNING: Subroutine does not return */
          FUN_006599f3(uVar47,uVar45,&PTR_s__work_vendor_http_1_5_0_src_head_0070e438);
        }
        lVar34 = param_2[9];
        *(short *)(lVar34 + uVar47 * 4) = (short)uVar37;
        *(ushort *)(lVar34 + 2 + uVar47 * 4) = uVar31;
        cVar29 = '\x02';
      }
      else {
        (**(code **)(lVar34 + 0x20))(lVar11,lVar49);
        cVar29 = -1;
      }
      goto LAB_00655392;
    }
    uVar7 = *(ushort *)(lVar34 + 2 + uVar47 * 4);
    if (((int)uVar47 - (uint)(uVar7 & uVar5) & (uint)uVar5) < uVar44) {
      lVar49 = *param_2;
      lVar50 = *param_3;
      lVar11 = param_3[1];
      lVar12 = param_3[2];
      lVar35 = param_3[3];
      if (uVar37 < 0x8000) {
        lVar13 = param_3[4];
        if (uVar37 == *puVar1) {
                    /* try { // try from 00655247 to 0065524b has its CatchHandler @ 00655502 */
          FUN_00654550();
          lVar40 = param_2[4];
          lVar34 = param_2[9];
          uVar45 = param_2[10];
        }
        lVar36 = uVar37 * 0x68;
        *(ulong *)(lVar40 + 0x60 + lVar36) = CONCAT62(uStack_36,uVar31);
        puVar3 = (undefined8 *)(lVar40 + 0x50 + lVar36);
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3 = (undefined8 *)(lVar40 + 0x40 + lVar36);
        *puVar3 = 0;
        puVar3[1] = 0x1d;
        plVar4 = (long *)(lVar40 + 0x30 + lVar36);
        *plVar4 = lVar35;
        plVar4[1] = lVar13;
        plVar4 = (long *)(lVar40 + 0x20 + lVar36);
        *plVar4 = lVar11;
        plVar4[1] = lVar12;
        puVar3 = (undefined8 *)(lVar40 + 0x10 + lVar36);
        *puVar3 = CONCAT44(uStack_84,local_88);
        puVar3[1] = lVar50;
        *(undefined8 *)(lVar40 + lVar36) = 0;
        ((undefined8 *)(lVar40 + lVar36))[1] = CONCAT44(uStack_8c,uStack_90);
        param_2[5] = uVar37 + 1;
        uVar38 = 0;
        while( true ) {
          do {
            uVar43 = uVar47;
            uVar47 = 0;
          } while (uVar45 <= uVar43);
          uVar5 = *(ushort *)(lVar34 + uVar43 * 4);
          if (uVar5 == 0xffff) break;
          uVar38 = uVar38 + 1;
          uVar7 = *(ushort *)(lVar34 + 2 + uVar43 * 4);
          *(short *)(lVar34 + uVar43 * 4) = (short)uVar37;
          *(ushort *)(lVar34 + 2 + uVar43 * 4) = uVar31;
          uVar37 = (ulong)uVar5;
          uVar47 = uVar43 + 1;
          uVar31 = uVar7;
        }
        *(short *)(lVar34 + uVar43 * 4) = (short)uVar37;
        *(ushort *)(lVar34 + 2 + uVar43 * 4) = uVar31;
        cVar29 = '\x02';
        if ((0x1ff < uVar44 && lVar49 != 2 || 0x7f < uVar38) && (*param_2 == 0)) {
          *param_2 = 1;
        }
      }
      else {
        (**(code **)(lVar50 + 0x20))(lVar35,lVar11);
        cVar29 = -1;
      }
      goto LAB_00655392;
    }
    if (uVar7 == uVar31) {
      if (uVar37 <= uVar38) {
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(uVar38,uVar37,&PTR_s__work_vendor_http_1_5_0_src_head_0070e420);
      }
      if ((*(long *)(lVar40 + 0x40 + uVar38 * 0x68) == 0) &&
         (pcVar52 = (char *)(uVar38 * 0x68 + lVar40), pcVar52[0x48] == '\x1d')) break;
    }
    uVar44 = uVar44 + 1;
    uVar38 = uVar47 + 1;
  } while( true );
  if (*pcVar52 == '\0') {
LAB_0065534b:
    uVar51 = *(undefined8 *)(pcVar52 + 0x18);
    uVar48 = *(undefined8 *)(pcVar52 + 0x20);
    uVar9 = *(undefined8 *)(pcVar52 + 0x30);
    param_1[2] = *(undefined8 *)(pcVar52 + 0x28);
    param_1[3] = uVar9;
    *param_1 = uVar51;
    param_1[1] = uVar48;
    cVar29 = pcVar52[0x38];
    *(undefined4 *)((long)param_1 + 0x24) = *(undefined4 *)(pcVar52 + 0x3c);
    *(undefined4 *)((long)param_1 + 0x21) = *(undefined4 *)(pcVar52 + 0x39);
    lVar34 = param_3[1];
    lVar40 = param_3[2];
    lVar49 = param_3[3];
    *(long *)(pcVar52 + 0x18) = *param_3;
    *(long *)(pcVar52 + 0x20) = lVar34;
    *(long *)(pcVar52 + 0x38) = param_3[4];
    *(long *)(pcVar52 + 0x28) = lVar40;
    *(long *)(pcVar52 + 0x30) = lVar49;
LAB_00655392:
    *(char *)(param_1 + 4) = cVar29;
    return;
  }
  uVar45 = *(ulong *)(pcVar52 + 8);
  local_f0 = param_2[8];
  local_e0 = &PTR_s__work_vendor_http_1_5_0_src_head_0070eff8;
  if (uVar45 < local_f0) {
    lVar34 = param_2[7];
    local_c0 = (undefined4 *)(local_f0 * 0x48 + -0x48 + lVar34);
    local_c8 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f0e8;
    uVar38 = uVar45;
    do {
      uVar45 = *(ulong *)(lVar34 + 8 + uVar38 * 0x48);
      cVar29 = *(char *)(lVar34 + 0x10 + uVar38 * 0x48);
      uVar44 = *(ulong *)(lVar34 + 0x18 + uVar38 * 0x48);
      if (*(char *)(lVar34 + uVar38 * 0x48) == '\0') {
        if (cVar29 == '\0') {
          if (uVar37 <= uVar45) {
            local_e0 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f010;
            local_f0 = uVar37;
            break;
          }
          *(undefined8 *)(lVar40 + uVar45 * 0x68) = 0;
        }
        else {
          if (uVar37 <= uVar45) {
            local_e0 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f028;
            local_f0 = uVar37;
            break;
          }
          if (*(int *)(lVar40 + uVar45 * 0x68) != 1) {
            ppuVar46 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f040;
LAB_006553bc:
                    /* WARNING: Subroutine does not return */
            FUN_0065c8e0(ppuVar46);
          }
          *(ulong *)(uVar45 * 0x68 + lVar40 + 8) = uVar44;
          if (local_f0 <= uVar44) {
            local_e0 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f058;
            uVar45 = uVar44;
            break;
          }
          *(undefined8 *)(lVar34 + uVar44 * 0x48) = 0;
          *(ulong *)(lVar34 + 8 + uVar44 * 0x48) = uVar45;
        }
      }
      else if (cVar29 == '\0') {
        if (uVar37 <= uVar44) {
          local_e0 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f070;
          uVar45 = uVar44;
          local_f0 = uVar37;
          break;
        }
        if (*(int *)(lVar40 + uVar44 * 0x68) != 1) {
          ppuVar46 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f088;
          goto LAB_006553bc;
        }
        *(ulong *)(uVar44 * 0x68 + lVar40 + 0x10) = uVar45;
        if (local_f0 <= uVar45) {
          local_e0 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f0a0;
          break;
        }
        *(undefined8 *)(lVar34 + 0x10 + uVar45 * 0x48) = 0;
        *(ulong *)(lVar34 + 0x18 + uVar45 * 0x48) = uVar44;
      }
      else {
        if (local_f0 <= uVar45) {
          local_e0 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f0b8;
          break;
        }
        *(undefined8 *)(lVar34 + 0x10 + uVar45 * 0x48) = 1;
        *(ulong *)(lVar34 + 0x18 + uVar45 * 0x48) = uVar44;
        if (local_f0 <= uVar44) {
          local_e0 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f0d0;
          uVar45 = uVar44;
          break;
        }
        *(undefined8 *)(lVar34 + uVar44 * 0x48) = 1;
        *(ulong *)(lVar34 + 8 + uVar44 * 0x48) = uVar45;
      }
      pcVar39 = (char *)(uVar38 * 0x48 + lVar34);
      uVar45 = *(ulong *)(pcVar39 + 0x10);
      uVar44 = *(ulong *)(pcVar39 + 0x18);
      lVar49 = *(long *)(pcVar39 + 0x20);
      uVar51 = *(undefined8 *)(pcVar39 + 0x28);
      uVar48 = *(undefined8 *)(pcVar39 + 0x30);
      uVar9 = *(undefined8 *)(pcVar39 + 0x38);
      local_f0 = local_f0 - 1;
      uVar10 = *(undefined8 *)(local_c0 + 0x10);
      uVar14 = local_c0[1];
      uVar15 = local_c0[2];
      uVar16 = local_c0[3];
      uVar17 = local_c0[4];
      uVar18 = local_c0[5];
      uVar19 = local_c0[6];
      uVar20 = local_c0[7];
      uVar21 = local_c0[8];
      uVar22 = local_c0[9];
      uVar23 = local_c0[10];
      uVar24 = local_c0[0xb];
      uVar25 = local_c0[0xc];
      uVar26 = local_c0[0xd];
      uVar27 = local_c0[0xe];
      uVar28 = local_c0[0xf];
      *(undefined4 *)pcVar39 = *local_c0;
      *(undefined4 *)(pcVar39 + 4) = uVar14;
      *(undefined4 *)(pcVar39 + 8) = uVar15;
      *(undefined4 *)(pcVar39 + 0xc) = uVar16;
      *(undefined4 *)(pcVar39 + 0x10) = uVar17;
      *(undefined4 *)(pcVar39 + 0x14) = uVar18;
      *(undefined4 *)(pcVar39 + 0x18) = uVar19;
      *(undefined4 *)(pcVar39 + 0x1c) = uVar20;
      *(undefined4 *)(pcVar39 + 0x20) = uVar21;
      *(undefined4 *)(pcVar39 + 0x24) = uVar22;
      *(undefined4 *)(pcVar39 + 0x28) = uVar23;
      *(undefined4 *)(pcVar39 + 0x2c) = uVar24;
      *(undefined4 *)(pcVar39 + 0x30) = uVar25;
      *(undefined4 *)(pcVar39 + 0x34) = uVar26;
      *(undefined4 *)(pcVar39 + 0x38) = uVar27;
      *(undefined4 *)(pcVar39 + 0x3c) = uVar28;
      *(undefined8 *)(pcVar39 + 0x40) = uVar10;
      param_2[8] = local_f0;
      if (local_f0 != uVar38) {
        if (local_f0 <= uVar38) goto LAB_006554ac;
        uVar47 = *(ulong *)(pcVar39 + 8);
        lVar50 = *(long *)(pcVar39 + 0x10);
        uVar43 = *(ulong *)(pcVar39 + 0x18);
        if (*pcVar39 == '\0') {
          if (uVar47 < uVar37) {
            if (*(int *)(lVar40 + uVar47 * 0x68) != 1) {
              ppuVar46 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f118;
              goto LAB_006553d6;
            }
            *(ulong *)(uVar47 * 0x68 + lVar40 + 8) = uVar38;
            if (lVar50 == 0) goto LAB_00654fe8;
LAB_00654f98:
            if (uVar43 < local_f0) {
              *(undefined8 *)(lVar34 + uVar43 * 0x48) = 1;
              *(ulong *)(lVar34 + 8 + uVar43 * 0x48) = uVar38;
              goto LAB_0065500b;
            }
            local_c8 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f178;
            uVar47 = uVar43;
          }
          else {
            local_c8 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f100;
            local_f0 = uVar37;
          }
        }
        else if (uVar47 < local_f0) {
          *(undefined8 *)(lVar34 + 0x10 + uVar47 * 0x48) = 1;
          *(ulong *)(lVar34 + 0x18 + uVar47 * 0x48) = uVar38;
          if (lVar50 != 0) goto LAB_00654f98;
LAB_00654fe8:
          if (uVar43 < uVar37) {
            if (*(int *)(lVar40 + uVar43 * 0x68) != 1) {
              ppuVar46 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f160;
LAB_006553d6:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006553d6 to 006553da has its CatchHandler @ 00655585 */
              FUN_0065c8e0(ppuVar46);
            }
            *(ulong *)(uVar43 * 0x68 + lVar40 + 0x10) = uVar38;
            goto LAB_0065500b;
          }
          local_c8 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f148;
          uVar47 = uVar43;
          local_f0 = uVar37;
        }
        else {
          local_c8 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f130;
        }
        uVar38 = uVar47;
LAB_006554ac:
                    /* try { // try from 006554ac to 006554ba has its CatchHandler @ 00655585 */
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(uVar38,local_f0,local_c8);
      }
LAB_0065500b:
      if ((uVar45 & 1) == 0 && (local_f0 != uVar44 || uVar45 == 0)) {
                    /* try { // try from 0065533a to 006553c0 has its CatchHandler @ 006555a6 */
        (**(code **)(lVar49 + 0x20))(uVar9,uVar51,uVar48);
        goto LAB_0065534b;
      }
                    /* try { // try from 00655027 to 00655043 has its CatchHandler @ 00655562 */
      (**(code **)(lVar49 + 0x20))(uVar9,uVar51,uVar48);
      uVar45 = uVar38;
      if (local_f0 != uVar44) {
        uVar45 = uVar44;
      }
      local_c0 = local_c0 + -0x12;
      uVar38 = uVar45;
    } while (uVar45 < local_f0);
  }
                    /* try { // try from 006554cc to 006554da has its CatchHandler @ 006555a6 */
                    /* WARNING: Subroutine does not return */
  FUN_006599f3(uVar45,local_f0,local_e0);
}

