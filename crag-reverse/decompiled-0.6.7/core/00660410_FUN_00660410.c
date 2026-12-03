// FUN_00660410

undefined1
FUN_00660410(undefined8 *param_1,ulong param_2,uint param_3,ulong param_4,undefined8 param_5,
            long param_6,char *param_7,long param_8)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  code *pcVar4;
  short sVar5;
  short sVar6;
  bool bVar7;
  char cVar8;
  undefined1 uVar9;
  byte bVar10;
  ushort uVar11;
  uint uVar12;
  ulong uVar13;
  ushort uVar14;
  uint uVar15;
  ulong uVar16;
  int iVar17;
  long lVar18;
  ulong uVar19;
  ushort uVar20;
  uint uVar21;
  ulong uVar22;
  ulong uVar23;
  undefined8 *local_d0;
  undefined8 *local_c8;
  ulong *local_c0;
  undefined8 *local_b8;
  ulong *local_b0;
  char **local_a8;
  undefined8 local_a0;
  ulong local_98;
  char *local_90;
  long local_88;
  undefined8 local_80;
  long local_78;
  ulong local_70;
  undefined8 *local_68;
  ulong local_60;
  ulong local_58;
  ulong local_50;
  undefined4 local_44;
  undefined8 local_40;
  byte local_38;
  
  local_90 = param_7;
  local_88 = param_8;
  local_40 = 0x3030303030303030;
  local_38 = 0x30;
  uVar1 = *(uint *)(param_1 + 2);
  local_80 = param_5;
  local_78 = param_6;
  if (param_3 == 0) {
    uVar19 = (ulong)*(ushort *)((long)param_1 + 0x16);
    uVar16 = 0;
LAB_0066075a:
    local_50 = uVar16;
  }
  else {
    uVar19 = (ulong)*(ushort *)((long)param_1 + 0x16);
    uVar16 = (ulong)*(ushort *)((long)param_1 + 0x16);
    local_50 = 9;
    if ((uVar1 & 0x10000000) != 0) {
      local_50 = uVar16;
    }
    uVar15 = (uint)param_4;
    if (local_50 != 0) {
      uVar23 = (ulong)param_3 % (param_4 & 0xffffffff);
      uVar12 = (uint)uVar23;
      cVar8 = (char)((ulong)param_3 / (param_4 & 0xffffffff)) + '0';
      local_40 = CONCAT71(0x30303030303030,cVar8);
      if (uVar12 == 0) {
        uVar16 = 1;
      }
      else {
        uVar13 = param_4 & 0xffffffff;
        uVar22 = uVar13 / 10;
        uVar21 = (uint)uVar22;
        iVar17 = (int)local_50;
        if (iVar17 == 1) {
LAB_006605f3:
          if ((uVar12 < uVar21 * 5) ||
             ((uVar23 = uVar16, uVar12 == uVar21 * 5 &&
              ((*(byte *)((long)&local_44 + local_50 + 3) & 1) == 0)))) {
          }
          else {
            do {
              uVar13 = uVar23 - 1;
              bVar10 = *(byte *)((long)&local_44 + uVar23 + 3);
              cVar8 = bVar10 + 1;
              if (0x38 < bVar10) {
                cVar8 = '0';
              }
              *(char *)((long)&local_44 + uVar23 + 3) = cVar8;
            } while ((0x38 < bVar10) && (uVar23 = uVar13, uVar13 != 0));
            if (0x38 < bVar10) goto LAB_006606b9;
          }
          goto LAB_0066075e;
        }
        if (uVar15 < 10) {
LAB_006609d0:
          FUN_0065ccf0(&PTR_s__rustc_48a229ceaefd4985c50990b14_0070ec18);
          pcVar4 = (code *)swi(3);
          uVar9 = (*pcVar4)();
          return uVar9;
        }
        uVar3 = uVar23 % uVar22;
        uVar12 = (uint)uVar3;
        local_40._0_2_ = CONCAT11((char)(uVar23 / uVar22) + '0',cVar8);
        local_40 = CONCAT62(0x303030303030,(undefined2)local_40);
        if (uVar12 == 0) {
          uVar16 = 2;
        }
        else {
          uVar23 = uVar13 / 100;
          uVar21 = (uint)uVar23;
          if (iVar17 == 2) goto LAB_006605f3;
          if (uVar15 < 100) goto LAB_006609d0;
          uVar22 = uVar3 % uVar23;
          uVar12 = (uint)uVar22;
          local_40._0_3_ = CONCAT12((char)(uVar3 / uVar23) + '0',(undefined2)local_40);
          local_40 = CONCAT53(0x3030303030,(undefined3)local_40);
          if (uVar12 == 0) {
            uVar16 = 3;
          }
          else {
            uVar23 = uVar13 / 1000;
            uVar21 = (uint)uVar23;
            if (iVar17 == 3) goto LAB_006605f3;
            if (uVar15 < 1000) goto LAB_006609d0;
            uVar3 = uVar22 % uVar23;
            uVar12 = (uint)uVar3;
            local_40._0_4_ = CONCAT13((char)(uVar22 / uVar23) + '0',(undefined3)local_40);
            local_40 = CONCAT44(0x30303030,(undefined4)local_40);
            if (uVar12 == 0) {
              uVar16 = 4;
            }
            else {
              uVar23 = uVar13 / 10000;
              uVar21 = (uint)uVar23;
              if (iVar17 == 4) goto LAB_006605f3;
              if (uVar15 < 10000) goto LAB_006609d0;
              uVar12 = (uint)(uVar3 % uVar23);
              local_40._0_5_ = CONCAT14((char)(uVar3 / uVar23) + '0',(undefined4)local_40);
              local_40 = CONCAT35(0x303030,(undefined5)local_40);
              if (uVar12 == 0) {
                uVar16 = 5;
              }
              else {
                uVar22 = param_4 >> 5 & 0x7ffffff;
                uVar21 = (uint)(uVar22 / 0xc35);
                if (iVar17 == 5) goto LAB_006605f3;
                if (uVar15 < 100000) goto LAB_006609d0;
                uVar20 = (ushort)(uVar22 / 0xc35);
                uVar14 = (ushort)(uVar3 % uVar23);
                uVar12 = (uint)uVar14 % (uint)uVar20;
                uVar11 = (ushort)uVar12;
                local_40._0_6_ = CONCAT15((char)(uVar14 / uVar20) + '0',(undefined5)local_40);
                local_40 = CONCAT26(0x3030,(undefined6)local_40);
                if (uVar11 == 0) {
                  uVar16 = 6;
                }
                else {
                  uVar21 = (uint)(uVar13 / 1000000);
                  if (iVar17 == 6) {
LAB_006605f0:
                    uVar12 = (uint)uVar11;
                    goto LAB_006605f3;
                  }
                  if (uVar15 < 1000000) goto LAB_006609d0;
                  uVar21 = (uint)(ushort)(uVar13 / 1000000);
                  uVar11 = (ushort)(uVar12 % uVar21);
                  local_40._0_7_ = CONCAT16((char)(uVar12 / uVar21) + '0',(undefined6)local_40);
                  local_40 = CONCAT17(0x30,(undefined7)local_40);
                  if (uVar11 == 0) {
                    uVar16 = 7;
                  }
                  else {
                    uVar21 = (uint)(uVar13 / 10000000);
                    if (iVar17 == 7) goto LAB_006605f0;
                    if (uVar15 < 10000000) goto LAB_006609d0;
                    uVar14 = (ushort)(byte)(uVar13 / 10000000);
                    bVar10 = (byte)((uVar11 & 0xff) % uVar14);
                    local_40 = CONCAT17((char)((uVar11 & 0xff) / uVar14) + '0',(undefined7)local_40)
                    ;
                    if (bVar10 == 0) {
                      uVar16 = 8;
                    }
                    else {
                      if (iVar17 == 8) {
                        uVar12 = (uint)bVar10;
                        uVar21 = (uint)(99999999 < uVar15);
                        goto LAB_006605f3;
                      }
                      if (uVar15 < 100000000) goto LAB_006609d0;
                      local_38 = bVar10 | 0x30;
                      uVar16 = 9;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0066075a;
    }
    local_50 = 0;
    if (param_3 < uVar15 * 5) {
      uVar16 = 0;
    }
    else if ((param_2 & 1) != 0 || param_3 != uVar15 * 5) {
LAB_006606b9:
      if (param_2 == 0xffffffffffffffff) {
        local_a0 = 0;
        bVar7 = false;
        goto LAB_0066076c;
      }
      param_2 = param_2 + 1;
    }
  }
LAB_0066075e:
  bVar7 = true;
  local_a0 = 1;
  local_98 = param_2;
LAB_0066076c:
  uVar15 = 9;
  if ((ushort)uVar19 < 9) {
    uVar15 = (uint)uVar19;
  }
  local_70 = (ulong)uVar15;
  if ((uVar1 & 0x10000000) == 0) {
    local_70 = uVar16;
  }
  local_d0 = &local_a0;
  local_c8 = &local_80;
  local_c0 = &local_70;
  local_b8 = &local_40;
  local_b0 = &local_50;
  local_a8 = &local_90;
  if ((uVar1 & 0x8000000) != 0) {
    local_58 = (ulong)*(ushort *)((long)param_1 + 0x14);
    uVar23 = (ulong)(-0x41 < *param_7);
    if ((param_8 != 1) && (uVar23 = uVar23 + (-0x41 < param_7[1]), param_8 != 2)) {
      uVar23 = uVar23 + (-0x41 < param_7[2]);
    }
    uVar13 = 0x14;
    if (bVar7) {
      if (param_2 == 0) {
        uVar13 = 1;
      }
      else {
        uVar15 = 10;
        uVar13 = param_2 / 10000000000;
        if (param_2 >> 10 < 0x9502f9) {
          uVar15 = 0;
          uVar13 = param_2;
        }
        if (99999 < uVar13) {
          uVar13 = uVar13 / 100000;
          uVar15 = uVar15 | 5;
        }
        iVar17 = (int)uVar13;
        uVar13 = (ulong)(((iVar17 + 0x7d8f0U & iVar17 + 0xdfc18U ^
                          iVar17 + 0x7ff9cU & iVar17 + 0x5fff6U) >> 0x11) + uVar15 + 1);
      }
    }
    if ((uVar1 & 0x10000000) == 0) {
      uVar19 = uVar16;
    }
    lVar18 = uVar19 + 1;
    if (local_70 == 0) {
      lVar18 = 0;
    }
    uVar19 = lVar18 + uVar23 + param_6 + uVar13;
    if (uVar19 < local_58) {
      local_44 = (uint)*(ushort *)((long)param_1 + 0x14) - (int)uVar19;
      switch(uVar1 >> 0x1d & 3) {
      default:
        local_60 = 0;
        break;
      case 1:
        local_60 = (ulong)local_44;
        break;
      case 2:
        local_60 = ((ulong)local_44 & 0xffff) >> 1;
      }
      uVar2 = *param_1;
      lVar18 = param_1[1];
      uVar15 = (int)local_60 + 1;
      local_68 = param_1;
      while (uVar14 = (short)uVar15 - 1, uVar15 = (uint)uVar14, uVar14 != 0) {
        cVar8 = (**(code **)(lVar18 + 0x20))(uVar2,uVar1 & 0x1fffff);
        if (cVar8 != '\0') {
          return true;
        }
      }
      cVar8 = FUN_006609e0(&local_d0,local_68);
      if (cVar8 != '\0') {
        return true;
      }
      local_44 = local_44 - (int)local_60;
      sVar5 = (short)local_60;
      sVar6 = (short)local_58;
      iVar17 = 0xffff;
      do {
        if ((short)(((sVar5 + (short)uVar19) - sVar6) + (short)iVar17) == -1) {
          iVar17 = local_44;
          break;
        }
        cVar8 = (**(code **)(lVar18 + 0x20))(uVar2,uVar1 & 0x1fffff);
        iVar17 = iVar17 + 1;
      } while (cVar8 == '\0');
      return (ushort)iVar17 < (ushort)local_44;
    }
  }
  uVar9 = FUN_006609e0(&local_d0,param_1);
  return uVar9;
}

