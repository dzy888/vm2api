// FUN_006cbb90

void FUN_006cbb90(undefined8 *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  bool bVar3;
  char cVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  char *pcVar14;
  int local_a8 [2];
  long local_a0;
  long local_98;
  int local_90 [2];
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  undefined8 local_58;
  long local_50;
  undefined8 local_48;
  undefined1 local_40;
  byte local_38;
  char cStack_37;
  
  uVar5 = (*(code *)PTR_gnu_get_libc_version_00713fa0)();
  uVar6 = (*(code *)PTR_strlen_00713b98)(uVar5);
  FUN_0065a6a0(local_a8,uVar5,uVar6);
  if (local_a8[0] == 1) {
    *param_1 = 0;
    return;
  }
  local_78 = 0;
  local_70 = local_98;
  local_68 = local_a0;
  local_60 = local_98;
  local_58 = 0;
  local_50 = local_98;
  local_48 = 0x2e0000002e;
  local_40 = 1;
  local_38 = 1;
  cStack_37 = '\0';
  FUN_006b9a50();
  lVar11 = local_68;
  if (local_90[0] == 1) {
    uVar10 = local_88 - local_78;
joined_r0x006cbca4:
    bVar3 = true;
    if (uVar10 != 0) {
      pcVar14 = (char *)(local_a0 + local_78);
      bVar3 = true;
      if (uVar10 == 1) {
        cVar4 = *pcVar14;
        if ((cVar4 == '+') || (cVar4 == '-')) goto LAB_006cbcab;
      }
      else {
        cVar4 = *pcVar14;
      }
      uVar12 = (ulong)(cVar4 == '+');
      if (uVar10 - uVar12 < 0x11) {
        if (uVar10 == uVar12) {
          uVar5 = 0;
          bVar3 = false;
        }
        else {
          uVar5 = 0;
          lVar7 = 0;
          do {
            if (9 < (byte)pcVar14[lVar7 + uVar12] - 0x30) goto LAB_006cbcab;
            uVar5 = (ulong)((byte)pcVar14[lVar7 + uVar12] - 0x30) + uVar5 * 10;
            lVar7 = lVar7 + 1;
          } while (lVar7 != uVar10 + -uVar12);
LAB_006cbd87:
          bVar3 = false;
        }
      }
      else {
        uVar5 = 0;
        lVar7 = 0;
        while( true ) {
          if (lVar7 == uVar10 + -uVar12) goto LAB_006cbd87;
          auVar1._8_8_ = 0;
          auVar1._0_8_ = uVar5;
          uVar9 = SUB168(auVar1 * ZEXT816(10),0);
          if (SUB168(auVar1 * ZEXT816(10),8) != 0) break;
          uVar13 = (byte)pcVar14[lVar7 + uVar12] - 0x30;
          uVar5 = uVar9 + uVar13;
          if ((9 < uVar13) || (lVar7 = lVar7 + 1, CARRY8(uVar9,(ulong)uVar13))) break;
        }
      }
    }
  }
  else {
    local_80 = local_78;
    if (cStack_37 == '\0') {
      cStack_37 = '\x01';
      uVar10 = local_70 - local_78;
      local_a0 = local_68;
      if ((uVar10 != 0 | local_38) == 1) goto joined_r0x006cbca4;
    }
    bVar3 = true;
  }
LAB_006cbcab:
  local_78 = local_80;
  if ((local_48._4_4_ != -1) && (cStack_37 == '\0')) {
    FUN_006b9a50(local_90);
    if (local_90[0] == 1) {
      uVar10 = local_88 - local_78;
      local_68 = lVar11;
    }
    else if ((cStack_37 != '\0') || (uVar10 = local_70 - local_78, (uVar10 != 0 | local_38) != 1))
    goto LAB_006cbcb7;
    if (uVar10 == 0) {
      uVar6 = 0;
      goto LAB_006cbcb9;
    }
    pcVar14 = (char *)(local_68 + local_78);
    if (uVar10 == 1) {
      cVar4 = *pcVar14;
      uVar6 = 0;
      if ((cVar4 == '+') || (cVar4 == '-')) goto LAB_006cbcb9;
    }
    else {
      cVar4 = *pcVar14;
    }
    uVar12 = (ulong)(cVar4 == '+');
    if (0x10 < uVar10 - uVar12) {
      uVar6 = 0;
      lVar11 = 0;
      uVar9 = 0;
      while( true ) {
        if (lVar11 == uVar10 + -uVar12) goto LAB_006cbecf;
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar9;
        uVar8 = SUB168(auVar2 * ZEXT816(10),0);
        if (SUB168(auVar2 * ZEXT816(10),8) != 0) break;
        uVar13 = (byte)pcVar14[lVar11 + uVar12] - 0x30;
        uVar9 = uVar8 + uVar13;
        if ((9 < uVar13) || (lVar11 = lVar11 + 1, CARRY8(uVar8,(ulong)uVar13))) break;
      }
      goto LAB_006cbcb9;
    }
    if (uVar10 == uVar12) {
      uVar9 = 0;
    }
    else {
      uVar6 = 0;
      lVar11 = 0;
      uVar9 = 0;
      do {
        if (9 < (byte)pcVar14[lVar11 + uVar12] - 0x30) goto LAB_006cbcb9;
        uVar9 = (ulong)((byte)pcVar14[lVar11 + uVar12] - 0x30) + uVar9 * 10;
        lVar11 = lVar11 + 1;
      } while (lVar11 != uVar10 + -uVar12);
    }
LAB_006cbecf:
    if (!bVar3) {
      param_1[1] = uVar5;
      param_1[2] = uVar9;
      uVar6 = 1;
      goto LAB_006cbcb9;
    }
  }
LAB_006cbcb7:
  uVar6 = 0;
LAB_006cbcb9:
  *param_1 = uVar6;
  return;
}

