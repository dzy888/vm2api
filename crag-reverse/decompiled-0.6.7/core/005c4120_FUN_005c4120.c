// FUN_005c4120

ulong FUN_005c4120(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  char cVar19;
  uint uVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  ulong unaff_RBP;
  undefined7 uVar25;
  undefined1 auVar26 [16];
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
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
  long lStack_50;
  undefined8 local_48;
  
  auVar26 = FUN_00212ad0();
  uVar24 = auVar26._8_8_;
  lVar21 = auVar26._0_8_;
  auVar26 = FUN_00212ad0(param_3,param_4);
  lVar22 = auVar26._0_8_;
  if (uVar24 == auVar26._8_8_) {
    uVar25 = (undefined7)(unaff_RBP >> 8);
    if (uVar24 < 0x10) {
      uVar23 = 0;
      do {
        if (uVar24 == uVar23) {
          unaff_RBP = CONCAT71(uVar25,1);
          goto LAB_005c440f;
        }
        pbVar1 = (byte *)(lVar21 + uVar23);
        pbVar2 = (byte *)(lVar22 + uVar23);
        uVar23 = uVar23 + 1;
      } while ((byte)(((byte)(*pbVar1 + 0xbf) < 0x1a) << 5 | *pbVar1) ==
               (byte)(((byte)(*pbVar2 + 0xbf) < 0x1a) << 5 | *pbVar2));
    }
    else {
      cVar19 = FUN_0021aa80(lVar21,uVar24,lVar22,uVar24);
      unaff_RBP = CONCAT71(uVar25,1);
      if (cVar19 != '\0') goto LAB_005c440f;
    }
  }
  FUN_005bb180(&local_98,lVar21,uVar24);
  uVar18 = local_48;
  lVar21 = lStack_50;
  uVar17 = uStack_5c;
  uVar16 = uStack_60;
  uVar15 = uStack_64;
  uVar14 = local_68;
  uVar13 = uStack_6c;
  uVar12 = uStack_70;
  uVar11 = uStack_74;
  uVar10 = local_78;
  uVar9 = uStack_7c;
  uVar8 = uStack_80;
  uVar7 = uStack_8c;
  uVar6 = uStack_90;
  uVar5 = uStack_94;
  uVar4 = local_98;
  if (CONCAT44(uStack_94,local_98) != -1) {
                    /* try { // try from 005c423a to 005c424c has its CatchHandler @ 005c4423 */
    FUN_005bb180(&local_98,lVar22,auVar26._8_8_);
    if (CONCAT44(uStack_94,local_98) != -1) {
      lVar3 = CONCAT44(uStack_74,local_78);
      uVar24 = CONCAT44(uStack_6c,uStack_70);
      lVar22 = CONCAT44(uVar11,uVar10);
      if (CONCAT44(uVar13,uVar12) == uVar24) {
        if (uVar24 < 0x10) {
          uVar23 = 0;
          do {
            if (uVar24 == uVar23) {
              unaff_RBP = CONCAT71((int7)(unaff_RBP >> 8),1);
              goto joined_r0x005c432f;
            }
            pbVar1 = (byte *)(lVar22 + uVar23);
            pbVar2 = (byte *)(lVar3 + uVar23);
            uVar23 = uVar23 + 1;
          } while ((byte)(((byte)(*pbVar1 + 0xbf) < 0x1a) << 5 | *pbVar1) ==
                   (byte)(((byte)(*pbVar2 + 0xbf) < 0x1a) << 5 | *pbVar2));
          unaff_RBP = 0;
        }
        else {
          uVar20 = FUN_0021aa80(lVar22,uVar24,lVar3);
          unaff_RBP = (ulong)uVar20;
        }
      }
      else {
        unaff_RBP = 0;
      }
joined_r0x005c432f:
      if (CONCAT44(uStack_94,local_98) != 0) {
        (*(code *)PTR_free_00713af8)(CONCAT44(uStack_8c,uStack_90));
      }
      if (CONCAT44(uStack_7c,uStack_80) != 0) {
        (*(code *)PTR_free_00713af8)(lVar3);
      }
      if (0 < CONCAT44(uStack_64,local_68)) {
        (*(code *)PTR_free_00713af8)(CONCAT44(uStack_5c,uStack_60));
      }
      if (0 < lStack_50) {
        (*(code *)PTR_free_00713af8)(local_48);
      }
      if (CONCAT44(uVar5,uVar4) != 0) {
        (*(code *)PTR_free_00713af8)(CONCAT44(uVar7,uVar6));
      }
      if (CONCAT44(uVar9,uVar8) != 0) {
        (*(code *)PTR_free_00713af8)(lVar22);
      }
      if (0 < CONCAT44(uVar15,uVar14)) {
        (*(code *)PTR_free_00713af8)(CONCAT44(uVar17,uVar16));
      }
      if (0 < lVar21) {
        (*(code *)PTR_free_00713af8)(uVar18);
      }
      goto LAB_005c440f;
    }
    if (CONCAT44(uVar5,uVar4) != 0) {
      (*(code *)PTR_free_00713af8)(CONCAT44(uVar7,uVar6));
    }
    if (CONCAT44(uVar9,uVar8) != 0) {
      (*(code *)PTR_free_00713af8)(CONCAT44(uVar11,uVar10));
    }
    if (0 < CONCAT44(uVar15,uVar14)) {
      (*(code *)PTR_free_00713af8)(CONCAT44(uVar17,uVar16));
    }
    if (0 < lVar21) {
      (*(code *)PTR_free_00713af8)(uVar18);
    }
  }
  unaff_RBP = 0;
LAB_005c440f:
  return unaff_RBP & 0xffffffff;
}

