// FUN_0022d310

undefined8 FUN_0022d310(long param_1,ulong param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  ushort uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  short sVar14;
  long lVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  ulong uVar25;
  int iVar26;
  ulong local_108;
  long local_100;
  long local_f8;
  long local_a0;
  ulong local_98;
  ulong local_90;
  long local_88;
  ulong local_80;
  long local_78;
  ulong local_70;
  long local_68;
  ulong local_60;
  undefined8 local_58;
  long local_50;
  ulong local_48;
  long local_40;
  ulong local_38;
  
  do {
    uVar16 = (ulong)*(ushort *)(param_1 + 0x272);
    if (4 < uVar16) {
      return 1;
    }
    lVar4 = *(long *)(param_1 + 0x160);
    if (lVar4 == 0) {
      if (uVar16 == 0) {
        return 0;
      }
      return 1;
    }
    uVar1 = param_2 + 1;
    uVar25 = (ulong)*(ushort *)(param_1 + 0x270);
    if (uVar25 == 0) {
      uVar21 = (ulong)*(ushort *)(lVar4 + 0x272);
      if (uVar21 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00658950(&DAT_0018d2d7,0x7b,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711198);
      }
      local_100 = *(long *)(lVar4 + 0x280);
      local_58 = 0;
      local_108 = (ulong)*(ushort *)(local_100 + 0x272);
      uVar20 = uVar16 + local_108 + 1;
      local_68 = lVar4;
      local_60 = uVar1;
      local_50 = param_1;
      local_48 = param_2;
      local_40 = local_100;
      local_38 = param_2;
      if (0xb < uVar20) {
        FUN_004ba220(&local_68,5 - uVar16);
        return 1;
      }
      uVar25 = 0;
      uVar19 = uVar16;
      lVar24 = param_1;
    }
    else {
      local_88 = *(long *)(lVar4 + 0x270 + uVar25 * 8);
      uVar25 = uVar25 - 1;
      uVar3 = *(ushort *)(local_88 + 0x272);
      local_a0 = lVar4;
      local_98 = uVar1;
      local_90 = uVar25;
      local_80 = param_2;
      local_78 = param_1;
      local_70 = param_2;
      if (0xb < (uint)*(ushort *)(param_1 + 0x272) + (uint)uVar3 + 1) {
        FUN_004b9e70(&local_a0,5 - uVar16);
        return 1;
      }
      uVar20 = uVar3 + uVar16 + 1;
      if (0xb < uVar20) {
                    /* WARNING: Subroutine does not return */
        FUN_0065a970("assertion failed: new_left_len <= CAPACITY",0x2a,
                     &PTR_s__rustc_48a229ceaefd4985c50990b14_007106e0);
      }
      uVar21 = (ulong)*(ushort *)(lVar4 + 0x272);
      uVar19 = (ulong)uVar3;
      lVar24 = local_88;
      local_108 = uVar16;
      local_100 = param_1;
    }
    local_f8 = uVar19 + 1;
    *(short *)(lVar24 + 0x272) = (short)uVar20;
    uVar5 = *(undefined8 *)(lVar4 + 0x178 + uVar25 * 0x18);
    puVar2 = (undefined4 *)(lVar4 + 0x168 + uVar25 * 0x18);
    uVar6 = *puVar2;
    uVar7 = puVar2[1];
    uVar8 = puVar2[2];
    uVar9 = puVar2[3];
    lVar22 = ~uVar25 + uVar21;
    (*(code *)PTR_memmove_00713b20)
              (uVar25 * 0x18 + 0x168 + lVar4,uVar25 * 0x18 + 0x180 + lVar4,lVar22 * 0x18);
    puVar2 = (undefined4 *)(lVar24 + 0x168 + uVar19 * 0x18);
    *puVar2 = uVar6;
    puVar2[1] = uVar7;
    puVar2[2] = uVar8;
    puVar2[3] = uVar9;
    *(undefined8 *)(lVar24 + 0x178 + uVar19 * 0x18) = uVar5;
    (*(code *)PTR_memcpy_00713ae8)
              (lVar24 + 0x168 + local_f8 * 0x18,local_100 + 0x168,(int)local_108 * 0x18);
    lVar15 = uVar25 * 0x20;
    puVar2 = (undefined4 *)(lVar4 + lVar15);
    uVar6 = *puVar2;
    uVar7 = puVar2[1];
    uVar8 = puVar2[2];
    uVar9 = puVar2[3];
    puVar2 = (undefined4 *)(lVar4 + 0x10 + lVar15);
    uVar10 = *puVar2;
    uVar11 = puVar2[1];
    uVar12 = puVar2[2];
    uVar13 = puVar2[3];
    (*(code *)PTR_memmove_00713b20)(lVar15 + lVar4,lVar15 + lVar4 + 0x20,lVar22 * 0x20);
    uVar16 = (ulong)(uint)((int)uVar19 << 5);
    puVar2 = (undefined4 *)(lVar24 + uVar16);
    *puVar2 = uVar6;
    puVar2[1] = uVar7;
    puVar2[2] = uVar8;
    puVar2[3] = uVar9;
    puVar2 = (undefined4 *)(lVar24 + 0x10 + uVar16);
    *puVar2 = uVar10;
    puVar2[1] = uVar11;
    puVar2[2] = uVar12;
    puVar2[3] = uVar13;
    iVar26 = (int)local_f8;
    (*(code *)PTR_memcpy_00713ae8)
              ((ulong)(uint)(iVar26 << 5) + lVar24,local_100,(int)local_108 << 5);
    uVar16 = uVar25 + 1;
    (*(code *)PTR_memmove_00713b20)
              (uVar25 * 8 + 0x280 + lVar4,uVar25 * 8 + 0x288 + lVar4,lVar22 * 8);
    if (uVar16 < uVar21) {
      uVar17 = (int)uVar21 - (int)uVar16 & 3;
      uVar18 = (ulong)uVar17;
      uVar23 = uVar16;
      if (uVar17 != 0) {
        do {
          uVar16 = uVar23 + 1;
          lVar15 = *(long *)(lVar4 + 0x278 + uVar23 * 8);
          *(long *)(lVar15 + 0x160) = lVar4;
          *(short *)(lVar15 + 0x270) = (short)uVar23;
          uVar18 = uVar18 - 1;
          uVar23 = uVar16;
        } while (uVar18 != 0);
      }
      if (2 < ((int)uVar21 - (int)uVar25) - 2U) {
        do {
          lVar15 = *(long *)(lVar4 + 0x278 + uVar16 * 8);
          *(long *)(lVar15 + 0x160) = lVar4;
          sVar14 = (short)uVar16;
          *(short *)(lVar15 + 0x270) = sVar14;
          lVar15 = *(long *)(lVar4 + 0x280 + uVar16 * 8);
          *(long *)(lVar15 + 0x160) = lVar4;
          *(short *)(lVar15 + 0x270) = sVar14 + 1;
          lVar15 = *(long *)(lVar4 + 0x288 + uVar16 * 8);
          *(long *)(lVar15 + 0x160) = lVar4;
          *(short *)(lVar15 + 0x270) = sVar14 + 2;
          lVar15 = *(long *)(lVar4 + 0x290 + uVar16 * 8);
          *(long *)(lVar15 + 0x160) = lVar4;
          *(short *)(lVar15 + 0x270) = sVar14 + 3;
          uVar16 = uVar16 + 4;
        } while (uVar16 != uVar21);
      }
    }
    *(short *)(lVar4 + 0x272) = *(short *)(lVar4 + 0x272) + -1;
    if (1 < uVar1) {
      if (local_108 + 1 != uVar20 - uVar19) {
                    /* WARNING: Subroutine does not return */
        FUN_0065a970("assertion failed: src.len() == dst.len()",0x28,
                     &PTR_s__rustc_48a229ceaefd4985c50990b14_007109d0);
      }
      (*(code *)PTR_memcpy_00713ae8)
                (lVar24 + 0x278 + local_f8 * 8,local_100 + 0x278,(int)(local_108 + 1) << 3);
      uVar17 = ((int)uVar20 - iVar26) + 1U & 3;
      uVar16 = (ulong)uVar17;
      if (uVar17 != 0) {
        lVar15 = local_f8;
        do {
          local_f8 = lVar15 + 1;
          lVar22 = *(long *)(lVar24 + 0x278 + lVar15 * 8);
          *(long *)(lVar22 + 0x160) = lVar24;
          *(short *)(lVar22 + 0x270) = (short)lVar15;
          uVar16 = uVar16 - 1;
          lVar15 = local_f8;
        } while (uVar16 != 0);
      }
      if (2 < (uint)((int)uVar20 - iVar26)) {
        do {
          lVar15 = *(long *)(lVar24 + 0x278 + local_f8 * 8);
          *(long *)(lVar15 + 0x160) = lVar24;
          sVar14 = (short)local_f8;
          *(short *)(lVar15 + 0x270) = sVar14;
          lVar15 = *(long *)(lVar24 + 0x280 + local_f8 * 8);
          *(long *)(lVar15 + 0x160) = lVar24;
          *(short *)(lVar15 + 0x270) = sVar14 + 1;
          lVar15 = *(long *)(lVar24 + 0x288 + local_f8 * 8);
          *(long *)(lVar15 + 0x160) = lVar24;
          *(short *)(lVar15 + 0x270) = sVar14 + 2;
          lVar15 = *(long *)(lVar24 + 0x290 + local_f8 * 8);
          *(long *)(lVar15 + 0x160) = lVar24;
          uVar16 = local_f8 + 3;
          *(short *)(lVar15 + 0x270) = (short)uVar16;
          local_f8 = local_f8 + 4;
        } while (uVar16 != uVar20);
      }
    }
    (*(code *)PTR_free_00713af8)(local_100);
    param_2 = uVar1;
    param_1 = lVar4;
  } while( true );
}

