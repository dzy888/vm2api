// FUN_004ba220

void FUN_004ba220(long *param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined *puVar20;
  ulong uVar21;
  short sVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  lVar4 = param_1[3];
  uVar3 = *(ushort *)(lVar4 + 0x272);
  uVar21 = (ulong)uVar3;
  if (0xb < param_2 + uVar21) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018d0f6,0x32,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710fd0);
  }
  lVar5 = param_1[5];
  lVar25 = *(ushort *)(lVar5 + 0x272) - param_2;
  if (*(ushort *)(lVar5 + 0x272) < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018d128,0x28,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710fe8);
  }
  *(short *)(lVar4 + 0x272) = (short)(param_2 + uVar21);
  *(short *)(lVar5 + 0x272) = (short)lVar25;
  lVar26 = param_2 * 0x20;
  puVar1 = (undefined8 *)(lVar5 + -0x20 + lVar26);
  uVar10 = *puVar1;
  uVar11 = puVar1[1];
  puVar1 = (undefined8 *)(lVar5 + -0x10 + lVar26);
  uVar12 = *puVar1;
  uVar13 = puVar1[1];
  lVar6 = *param_1;
  lVar23 = param_1[2];
  uVar7 = *(undefined8 *)(lVar6 + 0x178 + lVar23 * 0x18);
  puVar1 = (undefined8 *)(lVar6 + 0x168 + lVar23 * 0x18);
  uVar14 = *puVar1;
  uVar15 = puVar1[1];
  lVar8 = param_2 * 0x18;
  puVar1 = (undefined8 *)(lVar5 + 0x150 + lVar8);
  uVar16 = *puVar1;
  uVar17 = puVar1[1];
  *(undefined8 *)(lVar6 + 0x178 + lVar23 * 0x18) = *(undefined8 *)(lVar5 + 0x160 + lVar8);
  puVar1 = (undefined8 *)(lVar6 + 0x168 + lVar23 * 0x18);
  *puVar1 = uVar16;
  puVar1[1] = uVar17;
  lVar23 = lVar23 * 0x20;
  uVar16 = *(undefined8 *)(lVar6 + lVar23);
  uVar17 = ((undefined8 *)(lVar6 + lVar23))[1];
  puVar1 = (undefined8 *)(lVar6 + 0x10 + lVar23);
  uVar18 = *puVar1;
  uVar19 = puVar1[1];
  puVar1 = (undefined8 *)(lVar6 + 0x10 + lVar23);
  *puVar1 = uVar12;
  puVar1[1] = uVar13;
  *(undefined8 *)(lVar6 + lVar23) = uVar10;
  ((undefined8 *)(lVar6 + lVar23))[1] = uVar11;
  *(undefined8 *)(lVar4 + 0x178 + uVar21 * 0x18) = uVar7;
  puVar1 = (undefined8 *)(lVar4 + 0x168 + uVar21 * 0x18);
  *puVar1 = uVar14;
  puVar1[1] = uVar15;
  local_68 = (undefined4)uVar16;
  uStack_64 = (undefined4)((ulong)uVar16 >> 0x20);
  uStack_60 = (undefined4)uVar17;
  uStack_5c = (undefined4)((ulong)uVar17 >> 0x20);
  local_58 = (undefined4)uVar18;
  uStack_54 = (undefined4)((ulong)uVar18 >> 0x20);
  uStack_50 = (undefined4)uVar19;
  uStack_4c = (undefined4)((ulong)uVar19 >> 0x20);
  puVar2 = (undefined4 *)(lVar4 + 0x10 + (ulong)uVar3 * 0x20);
  *puVar2 = local_58;
  puVar2[1] = uStack_54;
  puVar2[2] = uStack_50;
  puVar2[3] = uStack_4c;
  puVar2 = (undefined4 *)(lVar4 + (ulong)uVar3 * 0x20);
  *puVar2 = local_68;
  puVar2[1] = uStack_64;
  puVar2[2] = uStack_60;
  puVar2[3] = uStack_5c;
  puVar20 = PTR_memcpy_00713ae8;
  lVar6 = uVar21 + 1;
  (*(code *)PTR_memcpy_00713ae8)(lVar4 + 0x180 + uVar21 * 0x18,lVar5 + 0x168,param_2 * 0x18 + -0x18)
  ;
  (*(code *)puVar20)((ulong)(uint)((int)lVar6 << 5) + lVar4,lVar5,lVar26 + -0x20);
  puVar20 = PTR_memmove_00713b20;
  uVar9 = (uint)lVar25;
  (*(code *)PTR_memmove_00713b20)(lVar5 + 0x168,lVar5 + lVar8 + 0x168,(ulong)(uVar9 * 8) * 3);
  (*(code *)puVar20)(lVar5,lVar26 + lVar5,uVar9 << 5);
  if (param_1[4] == 0) {
    if (param_1[6] != 0) goto LAB_004ba529;
  }
  else {
    if (param_1[6] == 0) {
LAB_004ba529:
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(&DAT_0018dbc2,0x28,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711000);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar4 + lVar6 * 8 + 0x278,lVar5 + 0x278,param_2 * 8);
    (*(code *)PTR_memmove_00713b20)(lVar5 + 0x278,lVar5 + param_2 * 8 + 0x278,lVar25 * 8 + 8);
    lVar23 = *(long *)(lVar4 + 0x280 + uVar21 * 8);
    *(long *)(lVar23 + 0x160) = lVar4;
    *(short *)(lVar23 + 0x270) = (short)lVar6;
    if (param_2 != 1) {
      lVar6 = *(long *)(lVar4 + 0x288 + uVar21 * 8);
      *(long *)(lVar6 + 0x160) = lVar4;
      *(ushort *)(lVar6 + 0x270) = uVar3 + 2;
      if (param_2 != 2) {
        lVar6 = *(long *)(lVar4 + 0x290 + uVar21 * 8);
        *(long *)(lVar6 + 0x160) = lVar4;
        *(ushort *)(lVar6 + 0x270) = uVar3 + 3;
        if (param_2 != 3) {
          lVar6 = *(long *)(lVar4 + 0x298 + uVar21 * 8);
          *(long *)(lVar6 + 0x160) = lVar4;
          *(ushort *)(lVar6 + 0x270) = uVar3 + 4;
          if (param_2 != 4) {
            lVar6 = *(long *)(lVar4 + 0x2a0 + uVar21 * 8);
            *(long *)(lVar6 + 0x160) = lVar4;
            *(ushort *)(lVar6 + 0x270) = uVar3 + 5;
          }
        }
      }
    }
    uVar21 = (ulong)((uint)(lVar25 + 1U) & 3);
    if (uVar9 < 3) {
      uVar24 = 0;
    }
    else {
      uVar24 = 0;
      do {
        lVar4 = *(long *)(lVar5 + 0x278 + uVar24 * 8);
        *(long *)(lVar4 + 0x160) = lVar5;
        sVar22 = (short)uVar24;
        *(short *)(lVar4 + 0x270) = sVar22;
        lVar4 = *(long *)(lVar5 + 0x280 + uVar24 * 8);
        *(long *)(lVar4 + 0x160) = lVar5;
        *(short *)(lVar4 + 0x270) = sVar22 + 1;
        lVar4 = *(long *)(lVar5 + 0x288 + uVar24 * 8);
        *(long *)(lVar4 + 0x160) = lVar5;
        *(short *)(lVar4 + 0x270) = sVar22 + 2;
        lVar4 = *(long *)(lVar5 + 0x290 + uVar24 * 8);
        uVar24 = uVar24 + 4;
        *(long *)(lVar4 + 0x160) = lVar5;
        *(short *)(lVar4 + 0x270) = sVar22 + 3;
      } while (uVar24 != (lVar25 + 1U & 0xfffffffffffffffc));
      if (uVar21 == 0) {
        return;
      }
    }
    do {
      lVar4 = *(long *)(lVar5 + 0x278 + uVar24 * 8);
      *(long *)(lVar4 + 0x160) = lVar5;
      *(short *)(lVar4 + 0x270) = (short)uVar24;
      uVar24 = uVar24 + 1;
      uVar21 = uVar21 - 1;
    } while (uVar21 != 0);
  }
  return;
}

