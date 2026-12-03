// FUN_00653270

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00653270(long *param_1,long *param_2,long *param_3)

{
  ulong *puVar1;
  undefined4 *puVar2;
  long *plVar3;
  undefined8 *puVar4;
  ushort uVar5;
  short sVar6;
  ushort uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined4 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  ulong uVar18;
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
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  uint3 uVar34;
  char cVar35;
  undefined2 uVar36;
  ushort uVar37;
  uint uVar38;
  int iVar39;
  ulong uVar40;
  long lVar41;
  long lVar42;
  ulong uVar43;
  long lVar44;
  ulong uVar45;
  char *pcVar46;
  ulong uVar47;
  undefined **ppuVar48;
  ulong uVar49;
  ulong uVar50;
  undefined8 uVar51;
  short sVar52;
  short sVar53;
  long lVar54;
  char *pcVar55;
  undefined4 *puVar56;
  undefined8 uVar57;
  long in_FS_OFFSET;
  undefined1 auVar58 [16];
  undefined **local_138;
  long local_128;
  undefined **local_110;
  undefined1 local_d1;
  ulong local_d0;
  ulong local_c8;
  undefined8 local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  ushort local_60;
  undefined6 uStack_5e;
  long *local_58;
  long local_50;
  long local_48;
  long local_40;
  long local_38;
  
  local_c8 = (ulong)*(byte *)(param_2 + 8);
  local_58 = param_1;
  if (local_c8 == 2) goto LAB_00653c2f;
  lVar41 = param_2[7];
  lVar8 = param_2[6];
  lVar9 = param_2[5];
  lVar10 = param_2[4];
  lVar11 = param_2[3];
  lVar12 = param_2[2];
  lVar13 = *param_2;
  lVar14 = param_2[1];
  uVar34 = *(uint3 *)((long)param_2 + 0x45);
  local_d0 = (ulong)*(uint *)((long)param_2 + 0x41);
  puVar1 = (ulong *)(param_3 + 3);
  lVar42 = param_3[5];
  uVar50 = param_3[10];
  local_50 = lVar13;
  local_48 = lVar14;
  local_40 = lVar12;
  local_38 = lVar11;
  if ((int)*param_3 == 1) {
    if ((ulong)(lVar42 * 5) < uVar50) {
      if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
        auVar58 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
      }
      else {
                    /* try { // try from 00653e12 to 00653e3e has its CatchHandler @ 006540b2 */
        auVar58 = FUN_006d1ac0();
        *(long *)(in_FS_OFFSET + -0x10) = auVar58._8_8_;
        *(undefined1 *)(in_FS_OFFSET + -8) = 1;
      }
      *(long *)(in_FS_OFFSET + -0x18) = auVar58._0_8_ + 1;
      *param_3 = 2;
      *(undefined1 (*) [16])(param_3 + 1) = auVar58;
      uVar22 = _UNK_00152d1c;
      uVar21 = _UNK_00152d18;
      uVar20 = _UNK_00152d14;
      uVar19 = _DAT_00152d10;
      puVar15 = (undefined4 *)param_3[9];
      uVar43 = uVar50 * 4 - 4;
      puVar56 = puVar15;
      if (uVar43 < 0x1c) {
LAB_006533d7:
        do {
          *puVar56 = 0xffff;
          puVar56 = puVar56 + 1;
        } while (puVar56 != puVar15 + uVar50);
      }
      else {
        uVar43 = (uVar43 >> 2) + 1;
        uVar45 = uVar43 & 0xfffffffffffffff8;
        puVar56 = puVar15 + uVar45;
        uVar47 = 0;
        do {
          puVar2 = puVar15 + uVar47;
          *puVar2 = uVar19;
          puVar2[1] = uVar20;
          puVar2[2] = uVar21;
          puVar2[3] = uVar22;
          puVar2 = puVar15 + uVar47 + 4;
          *puVar2 = uVar19;
          puVar2[1] = uVar20;
          puVar2[2] = uVar21;
          puVar2[3] = uVar22;
          uVar47 = uVar47 + 8;
        } while (uVar45 != uVar47);
        if (uVar43 != uVar45) goto LAB_006533d7;
      }
      if (lVar42 != 0) {
        lVar44 = lVar42 * 0x68 + param_3[4];
        uVar5 = *(ushort *)(param_3 + 0xb);
        lVar42 = param_3[4];
        sVar52 = 0;
LAB_0065343a:
        do {
          lVar54 = lVar42 + 0x68;
          uVar38 = FUN_00652a70(param_3,lVar42 + 0x40);
          *(short *)(lVar42 + 0x60) = (short)uVar38;
          uVar45 = 0;
          uVar43 = (ulong)(uVar38 & uVar5);
          while( true ) {
            do {
              uVar47 = uVar43;
              uVar43 = 0;
            } while (uVar50 <= uVar47);
            lVar42 = lVar54;
            if (*(short *)(puVar15 + uVar47) == -1) {
              *(short *)(puVar15 + uVar47) = sVar52;
              *(short *)((long)puVar15 + uVar47 * 4 + 2) = (short)uVar38;
              sVar52 = sVar52 + 1;
              if (lVar54 != lVar44) goto LAB_0065343a;
              goto LAB_00653540;
            }
            sVar53 = sVar52;
            if (((int)uVar47 - (uint)(*(ushort *)((long)puVar15 + uVar47 * 4 + 2) & uVar5) &
                (uint)uVar5) < uVar45) break;
            uVar45 = uVar45 + 1;
            uVar43 = uVar47 + 1;
          }
          while( true ) {
            do {
              uVar43 = uVar47;
              uVar47 = 0;
            } while (uVar50 <= uVar43);
            sVar6 = *(short *)(puVar15 + uVar43);
            uVar36 = (undefined2)uVar38;
            if (sVar6 == -1) break;
            uVar38 = (uint)*(ushort *)((long)puVar15 + uVar43 * 4 + 2);
            *(short *)(puVar15 + uVar43) = sVar53;
            *(undefined2 *)((long)puVar15 + uVar43 * 4 + 2) = uVar36;
            uVar47 = uVar43 + 1;
            sVar53 = sVar6;
          }
          *(short *)(puVar15 + uVar43) = sVar53;
          *(undefined2 *)((long)puVar15 + uVar43 * 4 + 2) = uVar36;
          sVar52 = sVar52 + 1;
        } while (lVar54 != lVar44);
      }
      goto LAB_00653540;
    }
    *param_3 = 0;
    cVar35 = FUN_00652d30(param_3,uVar50 * 2);
  }
  else {
    if (lVar42 != uVar50 - (uVar50 >> 2)) goto LAB_00653540;
    if (lVar42 == 0) {
      *(undefined2 *)(param_3 + 0xb) = 7;
      uVar57 = 0x20;
      puVar56 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x20);
      uVar22 = _UNK_00152d1c;
      uVar21 = _UNK_00152d18;
      uVar20 = _UNK_00152d14;
      uVar19 = _DAT_00152d10;
      if (puVar56 == (undefined4 *)0x0) {
        uVar51 = 2;
      }
      else {
        *puVar56 = _DAT_00152d10;
        puVar56[1] = uVar20;
        puVar56[2] = uVar21;
        puVar56[3] = uVar22;
        puVar56[4] = uVar19;
        puVar56[5] = uVar20;
        puVar56[6] = uVar21;
        puVar56[7] = uVar22;
        if (uVar50 != 0) {
          (*(code *)PTR_free_00713af8)(param_3[9]);
        }
        param_3[9] = (long)puVar56;
        param_3[10] = 8;
        uVar57 = 0x270;
        lVar42 = (*(code *)PTR_malloc_00713ae0)(0x270);
        if (lVar42 != 0) {
                    /* try { // try from 00653cfe to 00653d0a has its CatchHandler @ 00653ff0 */
          FUN_00653050(puVar1);
          param_3[3] = 6;
          param_3[4] = lVar42;
          param_3[5] = 0;
          goto LAB_00653540;
        }
        uVar51 = 8;
      }
                    /* try { // try from 00653fe6 to 00653fed has its CatchHandler @ 006540b2 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(uVar51,uVar57);
    }
                    /* try { // try from 00653514 to 00653537 has its CatchHandler @ 006540b2 */
    cVar35 = FUN_00652d30(param_3,uVar50 * 2);
  }
  if (cVar35 != '\0') {
                    /* try { // try from 00653eb1 to 00653ec7 has its CatchHandler @ 00654010 */
    (**(code **)(lVar10 + 0x20))(lVar41,lVar9,lVar8);
    if (lVar13 != 0) {
                    /* try { // try from 00653ed2 to 00653ee3 has its CatchHandler @ 006540ab */
      (**(code **)(lVar13 + 0x20))(lVar11,lVar14,lVar12);
    }
LAB_00653ee4:
                    /* try { // try from 00653ee4 to 00653f07 has its CatchHandler @ 006540a9 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0(&DAT_00189d13,0x17,&local_d1,&DAT_0070f1d8,
                 &PTR_s__work_vendor_http_1_5_0_src_head_0070e4c0);
  }
LAB_00653540:
  local_d0 = local_d0 + ((ulong)uVar34 << 0x20);
  uVar37 = FUN_00652a70(param_3,&local_50);
  uVar5 = *(ushort *)(param_3 + 0xb);
  uVar45 = (ulong)(uVar37 & uVar5);
  uVar50 = param_3[10];
  lVar42 = param_3[9];
  local_128 = param_3[4];
  uVar43 = param_3[5];
  uVar47 = 0;
  do {
    do {
      uVar40 = uVar45;
      uVar45 = 0;
    } while (uVar50 <= uVar40);
    uVar45 = (ulong)*(ushort *)(lVar42 + uVar40 * 4);
    uStack_a8 = lVar10;
    local_a0 = lVar9;
    uStack_98 = lVar8;
    local_90 = lVar41;
    local_80 = lVar13;
    lStack_78 = lVar14;
    local_70 = lVar12;
    lStack_68 = lVar11;
    local_60 = uVar37;
    if (uVar45 == 0xffff) {
      if (0x7fff < uVar43) {
                    /* try { // try from 00653e4c to 00653e62 has its CatchHandler @ 0065407c */
        (**(code **)(lVar10 + 0x20))(lVar41,lVar9,lVar8);
LAB_00653e93:
        if (lVar13 != 0) {
                    /* try { // try from 00653e9d to 00653eae has its CatchHandler @ 006540ab */
          (**(code **)(lVar13 + 0x20))(lVar11,lVar14,lVar12);
        }
        goto LAB_00653ee4;
      }
      uStack_88 = local_d0 * 0x100 + local_c8;
      local_c0 = 0;
      if (uVar43 == *puVar1) {
                    /* try { // try from 006539b6 to 006539ba has its CatchHandler @ 00654062 */
        FUN_00654550();
        local_128 = param_3[4];
        uVar50 = param_3[10];
      }
      lVar41 = uVar43 * 0x68;
      *(ulong *)(local_128 + 0x60 + lVar41) = CONCAT62(uStack_5e,local_60);
      plVar3 = (long *)(local_128 + 0x50 + lVar41);
      *plVar3 = local_70;
      plVar3[1] = lStack_68;
      plVar3 = (long *)(local_128 + 0x40 + lVar41);
      *plVar3 = local_80;
      plVar3[1] = lStack_78;
      puVar56 = (undefined4 *)(local_128 + 0x30 + lVar41);
      *puVar56 = (undefined4)local_90;
      puVar56[1] = local_90._4_4_;
      puVar56[2] = (undefined4)uStack_88;
      puVar56[3] = uStack_88._4_4_;
      puVar56 = (undefined4 *)(local_128 + 0x20 + lVar41);
      *puVar56 = (undefined4)local_a0;
      puVar56[1] = local_a0._4_4_;
      puVar56[2] = (undefined4)uStack_98;
      puVar56[3] = uStack_98._4_4_;
      puVar56 = (undefined4 *)(local_128 + 0x10 + lVar41);
      *puVar56 = local_b0;
      puVar56[1] = uStack_ac;
      puVar56[2] = (undefined4)uStack_a8;
      puVar56[3] = uStack_a8._4_4_;
      puVar56 = (undefined4 *)(local_128 + lVar41);
      *puVar56 = (undefined4)local_c0;
      puVar56[1] = local_c0._4_4_;
      puVar56[2] = uStack_b8;
      puVar56[3] = uStack_b4;
      param_3[5] = uVar43 + 1;
      if (uVar50 <= uVar40) {
                    /* try { // try from 00653e65 to 00653e76 has its CatchHandler @ 006540ab */
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(uVar40,uVar50,&PTR_s__work_vendor_http_1_5_0_src_head_0070e438);
      }
      lVar41 = param_3[9];
      *(short *)(lVar41 + uVar40 * 4) = (short)uVar43;
      *(ushort *)(lVar41 + 2 + uVar40 * 4) = uVar37;
      goto LAB_00653c2f;
    }
    uVar7 = *(ushort *)(lVar42 + 2 + uVar40 * 4);
    if (((int)uVar40 - (uint)(uVar7 & uVar5) & (uint)uVar5) < uVar47) {
      lVar44 = *param_3;
      if (uVar43 < 0x8000) {
        uStack_88 = local_d0 * 0x100 + local_c8;
        local_c0 = 0;
        if (uVar43 == *puVar1) {
                    /* try { // try from 00653b23 to 00653b27 has its CatchHandler @ 00654018 */
          FUN_00654550();
          local_128 = param_3[4];
          lVar42 = param_3[9];
          uVar50 = param_3[10];
        }
        lVar41 = uVar43 * 0x68;
        *(ulong *)(local_128 + 0x60 + lVar41) = CONCAT62(uStack_5e,local_60);
        plVar3 = (long *)(local_128 + 0x50 + lVar41);
        *plVar3 = local_70;
        plVar3[1] = lStack_68;
        plVar3 = (long *)(local_128 + 0x40 + lVar41);
        *plVar3 = local_80;
        plVar3[1] = lStack_78;
        plVar3 = (long *)(local_128 + 0x30 + lVar41);
        *plVar3 = local_90;
        plVar3[1] = uStack_88;
        plVar3 = (long *)(local_128 + 0x20 + lVar41);
        *plVar3 = local_a0;
        plVar3[1] = uStack_98;
        puVar4 = (undefined8 *)(local_128 + 0x10 + lVar41);
        *puVar4 = CONCAT44(uStack_ac,local_b0);
        puVar4[1] = uStack_a8;
        *(undefined8 *)(local_128 + lVar41) = local_c0;
        ((undefined8 *)(local_128 + lVar41))[1] = CONCAT44(uStack_b4,uStack_b8);
        param_3[5] = uVar43 + 1;
        uVar45 = 0;
        while( true ) {
          do {
            uVar49 = uVar40;
            uVar40 = 0;
          } while (uVar50 <= uVar49);
          uVar5 = *(ushort *)(lVar42 + uVar49 * 4);
          if (uVar5 == 0xffff) break;
          uVar45 = uVar45 + 1;
          uVar7 = *(ushort *)(lVar42 + 2 + uVar49 * 4);
          *(short *)(lVar42 + uVar49 * 4) = (short)uVar43;
          *(ushort *)(lVar42 + 2 + uVar49 * 4) = uVar37;
          uVar43 = (ulong)uVar5;
          uVar40 = uVar49 + 1;
          uVar37 = uVar7;
        }
        *(short *)(lVar42 + uVar49 * 4) = (short)uVar43;
        *(ushort *)(lVar42 + 2 + uVar49 * 4) = uVar37;
        if ((0x1ff < uVar47 && lVar44 != 2 || 0x7f < uVar45) && (*param_3 == 0)) {
          *param_3 = 1;
        }
        goto LAB_00653c2f;
      }
                    /* try { // try from 00653e7c to 00653e92 has its CatchHandler @ 00654032 */
      (**(code **)(lVar10 + 0x20))(lVar41,lVar9,lVar8);
      goto LAB_00653e93;
    }
    if (uVar7 == uVar37) {
      if (uVar43 <= uVar45) {
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(uVar45,uVar43,&PTR_s__work_vendor_http_1_5_0_src_head_0070e420);
      }
      lVar44 = *(long *)(local_128 + 0x40 + uVar45 * 0x68);
      if ((lVar44 != 0) != (lVar13 == 0)) {
        pcVar55 = (char *)(uVar45 * 0x68 + local_128);
        if (lVar44 == 0) {
          if (pcVar55[0x48] == (char)lVar14) break;
        }
        else if ((*(long *)(pcVar55 + 0x50) == lVar12) &&
                (iVar39 = (*(code *)PTR_bcmp_00713b08)
                                    (*(undefined8 *)(pcVar55 + 0x48),lVar14,lVar12), iVar39 == 0))
        break;
      }
    }
    uVar47 = uVar47 + 1;
    uVar45 = uVar40 + 1;
  } while( true );
  if (*pcVar55 != '\0') {
    uVar50 = *(ulong *)(pcVar55 + 8);
    uVar45 = param_3[8];
    local_138 = &PTR_s__work_vendor_http_1_5_0_src_head_0070eff8;
    if (uVar50 < uVar45) {
      lVar42 = param_3[7];
      puVar56 = (undefined4 *)(uVar45 * 0x48 + -0x48 + lVar42);
      local_110 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f0e8;
      do {
        uVar47 = *(ulong *)(lVar42 + 8 + uVar50 * 0x48);
        cVar35 = *(char *)(lVar42 + 0x10 + uVar50 * 0x48);
        uVar40 = *(ulong *)(lVar42 + 0x18 + uVar50 * 0x48);
        if (*(char *)(lVar42 + uVar50 * 0x48) != '\0') {
          if (cVar35 == '\0') {
            if (uVar40 < uVar43) {
              if (*(int *)(local_128 + uVar40 * 0x68) != 1) {
                ppuVar48 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f088;
                goto LAB_00653de5;
              }
              *(ulong *)(uVar40 * 0x68 + local_128 + 0x10) = uVar47;
              if (uVar47 < uVar45) {
                *(undefined8 *)(lVar42 + 0x10 + uVar47 * 0x48) = 0;
                *(ulong *)(lVar42 + 0x18 + uVar47 * 0x48) = uVar40;
                goto LAB_006537b6;
              }
              local_138 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f0a0;
              uVar43 = uVar45;
            }
            else {
              local_138 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f070;
              uVar47 = uVar40;
            }
          }
          else if (uVar47 < uVar45) {
            *(undefined8 *)(lVar42 + 0x10 + uVar47 * 0x48) = 1;
            *(ulong *)(lVar42 + 0x18 + uVar47 * 0x48) = uVar40;
            if (uVar40 < uVar45) {
              *(undefined8 *)(lVar42 + uVar40 * 0x48) = 1;
              *(ulong *)(lVar42 + 8 + uVar40 * 0x48) = uVar47;
              goto LAB_006537b6;
            }
            local_138 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f0d0;
            uVar47 = uVar40;
            uVar43 = uVar45;
          }
          else {
            local_138 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f0b8;
            uVar43 = uVar45;
          }
LAB_00653fc3:
          uVar50 = uVar47;
          uVar45 = uVar43;
          break;
        }
        if (cVar35 != '\0') {
          if (uVar47 < uVar43) {
            if (*(int *)(local_128 + uVar47 * 0x68) != 1) {
              ppuVar48 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f040;
LAB_00653de5:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00653de5 to 00653de9 has its CatchHandler @ 006540e4 */
              FUN_0065c8e0(ppuVar48);
            }
            *(ulong *)(uVar47 * 0x68 + local_128 + 8) = uVar40;
            if (uVar40 < uVar45) {
              *(undefined8 *)(lVar42 + uVar40 * 0x48) = 0;
              *(ulong *)(lVar42 + 8 + uVar40 * 0x48) = uVar47;
              goto LAB_006537b6;
            }
            local_138 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f058;
            uVar47 = uVar40;
            uVar43 = uVar45;
          }
          else {
            local_138 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f028;
          }
          goto LAB_00653fc3;
        }
        if (uVar43 <= uVar47) {
          local_138 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f010;
          goto LAB_00653fc3;
        }
        *(undefined8 *)(local_128 + uVar47 * 0x68) = 0;
LAB_006537b6:
        pcVar46 = (char *)(uVar50 * 0x48 + lVar42);
        uVar47 = *(ulong *)(pcVar46 + 0x10);
        uVar40 = *(ulong *)(pcVar46 + 0x18);
        lVar44 = *(long *)(pcVar46 + 0x20);
        uVar57 = *(undefined8 *)(pcVar46 + 0x28);
        uVar51 = *(undefined8 *)(pcVar46 + 0x30);
        uVar16 = *(undefined8 *)(pcVar46 + 0x38);
        uVar45 = uVar45 - 1;
        uVar17 = *(undefined8 *)(puVar56 + 0x10);
        uVar19 = puVar56[1];
        uVar20 = puVar56[2];
        uVar21 = puVar56[3];
        uVar22 = puVar56[4];
        uVar23 = puVar56[5];
        uVar24 = puVar56[6];
        uVar25 = puVar56[7];
        uVar26 = puVar56[8];
        uVar27 = puVar56[9];
        uVar28 = puVar56[10];
        uVar29 = puVar56[0xb];
        uVar30 = puVar56[0xc];
        uVar31 = puVar56[0xd];
        uVar32 = puVar56[0xe];
        uVar33 = puVar56[0xf];
        *(undefined4 *)pcVar46 = *puVar56;
        *(undefined4 *)(pcVar46 + 4) = uVar19;
        *(undefined4 *)(pcVar46 + 8) = uVar20;
        *(undefined4 *)(pcVar46 + 0xc) = uVar21;
        *(undefined4 *)(pcVar46 + 0x10) = uVar22;
        *(undefined4 *)(pcVar46 + 0x14) = uVar23;
        *(undefined4 *)(pcVar46 + 0x18) = uVar24;
        *(undefined4 *)(pcVar46 + 0x1c) = uVar25;
        *(undefined4 *)(pcVar46 + 0x20) = uVar26;
        *(undefined4 *)(pcVar46 + 0x24) = uVar27;
        *(undefined4 *)(pcVar46 + 0x28) = uVar28;
        *(undefined4 *)(pcVar46 + 0x2c) = uVar29;
        *(undefined4 *)(pcVar46 + 0x30) = uVar30;
        *(undefined4 *)(pcVar46 + 0x34) = uVar31;
        *(undefined4 *)(pcVar46 + 0x38) = uVar32;
        *(undefined4 *)(pcVar46 + 0x3c) = uVar33;
        *(undefined8 *)(pcVar46 + 0x40) = uVar17;
        param_3[8] = uVar45;
        if (uVar45 != uVar50) {
          if (uVar45 <= uVar50) goto LAB_00653fa1;
          uVar49 = *(ulong *)(pcVar46 + 8);
          lVar54 = *(long *)(pcVar46 + 0x10);
          uVar18 = *(ulong *)(pcVar46 + 0x18);
          if (*pcVar46 == '\0') {
            if (uVar49 < uVar43) {
              if (*(int *)(local_128 + uVar49 * 0x68) != 1) {
                ppuVar48 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f118;
                goto LAB_00653dff;
              }
              *(ulong *)(uVar49 * 0x68 + local_128 + 8) = uVar50;
              if (lVar54 == 0) goto LAB_0065389a;
LAB_00653854:
              if (uVar18 < uVar45) {
                *(undefined8 *)(lVar42 + uVar18 * 0x48) = 1;
                *(ulong *)(lVar42 + 8 + uVar18 * 0x48) = uVar50;
                goto LAB_006538c1;
              }
              local_110 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f178;
              uVar49 = uVar18;
              uVar43 = uVar45;
            }
            else {
              local_110 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f100;
            }
          }
          else if (uVar49 < uVar45) {
            *(undefined8 *)(lVar42 + 0x10 + uVar49 * 0x48) = 1;
            *(ulong *)(lVar42 + 0x18 + uVar49 * 0x48) = uVar50;
            if (lVar54 != 0) goto LAB_00653854;
LAB_0065389a:
            if (uVar18 < uVar43) {
              if (*(int *)(local_128 + uVar18 * 0x68) != 1) {
                ppuVar48 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f160;
LAB_00653dff:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00653e08 to 00653e0c has its CatchHandler @ 006540ce */
                FUN_0065c8e0(ppuVar48);
              }
              *(ulong *)(uVar18 * 0x68 + local_128 + 0x10) = uVar50;
              goto LAB_006538c1;
            }
            local_110 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f148;
            uVar49 = uVar18;
          }
          else {
            local_110 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f130;
            uVar43 = uVar45;
          }
          uVar50 = uVar49;
          uVar45 = uVar43;
LAB_00653fa1:
                    /* try { // try from 00653fa1 to 00653fb6 has its CatchHandler @ 006540ce */
                    /* WARNING: Subroutine does not return */
          FUN_006599f3(uVar50,uVar45,local_110);
        }
LAB_006538c1:
        if ((uVar47 & 1) == 0 && (uVar45 != uVar40 || uVar47 == 0)) {
                    /* try { // try from 00653d28 to 00653d32 has its CatchHandler @ 006540e4 */
          (**(code **)(lVar44 + 0x20))(uVar16,uVar57,uVar51);
          goto LAB_00653d38;
        }
                    /* try { // try from 006538dd to 006538e7 has its CatchHandler @ 006540b0 */
        (**(code **)(lVar44 + 0x20))(uVar16,uVar57,uVar51);
        if (uVar45 != uVar40) {
          uVar50 = uVar40;
        }
        puVar56 = puVar56 + -0x12;
      } while (uVar50 < uVar45);
    }
                    /* try { // try from 00653fc8 to 00653fd7 has its CatchHandler @ 006540e4 */
                    /* WARNING: Subroutine does not return */
    FUN_006599f3(uVar50,uVar45,local_138);
  }
LAB_00653d38:
  lVar42 = *(long *)(pcVar55 + 0x18);
  uVar57 = *(undefined8 *)(pcVar55 + 0x20);
  uVar51 = *(undefined8 *)(pcVar55 + 0x28);
  uVar16 = *(undefined8 *)(pcVar55 + 0x30);
  cVar35 = pcVar55[0x38];
  *(long *)(pcVar55 + 0x18) = lVar10;
  *(long *)(pcVar55 + 0x20) = lVar9;
  *(long *)(pcVar55 + 0x28) = lVar8;
  *(long *)(pcVar55 + 0x30) = lVar41;
  *(ulong *)(pcVar55 + 0x38) = local_d0 * 0x100 + local_c8;
  if (lVar13 != 0) {
                    /* try { // try from 00653d99 to 00653dcf has its CatchHandler @ 006540ab */
    (**(code **)(lVar13 + 0x20))(lVar11,lVar14,lVar12);
  }
  if (cVar35 != -1) {
    if (cVar35 != '\x02') {
      (**(code **)(lVar42 + 0x20))(uVar16,uVar57,uVar51);
    }
LAB_00653c2f:
    lVar41 = param_3[0xf];
    local_58[0xe] = param_3[0xe];
    local_58[0xf] = lVar41;
    lVar41 = param_3[0xd];
    local_58[0xc] = param_3[0xc];
    local_58[0xd] = lVar41;
    lVar41 = param_3[0xb];
    local_58[10] = param_3[10];
    local_58[0xb] = lVar41;
    lVar41 = param_3[9];
    local_58[8] = param_3[8];
    local_58[9] = lVar41;
    lVar41 = *param_3;
    lVar8 = param_3[1];
    lVar9 = param_3[2];
    lVar10 = param_3[3];
    lVar11 = param_3[4];
    lVar12 = param_3[5];
    lVar13 = param_3[7];
    local_58[6] = param_3[6];
    local_58[7] = lVar13;
    local_58[4] = lVar11;
    local_58[5] = lVar12;
    local_58[2] = lVar9;
    local_58[3] = lVar10;
    *local_58 = lVar41;
    local_58[1] = lVar8;
    return;
  }
  goto LAB_00653ee4;
}

