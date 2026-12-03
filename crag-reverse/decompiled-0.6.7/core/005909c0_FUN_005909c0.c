// FUN_005909c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005909c0(long param_1,ulong param_2,undefined8 param_3,long param_4,undefined8 param_5)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  undefined8 uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  undefined *puVar24;
  undefined4 uVar25;
  char cVar26;
  long lVar27;
  long *plVar28;
  ulong uVar29;
  long lVar30;
  ulong uVar31;
  long lVar32;
  uint uVar33;
  long lVar34;
  ulong uVar35;
  code *pcVar36;
  undefined8 uVar37;
  ushort uVar38;
  long lVar39;
  char *pcVar40;
  long *plVar41;
  byte bVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [12];
  long local_1b70;
  long local_1b68;
  long local_1b60;
  long local_1b50;
  long local_1b40;
  ulong local_1b28;
  uint uStack_1ac8;
  long local_1ab0;
  long local_1aa0;
  long local_1a98;
  long local_1a78;
  long local_1a70;
  undefined8 local_1a68;
  long local_1a30;
  long local_1a28;
  long local_1a20;
  long local_1a18;
  long local_1a10;
  long local_1a08;
  long local_1a00;
  long local_19f8;
  long local_19f0;
  long local_19e8;
  long local_19e0;
  long local_19d8;
  long local_19d0;
  long local_19c8;
  long local_19c0;
  long local_19b8;
  long local_19b0;
  long local_19a8;
  uint local_19a0;
  undefined4 local_199c;
  undefined1 local_1998 [12];
  char *local_1988;
  undefined8 local_1980;
  long *local_1978;
  ulong local_1970;
  long *local_1968;
  long *local_1960;
  undefined8 local_1958;
  undefined8 uStack_1950;
  long local_1948 [16];
  undefined8 local_18c8;
  long local_1868;
  long local_1860;
  char *local_1800;
  long local_17f8;
  undefined8 local_1350;
  long local_1348;
  undefined8 local_1308;
  long local_1300;
  long *local_1130;
  long *local_1118;
  undefined4 local_10f8;
  long local_10f0;
  undefined8 local_10e8;
  undefined8 uStack_10e0;
  undefined8 local_10d8;
  undefined8 uStack_10d0;
  undefined8 local_10c8;
  undefined *puStack_10c0;
  undefined8 local_10b8;
  undefined8 uStack_10b0;
  undefined *local_10a8;
  undefined8 uStack_10a0;
  undefined8 local_1098;
  undefined8 uStack_1090;
  undefined8 local_1030;
  ulong local_898;
  int local_890 [536];
  
  local_1030 = 0;
  uVar35 = *(ulong *)(param_1 + 0xb0);
  if (uVar35 < param_2 && *(char *)(param_1 + 0x100) == '\0') {
    local_1958 = 0x5f6975745f796761;
    uStack_1950 = 0x765f656764697262;
    do {
      lVar30 = *(long *)(param_1 + 0x38);
      if (lVar30 == 0) {
        return;
      }
      lVar3 = *(long *)(param_1 + 0x30);
      uVar4 = *(ulong *)(param_1 + 0x20);
      lVar39 = *(long *)(param_1 + 0x28);
      uVar31 = uVar4;
      if (lVar3 + 1U < uVar4) {
        uVar31 = 0;
      }
      uVar31 = lVar3 - uVar31;
      *(ulong *)(param_1 + 0x30) = uVar31 + 1;
      *(long *)(param_1 + 0x38) = lVar30 + -1;
      lVar5 = *(long *)(lVar39 + lVar3 * 0x68);
      if (lVar5 == -1) {
        return;
      }
      lVar27 = lVar3 * 0x68 + lVar39;
      plVar18 = *(long **)(lVar27 + 0x58);
      uVar19 = *(undefined8 *)(lVar27 + 0x60);
      lVar34 = *(long *)(lVar27 + 0x48);
      uVar37 = *(undefined8 *)(lVar27 + 0x50);
      lVar3 = *(long *)(lVar27 + 8);
      lVar13 = *(long *)(lVar27 + 0x10);
      lVar14 = *(long *)(lVar27 + 0x18);
      uVar15 = *(undefined8 *)(lVar27 + 0x20);
      lVar16 = *(long *)(lVar27 + 0x28);
      lVar17 = *(long *)(lVar27 + 0x30);
      plVar28 = (long *)(lVar27 + 0x38);
      lVar23 = *plVar28;
      lVar22 = *plVar28;
      lVar20 = *plVar28;
      lVar21 = *(long *)(lVar27 + 0x40);
      lVar27 = *(long *)(lVar27 + 0x40);
                    /* try { // try from 00590b44 to 00590d8c has its CatchHandler @ 005918a3 */
      cVar26 = FUN_006fbff0(plVar18[2]);
      if (cVar26 == '\0') {
        cVar26 = FUN_006fbff0(plVar18[3]);
        if (cVar26 != '\0') {
          local_1098 = _DAT_00706b00;
          uStack_1090 = DAT_00706b08;
          local_10a8 = PTR_s_caller_disconnectedagy_binary_un_00706af0;
          uStack_10a0 = _DAT_00706af8;
          local_10b8 = _DAT_00706ae0;
          uStack_10b0 = _DAT_00706ae8;
          local_10c8 = _DAT_00706ad0;
          puStack_10c0 = PTR_s_caller_disconnected_00706ad8;
          local_10d8 = _DAT_00706ac0;
          uStack_10d0 = _DAT_00706ac8;
          local_10e8 = _DAT_00706ab0;
          uStack_10e0 = _DAT_00706ab8;
          local_10f0 = -1;
          FUN_005364b0(local_890,uVar19,&local_10f0);
          if (local_890[0] != -2) {
            FUN_002472f0(local_890);
          }
          goto LAB_00590d60;
        }
        auVar49 = FUN_006bd480(1);
        if (auVar49._0_8_ == lVar34) {
          uStack_1ac8 = (uint)uVar37;
          if (uStack_1ac8 <= auVar49._8_4_) {
LAB_00590cc8:
            local_1098 = _DAT_00708458;
            uStack_1090 = _UNK_00708460;
            local_10a8 = PTR_s_native_queue_wait_timed_out_00708448;
            uStack_10a0 = _UNK_00708450;
            local_10b8 = _DAT_00708438;
            uStack_10b0 = _UNK_00708440;
            local_10c8 = _DAT_00708428;
            puStack_10c0 = _UNK_00708430;
            local_10d8 = _DAT_00708418;
            uStack_10d0 = _UNK_00708420;
            local_10e8 = _DAT_00708408;
            uStack_10e0 = _UNK_00708410;
            local_10f0 = -1;
            FUN_005364b0(local_890,uVar19,&local_10f0);
            if (local_890[0] != -2) {
              FUN_002472f0(local_890);
            }
            goto LAB_00590d60;
          }
        }
        else if (lVar34 <= auVar49._0_8_) goto LAB_00590cc8;
        if (uVar35 == 0) {
          local_1b28 = 0;
        }
        else {
          uVar6 = *(undefined8 *)(param_1 + 0xb8);
          uVar7 = *(undefined8 *)(param_1 + 0xc0);
          lVar8 = *(long *)(param_1 + 0x98);
          uVar9 = *(ulong *)(param_1 + 0xa0);
          local_1b28 = 0;
LAB_00590ed0:
          uVar1 = local_1b28 + 1;
          uVar29 = FUN_0032d540(uVar6,uVar7);
          bVar42 = (byte)(uVar29 >> 0x39);
          auVar43 = ZEXT216(CONCAT11(bVar42,bVar42));
          auVar43 = pshuflw(auVar43,auVar43,0);
          lVar32 = 0;
          while( true ) {
            uVar29 = uVar29 & uVar9;
            auVar46 = *(undefined1 (*) [16])(lVar8 + uVar29);
            auVar48[0] = -(auVar46[0] == auVar43[0]);
            auVar48[1] = -(auVar46[1] == auVar43[1]);
            auVar48[2] = -(auVar46[2] == auVar43[2]);
            auVar48[3] = -(auVar46[3] == auVar43[3]);
            auVar48[4] = -(auVar46[4] == auVar43[4]);
            auVar48[5] = -(auVar46[5] == auVar43[5]);
            auVar48[6] = -(auVar46[6] == auVar43[6]);
            auVar48[7] = -(auVar46[7] == auVar43[7]);
            auVar48[8] = -(auVar46[8] == auVar43[0]);
            auVar48[9] = -(auVar46[9] == auVar43[1]);
            auVar48[10] = -(auVar46[10] == auVar43[2]);
            auVar48[0xb] = -(auVar46[0xb] == auVar43[3]);
            auVar48[0xc] = -(auVar46[0xc] == auVar43[4]);
            auVar48[0xd] = -(auVar46[0xd] == auVar43[5]);
            auVar48[0xe] = -(auVar46[0xe] == auVar43[6]);
            auVar48[0xf] = -(auVar46[0xf] == auVar43[7]);
            uVar38 = (ushort)(SUB161(auVar48 >> 7,0) & 1) |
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
                     (ushort)(auVar48[0xf] >> 7) << 0xf;
            uVar33 = (uint)uVar38;
            while (uVar38 != 0) {
              uVar11 = 0;
              for (uVar12 = uVar33; (uVar12 & 1) == 0; uVar12 = uVar12 >> 1 | 0x80000000) {
                uVar11 = uVar11 + 1;
              }
              if (local_1b28 == *(ulong *)(lVar8 + -0xe0 + (uVar11 + uVar29 & uVar9) * -0xe0)) {
                local_1b28 = uVar1;
                if (uVar1 == param_2) {
                  uVar35 = uVar4 + uVar31;
                  if (!CARRY8(uVar4,uVar31)) {
                    uVar35 = uVar31;
                  }
                  *(ulong *)(param_1 + 0x30) = uVar35;
                  *(long *)(param_1 + 0x38) = lVar30;
                  lVar30 = uVar35 * 0x68;
                  *(undefined8 *)(lVar39 + 0x60 + lVar30) = uVar19;
                  puVar2 = (undefined8 *)(lVar39 + 0x50 + lVar30);
                  *puVar2 = uVar37;
                  puVar2[1] = plVar18;
                  plVar28 = (long *)(lVar39 + 0x40 + lVar30);
                  *plVar28 = lVar21;
                  plVar28[1] = lVar34;
                  plVar28 = (long *)(lVar39 + 0x30 + lVar30);
                  *plVar28 = lVar17;
                  plVar28[1] = lVar22;
                  puVar2 = (undefined8 *)(lVar39 + 0x20 + lVar30);
                  *puVar2 = uVar15;
                  puVar2[1] = lVar16;
                  plVar28 = (long *)(lVar39 + 0x10 + lVar30);
                  *plVar28 = lVar13;
                  plVar28[1] = lVar14;
                  *(long *)(lVar39 + lVar30) = lVar5;
                  ((long *)(lVar39 + lVar30))[1] = lVar3;
                  return;
                }
                goto LAB_00590ed0;
              }
              uVar38 = (ushort)(uVar33 - 1) & (ushort)uVar33;
              uVar33 = CONCAT22((short)(uVar33 - 1 >> 0x10),uVar38);
            }
            auVar45[0] = -(auVar46[0] == -1);
            auVar45[1] = -(auVar46[1] == -1);
            auVar45[2] = -(auVar46[2] == -1);
            auVar45[3] = -(auVar46[3] == -1);
            auVar45[4] = -(auVar46[4] == -1);
            auVar45[5] = -(auVar46[5] == -1);
            auVar45[6] = -(auVar46[6] == -1);
            auVar45[7] = -(auVar46[7] == -1);
            auVar45[8] = -(auVar46[8] == -1);
            auVar45[9] = -(auVar46[9] == -1);
            auVar45[10] = -(auVar46[10] == -1);
            auVar45[0xb] = -(auVar46[0xb] == -1);
            auVar45[0xc] = -(auVar46[0xc] == -1);
            auVar45[0xd] = -(auVar46[0xd] == -1);
            auVar45[0xe] = -(auVar46[0xe] == -1);
            auVar45[0xf] = -(auVar46[0xf] == -1);
            if ((((((((((((((((SUB161(auVar45 >> 7,0) & 1) != 0 ||
                             (SUB161(auVar45 >> 0xf,0) & 1) != 0) ||
                            (SUB161(auVar45 >> 0x17,0) & 1) != 0) ||
                           (SUB161(auVar45 >> 0x1f,0) & 1) != 0) ||
                          (SUB161(auVar45 >> 0x27,0) & 1) != 0) ||
                         (SUB161(auVar45 >> 0x2f,0) & 1) != 0) ||
                        (SUB161(auVar45 >> 0x37,0) & 1) != 0) ||
                       (SUB161(auVar45 >> 0x3f,0) & 1) != 0) || (SUB161(auVar45 >> 0x47,0) & 1) != 0
                      ) || (SUB161(auVar45 >> 0x4f,0) & 1) != 0) ||
                    (SUB161(auVar45 >> 0x57,0) & 1) != 0) || (SUB161(auVar45 >> 0x5f,0) & 1) != 0)
                  || (SUB161(auVar45 >> 0x67,0) & 1) != 0) || (SUB161(auVar45 >> 0x6f,0) & 1) != 0)
                || (SUB161(auVar45 >> 0x77,0) & 1) != 0) || auVar45[0xf] < '\0') break;
            uVar29 = uVar29 + lVar32 + 0x10;
            lVar32 = lVar32 + 0x10;
          }
        }
        lVar30 = param_2 - (uVar35 + 1);
        if (param_2 < uVar35 + 1) {
          lVar30 = 0;
        }
        local_1a68 = 0;
        lVar39 = lVar20;
        if (lVar17 == -1) {
          lVar39 = 0;
        }
                    /* try { // try from 00590f72 to 00590fa9 has its CatchHandler @ 005918a3 */
        FUN_00591a50(local_1948,param_1,param_3,param_4,uVar15,lVar16,lVar39,lVar27,lVar30,param_5);
        puVar24 = PTR_malloc_00713ae0;
        if (lVar13 == 0) {
          local_1b70 = 1;
          pcVar36 = (code *)PTR_memcpy_00713ae8;
        }
        else {
          local_1b70 = (*(code *)PTR_malloc_00713ae0)(lVar13);
          pcVar36 = (code *)PTR_memcpy_00713ae8;
          if (local_1b70 == 0) {
                    /* try { // try from 005916d0 to 005916dc has its CatchHandler @ 0059187e */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar13);
          }
          (*(code *)PTR_memcpy_00713ae8)(local_1b70,lVar3,lVar13);
        }
        lVar39 = local_1348;
        uVar37 = local_1350;
        lVar30 = local_1948[0];
        local_1b40 = -1;
        if (local_1948[0] != 2) {
          if (local_1348 == 0) {
            local_1b68 = 1;
            local_1a78 = 0;
            local_1b40 = 0;
            pcVar36 = (code *)PTR_memcpy_00713ae8;
          }
          else {
            local_1b68 = (*(code *)puVar24)(local_1348);
            pcVar36 = (code *)PTR_memcpy_00713ae8;
            if (local_1b68 == 0) {
                    /* try { // try from 005916f7 to 00591703 has its CatchHandler @ 005917c3 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,lVar39);
            }
            (*(code *)PTR_memcpy_00713ae8)(local_1b68,uVar37,lVar39);
            local_1a78 = lVar39;
            local_1b40 = lVar39;
          }
        }
        local_1b60 = 1;
        local_1b50 = 1;
        if (lVar13 != 0) {
          local_1b50 = (*(code *)puVar24)(lVar13);
          if (local_1b50 == 0) {
                    /* try { // try from 005916e2 to 005916f1 has its CatchHandler @ 0059186a */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar13);
          }
          (*pcVar36)(local_1b50,local_1b70,lVar13);
        }
        uVar25 = local_10f8;
        lVar39 = local_1300;
        uVar37 = local_1308;
        if ((lVar30 == 2) || (pcVar36 = (code *)PTR_memcpy_00713ae8, local_1300 == 0)) {
          lVar39 = 0;
        }
        else {
          local_1b60 = (*(code *)puVar24)(local_1300);
          pcVar36 = (code *)PTR_memcpy_00713ae8;
          if (local_1b60 == 0) {
                    /* try { // try from 00591709 to 00591715 has its CatchHandler @ 00591798 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar39);
          }
          (*(code *)PTR_memcpy_00713ae8)(local_1b60,uVar37,lVar39);
        }
        if (param_4 < 0) {
LAB_00591730:
                    /* try { // try from 00591730 to 00591758 has its CatchHandler @ 005918b6 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(local_1a68,local_1aa0);
        }
        local_1a98 = 1;
        if (param_4 == 0) {
          local_1aa0 = 1;
        }
        else {
          local_1aa0 = (*(code *)puVar24)();
          if (local_1aa0 == 0) {
            local_1a68 = 1;
            local_1aa0 = param_4;
            goto LAB_00591730;
          }
          (*pcVar36)(local_1aa0,param_3,param_4);
        }
        if (lVar16 != 0) {
          local_1a98 = (*(code *)puVar24)(lVar16);
          if (local_1a98 == 0) {
                    /* try { // try from 0059175e to 0059176a has its CatchHandler @ 0059178e */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar16);
          }
          (*pcVar36)(local_1a98,uVar15,lVar16);
        }
        if (lVar17 == -1) {
          lVar27 = -1;
        }
        else if (lVar27 == 0) {
          local_1ab0 = 1;
          lVar27 = 0;
          local_1a70 = 0;
        }
        else {
          local_1ab0 = (*(code *)puVar24)(lVar27);
          if (local_1ab0 == 0) {
                    /* try { // try from 00591770 to 0059177c has its CatchHandler @ 00591782 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar27);
          }
          (*pcVar36)(local_1ab0,lVar20,lVar27);
          local_1a70 = lVar27;
        }
        if ((int)lVar30 == 2) {
          uVar37 = 8;
          pcVar40 = "spawning";
          plVar28 = (long *)0x0;
          plVar41 = (long *)0x0;
        }
        else {
          if (local_17f8 == 0x11) {
            auVar43[0] = -(*local_1800 == s_agy_tui_bridge_v_00155400[0]);
            auVar43[1] = -(local_1800[1] == s_agy_tui_bridge_v_00155400[1]);
            auVar43[2] = -(local_1800[2] == s_agy_tui_bridge_v_00155400[2]);
            auVar43[3] = -(local_1800[3] == s_agy_tui_bridge_v_00155400[3]);
            auVar43[4] = -(local_1800[4] == s_agy_tui_bridge_v_00155400[4]);
            auVar43[5] = -(local_1800[5] == s_agy_tui_bridge_v_00155400[5]);
            auVar43[6] = -(local_1800[6] == s_agy_tui_bridge_v_00155400[6]);
            auVar43[7] = -(local_1800[7] == s_agy_tui_bridge_v_00155400[7]);
            auVar43[8] = -(local_1800[8] == s_agy_tui_bridge_v_00155400[8]);
            auVar43[9] = -(local_1800[9] == s_agy_tui_bridge_v_00155400[9]);
            auVar43[10] = -(local_1800[10] == s_agy_tui_bridge_v_00155400[10]);
            auVar43[0xb] = -(local_1800[0xb] == s_agy_tui_bridge_v_00155400[0xb]);
            auVar43[0xc] = -(local_1800[0xc] == s_agy_tui_bridge_v_00155400[0xc]);
            auVar43[0xd] = -(local_1800[0xd] == s_agy_tui_bridge_v_00155400[0xd]);
            auVar43[0xe] = -(local_1800[0xe] == s_agy_tui_bridge_v_00155400[0xe]);
            auVar43[0xf] = -(local_1800[0xf] == s_agy_tui_bridge_v_00155400[0xf]);
            auVar46[0] = -(local_1800[0x10] == DAT_00153220);
            auVar46[1] = -(UNK_00153221 == '\0');
            auVar46[2] = -(UNK_00153222 == '\0');
            auVar46[3] = -(UNK_00153223 == '\0');
            auVar46[4] = -(UNK_00153224 == '\0');
            auVar46[5] = -(UNK_00153225 == '\0');
            auVar46[6] = -(UNK_00153226 == '\0');
            auVar46[7] = -(UNK_00153227 == '\0');
            auVar46[8] = -(UNK_00153228 == '\0');
            auVar46[9] = -(UNK_00153229 == '\0');
            auVar46[10] = -(UNK_0015322a == '\0');
            auVar46[0xb] = -(UNK_0015322b == '\0');
            auVar46[0xc] = -(UNK_0015322c == '\0');
            auVar46[0xd] = -(UNK_0015322d == '\0');
            auVar46[0xe] = -(UNK_0015322e == '\0');
            auVar46[0xf] = -(UNK_0015322f == '\0');
            auVar46 = auVar46 & auVar43;
            if ((ushort)((ushort)(SUB161(auVar46 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar46 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar46 >> 0x17,0) & 1) << 2 |
                         (ushort)(SUB161(auVar46 >> 0x1f,0) & 1) << 3 |
                         (ushort)(SUB161(auVar46 >> 0x27,0) & 1) << 4 |
                         (ushort)(SUB161(auVar46 >> 0x2f,0) & 1) << 5 |
                         (ushort)(SUB161(auVar46 >> 0x37,0) & 1) << 6 |
                         (ushort)(SUB161(auVar46 >> 0x3f,0) & 1) << 7 |
                         (ushort)(SUB161(auVar46 >> 0x47,0) & 1) << 8 |
                         (ushort)(SUB161(auVar46 >> 0x4f,0) & 1) << 9 |
                         (ushort)(SUB161(auVar46 >> 0x57,0) & 1) << 10 |
                         (ushort)(SUB161(auVar46 >> 0x5f,0) & 1) << 0xb |
                         (ushort)(SUB161(auVar46 >> 0x67,0) & 1) << 0xc |
                         (ushort)(SUB161(auVar46 >> 0x6f,0) & 1) << 0xd |
                         (ushort)(SUB161(auVar46 >> 0x77,0) & 1) << 0xe |
                        (ushort)(byte)(auVar46[0xf] >> 7) << 0xf) == 0xffff) {
              uVar37 = 0xd;
              pcVar40 = "memfd_ring_v2";
              if ((int)local_18c8 == 2) goto LAB_0059130d;
              goto LAB_005913bd;
            }
LAB_0059130d:
            auVar44[0] = -(*local_1800 == (char)local_1958);
            auVar44[1] = -(local_1800[1] == local_1958._1_1_);
            auVar44[2] = -(local_1800[2] == local_1958._2_1_);
            auVar44[3] = -(local_1800[3] == local_1958._3_1_);
            auVar44[4] = -(local_1800[4] == local_1958._4_1_);
            auVar44[5] = -(local_1800[5] == local_1958._5_1_);
            auVar44[6] = -(local_1800[6] == local_1958._6_1_);
            auVar44[7] = -(local_1800[7] == local_1958._7_1_);
            auVar44[8] = -(local_1800[8] == (char)uStack_1950);
            auVar44[9] = -(local_1800[9] == uStack_1950._1_1_);
            auVar44[10] = -(local_1800[10] == uStack_1950._2_1_);
            auVar44[0xb] = -(local_1800[0xb] == uStack_1950._3_1_);
            auVar44[0xc] = -(local_1800[0xc] == uStack_1950._4_1_);
            auVar44[0xd] = -(local_1800[0xd] == uStack_1950._5_1_);
            auVar44[0xe] = -(local_1800[0xe] == uStack_1950._6_1_);
            auVar44[0xf] = -(local_1800[0xf] == uStack_1950._7_1_);
            auVar47[0] = -(local_1800[0x10] == DAT_00152de0);
            auVar47[1] = -(UNK_00152de1 == '\0');
            auVar47[2] = -(UNK_00152de2 == '\0');
            auVar47[3] = -(UNK_00152de3 == '\0');
            auVar47[4] = -(UNK_00152de4 == '\0');
            auVar47[5] = -(UNK_00152de5 == '\0');
            auVar47[6] = -(UNK_00152de6 == '\0');
            auVar47[7] = -(UNK_00152de7 == '\0');
            auVar47[8] = -(UNK_00152de8 == '\0');
            auVar47[9] = -(UNK_00152de9 == '\0');
            auVar47[10] = -(UNK_00152dea == '\0');
            auVar47[0xb] = -(UNK_00152deb == '\0');
            auVar47[0xc] = -(UNK_00152dec == '\0');
            auVar47[0xd] = -(UNK_00152ded == '\0');
            auVar47[0xe] = -(UNK_00152dee == '\0');
            auVar47[0xf] = -(UNK_00152def == '\0');
            auVar47 = auVar47 & auVar44;
            if ((ushort)((ushort)(SUB161(auVar47 >> 7,0) & 1) |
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
                        (ushort)(byte)(auVar47[0xf] >> 7) << 0xf) != 0xffff) goto LAB_005913b6;
            uVar37 = 0xb;
            if (local_1860 == 0) {
LAB_00591397:
              pcVar40 = "file_shm_v1";
              LOCK();
              lVar34 = *local_1130;
              *local_1130 = *local_1130 + 1;
              UNLOCK();
              if (*local_1130 == 0 || SCARRY8(lVar34,1) != *local_1130 < 0) goto LAB_00591651;
            }
            else {
              lVar34 = 0;
              do {
                if ((*(long *)(local_1868 + 0x10 + lVar34) == 6) &&
                   (piVar10 = *(int **)(local_1868 + 8 + lVar34),
                   (short)piVar10[1] == 0x3176 && *piVar10 == 0x5f6d6873)) goto LAB_00591397;
                lVar34 = lVar34 + 0x18;
              } while (local_1860 * 0x18 != lVar34);
              pcVar40 = &DAT_00155670;
              uVar37 = 0x10;
              LOCK();
              lVar34 = *local_1130;
              *local_1130 = *local_1130 + 1;
              UNLOCK();
              if (*local_1130 == 0 || SCARRY8(lVar34,1) != *local_1130 < 0) goto LAB_00591651;
            }
          }
          else {
LAB_005913b6:
            uVar37 = 0x10;
            pcVar40 = &DAT_00155670;
LAB_005913bd:
            LOCK();
            lVar34 = *local_1130;
            *local_1130 = *local_1130 + 1;
            UNLOCK();
            if (*local_1130 == 0 || SCARRY8(lVar34,1) != *local_1130 < 0) goto LAB_00591651;
          }
          LOCK();
          lVar34 = *local_1118;
          *local_1118 = *local_1118 + 1;
          UNLOCK();
          plVar28 = local_1118;
          plVar41 = local_1130;
          if (*local_1118 == 0 || SCARRY8(lVar34,1) != *local_1118 < 0) goto LAB_00591651;
        }
                    /* try { // try from 005913e4 to 005913ed has its CatchHandler @ 005917de */
        auVar49 = FUN_006bd480(1);
        LOCK();
        lVar34 = *plVar18;
        *plVar18 = *plVar18 + 1;
        UNLOCK();
        if (*plVar18 == 0 || SCARRY8(lVar34,1) != *plVar18 < 0) {
LAB_00591651:
                    /* WARNING: Does not return */
          pcVar36 = (code *)invalidInstructionException();
          (*pcVar36)();
        }
        local_1970 = local_1b28;
        local_19d0 = local_1b40;
        local_19c8 = local_1b68;
        local_19c0 = local_1a78;
        local_1a28 = local_1b50;
        local_19a0 = (uint)(lVar30 != 2);
        local_199c = uVar25;
        local_19e0 = local_1a98;
        local_19b0 = local_1ab0;
        local_1a30 = lVar13;
        local_1a20 = lVar13;
        local_1a18 = lVar39;
        local_1a10 = local_1b60;
        local_1a08 = lVar39;
        local_1a00 = param_4;
        local_19f8 = local_1aa0;
        local_19f0 = param_4;
        local_19e8 = lVar16;
        local_19d8 = lVar16;
        local_19b8 = lVar27;
        local_19a8 = local_1a70;
        local_1988 = pcVar40;
        local_1980 = uVar37;
        local_1978 = plVar18;
        local_1968 = plVar41;
        local_1960 = plVar28;
        local_1998 = auVar49;
        (*(code *)PTR_memcpy_00713ae8)(&local_10f0,local_1948,0x858);
        local_898 = local_1b28;
                    /* try { // try from 00591576 to 0059158d has its CatchHandler @ 00591888 */
        FUN_005364b0(local_890,uVar19,&local_10f0);
        pcVar36 = (code *)PTR_free_00713af8;
        if (local_890[0] == -2) {
                    /* try { // try from 0059159f to 005915d8 has its CatchHandler @ 005917d2 */
          FUN_004cb8b0(&local_10f0,param_1 + 0x98,local_1b28,&local_1a30);
          if (local_10f0 != -1) {
            FUN_0027aa50(&local_10f0);
          }
        }
        else {
                    /* try { // try from 005915db to 0059160a has its CatchHandler @ 00591888 */
          FUN_002472f0(local_890);
          plVar28 = (long *)FUN_0021cbb0(param_1 + 200,local_1b70,lVar13);
          if (plVar28 != (long *)0x0) {
            LOCK();
            *plVar28 = *plVar28 + -1;
            UNLOCK();
            if (*plVar28 == 0) {
              FUN_00554eb0(plVar28);
            }
          }
                    /* try { // try from 0059160b to 00591617 has its CatchHandler @ 0059178c */
          FUN_0027aa50(&local_1a30);
        }
        if (lVar13 != 0) {
          (*pcVar36)(local_1b70);
        }
      }
      else {
        local_1098 = _DAT_00708050;
        uStack_1090 = _UNK_00708058;
        local_10a8 = PTR_s_native_turn_cancelled_00708040;
        uStack_10a0 = _UNK_00708048;
        local_10b8 = _DAT_00708030;
        uStack_10b0 = _UNK_00708038;
        local_10c8 = _DAT_00708020;
        puStack_10c0 = _UNK_00708028;
        local_10d8 = _DAT_00708010;
        uStack_10d0 = _UNK_00708018;
        local_10e8 = _DAT_00708000;
        uStack_10e0 = _UNK_00708008;
        local_10f0 = -1;
        FUN_005364b0(local_890,uVar19,&local_10f0);
        if (local_890[0] != -2) {
          FUN_002472f0(local_890);
        }
LAB_00590d60:
        plVar28 = (long *)FUN_0021cbb0(param_1 + 200,lVar3,lVar13);
        pcVar36 = (code *)PTR_free_00713af8;
        if (plVar28 != (long *)0x0) {
          LOCK();
          *plVar28 = *plVar28 + -1;
          UNLOCK();
          pcVar36 = (code *)PTR_free_00713af8;
          if (*plVar28 == 0) {
            FUN_00554eb0(plVar28);
            pcVar36 = (code *)PTR_free_00713af8;
          }
        }
      }
      if (lVar5 != 0) {
        (*pcVar36)(lVar3);
      }
      if (lVar14 != 0) {
        (*pcVar36)(uVar15);
      }
      if (0 < lVar17) {
        (*pcVar36)(lVar23);
      }
      LOCK();
      *plVar18 = *plVar18 + -1;
      UNLOCK();
      if (*plVar18 == 0) {
        FUN_00554eb0(plVar18);
      }
      uVar35 = *(ulong *)(param_1 + 0xb0);
    } while (uVar35 < param_2);
  }
  return;
}

