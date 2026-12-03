// FUN_0056b720

void FUN_0056b720(long *param_1)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  bool bVar12;
  undefined1 auVar13 [16];
  long local_98;
  long local_90;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  long local_68;
  undefined8 uStack_60;
  ulong local_58;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  long local_40;
  undefined8 uStack_38;
  
  FUN_0056b470(&local_50);
  cVar3 = (char)local_50;
  if ((char)local_50 == -1) {
    *param_1 = -1;
  }
  else {
    local_68 = local_40;
    uStack_60 = uStack_38;
    local_78 = (undefined4)local_50;
    uStack_74 = local_50._4_4_;
    uStack_70 = uStack_48;
    uStack_6c = uStack_44;
    if ((cVar3 == '\x05') && (lVar5 = CONCAT44(uStack_44,uStack_48), lVar5 != 0)) {
      local_90 = local_40;
      lVar9 = lVar5;
      while( true ) {
        local_58 = (ulong)*(ushort *)(lVar9 + 0x272);
        lVar8 = (ulong)((uint)*(ushort *)(lVar9 + 0x272) * 8) * 3;
        uVar11 = 0xffffffffffffffff;
        lVar7 = lVar9 + 0x168;
        do {
          if (lVar8 == 0) {
            uVar11 = local_58;
            goto LAB_0056b818;
          }
          uVar6 = *(ulong *)(lVar7 + 0x10);
          lVar10 = uVar6 - 6;
          if (5 < uVar6) {
            uVar6 = 6;
          }
          iVar4 = (*(code *)PTR_memcmp_00713af0)("device",*(undefined8 *)(lVar7 + 8),uVar6);
          lVar10 = -lVar10;
          if (iVar4 != 0) {
            lVar10 = (long)iVar4;
          }
          uVar11 = uVar11 + 1;
          lVar8 = lVar8 + -0x18;
          lVar7 = lVar7 + 0x18;
        } while ((char)((0 < lVar10) - (lVar10 < 0)) == '\x01');
        if (0 < lVar10 == lVar10 < 0) break;
LAB_0056b818:
        bVar12 = local_90 == 0;
        local_90 = local_90 + -1;
        if (bVar12) goto LAB_0056b938;
        lVar9 = *(long *)(lVar9 + 0x278 + uVar11 * 8);
      }
      if (*(char *)(lVar9 + uVar11 * 0x20) == '\x05') {
        lVar9 = lVar9 + uVar11 * 0x20;
        lVar8 = *(long *)(lVar9 + 8);
        if (lVar8 != 0) {
          local_98 = *(long *)(lVar9 + 0x10);
          goto LAB_0056b87b;
        }
      }
LAB_0056b938:
      local_98 = local_68;
LAB_0056b953:
      uVar2 = *(ushort *)(lVar5 + 0x272);
      lVar9 = (ulong)((uint)uVar2 * 8) * 3;
      uVar11 = 0xffffffffffffffff;
      lVar8 = lVar5 + 0x168;
      do {
        if (lVar9 == 0) {
          uVar11 = (ulong)uVar2;
          goto LAB_0056b9d8;
        }
        uVar6 = *(ulong *)(lVar8 + 0x10);
        lVar7 = uVar6 - 0xf;
        if (0xe < uVar6) {
          uVar6 = 0xf;
        }
        iVar4 = (*(code *)PTR_memcmp_00713af0)("installation_id",*(undefined8 *)(lVar8 + 8),uVar6);
        lVar7 = -lVar7;
        if (iVar4 != 0) {
          lVar7 = (long)iVar4;
        }
        uVar11 = uVar11 + 1;
        lVar9 = lVar9 + -0x18;
        lVar8 = lVar8 + 0x18;
      } while ((char)((0 < lVar7) - (lVar7 < 0)) == '\x01');
      if (0 < lVar7 == lVar7 < 0) {
        lVar9 = uVar11 * 0x20;
        if (*(char *)(lVar5 + lVar9) == '\x03') {
          lVar8 = lVar5;
LAB_0056ba11:
          auVar13 = FUN_00212ad0(*(undefined8 *)(lVar8 + lVar9 + 0x10),
                                 *(undefined8 *)(lVar8 + lVar9 + 0x18));
          lVar5 = auVar13._8_8_;
          if (0x78 < lVar5 - 8U) goto LAB_0056ba6c;
          lVar9 = 0;
          do {
            bVar1 = *(byte *)(auVar13._0_8_ + lVar9);
            if ((((9 < (byte)(bVar1 - 0x30)) && (0x19 < (byte)((bVar1 & 0xdf) + 0xbf))) &&
                (bVar1 != 0x5f)) && (bVar1 != 0x2d)) goto LAB_0056ba6c;
            lVar9 = lVar9 + 1;
          } while (lVar5 != lVar9);
          if (lVar5 == 0) {
            local_50 = 0;
            iVar4 = (*(code *)PTR_posix_memalign_00713b28)(&local_50,8,0);
            if (iVar4 != 0) goto LAB_0056baee;
            lVar9 = local_50;
          }
          else {
            lVar9 = (*(code *)PTR_malloc_00713ae0)(lVar5);
          }
          if (lVar9 == 0) {
LAB_0056baee:
                    /* try { // try from 0056baee to 0056bafa has its CatchHandler @ 0056bafd */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar5);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar9,auVar13._0_8_,lVar5);
          *param_1 = lVar5;
          param_1[1] = lVar9;
          param_1[2] = lVar5;
          goto LAB_0056ba78;
        }
      }
      else {
LAB_0056b9d8:
        bVar12 = local_98 != 0;
        local_98 = local_98 + -1;
        if (bVar12) goto code_r0x0056b9e6;
      }
    }
LAB_0056ba6c:
    *param_1 = -1;
LAB_0056ba78:
    FUN_00281130(&local_78);
  }
  return;
LAB_0056b87b:
  uVar2 = *(ushort *)(lVar8 + 0x272);
  lVar9 = (ulong)((uint)uVar2 * 8) * 3;
  uVar11 = 0xffffffffffffffff;
  lVar7 = lVar8 + 0x168;
  do {
    if (lVar9 == 0) {
      uVar11 = (ulong)uVar2;
      goto LAB_0056b90d;
    }
    uVar6 = *(ulong *)(lVar7 + 0x10);
    lVar10 = uVar6 - 0xf;
    if (0xe < uVar6) {
      uVar6 = 0xf;
    }
    iVar4 = (*(code *)PTR_memcmp_00713af0)("installation_id",*(undefined8 *)(lVar7 + 8),uVar6);
    lVar10 = -lVar10;
    if (iVar4 != 0) {
      lVar10 = (long)iVar4;
    }
    uVar11 = uVar11 + 1;
    lVar9 = lVar9 + -0x18;
    lVar7 = lVar7 + 0x18;
  } while ((char)((0 < lVar10) - (lVar10 < 0)) == '\x01');
  if (0 < lVar10 == lVar10 < 0) {
    lVar9 = uVar11 * 0x20;
    if (*(char *)(lVar8 + lVar9) == '\x03') goto LAB_0056ba11;
    goto LAB_0056b938;
  }
LAB_0056b90d:
  bVar12 = local_98 == 0;
  local_98 = local_98 + -1;
  if (bVar12) goto LAB_0056b938;
  lVar8 = *(long *)(lVar8 + 0x278 + uVar11 * 8);
  goto LAB_0056b87b;
code_r0x0056b9e6:
  lVar5 = *(long *)(lVar5 + 0x278 + uVar11 * 8);
  goto LAB_0056b953;
}

