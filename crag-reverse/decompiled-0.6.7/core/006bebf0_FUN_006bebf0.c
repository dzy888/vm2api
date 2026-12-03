// FUN_006bebf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006bebf0(long param_1)

{
  ushort *puVar1;
  long *plVar2;
  ulong uVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 uVar6;
  byte bVar7;
  char cVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  undefined8 *puVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  bool bVar18;
  long local_c0;
  undefined8 local_b8;
  long local_b0;
  ulong local_a8;
  undefined4 *local_a0;
  byte local_98;
  long local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  ulong local_80;
  undefined8 *local_78;
  undefined8 uStack_70;
  ulong local_68;
  long *local_60;
  ulong local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  ulong local_38;
  char local_29;
  
  if (param_1 != 0) {
    uVar9 = (*(code *)PTR_getauxval_00713ee8)(0x33);
    lVar11 = DAT_00715f08;
    uVar10 = 0x2000;
    if (0x2000 < uVar9) {
      uVar10 = uVar9;
    }
    local_90 = 0;
    local_88 = 2;
    local_80 = uVar10;
    (*(code *)PTR_sigaltstack_00713ee0)(&local_90,0);
    (*(code *)PTR_munmap_00713b88)(param_1 - lVar11,uVar10 + lVar11);
  }
  uVar10 = (*(code *)PTR___errno_location_00713b48)();
  LOCK();
  bVar18 = DAT_00715ee8 == 0;
  if (bVar18) {
    DAT_00715ee8 = 1;
  }
  UNLOCK();
  if (!bVar18) {
    FUN_00694de0();
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar7 = 0;
  }
  else {
    bVar7 = FUN_00694c00();
    bVar7 = bVar7 ^ 1;
  }
  puVar4 = PTR_pause_00713dd0;
  local_a8 = (ulong)(DAT_00715eec != '\0');
  local_a0 = &DAT_00715ee8;
  uVar9 = 0;
  LOCK();
  bVar18 = DAT_00715ef0 == 0;
  if (bVar18) {
    DAT_00715ef0 = uVar10;
  }
  else {
    uVar9 = DAT_00715ef0;
  }
  UNLOCK();
  local_98 = bVar7;
  while (!bVar18) {
    if (uVar9 == uVar10) {
                    /* try { // try from 006bf00f to 006bf026 has its CatchHandler @ 006bf0f5 */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018d95a,0xab,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711588);
    }
    (*(code *)puVar4)();
    uVar9 = 0;
    LOCK();
    bVar18 = DAT_00715ef0 == 0;
    if (bVar18) {
      DAT_00715ef0 = uVar10;
    }
    else {
      uVar9 = DAT_00715ef0;
    }
    UNLOCK();
  }
  if (DAT_00715ed0 == (undefined8 *)0x0) {
LAB_006befc6:
    DAT_00715ef0 = 0;
    if (((bVar7 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
      DAT_00715eec = '\x01';
    }
    iVar5 = DAT_00715ee8;
    LOCK();
    DAT_00715ee8 = 0;
    UNLOCK();
    if (iVar5 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,&DAT_00715ee8,0x81,1);
    }
    return;
  }
  uVar12 = (int)DAT_00715ed8 + 7;
  lVar14 = 0;
  lVar11 = DAT_00715ed8;
  puVar13 = DAT_00715ed0;
  do {
    uVar9 = (ulong)*(ushort *)((long)puVar13 + 0x21a);
    lVar17 = (ulong)*(ushort *)((long)puVar13 + 0x21a) << 3;
    uVar16 = 0xffffffffffffffff;
    do {
      uVar15 = uVar16;
      if (lVar17 == 0) goto LAB_006bed63;
      uVar3 = puVar13[uVar15 + 2];
      uVar16 = uVar15 + 1;
      lVar17 = lVar17 + -8;
    } while ((char)((uVar3 < uVar10) - (uVar10 < uVar3)) == '\x01');
    uVar9 = uVar16;
    if (uVar3 < uVar10 == uVar10 < uVar3) {
      local_29 = '\0';
      if (lVar11 == 0) {
        uStack_40 = 0;
        local_48 = puVar13;
        local_38 = uVar16;
        FUN_006bf180(&local_90,&local_48,&local_29);
        lVar11 = CONCAT44(uStack_84,local_88);
        _DAT_00715ee0 = _DAT_00715ee0 + -1;
        uVar10 = local_80;
        if (local_29 == '\x01') goto LAB_006bef6e;
      }
      else {
        local_c0 = puVar13[uVar15 + 0x45];
        uVar10 = lVar11 - 1;
        if (uVar10 != 0) {
          if ((uVar10 & 7) != 0) {
            uVar9 = 1;
            do {
              local_c0 = *(long *)(local_c0 + 0x220 + (ulong)*(ushort *)(local_c0 + 0x21a) * 8);
              uVar10 = uVar9 + 1;
              bVar18 = uVar9 != (uVar12 & 7);
              uVar9 = uVar10;
            } while (bVar18);
            uVar10 = lVar11 - uVar10;
          }
          if (6 < (DAT_00715ed8 - lVar14) - 2U) {
            do {
              lVar11 = *(long *)(local_c0 + 0x220 + (ulong)*(ushort *)(local_c0 + 0x21a) * 8);
              lVar11 = *(long *)(lVar11 + 0x220 + (ulong)*(ushort *)(lVar11 + 0x21a) * 8);
              lVar11 = *(long *)(lVar11 + 0x220 + (ulong)*(ushort *)(lVar11 + 0x21a) * 8);
              lVar11 = *(long *)(lVar11 + 0x220 + (ulong)*(ushort *)(lVar11 + 0x21a) * 8);
              lVar11 = *(long *)(lVar11 + 0x220 + (ulong)*(ushort *)(lVar11 + 0x21a) * 8);
              lVar11 = *(long *)(lVar11 + 0x220 + (ulong)*(ushort *)(lVar11 + 0x21a) * 8);
              lVar11 = *(long *)(lVar11 + 0x220 + (ulong)*(ushort *)(lVar11 + 0x21a) * 8);
              local_c0 = *(long *)(lVar11 + 0x220 + (ulong)*(ushort *)(lVar11 + 0x21a) * 8);
              uVar10 = uVar10 - 8;
            } while (uVar10 != 0);
          }
        }
        local_b0 = (ulong)*(ushort *)(local_c0 + 0x21a) - 1;
        local_b8 = 0;
                    /* try { // try from 006bee91 to 006bef58 has its CatchHandler @ 006bf0bb */
        FUN_006bf180(&local_90,&local_c0,&local_29);
        local_48 = local_78;
        puVar13 = local_48;
        uStack_40 = uStack_70;
        uVar6 = uStack_40;
        local_38 = local_68;
        if (*(ushort *)((long)local_60 + 0x21a) <= local_50) {
          do {
            puVar1 = (ushort *)(local_60 + 0x43);
            local_50 = (ulong)*puVar1;
            local_60 = (long *)*local_60;
          } while (*(ushort *)((long)local_60 + 0x21a) <= *puVar1);
        }
        local_60[local_50 + 1] = local_90;
        lVar11 = local_60[local_50 * 5 + 0xc];
        uVar10 = local_60[local_50 * 5 + 0xd];
        local_60[local_50 * 5 + 0xc] = CONCAT44(uStack_84,local_88);
        local_60[local_50 * 5 + 0xd] = local_80;
        local_48._0_4_ = SUB84(local_78,0);
        local_48._4_4_ = (undefined4)((ulong)local_78 >> 0x20);
        uStack_40._0_4_ = (undefined4)uStack_70;
        uStack_40._4_4_ = (undefined4)((ulong)uStack_70 >> 0x20);
        plVar2 = local_60 + local_50 * 5 + 0xe;
        *(undefined4 *)plVar2 = (undefined4)local_48;
        *(undefined4 *)((long)plVar2 + 4) = local_48._4_4_;
        *(undefined4 *)(plVar2 + 1) = (undefined4)uStack_40;
        *(undefined4 *)((long)plVar2 + 0xc) = uStack_40._4_4_;
        local_60[local_50 * 5 + 0x10] = local_68;
        _DAT_00715ee0 = _DAT_00715ee0 + -1;
        local_48 = puVar13;
        uStack_40 = uVar6;
        if (local_29 == '\x01') {
LAB_006bef6e:
          if (DAT_00715ed0 == (undefined8 *)0x0) {
                    /* try { // try from 006bf093 to 006bf0b8 has its CatchHandler @ 006bf0c0 */
                    /* WARNING: Subroutine does not return */
            FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_007110a8);
          }
          if (DAT_00715ed8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0065a970("assertion failed: self.height > 0",0x21,
                         &PTR_s__rustc_48a229ceaefd4985c50990b14_007107c0);
          }
          DAT_00715ed0 = (undefined8 *)DAT_00715ed0[0x44];
          DAT_00715ed8 = DAT_00715ed8 + -1;
          *DAT_00715ed0 = 0;
          (*(code *)PTR_free_00713af8)();
        }
      }
      if ((lVar11 != 0) && (uVar10 != 0)) {
        (*(code *)PTR_free_00713af8)(lVar11);
      }
      goto LAB_006befc6;
    }
LAB_006bed63:
    bVar18 = lVar11 == 0;
    lVar11 = lVar11 + -1;
    if (bVar18) goto LAB_006befc6;
    puVar13 = (undefined8 *)puVar13[uVar9 + 0x44];
    lVar14 = lVar14 + 1;
    uVar12 = (uint)(byte)((char)uVar12 + 7);
  } while( true );
}

