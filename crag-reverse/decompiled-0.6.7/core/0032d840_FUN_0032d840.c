// FUN_0032d840

void FUN_0032d840(ulong *param_1,long param_2,ulong param_3)

{
  byte bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  byte bVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  undefined **ppuVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined1 uVar18;
  bool bVar19;
  ulong local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar17 = param_3 % 3;
  uVar15 = (param_3 / 3) * 4 + 4;
  if (uVar17 == 0) {
    uVar15 = (param_3 / 3) * 4;
  }
  uVar18 = uVar15 == 0;
  if ((long)uVar15 < 0) {
    FUN_006517d0();
  }
  if ((bool)uVar18) {
    uVar6 = 1;
  }
  else {
    uVar6 = (*(code *)PTR_calloc_00713b38)(uVar15,1);
    if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar15);
    }
  }
  uVar16 = 0;
  uVar10 = 0;
  uVar9 = param_3 - 0x1a;
  bVar19 = uVar9 != 0;
  if (param_3 < 0x1a) {
    uVar9 = 0;
  }
  if (param_3 >= 0x1a && bVar19) {
    uVar16 = 0;
    uVar11 = 0;
    do {
      uVar10 = uVar16 + 0x1a;
      if (param_3 < uVar10) {
        ppuVar13 = &PTR_s__work_vendor_base64_0_22_1_src_e_0070e628;
        goto LAB_0032de05;
      }
      uVar10 = uVar11 + 0x20;
      if (uVar15 < uVar10) {
        uVar10 = uVar11 + 0x20;
        ppuVar13 = &PTR_s__work_vendor_base64_0_22_1_src_e_0070e610;
        goto LAB_0032de02;
      }
      uVar2 = *(ulong *)(param_2 + uVar16);
      uVar4 = (uVar2 & 0xff0000000000) >> 0x18;
      uVar5 = (uVar2 & 0xff00000000) >> 8;
      uVar3 = uVar4 | uVar5;
      uVar7 = uVar3 | (uVar2 & 0xff000000) << 8 | (uVar2 & 0xff0000) << 0x18 |
              (uVar2 & 0xff00) << 0x28 | uVar2 << 0x38;
      *(undefined *)(uVar6 + uVar11) = (&DAT_0016d148)[(uVar2 & 0xff) >> 2];
      uVar14 = (uint)(uVar7 >> 0x20);
      *(undefined *)(uVar6 + 1 + uVar11) = (&DAT_0016d148)[uVar14 >> 0x14 & 0x3f];
      *(undefined *)(uVar6 + 2 + uVar11) = (&DAT_0016d148)[uVar14 >> 0xe & 0x3f];
      *(undefined *)(uVar6 + 3 + uVar11) = (&DAT_0016d148)[uVar14 >> 8 & 0x3f];
      *(undefined *)(uVar6 + 4 + uVar11) = (&DAT_0016d148)[uVar14 >> 2 & 0x3f];
      *(undefined *)(uVar6 + 5 + uVar11) = (&DAT_0016d148)[(uint)(uVar7 >> 0x1c) & 0x3f];
      *(undefined *)(uVar6 + 6 + uVar11) =
           (&DAT_0016d148)[(uint)((uVar4 & 0xffc00000 | uVar5) >> 0x16) & 0x3f];
      *(undefined *)(uVar6 + 7 + uVar11) = (&DAT_0016d148)[(uint)uVar3 >> 0x10 & 0x3f];
      uVar2 = *(ulong *)(param_2 + 6 + uVar16);
      uVar4 = (uVar2 & 0xff0000000000) >> 0x18;
      uVar5 = (uVar2 & 0xff00000000) >> 8;
      uVar3 = uVar4 | uVar5;
      uVar7 = uVar3 | (uVar2 & 0xff000000) << 8 | (uVar2 & 0xff0000) << 0x18 |
              (uVar2 & 0xff00) << 0x28 | uVar2 << 0x38;
      *(undefined *)(uVar6 + 8 + uVar11) = (&DAT_0016d148)[(uVar2 & 0xff) >> 2];
      uVar14 = (uint)(uVar7 >> 0x20);
      *(undefined *)(uVar6 + 9 + uVar11) = (&DAT_0016d148)[uVar14 >> 0x14 & 0x3f];
      *(undefined *)(uVar6 + 10 + uVar11) = (&DAT_0016d148)[uVar14 >> 0xe & 0x3f];
      *(undefined *)(uVar6 + 0xb + uVar11) = (&DAT_0016d148)[uVar14 >> 8 & 0x3f];
      *(undefined *)(uVar6 + 0xc + uVar11) = (&DAT_0016d148)[uVar14 >> 2 & 0x3f];
      *(undefined *)(uVar6 + 0xd + uVar11) = (&DAT_0016d148)[(uint)(uVar7 >> 0x1c) & 0x3f];
      *(undefined *)(uVar6 + 0xe + uVar11) =
           (&DAT_0016d148)[(uint)((uVar4 & 0xffc00000 | uVar5) >> 0x16) & 0x3f];
      *(undefined *)(uVar6 + 0xf + uVar11) = (&DAT_0016d148)[(uint)uVar3 >> 0x10 & 0x3f];
      uVar2 = *(ulong *)(param_2 + 0xc + uVar16);
      uVar4 = (uVar2 & 0xff0000000000) >> 0x18;
      uVar5 = (uVar2 & 0xff00000000) >> 8;
      uVar3 = uVar4 | uVar5;
      uVar7 = uVar3 | (uVar2 & 0xff000000) << 8 | (uVar2 & 0xff0000) << 0x18 |
              (uVar2 & 0xff00) << 0x28 | uVar2 << 0x38;
      *(undefined *)(uVar6 + 0x10 + uVar11) = (&DAT_0016d148)[(uVar2 & 0xff) >> 2];
      uVar14 = (uint)(uVar7 >> 0x20);
      *(undefined *)(uVar6 + 0x11 + uVar11) = (&DAT_0016d148)[uVar14 >> 0x14 & 0x3f];
      *(undefined *)(uVar6 + 0x12 + uVar11) = (&DAT_0016d148)[uVar14 >> 0xe & 0x3f];
      *(undefined *)(uVar6 + 0x13 + uVar11) = (&DAT_0016d148)[uVar14 >> 8 & 0x3f];
      *(undefined *)(uVar6 + 0x14 + uVar11) = (&DAT_0016d148)[uVar14 >> 2 & 0x3f];
      *(undefined *)(uVar6 + 0x15 + uVar11) = (&DAT_0016d148)[(uint)(uVar7 >> 0x1c) & 0x3f];
      *(undefined *)(uVar6 + 0x16 + uVar11) =
           (&DAT_0016d148)[(uint)((uVar4 & 0xffc00000 | uVar5) >> 0x16) & 0x3f];
      *(undefined *)(uVar6 + 0x17 + uVar11) = (&DAT_0016d148)[(uint)uVar3 >> 0x10 & 0x3f];
      uVar2 = *(ulong *)(param_2 + 0x12 + uVar16);
      uVar4 = (uVar2 & 0xff0000000000) >> 0x18;
      uVar5 = (uVar2 & 0xff00000000) >> 8;
      uVar3 = uVar4 | uVar5;
      uVar7 = uVar3 | (uVar2 & 0xff000000) << 8 | (uVar2 & 0xff0000) << 0x18 |
              (uVar2 & 0xff00) << 0x28 | uVar2 << 0x38;
      *(undefined *)(uVar6 + 0x18 + uVar11) = (&DAT_0016d148)[(uVar2 & 0xff) >> 2];
      uVar14 = (uint)(uVar7 >> 0x20);
      *(undefined *)(uVar6 + 0x19 + uVar11) = (&DAT_0016d148)[uVar14 >> 0x14 & 0x3f];
      *(undefined *)(uVar6 + 0x1a + uVar11) = (&DAT_0016d148)[uVar14 >> 0xe & 0x3f];
      *(undefined *)(uVar6 + 0x1b + uVar11) = (&DAT_0016d148)[uVar14 >> 8 & 0x3f];
      *(undefined *)(uVar6 + 0x1c + uVar11) = (&DAT_0016d148)[uVar14 >> 2 & 0x3f];
      *(undefined *)(uVar6 + 0x1d + uVar11) = (&DAT_0016d148)[(uint)(uVar7 >> 0x1c) & 0x3f];
      *(undefined *)(uVar6 + 0x1e + uVar11) =
           (&DAT_0016d148)[(uint)((uVar4 & 0xffc00000 | uVar5) >> 0x16) & 0x3f];
      *(undefined *)(uVar6 + 0x1f + uVar11) = (&DAT_0016d148)[(uint)uVar3 >> 0x10 & 0x3f];
      uVar16 = uVar16 + 0x18;
      uVar11 = uVar10;
    } while (uVar16 <= uVar9);
  }
  uVar9 = param_3 - uVar17;
  uVar11 = uVar10;
  if (uVar16 < uVar9) {
    do {
      uVar2 = uVar16 + 3;
      if (param_3 < uVar2) {
        uVar10 = uVar16 + 3;
        ppuVar13 = &PTR_s__work_vendor_base64_0_22_1_src_e_0070e5f8;
        goto LAB_0032de05;
      }
      uVar10 = uVar11 + 4;
      if (uVar15 < uVar10) {
        uVar10 = uVar11 + 4;
        ppuVar13 = &PTR_s__work_vendor_base64_0_22_1_src_e_0070e5e0;
LAB_0032de02:
        uVar16 = uVar11;
        param_3 = uVar15;
LAB_0032de05:
                    /* try { // try from 0032de05 to 0032de0f has its CatchHandler @ 0032deeb */
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(uVar16,uVar10,param_3,ppuVar13);
      }
      bVar8 = *(byte *)(param_2 + uVar16);
      *(undefined *)(uVar6 + uVar11) = (&DAT_0016d148)[bVar8 >> 2];
      bVar1 = *(byte *)(param_2 + 1 + uVar16);
      *(undefined *)(uVar6 + 1 + uVar11) = (&DAT_0016d148)[(byte)(bVar1 >> 4 | bVar8 << 4) & 0x3f];
      bVar8 = *(byte *)(param_2 + 2 + uVar16);
      *(undefined *)(uVar6 + 2 + uVar11) = (&DAT_0016d148)[(byte)(bVar8 >> 6 | bVar1 << 2) & 0x3f];
      *(undefined *)(uVar6 + 3 + uVar11) = (&DAT_0016d148)[bVar8 & 0x3f];
      uVar11 = uVar10;
      uVar16 = uVar2;
    } while (uVar2 < uVar9);
    if (uVar17 != 1) goto LAB_0032dc80;
LAB_0032dcfe:
    if (uVar15 <= uVar10) {
      ppuVar13 = &PTR_s__work_vendor_base64_0_22_1_src_e_0070e5b0;
      goto LAB_0032decb;
    }
    bVar8 = *(byte *)(param_2 + uVar9);
    *(undefined *)(uVar6 + uVar10) = (&DAT_0016d148)[bVar8 >> 2];
    uVar17 = uVar10 + 1;
    if (uVar15 <= uVar17) {
      ppuVar13 = &PTR_s__work_vendor_base64_0_22_1_src_e_0070e5c8;
LAB_0032deab:
                    /* try { // try from 0032deab to 0032deb2 has its CatchHandler @ 0032dee6 */
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(uVar17,uVar15,ppuVar13);
    }
    bVar8 = (bVar8 & 3) << 4;
    lVar12 = 2;
LAB_0032dd37:
    *(undefined *)(uVar6 + uVar17) = (&DAT_0016d148)[bVar8];
    uVar10 = uVar10 + lVar12;
    if (uVar15 < uVar10) {
                    /* try { // try from 0032de15 to 0032de29 has its CatchHandler @ 0032dee6 */
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(uVar10,uVar15,uVar15,&PTR_s__work_vendor_base64_0_22_1_src_e_00704028);
    }
  }
  else {
    if (uVar17 == 1) goto LAB_0032dcfe;
LAB_0032dc80:
    if (uVar17 == 2) {
      if (uVar15 <= uVar10) {
        ppuVar13 = &PTR_s__work_vendor_base64_0_22_1_src_e_0070e568;
        goto LAB_0032decb;
      }
      bVar8 = *(byte *)(param_2 + uVar9);
      *(undefined *)(uVar6 + uVar10) = (&DAT_0016d148)[bVar8 >> 2];
      uVar17 = uVar10 + 1;
      if (uVar15 <= uVar17) {
        ppuVar13 = &PTR_s__work_vendor_base64_0_22_1_src_e_0070e580;
        goto LAB_0032deab;
      }
      bVar1 = *(byte *)(param_2 + 1 + uVar9);
      *(undefined *)(uVar6 + 1 + uVar10) = (&DAT_0016d148)[(byte)(bVar8 << 4 | bVar1 >> 4) & 0x3f];
      uVar17 = uVar10 + 2;
      if (uVar15 <= uVar17) {
        ppuVar13 = &PTR_s__work_vendor_base64_0_22_1_src_e_0070e598;
        goto LAB_0032deab;
      }
      bVar8 = (bVar1 & 0xf) << 2;
      lVar12 = 3;
      goto LAB_0032dd37;
    }
  }
  uVar14 = -(int)uVar10 & 3;
  if (uVar14 != 0) {
    ppuVar13 = &PTR_s__work_vendor_base64_0_22_1_src_e_00704010;
    if (uVar15 == uVar10) {
      uVar10 = 0;
      uVar15 = 0;
LAB_0032decb:
                    /* try { // try from 0032decb to 0032ded2 has its CatchHandler @ 0032deeb */
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(uVar10,uVar15,ppuVar13);
    }
    *(undefined1 *)(uVar6 + uVar10) = 0x3d;
    if (uVar14 != 1) {
      if (uVar15 - uVar10 == 1) {
        uVar10 = 1;
        uVar15 = 1;
        goto LAB_0032decb;
      }
      *(undefined1 *)(uVar6 + 1 + uVar10) = 0x3d;
      if (uVar14 != 2) {
        if (uVar15 - uVar10 == 2) {
          uVar10 = 2;
          uVar15 = 2;
          goto LAB_0032decb;
        }
        *(undefined1 *)(uVar6 + 2 + uVar10) = 0x3d;
      }
    }
  }
  FUN_0065a6a0(&local_58,uVar6,uVar15);
  if ((int)local_58 == 1) {
    local_40 = (undefined4)local_50;
    uStack_3c = local_50._4_4_;
    uStack_38 = (undefined4)uStack_48;
    uStack_34 = uStack_48._4_4_;
    local_58 = uVar15;
    local_50 = uVar6;
    uStack_48 = uVar15;
                    /* try { // try from 0032de47 to 0032de68 has its CatchHandler @ 0032ded5 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("Invalid UTF8",0xc,&local_58,&PTR_LAB_0070a4a8,
                 &PTR_s__work_vendor_base64_0_22_1_src_e_00704190);
  }
  *param_1 = uVar15;
  param_1[1] = uVar6;
  param_1[2] = uVar15;
  return;
}

