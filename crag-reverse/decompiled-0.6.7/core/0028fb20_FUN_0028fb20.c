// FUN_0028fb20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0028fb20(undefined8 *param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined1 uVar7;
  undefined3 uVar8;
  undefined1 uVar9;
  byte bVar10;
  char cVar11;
  int iVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  ulong *puVar16;
  undefined4 *puVar17;
  undefined2 *puVar18;
  ulong uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  ulong uVar22;
  long lVar23;
  bool bVar24;
  ulong local_1c8;
  undefined8 *local_1c0;
  long local_1b8;
  long local_1b0;
  undefined1 local_1a8;
  undefined4 uStack_1a7;
  undefined4 uStack_1a3;
  undefined4 uStack_19f;
  undefined4 uStack_19b;
  undefined7 uStack_197;
  undefined8 uStack_190;
  undefined1 local_188;
  undefined8 local_180;
  undefined8 local_170;
  long local_168;
  long local_160;
  undefined8 local_158;
  undefined4 uStack_150;
  int iStack_14c;
  undefined3 uStack_148;
  undefined4 uStack_145;
  uint uStack_141;
  undefined4 uStack_13d;
  long local_138;
  ushort local_130;
  undefined6 uStack_12e;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  long local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined1 *local_f0;
  code *local_e8;
  long local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  long local_a8;
  undefined8 uStack_a0;
  undefined8 local_90;
  undefined8 local_88;
  long local_80;
  long local_78;
  ulong local_70;
  ulong local_68;
  undefined8 local_60;
  long local_58;
  undefined7 uStack_4f;
  undefined1 local_48;
  undefined7 uStack_47;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  
  uVar4 = uStack_1a3;
  uVar3 = uStack_1a7;
  uVar9 = local_1a8;
  lVar23 = param_1[4];
  piVar1 = (int *)(lVar23 + 0x10);
  LOCK();
  bVar24 = *(int *)(lVar23 + 0x10) == 0;
  if (bVar24) {
    *(int *)(lVar23 + 0x10) = 1;
  }
  UNLOCK();
  local_1a8 = SUB81(piVar1,0);
  uVar7 = local_1a8;
  uStack_1a3._0_3_ = (undefined3)((ulong)piVar1 >> 0x28);
  uVar8 = (undefined3)uStack_1a3;
  uStack_1a7 = (undefined4)((ulong)piVar1 >> 8);
  uVar5 = uStack_1a7;
  local_1a8 = uVar9;
  uStack_1a7 = uVar3;
  uStack_1a3 = uVar4;
  if (!bVar24) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar10 = 0;
    cVar11 = *(char *)(lVar23 + 0x14);
  }
  else {
    bVar10 = FUN_00694c00();
    bVar10 = bVar10 ^ 1;
    cVar11 = *(char *)(lVar23 + 0x14);
  }
  if (cVar11 != '\0') {
    uStack_1a3 = CONCAT13(bVar10,uVar8);
                    /* try { // try from 00290391 to 002903b4 has its CatchHandler @ 002904b9 */
    local_1a8 = uVar7;
    uStack_1a7 = uVar5;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0(&DAT_0016fc2b,0x16,&local_1a8,&PTR_FUN_0070a428,&PTR_s_src_mcp_stdio_rs_0070a070);
  }
  local_1b0 = param_1[5];
  while ((*(char *)(lVar23 + 0x15) != '\x01' && (*(char *)(local_1b0 + 0x10) == '\0'))) {
                    /* try { // try from 0028fba5 to 0028fbb6 has its CatchHandler @ 002904a9 */
    uVar9 = FUN_006be270(lVar23 + 0x18,piVar1,0,200000000);
    if (*(char *)(lVar23 + 0x14) != '\0') {
      uStack_1a3 = CONCAT13(bVar10,uVar8);
      uStack_19b = CONCAT13(uVar9,(undefined3)uStack_19b) ^ 0x1000000;
                    /* try { // try from 0028fbd0 to 0028fbf3 has its CatchHandler @ 002904c8 */
      local_1a8 = uVar7;
      uStack_1a7 = uVar5;
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0(&DAT_0016fc41,0x19,&local_1a8,&PTR_FUN_0070a4e8,&PTR_s_src_mcp_stdio_rs_0070a088)
      ;
    }
  }
  if (((bVar10 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar11 = FUN_00694c00(), cVar11 == '\0')) {
    *(undefined1 *)(lVar23 + 0x14) = 1;
  }
  LOCK();
  iVar12 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar12 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  local_78 = param_1[6];
  local_1c8 = *(long *)(local_78 + 0x10) + (ulong)(*(long *)(local_78 + 0x10) == 0);
  if (*(char *)(local_1b0 + 0x10) == '\0') {
    local_58 = param_1[7];
    lVar23 = param_1[8];
    local_60 = param_1[2];
    local_68 = (ulong)*(uint *)(param_1 + 3);
    local_80 = param_1[9];
    local_88 = *param_1;
    local_90 = param_1[1];
    local_1c0 = param_1;
    local_1b8 = lVar23;
    do {
      local_e8 = FUN_00660b60;
                    /* try { // try from 0028fceb to 0028fd01 has its CatchHandler @ 0029049f */
      local_f0 = (undefined1 *)&local_1c8;
      uVar13 = FUN_00651c70(&local_1a8,&DAT_0016583f,&local_f0);
      if (*(long *)(lVar23 + 0x10) == -1) {
        uVar20 = 0;
      }
      else {
        uVar20 = *(undefined8 *)(lVar23 + 0x18);
        uVar13 = *(undefined8 *)(lVar23 + 0x20);
      }
                    /* try { // try from 0028fd23 to 0028fe3a has its CatchHandler @ 002904a4 */
      local_160 = CONCAT35((undefined3)uStack_1a3,CONCAT41(uStack_1a7,local_1a8));
      uVar21 = CONCAT35((undefined3)uStack_19b,CONCAT41(uStack_19f,uStack_1a3._3_1_));
      FUN_006196d0(&local_130,*(undefined8 *)(local_58 + 0x18),*(undefined8 *)(local_58 + 0x20),
                   *(undefined8 *)(local_58 + 0x30),*(undefined8 *)(local_58 + 0x38),uVar20,uVar13,
                   &DAT_0016fbb5,3,uVar21,CONCAT71(uStack_197,uStack_19b._3_1_),0,local_60,local_68)
      ;
      cVar11 = (char)local_128;
      if ((char)local_128 == -1) {
LAB_0028fdb3:
        lVar14 = 250000000;
        uVar22 = 0;
        do {
          uVar19 = 0x7fffffffffffffff;
          if (uVar22 < 0x7fffffffffffffff) {
            uVar19 = uVar22;
          }
          local_1a8 = (undefined1)uVar19;
          uStack_1a7 = (undefined4)(uVar19 >> 8);
          uStack_1a3._0_3_ = (undefined3)(uVar19 >> 0x28);
          uStack_1a3._3_1_ = (undefined1)lVar14;
          uStack_19f = (undefined4)((ulong)lVar14 >> 8);
          uStack_19b._0_3_ = (undefined3)((ulong)lVar14 >> 0x28);
          uVar22 = uVar22 - uVar19;
          iVar12 = (*(code *)PTR_clock_nanosleep_00713b90)(1,0,&local_1a8,&local_1a8);
          lVar23 = local_1b8;
          local_f0 = (undefined1 *)CONCAT44(local_f0._4_4_,iVar12);
          if (iVar12 == 0) {
            lVar14 = 0;
          }
          else {
            if (iVar12 != 4) {
                    /* try { // try from 002902cd to 002902e7 has its CatchHandler @ 002904d7 */
              FUN_006bc967(&local_f0,&DAT_00158a1c,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711498)
              ;
                    /* WARNING: Does not return */
              pcVar2 = (code *)invalidInstructionException();
              (*pcVar2)();
            }
            uVar22 = uVar22 + CONCAT35((undefined3)uStack_1a3,CONCAT41(uStack_1a7,local_1a8));
            lVar14 = CONCAT35((undefined3)uStack_19b,CONCAT41(uStack_19f,uStack_1a3._3_1_));
          }
        } while (0 < lVar14 || uVar22 != 0);
        if (cVar11 == -1) {
LAB_00290229:
          lVar14 = CONCAT62(uStack_12e,local_130);
          if ((1 < ((uint)lVar14 & 3) - 2) && ((local_130 & 3) != 0)) {
                    /* try { // try from 00290247 to 00290249 has its CatchHandler @ 002904a4 */
            (**(code **)(lVar14 + 0x17))(lVar14 + -1);
          }
        }
        else {
          FUN_00281130(&local_128);
        }
      }
      else {
        if (local_130 != 200) {
          if ((local_130 != 0x194) && (local_130 != 0x19a)) goto LAB_0028fdb3;
          *(undefined1 *)(local_1b0 + 0x10) = 1;
          local_1a8 = 1;
          (*(code *)PTR_write_00713ba8)(*(undefined4 *)(param_1[10] + 0x14),&local_1a8,1);
                    /* try { // try from 002902a6 to 002902b2 has its CatchHandler @ 0029044f */
          FUN_00281130(&local_128);
LAB_002902b3:
          if (local_160 != 0) {
            (*(code *)PTR_free_00713af8)(uVar21);
          }
          break;
        }
        local_b8 = local_128;
        uStack_b4 = uStack_124;
        uStack_b0 = uStack_120;
        uStack_ac = uStack_11c;
        local_a8 = local_118;
        uStack_a0 = uStack_110;
        puVar16 = &local_1c8;
        if (((char)local_128 == '\x05') &&
           (lVar14 = CONCAT44(uStack_11c,uStack_120), puVar16 = &local_1c8, lVar14 != 0)) {
          local_138 = local_118;
          local_170 = uVar21;
          do {
            local_70 = (ulong)*(ushort *)(lVar14 + 0x272);
            lVar23 = (ulong)((uint)*(ushort *)(lVar14 + 0x272) * 8) * 3;
            uVar22 = 0xffffffffffffffff;
            lVar15 = lVar14 + 0x168;
            local_168 = lVar14;
            do {
              if (lVar23 == 0) {
                uVar22 = local_70;
                goto LAB_0028ff52;
              }
              uVar19 = *(ulong *)(lVar15 + 0x10);
              lVar14 = uVar19 - 8;
              if (7 < uVar19) {
                uVar19 = 8;
              }
              iVar12 = (*(code *)PTR_memcmp_00713af0)("revision",*(undefined8 *)(lVar15 + 8),uVar19)
              ;
              lVar14 = -lVar14;
              if (iVar12 != 0) {
                lVar14 = (long)iVar12;
              }
              uVar22 = uVar22 + 1;
              lVar23 = lVar23 + -0x18;
              lVar15 = lVar15 + 0x18;
            } while ((char)((0 < lVar14) - (lVar14 < 0)) == '\x01');
            if (0 < lVar14 == lVar14 < 0) {
              puVar16 = &local_1c8;
              uVar21 = local_170;
              lVar23 = local_1b8;
              if ((*(char *)(local_168 + uVar22 * 0x20) == '\x02') &&
                 (lVar14 = local_168 + uVar22 * 0x20, puVar16 = (ulong *)(lVar14 + 0x10),
                 *(long *)(lVar14 + 8) != 0)) {
                puVar16 = &local_1c8;
              }
              break;
            }
LAB_0028ff52:
            param_1 = local_1c0;
            uVar21 = local_170;
            lVar23 = local_1b8;
            if (local_138 == 0) goto LAB_00290212;
            lVar14 = *(long *)(local_168 + 0x278 + uVar22 * 8);
            local_138 = local_138 + -1;
          } while( true );
        }
        puVar6 = PTR_malloc_00713ae0;
        uVar22 = *puVar16;
        param_1 = local_1c0;
        if ((local_1c8 < uVar22) && (local_1c8 = uVar22, *(ulong *)(local_78 + 0x10) < uVar22)) {
          local_108 = 0;
          local_f8 = 0;
          uVar13 = 7;
          puVar17 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
          if (puVar17 == (undefined4 *)0x0) {
LAB_002903ee:
                    /* try { // try from 002903ee to 002903fa has its CatchHandler @ 0029046c */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,uVar13);
          }
          *(undefined4 *)((long)puVar17 + 3) = 0x6370726e;
          *puVar17 = 0x6e6f736a;
          local_158 = 7;
          uStack_150 = SUB84(puVar17,0);
          iStack_14c = (int)((ulong)puVar17 >> 0x20);
          uStack_148 = 7;
          uStack_145 = 0;
          uStack_141 = uStack_141 & 0xffffff00;
          puVar18 = (undefined2 *)(*(code *)puVar6)(3);
          if (puVar18 == (undefined2 *)0x0) {
                    /* try { // try from 0029040e to 0029041c has its CatchHandler @ 00290451 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,3);
          }
          *(undefined1 *)(puVar18 + 1) = 0x30;
          *puVar18 = 0x2e32;
          local_1a8 = 3;
          uStack_1a3 = CONCAT13(3,(undefined3)uStack_1a3);
          uStack_19f = 0;
          uStack_19b._3_1_ = (byte)puVar18;
          uStack_19b = (uint)uStack_19b._3_1_ << 0x18;
          uStack_197 = (undefined7)((ulong)puVar18 >> 8);
          uStack_190 = 3;
                    /* try { // try from 0029006e to 0029008a has its CatchHandler @ 00290468 */
          FUN_00553560(&local_f0,&local_108,&local_158,&local_1a8);
          if ((char)local_f0 != -1) {
                    /* try { // try from 00290095 to 002900a1 has its CatchHandler @ 0029046a */
            FUN_00281130(&local_f0);
          }
          puVar6 = PTR_malloc_00713ae0;
          uVar13 = 6;
          puVar17 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
          if (puVar17 == (undefined4 *)0x0) goto LAB_002903ee;
          *(undefined2 *)(puVar17 + 1) = 0x646f;
          *puVar17 = 0x6874656d;
          local_158 = 6;
          uStack_150 = SUB84(puVar17,0);
          iStack_14c = (int)((ulong)puVar17 >> 0x20);
          uStack_148 = 6;
          uStack_145 = 0;
          uStack_141 = uStack_141 & 0xffffff00;
          puVar17 = (undefined4 *)(*(code *)puVar6)(0x20);
          uVar13 = _UNK_0015e638;
          if (puVar17 == (undefined4 *)0x0) {
                    /* try { // try from 002903fd to 0029040b has its CatchHandler @ 00290453 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,0x20);
          }
          *(undefined8 *)(puVar17 + 4) = _DAT_0015e630;
          *(undefined8 *)(puVar17 + 6) = uVar13;
          uVar5 = _UNK_0015e62c;
          uVar4 = _UNK_0015e628;
          uVar3 = _UNK_0015e624;
          *puVar17 = _DAT_0015e620;
          puVar17[1] = uVar3;
          puVar17[2] = uVar4;
          puVar17[3] = uVar5;
          local_1a8 = 3;
          uStack_1a3 = CONCAT13(0x20,(undefined3)uStack_1a3);
          uStack_19f = 0;
          uStack_19b._3_1_ = (byte)puVar17;
          uStack_19b = (uint)uStack_19b._3_1_ << 0x18;
          uStack_197 = (undefined7)((ulong)puVar17 >> 8);
          uStack_190 = 0x20;
                    /* try { // try from 00290128 to 00290144 has its CatchHandler @ 00290466 */
          FUN_00553560(&local_f0,&local_108,&local_158,&local_1a8);
          param_1 = local_1c0;
          if ((char)local_f0 != -1) {
                    /* try { // try from 00290154 to 00290160 has its CatchHandler @ 0029046a */
            FUN_00281130(&local_f0);
          }
          local_38 = local_f8;
          uVar13 = local_38;
          local_48 = (undefined1)local_108;
          uStack_47 = (undefined7)((ulong)local_108 >> 8);
          uStack_40 = (undefined4)uStack_100;
          uVar3 = uStack_40;
          uStack_3c = (undefined4)((ulong)uStack_100 >> 0x20);
          uStack_40._0_1_ = (undefined1)uStack_100;
          local_38._0_4_ = (uint)local_f8;
          local_38._4_4_ = (undefined4)((ulong)local_f8 >> 0x20);
          uStack_148 = (undefined3)((ulong)uStack_100 >> 8);
          uStack_145 = uStack_3c;
          uStack_141 = (uint)local_38;
          uStack_13d = local_38._4_4_;
          uStack_150 = (undefined4)((ulong)local_108 >> 8);
          iStack_14c = (int)(CONCAT17((undefined1)uStack_40,uStack_47) >> 0x20);
          local_188 = *(char *)(local_80 + 0x10) != '\0';
          local_1a8 = 5;
          uStack_197 = (undefined7)((ulong)uStack_100 >> 8);
          uStack_190 = local_f8;
          local_158._0_4_ = (undefined4)uStack_4f;
          local_158._4_4_ = (undefined4)(CONCAT17(local_48,uStack_4f) >> 0x20);
          uStack_1a7 = (undefined4)local_158;
          uStack_1a3 = local_158._4_4_;
          uStack_19f = uStack_150;
          uStack_19b = iStack_14c;
          local_180 = 0xffffffffffffffff;
                    /* try { // try from 002901db to 002901fa has its CatchHandler @ 00290461 */
          local_158 = CONCAT17(local_48,uStack_4f);
          uStack_40 = uVar3;
          local_38 = uVar13;
          FUN_004dc5c0(&local_f0,local_88,local_90,&local_1a8);
          if (local_c8 != -2) {
                    /* try { // try from 002902ed to 002902f9 has its CatchHandler @ 00290423 */
            FUN_00281130(&local_f0);
            if ((int)local_c8 != -1) {
                    /* try { // try from 00290308 to 0029030f has its CatchHandler @ 0029041f */
              FUN_00252ac0(local_c8,local_c0);
            }
                    /* try { // try from 00290310 to 0029031c has its CatchHandler @ 00290421 */
            FUN_00281130(&local_b8);
            if ((char)local_128 == -1) {
              lVar23 = CONCAT62(uStack_12e,local_130);
              if ((1 < ((uint)lVar23 & 3) - 2) && ((local_130 & 3) != 0)) {
                    /* try { // try from 0029034d to 0029034f has its CatchHandler @ 0029044f */
                (**(code **)(lVar23 + 0x17))(lVar23 + -1);
              }
            }
            goto LAB_002902b3;
          }
          lVar23 = local_1b8;
        }
LAB_00290212:
                    /* try { // try from 00290212 to 0029021e has its CatchHandler @ 00290490 */
        FUN_00281130(&local_b8);
        if ((char)local_128 == -1) goto LAB_00290229;
      }
      if (local_160 != 0) {
        (*(code *)PTR_free_00713af8)(uVar21);
      }
    } while (*(char *)(local_1b0 + 0x10) == '\0');
  }
  FUN_002778b0(param_1);
  return;
}

