// FUN_0022dee0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0022dee0(long *param_1,ulong param_2,ulong param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  long in_RAX;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long local_38;
  
  lVar6 = DAT_00711c70;
  if (param_3 == 0) {
    param_1[2] = _DAT_00711c68;
    param_1[3] = lVar6;
    lVar6 = _DAT_00711c60;
    *param_1 = (long)PTR_DAT_00711c58;
    param_1[1] = lVar6;
  }
  else {
    if (param_3 < 0xf) {
      uVar8 = 4;
      if (3 < param_3) {
        uVar8 = (ulong)((uint)param_3 & 8) + 8;
      }
    }
    else {
      if (param_3 >> 0x3d != 0) goto LAB_0022dfa4;
      uVar8 = (param_3 * 8) / 7 - 1;
      lVar6 = 0x3f;
      if (uVar8 != 0) {
        for (; uVar8 >> lVar6 == 0; lVar6 = lVar6 + -1) {
        }
      }
      uVar8 = (0xffffffffffffffffU >> (~(byte)lVar6 & 0x3f)) + 1;
    }
    auVar1._8_8_ = 0;
    auVar1._0_8_ = param_2;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar8;
    uVar4 = SUB168(auVar1 * auVar2,0);
    if ((SUB168(auVar1 * auVar2,8) != 0) || (0xfffffffffffffff0 < uVar4)) {
LAB_0022dfa4:
                    /* WARNING: Subroutine does not return */
      FUN_00658950("Hash table capacity overflow",0x39,
                   &PTR_s__rust_deps_hashbrown_0_17_1_src__0070ed50);
    }
    uVar5 = uVar4 + 0xf & 0xfffffffffffffff0;
    uVar4 = uVar8 + 0x10;
    uVar9 = uVar4 + uVar5;
    if (0x7ffffffffffffff0 < uVar9 || CARRY8(uVar4,uVar5)) goto LAB_0022dfa4;
    local_38 = in_RAX;
    if (uVar9 == 0) {
      lVar6 = 0x10;
    }
    else {
      if (uVar9 < 0x10) {
        local_38 = 0;
        iVar3 = (*(code *)PTR_posix_memalign_00713b28)(&local_38,0x10,uVar9);
        if (iVar3 != 0) goto LAB_0022e067;
        lVar6 = local_38;
      }
      else {
        lVar6 = (*(code *)PTR_malloc_00713ae0)(uVar9);
      }
      if (lVar6 == 0) {
LAB_0022e067:
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(0x10,uVar9);
      }
    }
    lVar7 = (uVar8 & 0xfffffffffffffff8) - (uVar8 >> 3);
    if (uVar8 < 9) {
      lVar7 = uVar8 - 1;
    }
    (*(code *)PTR_memset_00713b30)(lVar6 + uVar5,0xff,uVar4);
    *param_1 = lVar6 + uVar5;
    param_1[1] = uVar8 - 1;
    param_1[2] = lVar7;
    param_1[3] = 0;
  }
  return;
}

