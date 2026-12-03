// FUN_00663d20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00663d20(undefined1 (*param_1) [16],long param_2,char param_3)

{
  undefined1 auVar1 [12];
  ushort uVar2;
  byte bVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ushort uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar15;
  undefined1 auVar14 [16];
  ulong uVar16;
  undefined1 auVar17 [16];
  ulong uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  long lStack_a0;
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  uVar2 = (ushort)((uint)(int)param_3 >> 7);
  local_78 = ZEXT816(0);
  local_98 = ZEXT416(DAT_00158ad8);
  uVar9 = 1;
  uVar10 = 0;
  lVar6 = 0;
  uVar8 = 0;
  local_88 = (undefined1  [16])0x0;
  local_58 = (undefined1  [16])0x0;
  auVar17 = (undefined1  [16])0x0;
  local_48 = (undefined1  [16])0x0;
  local_68 = local_98;
  do {
    bVar3 = FUN_00660d10((ushort)((short)param_3 + uVar2 ^ uVar9) == uVar2);
    uVar4 = -(ulong)bVar3;
    uVar10 = (*(ulong *)(param_2 + 0x20 + lVar6) ^ uVar10) & uVar4 ^ uVar10;
    auVar20._8_4_ = (int)uVar4;
    auVar20._0_8_ = uVar4;
    auVar20._12_4_ = (int)(uVar4 >> 0x20);
    local_68 = *(undefined1 (*) [16])(param_2 + lVar6) & auVar20 | ~auVar20 & local_68;
    local_98 = *(undefined1 (*) [16])(param_2 + 0x28 + lVar6) & auVar20 | ~auVar20 & local_98;
    local_78 = *(undefined1 (*) [16])(param_2 + 0x10 + lVar6) & auVar20 | ~auVar20 & local_78;
    local_88 = *(undefined1 (*) [16])(param_2 + 0x38 + lVar6) & auVar20 | ~auVar20 & local_88;
    uVar8 = (*(ulong *)(param_2 + 0x48 + lVar6) ^ uVar8) & uVar4 ^ uVar8;
    auVar17 = *(undefined1 (*) [16])(param_2 + 0x50 + lVar6) & auVar20 | ~auVar20 & auVar17;
    local_58 = *(undefined1 (*) [16])(param_2 + 0x58 + lVar6) & auVar20 | ~auVar20 & local_58;
    local_48 = ~auVar20 & local_48 | *(undefined1 (*) [16])(param_2 + 0x68 + lVar6) & auVar20;
    lVar6 = lVar6 + 0x78;
    uVar9 = uVar9 + 1;
  } while (lVar6 != 0x3c0);
  uVar7 = auVar17._0_8_;
  bVar3 = FUN_00660d10((byte)((uint)(int)param_3 >> 7) & 1);
  lStack_a0 = auVar17._8_8_;
  uVar16 = _DAT_00153ed0 - uVar7;
  uVar18 = _UNK_00153ed8 - lStack_a0;
  uVar13 = _DAT_00155ab0 - local_58._0_8_;
  uVar15 = _UNK_00155ab8 - local_58._8_8_;
  uVar11 = _DAT_00155ab0 - local_48._0_8_;
  uVar12 = _UNK_00155ab8 - local_48._8_8_;
  uVar5 = -(ulong)bVar3;
  uVar4 = (uVar10 ^ uVar8) & uVar5;
  auVar19._8_4_ = (int)uVar5;
  auVar19._0_8_ = uVar5;
  auVar19._12_4_ = (int)(uVar5 >> 0x20);
  auVar20 = (local_68 ^ local_98) & auVar19;
  *param_1 = local_68 ^ auVar20;
  auVar17 = (local_78 ^ local_88) & auVar19;
  param_1[1] = local_78 ^ auVar17;
  *(ulong *)param_1[2] = uVar10 ^ uVar4;
  *(undefined1 (*) [16])(param_1[2] + 8) = auVar20 ^ local_98;
  *(undefined1 (*) [16])(param_1[3] + 8) = auVar17 ^ local_88;
  *(ulong *)(param_1[4] + 8) = uVar4 ^ uVar8;
  *(ulong *)param_1[5] =
       ((uVar12 >> 0x33) * 0x13 + (0x7fffffffffed0 - uVar7 & 0x7ffffffffffff) ^ uVar7) & uVar5 ^
       uVar7;
  uVar10 = _UNK_00154c18;
  uVar8 = _DAT_00154c10;
  auVar21._0_8_ = (uVar13 & _DAT_00154c10) + (uVar16 >> 0x33);
  auVar21._8_8_ = (uVar15 & _UNK_00154c18) + (uVar18 >> 0x33);
  *(undefined1 (*) [16])(param_1[5] + 8) = ~auVar19 & local_58 | auVar21 & auVar19;
  auVar1._4_8_ = uVar15;
  auVar1._0_4_ = (int)(uVar15 >> 0x20);
  auVar14._0_8_ = auVar1._0_8_ << 0x20;
  auVar14._8_4_ = (int)uVar11;
  auVar14._12_4_ = (int)(uVar11 >> 0x20);
  auVar17._0_8_ = (uVar11 & uVar8) + ((auVar1._0_8_ & 0xffffffff) >> 0x13);
  auVar17._8_8_ = (uVar12 & uVar10) + (auVar14._8_8_ >> 0x33);
  *(undefined1 (*) [16])(param_1[6] + 8) = ~auVar19 & local_48 | auVar17 & auVar19;
  return;
}

