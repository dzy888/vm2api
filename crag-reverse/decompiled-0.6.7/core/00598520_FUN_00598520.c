// FUN_00598520

ulong FUN_00598520(int param_1,ulong param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  byte *pbVar13;
  undefined4 local_70;
  undefined2 local_6c;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  byte local_58 [24];
  ulong local_40;
  byte *local_38;
  
  iVar5 = (*(code *)PTR_setsid_00713c18)();
  if (-1 < iVar5) {
    if ((param_2 & 1) != 0) {
      iVar5 = (*(code *)PTR_ioctl_00713d20)(param_3,0x540e,0);
      if ((((iVar5 < 0) || (iVar5 = (*(code *)PTR_dup2_00713d28)(param_3,0), iVar5 < 0)) ||
          (iVar5 = (*(code *)PTR_dup2_00713d28)(param_3,1), iVar5 < 0)) ||
         (iVar5 = (*(code *)PTR_dup2_00713d28)(param_3,2), iVar5 < 0)) goto LAB_005985ba;
      if (2 < param_3) {
        (*(code *)PTR_close_00713b10)(param_3);
      }
    }
    iVar5 = (*(code *)PTR_prctl_00713bf8)(1,9);
    if (iVar5 == 0) {
      iVar5 = (*(code *)PTR_getppid_00713c20)();
      if (iVar5 != param_1) {
        if ((undefined **)PTR_PTR_00715df0 == &PTR_LAB_00704150) {
          return 0x2000000002;
        }
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
        return 0x2000000002;
      }
      uVar9 = (*(code *)PTR_getpid_00713c38)();
      puVar2 = PTR_write_00713ba8;
      puVar1 = PTR___errno_location_00713b48;
      local_58[0] = 0;
      local_58[1] = 0;
      local_58[2] = 0;
      local_58[3] = 0;
      local_58[4] = 0;
      local_58[5] = 0;
      local_58[6] = 0;
      local_58[7] = 0;
      local_58[8] = 0;
      local_58[9] = 0;
      local_58[10] = 0;
      local_58[0xb] = 0;
      local_58[0xc] = 0;
      local_58[0xd] = 0;
      local_58[0xe] = 0;
      local_58[0xf] = 0;
      local_58[0x10] = 0;
      local_58[0x11] = 0;
      local_58[0x12] = 0;
      local_58[0x13] = 0;
      local_58[0x14] = 0;
      local_58[0x15] = 0;
      local_58[0x16] = 0;
      local_58[0x17] = 10;
      local_64 = param_5;
      if ((int)uVar9 == 0) {
        local_58[0x16] = 0x30;
        uVar12 = 0x16;
      }
      else {
        uVar11 = 0x16;
        do {
          uVar12 = uVar11;
          if (0x17 < uVar12) {
                    /* WARNING: Subroutine does not return */
            FUN_006599f3(0xffffffffffffffff,0x18,&PTR_s_src_guard_rs_0070cd60);
          }
          uVar6 = (uint)uVar9;
          uVar11 = (uVar9 & 0xffffffff) / 10;
          local_58[uVar12] = (char)uVar9 + (char)uVar11 * -10 | 0x30;
          uVar9 = uVar11;
          uVar11 = uVar12 - 1;
        } while (9 < uVar6);
      }
      pbVar13 = local_58 + uVar12;
      uVar12 = 0x18 - uVar12;
      do {
        while( true ) {
          uVar9 = (*(code *)puVar2)(param_4,pbVar13,uVar12);
          uVar4 = local_64;
          puVar3 = PTR_poll_00713c40;
          if (-1 < (long)uVar9) break;
          piVar7 = (int *)(*(code *)puVar1)();
          lVar8 = (long)*piVar7;
          if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00704150) {
            PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
          }
          if (*piVar7 != 4) goto LAB_005985da;
        }
        if (uVar9 == 0) goto LAB_00598805;
        if (uVar12 < uVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(uVar9,uVar12,uVar12,&PTR_s_src_guard_rs_0070cd48);
        }
        pbVar13 = pbVar13 + uVar9;
        uVar12 = uVar12 - uVar9;
      } while (uVar12 != 0);
      local_6c = 0;
      local_70 = 0;
      local_40 = 0;
LAB_00598746:
      local_38 = local_58 + (local_40 - 0x18);
      lVar10 = 6 - local_40;
      do {
        local_60 = uVar4;
        local_5c = 1;
        iVar5 = (*(code *)puVar3)(&local_60,1,5000);
        if (-1 < iVar5) {
          if (iVar5 == 0) {
            uVar9 = 0x6e00000002;
            if ((undefined **)PTR_PTR_00715df0 == &PTR_LAB_00704150) {
              return 0x6e00000002;
            }
            goto LAB_0059883b;
          }
          lVar8 = (*(code *)PTR_read_00713b40)(uVar4,local_38,lVar10);
          if (-1 < lVar8) goto LAB_005987c8;
        }
        piVar7 = (int *)(*(code *)puVar1)();
        lVar8 = (long)*piVar7;
        if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00704150) {
          PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
        }
        if (*piVar7 != 4) goto LAB_005985da;
      } while( true );
    }
  }
LAB_005985ba:
  piVar7 = (int *)(*(code *)PTR___errno_location_00713b48)();
  lVar8 = (long)*piVar7;
  if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00704150) {
    PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
  }
LAB_005985da:
  return lVar8 << 0x20 | 2;
LAB_005987c8:
  if (lVar8 == 0) goto LAB_00598805;
  local_40 = local_40 + lVar8;
  if (5 < local_40) goto code_r0x005987df;
  goto LAB_00598746;
LAB_00598805:
  uVar9 = 0x2000000002;
  if ((undefined **)PTR_PTR_00715df0 == &PTR_LAB_00704150) {
    return 0x2000000002;
  }
  goto LAB_0059883b;
code_r0x005987df:
  if (CONCAT24(local_6c,local_70) == 0xa5944414552) {
    return 0;
  }
  uVar9 = 0x4700000002;
  if ((undefined **)PTR_PTR_00715df0 == &PTR_LAB_00704150) {
    return 0x4700000002;
  }
LAB_0059883b:
  PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
  return uVar9;
}

