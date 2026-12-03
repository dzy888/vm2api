// FUN_005f9a70

void FUN_005f9a70(ulong *param_1,byte *param_2,byte *param_3,long param_4,long param_5)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  byte *pbVar13;
  long lVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  long local_78;
  long local_70;
  long local_68;
  byte *local_60;
  ulong *local_58;
  long local_50;
  byte *local_48;
  byte *local_40;
  long local_38;
  
  local_78 = 0;
  local_70 = 1;
  local_68 = 0;
  pbVar4 = param_2 + (long)param_3;
  lVar7 = 1;
  pbVar9 = (byte *)0x0;
  local_58 = param_1;
  local_50 = param_5;
  local_48 = param_2;
  local_40 = param_3;
  local_38 = param_4;
  do {
    lVar11 = local_38;
    pbVar3 = param_2;
    pbVar2 = pbVar9;
    do {
      pbVar13 = pbVar2;
      if (pbVar3 == pbVar4) {
        uVar15 = (long)local_40 - (long)pbVar9;
        if ((ulong)(local_78 - local_68) < uVar15) {
                    /* try { // try from 005f9d8d to 005f9dac has its CatchHandler @ 005f9dda */
          local_60 = pbVar9;
          FUN_002ca600(&local_78,local_68,uVar15,1,1);
          pbVar9 = local_60;
LAB_005f9c5f:
          lVar5 = local_50;
          lVar12 = local_68;
          lVar14 = local_70;
          lVar7 = local_78;
          (*(code *)PTR_memcpy_00713ae8)(local_68 + local_70,local_48 + (long)pbVar9,uVar15);
        }
        else {
          lVar5 = local_50;
          lVar14 = local_70;
          lVar12 = local_68;
          lVar7 = local_78;
          if (local_40 != pbVar9) goto LAB_005f9c5f;
        }
        lVar12 = lVar12 + uVar15;
        if ((lVar11 != 0) && (lVar5 != 0)) {
                    /* try { // try from 005f9c81 to 005f9ca5 has its CatchHandler @ 005f9dee */
          FUN_0021f320(&local_78,lVar14,lVar12,lVar11,lVar5,&DAT_001764f1,10);
          if (lVar7 != 0) {
            (*(code *)PTR_free_00713af8)(lVar14);
          }
          lVar14 = local_70;
          lVar12 = local_68;
          lVar7 = local_78;
        }
        auVar16 = FUN_00212ad0(lVar14,lVar12);
        uVar15 = auVar16._8_8_;
        lVar11 = auVar16._0_8_;
        if (0x200 < uVar15) {
          uVar15 = 0x200;
          goto LAB_005f9cf0;
        }
        if (uVar15 != 0) goto LAB_005f9d2e;
        uVar6 = 1;
        goto LAB_005f9d52;
      }
      bVar1 = *pbVar3;
      uVar10 = (uint)bVar1;
      if ((char)bVar1 < '\0') {
        uVar8 = bVar1 & 0x1f;
        if (bVar1 < 0xe0) {
          param_2 = pbVar3 + 2;
          uVar10 = uVar8 << 6 | pbVar3[1] & 0x3f;
        }
        else {
          uVar10 = pbVar3[2] & 0x3f | (pbVar3[1] & 0x3f) << 6;
          if (bVar1 < 0xf0) {
            param_2 = pbVar3 + 3;
            uVar10 = uVar10 | uVar8 << 0xc;
          }
          else {
            param_2 = pbVar3 + 4;
            uVar10 = pbVar3[3] & 0x3f | uVar10 << 6 | (bVar1 & 7) << 0x12;
          }
        }
      }
      else {
        param_2 = pbVar3 + 1;
      }
      lVar14 = (long)param_2 - (long)pbVar3;
    } while ((uVar10 != 10) && (pbVar3 = param_2, pbVar2 = pbVar13 + lVar14, uVar10 != 0xd));
    uVar15 = (long)pbVar13 - (long)pbVar9;
    if ((ulong)(local_78 - local_68) < uVar15) {
                    /* try { // try from 005f9bcd to 005f9c1f has its CatchHandler @ 005f9ddc */
      local_60 = pbVar9;
      FUN_002ca600(&local_78,local_68,uVar15,1,1);
      lVar7 = local_70;
      pbVar9 = local_60;
LAB_005f9b88:
      lVar12 = local_68;
      lVar11 = local_78;
      local_60 = pbVar4;
      (*(code *)PTR_memcpy_00713ae8)(local_68 + lVar7,pbVar9 + (long)local_48,uVar15);
      pbVar4 = local_60;
    }
    else {
      lVar11 = local_78;
      lVar12 = local_68;
      if (pbVar13 != pbVar9) goto LAB_005f9b88;
    }
    local_68 = lVar12 + uVar15;
    if (lVar11 == local_68) {
      FUN_002ca600(&local_78,lVar11,1,1,1);
      lVar7 = local_70;
    }
    *(undefined1 *)(lVar7 + local_68) = 0x20;
    local_68 = local_68 + 1;
    pbVar9 = pbVar13 + lVar14;
  } while( true );
LAB_005f9d2e:
  uVar6 = (*(code *)PTR_malloc_00713ae0)(uVar15);
  if (uVar6 == 0) {
                    /* try { // try from 005f9dcb to 005f9dd7 has its CatchHandler @ 005f9dee */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar15);
  }
  (*(code *)PTR_memcpy_00713ae8)(uVar6,lVar11,uVar15);
  goto LAB_005f9d52;
  while( true ) {
    if (-0x41 < *(char *)(lVar11 + -1 + uVar15)) {
      uVar15 = uVar15 - 1;
      goto LAB_005f9d2e;
    }
    if (-0x41 < *(char *)(lVar11 + -2 + uVar15)) {
      uVar15 = uVar15 - 2;
      goto LAB_005f9d2e;
    }
    if (-0x41 < *(char *)(lVar11 + -3 + uVar15)) {
      uVar15 = uVar15 - 3;
      goto LAB_005f9d2e;
    }
    uVar15 = uVar15 - 4;
    if (uVar15 == 0) break;
LAB_005f9cf0:
    if (-0x41 < *(char *)(lVar11 + uVar15)) goto LAB_005f9d2e;
  }
  uVar6 = 1;
  uVar15 = 0;
LAB_005f9d52:
  *local_58 = uVar15;
  local_58[1] = uVar6;
  local_58[2] = uVar15;
  if (lVar7 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar14);
  return;
}

