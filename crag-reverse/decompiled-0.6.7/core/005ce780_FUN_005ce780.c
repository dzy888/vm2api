// FUN_005ce780

void FUN_005ce780(long *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long extraout_RDX;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  undefined8 *local_b8;
  undefined1 *local_b0;
  undefined1 *local_a8;
  undefined1 *local_a0;
  undefined1 local_98 [16];
  undefined8 local_88;
  undefined1 local_80 [16];
  long local_70;
  char local_68;
  undefined7 uStack_67;
  long local_60;
  long local_58;
  ulong local_48;
  undefined1 local_40 [16];
  
  local_40 = FUN_00212ad0(param_2,param_3);
  puVar3 = PTR_memcmp_00713af0;
  if (local_40._8_8_ == 0) {
    return;
  }
  lVar7 = *param_1;
  auVar2 = local_40;
  if (lVar7 != 0) {
    local_70 = param_1[1];
    while( true ) {
      local_48 = (ulong)*(ushort *)(lVar7 + 0x272);
      lVar11 = (ulong)((uint)*(ushort *)(lVar7 + 0x272) * 8) * 3;
      uVar13 = 0xffffffffffffffff;
      lVar6 = lVar7 + 0x168;
      local_80 = auVar2;
      do {
        if (lVar11 == 0) {
          uVar13 = local_48;
          auVar2 = local_80;
          goto LAB_005ce888;
        }
        uVar9 = *(ulong *)(lVar6 + 0x10);
        lVar10 = uVar9 - 0xb;
        if (10 < uVar9) {
          uVar9 = 0xb;
        }
        iVar5 = (*(code *)puVar3)(&DAT_0016cafa,*(undefined8 *)(lVar6 + 8),uVar9);
        lVar10 = -lVar10;
        if (iVar5 != 0) {
          lVar10 = (long)iVar5;
        }
        uVar13 = uVar13 + 1;
        lVar11 = lVar11 + -0x18;
        lVar6 = lVar6 + 0x18;
      } while ((char)((0 < lVar10) - (lVar10 < 0)) == '\x01');
      auVar2 = local_80;
      if (0 < lVar10 == lVar10 < 0) break;
LAB_005ce888:
      if (local_70 == 0) goto LAB_005ce9ae;
      lVar7 = *(long *)(lVar7 + 0x278 + uVar13 * 8);
      local_70 = local_70 + -1;
    }
    if (*(char *)(lVar7 + uVar13 * 0x20) == '\x03') {
      lVar7 = lVar7 + uVar13 * 0x20;
      uVar1 = *(undefined8 *)(lVar7 + 0x10);
      uVar12 = *(undefined8 *)(lVar7 + 0x18);
      FUN_00212ad0(uVar1,uVar12);
      auVar2 = local_80;
      if (extraout_RDX != 0) {
        cVar4 = FUN_0064c760(local_80._0_8_,local_80._8_8_,uVar1,uVar12);
        if (cVar4 != '\0') {
          return;
        }
        local_98 = FUN_00212ad0(uVar1,uVar12);
        local_b8 = (undefined8 *)local_98;
        local_b0 = &LAB_0062ad60;
        local_a8 = local_40;
        local_a0 = &LAB_0062ad60;
        FUN_00651c70(&local_68,&DAT_00164058,&local_b8);
        lVar7 = CONCAT71(uStack_67,local_68);
        puVar8 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xb);
        if (puVar8 == (undefined8 *)0x0) {
                    /* try { // try from 005cea96 to 005ceaa4 has its CatchHandler @ 005ceaa7 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,0xb);
        }
        *puVar8 = 0x7470697263736564;
        *(undefined4 *)((long)puVar8 + 7) = 0x6e6f6974;
        local_98._0_8_ = 0xb;
        local_88 = 0xb;
        local_a8 = (undefined1 *)local_60;
        local_b0 = (undefined1 *)lVar7;
        local_98._8_8_ = puVar8;
        goto LAB_005cea38;
      }
    }
  }
LAB_005ce9ae:
  local_80 = auVar2;
  local_98._8_8_ = (*(code *)PTR_malloc_00713ae0)(0xb);
  uVar1 = local_80._8_8_;
  if ((undefined8 *)local_98._8_8_ == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0xb);
  }
  *(undefined8 *)local_98._8_8_ = 0x7470697263736564;
  *(undefined4 *)(local_98._8_8_ + 7) = 0x6e6f6974;
  local_98._0_8_ = 0xb;
  local_88 = 0xb;
  if ((long)local_80._8_8_ < 0) {
    uVar12 = 0;
  }
  else {
    local_a8 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(local_80._8_8_);
    if (local_a8 != (undefined1 *)0x0) {
      (*(code *)PTR_memcpy_00713ae8)(local_a8,local_80._0_8_,uVar1);
      local_b0 = (undefined1 *)uVar1;
      local_58 = uVar1;
LAB_005cea38:
      local_b8 = (undefined8 *)CONCAT71(local_b8._1_7_,3);
      local_a0 = (undefined1 *)local_58;
      FUN_00553560(&local_68,param_1,local_98,&local_b8);
      if (local_68 == -1) {
        return;
      }
      FUN_00281130(&local_68);
      return;
    }
    uVar12 = 1;
  }
                    /* try { // try from 005ce9ff to 005cea06 has its CatchHandler @ 005ceab4 */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(uVar12,uVar1);
}

