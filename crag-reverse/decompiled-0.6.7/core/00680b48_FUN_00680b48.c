// FUN_00680b48

uint FUN_00680b48(long *param_1)

{
  byte bVar1;
  ulong uVar2;
  byte *pbVar3;
  uint uVar4;
  long lVar5;
  byte *pbVar6;
  uint uVar7;
  long lVar8;
  byte **local_78;
  code *local_70;
  byte **local_68;
  undefined1 *local_60;
  undefined8 *local_58;
  undefined1 *local_50;
  undefined8 local_48;
  byte *local_40;
  long local_38;
  byte *local_30;
  long local_28;
  byte local_1c;
  byte local_1b [3];
  
  uVar2 = param_1[4];
  lVar5 = param_1[1] - uVar2;
  if ((ulong)param_1[1] < uVar2) {
    return 0xfffffffe;
  }
  pbVar6 = (byte *)*param_1;
  *param_1 = (long)(pbVar6 + uVar2);
  param_1[1] = lVar5;
  if (uVar2 != 2) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018dbc2,0x28,&PTR_s__rust_deps_rustc_demangle_0_1_27_0070fd38);
  }
  bVar1 = *pbVar6;
  uVar7 = bVar1 - 0x30;
  if (0x39 < bVar1) {
    uVar7 = (bVar1 - 0x41 & 0xffffffdf) + 10;
  }
  if (uVar7 < 0x10) {
    bVar1 = pbVar6[1];
    uVar4 = bVar1 - 0x30;
    if (0x39 < bVar1) {
      uVar4 = (bVar1 - 0x41 & 0xffffffdf) + 10;
    }
    if (uVar4 < 0x10) {
      local_1c = (byte)uVar4 | (char)uVar7 << 4;
      if ((char)local_1c < '\0') {
        if (local_1c < 0xc0) {
          return 0xffffffff;
        }
        local_28 = 2;
        if (((0xdf < local_1c) && (local_28 = 3, 0xef < local_1c)) &&
           (local_28 = 4, 0xf7 < local_1c)) {
          return 0xffffffff;
        }
        pbVar3 = local_1b;
        local_1b[0] = 0;
        local_1b[1] = 0;
        local_1b[2] = 0;
        lVar8 = 0;
        pbVar6 = pbVar6 + 2;
        do {
          local_30 = &local_1c;
          if ((ulong)(lVar5 + lVar8) < 2) {
            return 0xffffffff;
          }
          *param_1 = (long)(pbVar6 + 2);
          param_1[1] = lVar5 + lVar8 + -2;
          bVar1 = *pbVar6;
          uVar7 = bVar1 - 0x30;
          if (0x39 < bVar1) {
            uVar7 = (bVar1 - 0x41 & 0xffffffdf) + 10;
          }
          if (0xf < uVar7) goto LAB_00680d94;
          bVar1 = pbVar6[1];
          uVar4 = bVar1 - 0x30;
          if (0x39 < bVar1) {
            uVar4 = (bVar1 - 0x41 & 0xffffffdf) + 10;
          }
          if (0xf < uVar4) goto LAB_00680d94;
          *pbVar3 = (byte)uVar4 | (char)uVar7 << 4;
          lVar8 = lVar8 + -2;
          pbVar3 = pbVar3 + 1;
          pbVar6 = pbVar6 + 2;
        } while (local_28 * 2 + -2 + lVar8 != 0);
      }
      else {
        local_1b[0] = 0;
        local_1b[1] = 0;
        local_1b[2] = 0;
        local_28 = 1;
      }
      local_30 = &local_1c;
      FUN_0065a6a0(&local_78,local_30,local_28);
      if ((char)local_78 != '\0') {
        return 0xffffffff;
      }
      local_40 = (byte *)local_70;
      local_38 = (long)local_68;
      if (local_68 != (byte **)0x0) {
        bVar1 = (byte)*local_70;
        uVar7 = (uint)bVar1;
        if ((char)bVar1 < '\0') {
          uVar4 = bVar1 & 0x1f;
          if (bVar1 < 0xe0) {
            pbVar6 = (byte *)(local_70 + 2);
            uVar7 = uVar4 << 6 | (byte)local_70[1] & 0x3f;
          }
          else {
            uVar7 = (byte)local_70[2] & 0x3f | ((byte)local_70[1] & 0x3f) << 6;
            if (bVar1 < 0xf0) {
              pbVar6 = (byte *)(local_70 + 3);
              uVar7 = uVar7 | uVar4 << 0xc;
            }
            else {
              pbVar6 = (byte *)(local_70 + 4);
              uVar7 = (byte)local_70[3] & 0x3f | uVar7 << 6 | (bVar1 & 7) << 0x12;
            }
          }
        }
        else {
          pbVar6 = (byte *)(local_70 + 1);
        }
        if ((code *)pbVar6 == local_70 + (long)local_68) {
          return uVar7;
        }
      }
      local_48 = FUN_006810f2();
      local_58 = &local_48;
      local_78 = &local_30;
      local_70 = FUN_00681123;
      local_68 = &local_40;
      local_60 = &LAB_006811c8;
      local_50 = &LAB_00659a30;
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_00165f51,&local_78,&PTR_s__rust_deps_rustc_demangle_0_1_27_0070fd20);
    }
  }
LAB_00680d94:
                    /* WARNING: Subroutine does not return */
  FUN_0065c8e0(&PTR_s__rust_deps_rustc_demangle_0_1_27_0070fd50);
}

