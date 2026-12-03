// FUN_00602dc0

undefined8 FUN_00602dc0(void)

{
  long lVar1;
  char cVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  bool bVar8;
  undefined1 auVar9 [16];
  int local_38;
  undefined4 uStack_34;
  undefined8 local_30;
  long local_28;
  
  FUN_006d1930(&local_38,&DAT_0017657c,0x17);
  lVar1 = CONCAT44(uStack_34,local_38);
  if (lVar1 == -1) {
    return 0;
  }
  FUN_0065a6a0(&local_38,local_30,local_28);
  if (local_38 == 1) {
    if (lVar1 < 1) {
      return 0;
    }
    (*(code *)PTR_free_00713af8)(local_30);
    return 0;
  }
  auVar9 = FUN_00212ad0(local_30,local_28);
  uVar4 = auVar9._8_8_;
  auVar9._0_8_ = auVar9._0_8_;
  bVar8 = true;
  if (uVar4 == 0) {
LAB_00602e47:
    bVar8 = true;
    lVar7 = local_28;
    goto LAB_00602f5f;
  }
  if (uVar4 == 1) {
    cVar2 = *auVar9._0_8_;
    if ((cVar2 == '+') || (cVar2 == '-')) goto LAB_00602e47;
  }
  else {
    cVar2 = *auVar9._0_8_;
  }
  if (cVar2 == '-') {
    if (uVar4 < 0x11) {
      if (uVar4 != 1) {
        uVar3 = 1;
        local_28 = 0;
        do {
          if (9 < (byte)auVar9._0_8_[uVar3] - 0x30) goto LAB_00602e47;
          local_28 = local_28 * 10 - (ulong)((byte)auVar9._0_8_[uVar3] - 0x30);
          uVar3 = uVar3 + 1;
          bVar8 = false;
          lVar7 = local_28;
        } while (uVar4 != uVar3);
        goto LAB_00602f5f;
      }
LAB_00602f15:
      local_28 = 0;
    }
    else {
      uVar3 = 1;
      local_28 = 0;
      do {
        auVar9 = SEXT816(local_28);
        local_28 = local_28 * 10;
        if (((SEXT816(local_28) != auVar9 * SEXT816(10)) ||
            (uVar5 = (byte)auVar9._0_8_[uVar3] - 0x30, 9 < uVar5)) ||
           (bVar8 = SBORROW8(local_28,(ulong)uVar5), local_28 = local_28 - (ulong)uVar5, bVar8))
        goto LAB_00602e47;
        uVar3 = uVar3 + 1;
      } while (uVar4 != uVar3);
    }
  }
  else {
    if (cVar2 == '+') {
      auVar9._8_8_ = uVar4 - 1;
      auVar9._0_8_ = auVar9._0_8_ + 1;
    }
    uVar4 = auVar9._8_8_;
    if (uVar4 < 0x10) {
      if (uVar4 == 0) goto LAB_00602f15;
      local_28 = 0;
      uVar3 = 0;
      do {
        uVar5 = *(byte *)(auVar9._0_8_ + uVar3) - 0x30;
        lVar7 = local_28;
        if (9 < uVar5) goto LAB_00602f5f;
        local_28 = (ulong)uVar5 + local_28 * 10;
        uVar3 = uVar3 + 1;
      } while (uVar4 != uVar3);
    }
    else {
      local_28 = 0;
      uVar3 = 0;
      do {
        lVar6 = local_28 * 10;
        lVar7 = lVar6;
        if (((SEXT816(lVar6) != SEXT816(local_28) * SEXT816(10)) ||
            (uVar5 = *(byte *)(auVar9._0_8_ + uVar3) - 0x30, 9 < uVar5)) ||
           (local_28 = lVar6 + (ulong)uVar5, lVar7 = local_28, SCARRY8(lVar6,(ulong)uVar5)))
        goto LAB_00602f5f;
        uVar3 = uVar3 + 1;
      } while (uVar4 != uVar3);
    }
  }
  bVar8 = false;
  lVar7 = local_28;
LAB_00602f5f:
  if (lVar1 != 0) {
    (*(code *)PTR_free_00713af8)(local_30);
  }
  if (bVar8 || lVar7 < 1) {
    return 0;
  }
  return 1;
}

