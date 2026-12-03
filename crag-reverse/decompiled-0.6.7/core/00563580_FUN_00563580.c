// FUN_00563580

void FUN_00563580(undefined8 *param_1,byte *param_2,long param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  byte bVar9;
  long lVar10;
  byte bVar11;
  uint uVar12;
  byte bVar13;
  uint uVar14;
  ulong uVar15;
  byte *pbVar16;
  char *pcVar17;
  long local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  long *local_78;
  undefined1 *local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  long local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  local_a0 = 0;
  local_98 = (char *)0x1;
  uStack_90 = 0;
  if (param_3 == 0) {
LAB_0056388f:
    pcVar17 = local_98;
    lVar10 = local_a0;
    lVar7 = 0x1c;
    pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(0x1c);
    uVar5 = s_payload_is_empty_001727b6._8_8_;
    if (pcVar6 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0x1c);
    }
    *(ulong *)(pcVar6 + 0xc) =
         CONCAT44(s_payload_is_empty_001727b6._4_4_,s_payload_is_empty_001727b6._0_4_);
    *(undefined8 *)(pcVar6 + 0x14) = uVar5;
    uVar4 = s_payload_is_empty_001727b6._0_4_;
    uVar3 = s_Inline_text_001727aa._8_4_;
    uVar2 = s_Inline_text_001727aa._4_4_;
    *(undefined4 *)pcVar6 = s_Inline_text_001727aa._0_4_;
    *(undefined4 *)(pcVar6 + 4) = uVar2;
    *(undefined4 *)(pcVar6 + 8) = uVar3;
    *(undefined4 *)(pcVar6 + 0xc) = uVar4;
    lVar8 = 0x1c;
  }
  else {
    pbVar16 = param_2 + param_3;
    pcVar6 = (char *)0x1;
    lVar7 = 0;
    do {
      bVar9 = *param_2;
      uVar14 = (uint)bVar9;
      if ((char)bVar9 < '\0') {
        pbVar1 = param_2 + 1;
        if (bVar9 < 0xe0) {
          param_2 = param_2 + 2;
          uVar14 = (uVar14 & 0x1f) << 6 | *pbVar1 & 0x3f;
          goto joined_r0x00563693;
        }
        uVar12 = param_2[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
        if (bVar9 < 0xf0) {
          param_2 = param_2 + 3;
          uVar14 = uVar12 | (uVar14 & 0x1f) << 0xc;
          goto joined_r0x00563693;
        }
        pbVar1 = param_2 + 3;
        param_2 = param_2 + 4;
        uVar14 = *pbVar1 & 0x3f | uVar12 << 6 | (uVar14 & 7) << 0x12;
        if (uVar14 < 0x21) goto LAB_005636a0;
LAB_005636ad:
        uVar15 = 1;
        if ((0x7f < uVar14) && (uVar15 = 2, 0x7ff < uVar14)) {
          uVar15 = 4 - (ulong)(uVar14 < 0x10000);
        }
        if ((ulong)(local_a0 - lVar7) < uVar15) {
          local_50 = lVar7;
                    /* try { // try from 00563778 to 00563792 has its CatchHandler @ 00563968 */
          FUN_002ca600(&local_a0,lVar7,uVar15,1,1);
          pcVar6 = local_98;
          lVar7 = local_50;
          if (0x7f < uVar14) goto LAB_005636fa;
LAB_005635d6:
          pcVar6[lVar7] = (byte)uVar14;
        }
        else {
          if (uVar14 < 0x80) goto LAB_005635d6;
LAB_005636fa:
          bVar9 = (byte)uVar14 & 0x3f | 0x80;
          bVar11 = (byte)(uVar14 >> 6);
          if (uVar14 < 0x800) {
            pcVar6[lVar7] = bVar11 | 0xc0;
            pcVar6[lVar7 + 1] = bVar9;
          }
          else {
            bVar11 = bVar11 & 0x3f | 0x80;
            bVar13 = (byte)(uVar14 >> 0xc);
            if (uVar14 < 0x10000) {
              pcVar6[lVar7] = bVar13 | 0xe0;
              pcVar6[lVar7 + 1] = bVar11;
              pcVar6[lVar7 + 2] = bVar9;
            }
            else {
              pcVar6[lVar7] = (byte)(uVar14 >> 0x12) | 0xf0;
              pcVar6[lVar7 + 1] = bVar13 & 0x3f | 0x80;
              pcVar6[lVar7 + 2] = bVar11;
              pcVar6[lVar7 + 3] = bVar9;
            }
          }
        }
        lVar7 = lVar7 + uVar15;
        uStack_90 = lVar7;
      }
      else {
        param_2 = param_2 + 1;
joined_r0x00563693:
        if (0x20 < uVar14) goto LAB_005636ad;
LAB_005636a0:
        if ((0x100003600U >> ((ulong)uVar14 & 0x3f) & 1) == 0) goto LAB_005636ad;
      }
      pcVar17 = local_98;
      lVar10 = local_a0;
    } while (param_2 != pbVar16);
    if (lVar7 == 0) goto LAB_0056388f;
                    /* try { // try from 005637c7 to 005637da has its CatchHandler @ 00563992 */
    FUN_002cad10(&local_68,&DAT_0016d145,local_98);
    lVar7 = CONCAT44(uStack_64,local_68);
    if (lVar7 != -1) {
      pcVar6 = (char *)CONCAT44(uStack_5c,uStack_60);
      lVar8 = CONCAT44(uStack_54,local_58);
      FUN_0065a6a0(&local_a0,pcVar6,lVar8);
      if ((int)local_a0 == 1) {
        local_88 = (undefined4)local_98;
        uStack_84 = local_98._4_4_;
        uStack_80 = (undefined4)uStack_90;
        uStack_7c = uStack_90._4_4_;
        local_78 = &local_a0;
        local_70 = &LAB_00651fc0;
                    /* try { // try from 0056383e to 00563853 has its CatchHandler @ 0056397a */
        local_a0 = lVar7;
        local_98 = pcVar6;
        uStack_90 = lVar8;
        FUN_00651c70(&local_68,&DAT_00167191,&local_78);
        if (local_a0 != 0) {
          (*(code *)PTR_free_00713af8)(local_98);
        }
        param_1[3] = CONCAT44(uStack_54,local_58);
        *(undefined4 *)(param_1 + 1) = local_68;
        *(undefined4 *)((long)param_1 + 0xc) = uStack_64;
        *(undefined4 *)(param_1 + 2) = uStack_60;
        *(undefined4 *)((long)param_1 + 0x14) = uStack_5c;
        *param_1 = 1;
      }
      else {
        param_1[1] = lVar7;
        param_1[2] = pcVar6;
        param_1[3] = lVar8;
        *param_1 = 0;
      }
      goto joined_r0x00563953;
    }
    local_48 = uStack_60;
    uStack_44 = uStack_5c;
    uStack_40 = local_58;
    uStack_3c = uStack_54;
    local_78 = (long *)&local_48;
    local_70 = &LAB_006559d0;
                    /* try { // try from 00563916 to 00563965 has its CatchHandler @ 00563992 */
    FUN_00651c70(&local_a0,&DAT_0016933b,&local_78);
    pcVar6 = local_98;
    lVar8 = uStack_90;
    lVar7 = local_a0;
  }
  param_1[1] = lVar7;
  param_1[2] = pcVar6;
  param_1[3] = lVar8;
  *param_1 = 1;
joined_r0x00563953:
  if (lVar10 != 0) {
    (*(code *)PTR_free_00713af8)(pcVar17);
  }
  return;
}

