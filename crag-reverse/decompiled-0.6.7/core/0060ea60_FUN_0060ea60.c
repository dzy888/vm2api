// FUN_0060ea60

undefined8 FUN_0060ea60(long param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  char cVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined1 auVar15 [16];
  long local_e0;
  ulong local_d8;
  undefined1 local_d0 [16];
  undefined8 local_c0;
  ulong local_b8;
  undefined8 local_b0;
  undefined1 local_a8;
  undefined2 local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  undefined8 local_78;
  long local_70;
  undefined8 local_68;
  undefined1 local_60;
  byte local_58;
  char cStack_57;
  char local_50 [8];
  ulong local_48;
  ulong local_40;
  long local_38;
  
  local_d0._0_8_ = 0;
  local_b8._0_1_ = 1;
  local_c0 = 0x5400000054;
  local_e0 = param_1;
  local_d8 = param_2;
  local_d0._8_8_ = param_2;
  FUN_006367b0(&local_98,&local_e0);
  if ((int)local_98 != 1) {
    local_d0._0_8_ = 0;
    local_b8._0_1_ = 1;
    local_c0 = 0x7400000074;
    local_e0 = param_1;
    local_d8 = param_2;
    local_d0._8_8_ = param_2;
    FUN_006367b0(&local_98,&local_e0);
    if ((int)local_98 != 1) {
      return 0;
    }
  }
  lVar6 = local_88;
  local_98 = 0;
  local_80 = local_90;
  local_78 = 0;
  local_70 = local_90;
  local_68 = 0x2d0000002d;
  local_60 = 1;
  local_58 = 1;
  cStack_57 = '\0';
  local_88 = param_1;
  FUN_006367b0(&local_e0,&local_88);
  lVar12 = local_88;
  if ((int)local_e0 == 1) {
    uVar4 = local_d8 - local_98;
    lVar14 = local_d0._0_8_;
    lVar11 = param_1;
  }
  else {
    if (cStack_57 != '\0') {
      return 0;
    }
    cStack_57 = '\x01';
    uVar4 = local_90 - local_98;
    lVar14 = local_98;
    lVar11 = local_88;
    if ((uVar4 != 0 | local_58) != 1) {
      return 0;
    }
  }
  if (uVar4 == 0) {
    return 0;
  }
  pcVar7 = (char *)(local_98 + lVar11);
  if (uVar4 == 1) {
    cVar8 = *pcVar7;
    if (cVar8 == '+') {
      return 0;
    }
    if (cVar8 == '-') {
      return 0;
    }
    if (cVar8 != '-') goto LAB_0060ebc6;
LAB_0060ec78:
    if (uVar4 < 0x11) {
      if (uVar4 == 1) {
        lVar11 = 0;
      }
      else {
        uVar10 = 1;
        lVar11 = 0;
        do {
          if (9 < (byte)pcVar7[uVar10] - 0x30) {
            return 0;
          }
          lVar11 = lVar11 * 10 - (ulong)((byte)pcVar7[uVar10] - 0x30);
          uVar10 = uVar10 + 1;
        } while (uVar4 != uVar10);
      }
    }
    else {
      uVar10 = 1;
      lVar11 = 0;
      do {
        lVar5 = lVar11 * 10;
        if (SEXT816(lVar5) != SEXT816(lVar11) * SEXT816(10)) {
          return 0;
        }
        uVar9 = (byte)pcVar7[uVar10] - 0x30;
        if (9 < uVar9) {
          return 0;
        }
        lVar11 = lVar5 - (ulong)uVar9;
        if (SBORROW8(lVar5,(ulong)uVar9)) {
          return 0;
        }
        uVar10 = uVar10 + 1;
      } while (uVar4 != uVar10);
    }
  }
  else {
    cVar8 = *pcVar7;
    if (cVar8 == '-') goto LAB_0060ec78;
LAB_0060ebc6:
    if (cVar8 == '+') {
      pcVar7 = pcVar7 + 1;
      uVar4 = uVar4 - 1;
    }
    lVar11 = 0;
    if (uVar4 < 0x10) {
      if (uVar4 != 0) {
        uVar10 = 0;
        do {
          if (9 < (byte)pcVar7[uVar10] - 0x30) {
            return 0;
          }
          lVar11 = (ulong)((byte)pcVar7[uVar10] - 0x30) + lVar11 * 10;
          uVar10 = uVar10 + 1;
        } while (uVar4 != uVar10);
      }
    }
    else {
      uVar10 = 0;
      do {
        lVar5 = lVar11 * 10;
        if (SEXT816(lVar5) != SEXT816(lVar11) * SEXT816(10)) {
          return 0;
        }
        uVar9 = (byte)pcVar7[uVar10] - 0x30;
        if (9 < uVar9) {
          return 0;
        }
        lVar11 = lVar5 + (ulong)uVar9;
        if (SCARRY8(lVar5,(ulong)uVar9)) {
          return 0;
        }
        uVar10 = uVar10 + 1;
      } while (uVar4 != uVar10);
    }
  }
  if (cStack_57 != '\0') {
    return 0;
  }
  local_98 = lVar14;
  FUN_006367b0(&local_e0,&local_88);
  lVar14 = local_88;
  if ((int)local_e0 == 1) {
    uVar4 = local_d8 - local_98;
    lVar5 = local_d0._0_8_;
  }
  else {
    if (cStack_57 != '\0') {
      return 0;
    }
    cStack_57 = '\x01';
    uVar4 = local_90 - local_98;
    lVar5 = local_98;
    lVar12 = local_88;
    if ((uVar4 != 0 | local_58) != 1) {
      return 0;
    }
  }
  if (uVar4 != 0) {
    pcVar7 = (char *)(lVar12 + local_98);
    if (uVar4 == 1) {
      cVar8 = *pcVar7;
      if (cVar8 == '+') {
        return 0;
      }
      if (cVar8 == '-') {
        return 0;
      }
    }
    else {
      cVar8 = *pcVar7;
    }
    if (cVar8 == '-') {
      if (uVar4 < 0x11) {
        if (uVar4 == 1) {
          lVar12 = 0;
        }
        else {
          uVar10 = 1;
          lVar12 = 0;
          do {
            if (9 < (byte)pcVar7[uVar10] - 0x30) {
              return 0;
            }
            lVar12 = lVar12 * 10 - (ulong)((byte)pcVar7[uVar10] - 0x30);
            uVar10 = uVar10 + 1;
          } while (uVar4 != uVar10);
        }
      }
      else {
        uVar10 = 1;
        lVar12 = 0;
        do {
          lVar13 = lVar12 * 10;
          if (SEXT816(lVar13) != SEXT816(lVar12) * SEXT816(10)) {
            return 0;
          }
          uVar9 = (byte)pcVar7[uVar10] - 0x30;
          if (9 < uVar9) {
            return 0;
          }
          lVar12 = lVar13 - (ulong)uVar9;
          if (SBORROW8(lVar13,(ulong)uVar9)) {
            return 0;
          }
          uVar10 = uVar10 + 1;
        } while (uVar4 != uVar10);
      }
    }
    else {
      if (cVar8 == '+') {
        pcVar7 = pcVar7 + 1;
        uVar4 = uVar4 - 1;
      }
      lVar12 = 0;
      if (uVar4 < 0x10) {
        if (uVar4 != 0) {
          uVar10 = 0;
          do {
            if (9 < (byte)pcVar7[uVar10] - 0x30) {
              return 0;
            }
            lVar12 = (ulong)((byte)pcVar7[uVar10] - 0x30) + lVar12 * 10;
            uVar10 = uVar10 + 1;
          } while (uVar4 != uVar10);
        }
      }
      else {
        uVar10 = 0;
        do {
          lVar13 = lVar12 * 10;
          if (SEXT816(lVar13) != SEXT816(lVar12) * SEXT816(10)) {
            return 0;
          }
          uVar9 = (byte)pcVar7[uVar10] - 0x30;
          if (9 < uVar9) {
            return 0;
          }
          lVar12 = lVar13 + (ulong)uVar9;
          if (SCARRY8(lVar13,(ulong)uVar9)) {
            return 0;
          }
          uVar10 = uVar10 + 1;
        } while (uVar4 != uVar10);
      }
    }
    if (cStack_57 == '\0') {
      local_98 = lVar5;
      FUN_006367b0(&local_e0,&local_88);
      if ((int)local_e0 == 1) {
        uVar4 = local_d8 - local_98;
        lVar5 = local_d0._0_8_;
      }
      else {
        if (cStack_57 != '\0') {
          return 0;
        }
        cStack_57 = '\x01';
        uVar4 = local_90 - local_98;
        lVar5 = local_98;
        lVar14 = local_88;
        if ((uVar4 != 0 | local_58) != 1) {
          return 0;
        }
      }
      if (uVar4 != 0) {
        pcVar7 = (char *)(lVar14 + local_98);
        if (uVar4 == 1) {
          cVar8 = *pcVar7;
          if (cVar8 == '+') {
            return 0;
          }
          if (cVar8 == '-') {
            return 0;
          }
        }
        else {
          cVar8 = *pcVar7;
        }
        if (cVar8 == '-') {
          if (uVar4 < 0x11) {
            if (uVar4 == 1) {
              lVar14 = 0;
            }
            else {
              uVar10 = 1;
              lVar14 = 0;
              do {
                if (9 < (byte)pcVar7[uVar10] - 0x30) {
                  return 0;
                }
                lVar14 = lVar14 * 10 - (ulong)((byte)pcVar7[uVar10] - 0x30);
                uVar10 = uVar10 + 1;
              } while (uVar4 != uVar10);
            }
          }
          else {
            uVar10 = 1;
            lVar14 = 0;
            do {
              lVar13 = lVar14 * 10;
              if (SEXT816(lVar13) != SEXT816(lVar14) * SEXT816(10)) {
                return 0;
              }
              uVar9 = (byte)pcVar7[uVar10] - 0x30;
              if (9 < uVar9) {
                return 0;
              }
              lVar14 = lVar13 - (ulong)uVar9;
              if (SBORROW8(lVar13,(ulong)uVar9)) {
                return 0;
              }
              uVar10 = uVar10 + 1;
            } while (uVar4 != uVar10);
          }
        }
        else {
          if (cVar8 == '+') {
            pcVar7 = pcVar7 + 1;
            uVar4 = uVar4 - 1;
          }
          lVar14 = 0;
          if (uVar4 < 0x10) {
            if (uVar4 != 0) {
              uVar10 = 0;
              do {
                if (9 < (byte)pcVar7[uVar10] - 0x30) {
                  return 0;
                }
                lVar14 = (ulong)((byte)pcVar7[uVar10] - 0x30) + lVar14 * 10;
                uVar10 = uVar10 + 1;
              } while (uVar4 != uVar10);
            }
          }
          else {
            uVar10 = 0;
            do {
              lVar13 = lVar14 * 10;
              if (SEXT816(lVar13) != SEXT816(lVar14) * SEXT816(10)) {
                return 0;
              }
              uVar9 = (byte)pcVar7[uVar10] - 0x30;
              if (9 < uVar9) {
                return 0;
              }
              lVar14 = lVar13 + (ulong)uVar9;
              if (SCARRY8(lVar13,(ulong)uVar9)) {
                return 0;
              }
              uVar10 = uVar10 + 1;
            } while (uVar4 != uVar10);
          }
        }
        local_98 = lVar5;
        lVar5 = FUN_005529b0(&local_98);
        if (lVar5 == 0) {
          lVar5 = param_1 + lVar6;
          uVar4 = param_2 - lVar6;
          if ((uVar4 == 0) || ((*(byte *)(param_1 + -1 + param_2) | 0x20) != 0x7a)) {
            auVar15 = FUN_00212fa0(lVar5);
            uVar10 = auVar15._8_8_;
            if ((auVar15._0_8_ & 1) == 0) {
              return 0;
            }
            uVar1 = uVar10 + 1;
            if ((uVar4 <= uVar10) || ((uVar10 != 0 && (*(char *)(lVar5 + uVar10) < -0x40)))) {
LAB_0060f489:
                    /* WARNING: Subroutine does not return */
              FUN_0065c2e0(lVar5,uVar4,uVar10,uVar1,&PTR_s_src_protocol_rs_0070d9a8);
            }
            if (uVar4 != uVar1) {
              if (*(char *)(lVar5 + uVar1) < -0x40) goto LAB_0060f489;
              if (uVar4 <= uVar1) {
                    /* WARNING: Subroutine does not return */
                FUN_0065c2e0(lVar5,uVar4,uVar1,uVar4,&PTR_s_src_protocol_rs_0070d9c0);
              }
            }
            cVar8 = *(char *)(lVar5 + uVar10);
            local_38 = lVar5;
            FUN_002125a0(&local_e0,uVar1 + lVar5);
            uVar3 = local_d0._8_8_;
            uVar2 = local_d0._0_8_;
            if (local_e0 == 0) {
              return 0;
            }
            FUN_005551f0(&local_e0,local_e0,local_d8);
            if ((char)local_e0 != '\0') {
              return 0;
            }
            local_40 = local_d8;
            FUN_005551f0(&local_e0,uVar2,uVar3);
            if ((char)local_e0 == '\x01') {
              return 0;
            }
            if (0x3b < local_d8 || 0x17 < local_40) {
              return 0;
            }
            if (cVar8 < -0x40 && uVar10 != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0065c2e0(local_38,uVar4,0,uVar10,&PTR_s_src_protocol_rs_0070d9d8);
            }
            local_d0._0_8_ = local_38;
          }
          else {
            uVar10 = uVar4 - 1;
            local_d0._0_8_ = lVar5;
          }
          local_e0 = 0;
          local_c0 = 0;
          local_b0 = 0x2e0000002e;
          local_a8 = 1;
          local_a0 = 1;
          local_d8 = uVar10;
          local_d0._8_8_ = uVar10;
          local_b8 = uVar10;
          local_d0 = FUN_005529b0(&local_e0);
          local_d8 = local_d0._8_8_;
          if (local_d0._0_8_ != 0) {
            local_e0 = 0;
            local_c0 = 0;
            local_b0 = 0x3a0000003a;
            local_a8 = 1;
            local_a0 = 1;
            local_b8 = local_d8;
            lVar6 = FUN_005529b0(&local_e0);
            if (lVar6 != 0) {
              FUN_005551f0(local_50,lVar6);
              uVar4 = local_48;
              if (local_50[0] == '\0') {
                lVar6 = FUN_005529b0(&local_e0);
                if (lVar6 != 0) {
                  FUN_005551f0(local_50,lVar6);
                  uVar10 = local_48;
                  if (local_50[0] == '\0') {
                    lVar6 = FUN_005529b0(&local_e0);
                    if (lVar6 != 0) {
                      FUN_005551f0(local_50,lVar6);
                      if (local_50[0] == '\0') {
                        lVar6 = FUN_005529b0(&local_e0);
                        if ((((local_48 < 0x3d) && (uVar10 < 0x3c)) && (uVar4 < 0x18)) &&
                           (((lVar6 == 0 && (lVar14 - 1U < 0x1f)) &&
                            ((lVar12 - 1U < 0xc && (lVar11 - 0x7b2U < 0x83)))))) {
                          return 1;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

