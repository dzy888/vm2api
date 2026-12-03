// FUN_004b9e70

void FUN_004b9e70(long *param_1,ulong param_2)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ushort uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined *puVar21;
  ulong uVar22;
  short sVar23;
  ulong uVar24;
  uint uVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  ulong uVar29;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  lVar5 = param_1[5];
  uVar4 = *(ushort *)(lVar5 + 0x272);
  uVar24 = param_2 + uVar4;
  if (0xb < uVar24) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018d09c,0x33,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710f88);
  }
  lVar6 = param_1[3];
  uVar22 = (ulong)*(ushort *)(lVar6 + 0x272);
  lVar27 = uVar22 - param_2;
  if (uVar22 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018d0cf,0x27,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710fa0);
  }
  *(short *)(lVar6 + 0x272) = (short)lVar27;
  *(short *)(lVar5 + 0x272) = (short)uVar24;
  puVar21 = PTR_memmove_00713b20;
  (*(code *)PTR_memmove_00713b20)(lVar5 + 0x168 + param_2 * 0x18,lVar5 + 0x168,(uint)uVar4 * 0x18);
  (*(code *)puVar21)(param_2 * 0x20 + lVar5,lVar5,(ulong)uVar4 << 5);
  puVar21 = PTR_memcpy_00713ae8;
  lVar28 = uVar22 - (lVar27 + 1);
  if (lVar28 != param_2 - 1) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970("assertion failed: src.len() == dst.len()",0x28,
                 &PTR_s__rustc_48a229ceaefd4985c50990b14_007109d0);
  }
  iVar10 = (int)lVar28;
  lVar11 = (ulong)(uint)(iVar10 * 8) * 3;
  (*(code *)PTR_memcpy_00713ae8)(lVar5 + 0x168,(lVar27 + 1) * 0x18 + 0x168 + lVar6);
  uVar29 = (ulong)(uint)(iVar10 << 5);
  (*(code *)puVar21)(lVar5,(ulong)(uint)((int)(lVar27 + 1) << 5) + lVar6,uVar29);
  uVar22 = (ulong)(uint)((int)lVar27 << 5);
  puVar2 = (undefined8 *)(lVar6 + uVar22);
  uVar12 = *puVar2;
  uVar13 = puVar2[1];
  puVar2 = (undefined8 *)(lVar6 + 0x10 + uVar22);
  uVar14 = *puVar2;
  uVar15 = puVar2[1];
  lVar28 = *param_1;
  lVar7 = param_1[2];
  lVar26 = lVar7 * 0x20;
  uVar8 = *(undefined8 *)(lVar28 + 0x178 + lVar7 * 0x18);
  puVar2 = (undefined8 *)(lVar28 + 0x168 + lVar7 * 0x18);
  uVar16 = *puVar2;
  uVar17 = puVar2[1];
  uVar9 = *(undefined8 *)(lVar6 + 0x178 + lVar27 * 0x18);
  puVar2 = (undefined8 *)(lVar6 + 0x168 + lVar27 * 0x18);
  uVar18 = puVar2[1];
  puVar3 = (undefined8 *)(lVar28 + 0x168 + lVar7 * 0x18);
  *puVar3 = *puVar2;
  puVar3[1] = uVar18;
  *(undefined8 *)(lVar28 + 0x178 + lVar7 * 0x18) = uVar9;
  uVar9 = *(undefined8 *)(lVar28 + lVar26);
  uVar18 = ((undefined8 *)(lVar28 + lVar26))[1];
  puVar2 = (undefined8 *)(lVar28 + 0x10 + lVar26);
  uVar19 = *puVar2;
  uVar20 = puVar2[1];
  puVar2 = (undefined8 *)(lVar28 + 0x10 + lVar26);
  *puVar2 = uVar14;
  puVar2[1] = uVar15;
  *(undefined8 *)(lVar28 + lVar26) = uVar12;
  ((undefined8 *)(lVar28 + lVar26))[1] = uVar13;
  *(undefined8 *)(lVar5 + 0x178 + lVar11) = uVar8;
  puVar2 = (undefined8 *)(lVar5 + 0x168 + lVar11);
  *puVar2 = uVar16;
  puVar2[1] = uVar17;
  local_68 = (undefined4)uVar9;
  uStack_64 = (undefined4)((ulong)uVar9 >> 0x20);
  uStack_60 = (undefined4)uVar18;
  uStack_5c = (undefined4)((ulong)uVar18 >> 0x20);
  local_58 = (undefined4)uVar19;
  uStack_54 = (undefined4)((ulong)uVar19 >> 0x20);
  uStack_50 = (undefined4)uVar20;
  uStack_4c = (undefined4)((ulong)uVar20 >> 0x20);
  puVar1 = (undefined4 *)(lVar5 + 0x10 + uVar29);
  *puVar1 = local_58;
  puVar1[1] = uStack_54;
  puVar1[2] = uStack_50;
  puVar1[3] = uStack_4c;
  puVar1 = (undefined4 *)(lVar5 + uVar29);
  *puVar1 = local_68;
  puVar1[1] = uStack_64;
  puVar1[2] = uStack_60;
  puVar1[3] = uStack_5c;
  if (param_1[4] == 0) {
    if (param_1[6] != 0) goto LAB_004ba100;
  }
  else {
    if (param_1[6] == 0) {
LAB_004ba100:
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(&DAT_0018dbc2,0x28,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710fb8);
    }
    (*(code *)PTR_memmove_00713b20)(lVar5 + param_2 * 8 + 0x278,lVar5 + 0x278,(ulong)uVar4 * 8 + 8);
    (*(code *)PTR_memcpy_00713ae8)(lVar5 + 0x278,(lVar27 + 1) * 8 + 0x278 + lVar6,param_2 * 8);
    uVar25 = (int)param_2 + (uint)uVar4 + 1;
    uVar22 = (ulong)(uVar25 & 3);
    if (uVar24 < 3) {
      uVar24 = 0;
    }
    else {
      uVar24 = 0;
      do {
        lVar6 = *(long *)(lVar5 + 0x278 + uVar24 * 8);
        *(long *)(lVar6 + 0x160) = lVar5;
        sVar23 = (short)uVar24;
        *(short *)(lVar6 + 0x270) = sVar23;
        lVar6 = *(long *)(lVar5 + 0x280 + uVar24 * 8);
        *(long *)(lVar6 + 0x160) = lVar5;
        *(short *)(lVar6 + 0x270) = sVar23 + 1;
        lVar6 = *(long *)(lVar5 + 0x288 + uVar24 * 8);
        *(long *)(lVar6 + 0x160) = lVar5;
        *(short *)(lVar6 + 0x270) = sVar23 + 2;
        lVar6 = *(long *)(lVar5 + 0x290 + uVar24 * 8);
        uVar24 = uVar24 + 4;
        *(long *)(lVar6 + 0x160) = lVar5;
        *(short *)(lVar6 + 0x270) = sVar23 + 3;
      } while (uVar24 != (uVar25 & 0x3c));
      if (uVar22 == 0) {
        return;
      }
    }
    do {
      lVar6 = *(long *)(lVar5 + 0x278 + uVar24 * 8);
      *(long *)(lVar6 + 0x160) = lVar5;
      *(short *)(lVar6 + 0x270) = (short)uVar24;
      uVar24 = uVar24 + 1;
      uVar22 = uVar22 - 1;
    } while (uVar22 != 0);
  }
  return;
}

