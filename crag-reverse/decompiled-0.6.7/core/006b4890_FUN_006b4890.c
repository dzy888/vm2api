// FUN_006b4890

void FUN_006b4890(ulong *param_1,int *param_2,ulong param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 uVar5;
  byte bVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  int *piVar10;
  ulong uVar11;
  int iVar12;
  long lVar13;
  undefined1 uVar14;
  undefined *puVar15;
  ulong local_70;
  uint local_68;
  ulong local_60;
  ulong local_58;
  ulong local_50;
  int local_48;
  int *local_40;
  byte local_38;
  ulong local_30;
  
  if (param_3 == 0) {
    *param_1 = 0;
    param_1[1] = (ulong)param_2;
    param_1[2] = 0;
    param_1[3] = (ulong)param_2;
    param_1[4] = 0;
    param_1[5] = (ulong)param_2;
    param_1[6] = 0;
    param_1[7] = (ulong)param_2;
    param_1[8] = 0;
    param_1[9] = 0;
    *(undefined8 *)((long)param_1 + 0x4e) = 0;
    return;
  }
  if (param_3 < 4) {
LAB_006b492d:
    *(undefined1 *)(param_1 + 1) = 0x13;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(undefined2 *)((long)param_1 + 9) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    param_1[2] = (ulong)param_2;
    *(undefined1 *)param_1 = 0xff;
    return;
  }
  iVar12 = *param_2;
  uVar5 = 2;
  if (iVar12 != 2) {
    uVar5 = 5;
    if ((ulong)(ushort)iVar12 != 5) {
      *(undefined1 *)(param_1 + 1) = 0x11;
      param_1[2] = (ulong)(ushort)iVar12;
      *(undefined1 *)param_1 = 0xff;
      return;
    }
  }
  uVar11 = param_3 & 0xfffffffffffffffc;
  if (uVar11 == 4) {
    param_2 = param_2 + 1;
    goto LAB_006b492d;
  }
  if (uVar11 == 8) {
    param_2 = param_2 + 2;
    goto LAB_006b492d;
  }
  if (uVar11 == 0xc) {
    param_2 = param_2 + 3;
    goto LAB_006b492d;
  }
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  uVar11 = (ulong)uVar4;
  if ((uVar11 != 0) && ((uVar4 <= uVar3 || ((uVar4 - 1 & uVar4) != 0)))) {
    *(undefined1 *)(param_1 + 1) = 0x4b;
    *(undefined1 *)param_1 = 0xff;
    return;
  }
  param_2 = param_2 + 4;
  uVar8 = (param_3 - 0x10) + uVar11 * -8;
  if (param_3 - 0x10 < uVar11 * 8) {
    param_1[1] = 0x13;
    param_1[2] = (ulong)param_2;
    *(undefined1 *)param_1 = 0xff;
    return;
  }
  piVar1 = param_2 + uVar11 * 2;
  uVar9 = uVar8 + uVar11 * -4;
  if (uVar8 < uVar11 * 4) {
    param_1[1] = 0x13;
    param_1[2] = (ulong)piVar1;
    goto LAB_006b51d7;
  }
  if (8 < uVar2) {
    *(undefined1 *)(param_1 + 1) = 0x4a;
    goto LAB_006b51d7;
  }
  local_40 = piVar1 + uVar11;
  if (uVar2 == 0) {
    local_60 = 0;
    local_70 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_38 = 0;
    local_68 = 0;
    local_30 = 0;
LAB_006b4c86:
    lVar13 = (ulong)uVar3 * (ulong)uVar2;
    uVar8 = lVar13 * 4;
    if (uVar8 <= uVar9) {
      if (uVar8 <= uVar9 + lVar13 * -4) {
        *param_1 = (ulong)((local_68 & 0xff) << 8) |
                   (ulong)local_38 << 0x10 | (ulong)(uint)(local_48 << 0x18) |
                   (local_50 & 0xff) << 0x20 | (local_58 & 0xff) << 0x28 |
                   local_60 | (local_70 & 0xff) << 0x30 | local_30;
        param_1[1] = (ulong)param_2;
        param_1[2] = uVar11 * 8;
        param_1[3] = (ulong)(param_2 + uVar11 * 2);
        param_1[4] = uVar11 * 4;
        param_1[5] = (ulong)local_40;
        param_1[6] = uVar8;
        param_1[7] = (ulong)(local_40 + lVar13);
        param_1[8] = uVar8;
        *(uint *)(param_1 + 9) = uVar2;
        *(uint *)((long)param_1 + 0x4c) = uVar3;
        *(uint *)(param_1 + 10) = uVar4;
        *(undefined2 *)((long)param_1 + 0x54) = uVar5;
        return;
      }
      param_1[1] = 0x13;
      param_1[2] = (ulong)(local_40 + lVar13);
      goto LAB_006b51d7;
    }
    param_1[1] = 0x13;
    piVar10 = local_40;
  }
  else {
    piVar10 = local_40;
    if (iVar12 == 2) {
      if (3 < uVar9) {
        iVar12 = *local_40;
        uVar14 = 0x4e;
        if (7 < iVar12 - 1U) goto LAB_006b4e1d;
        local_30 = (ulong)(byte)(&DAT_00194a28)[(ulong)(iVar12 - 1U) * 8];
        if (uVar2 == 1) goto LAB_006b4cff;
        piVar10 = local_40 + 1;
        if (3 < uVar9 - 4) {
          iVar12 = piVar1[uVar11 + 1];
          if (7 < iVar12 - 1U) {
LAB_006b4edd:
            uVar14 = 0x4e;
            goto LAB_006b4e1d;
          }
          piVar10 = param_2 + uVar11 * 3 + 2;
          local_68 = (uint)(0x605080302000901 >> ((char)(iVar12 - 1U) * '\b' & 0x3fU));
          if (uVar2 == 2) goto LAB_006b4e93;
          if (3 < uVar9 - 8) {
            iVar12 = param_2[uVar11 * 3 + 2];
            if (7 < iVar12 - 1U) goto LAB_006b4edd;
            piVar10 = param_2 + uVar11 * 3 + 3;
            local_38 = (byte)(0x605080302000901 >> ((char)(iVar12 - 1U) * '\b' & 0x3fU));
            if (uVar2 == 3) goto LAB_006b4f47;
            if (3 < uVar9 - 0xc) {
              iVar12 = param_2[uVar11 * 3 + 3];
              if (7 < iVar12 - 1U) goto LAB_006b4edd;
              piVar10 = param_2 + uVar11 * 3 + 4;
              local_48 = (int)(0x605080302000901 >> ((char)(iVar12 - 1U) * '\b' & 0x3fU));
              if (uVar2 == 4) goto LAB_006b4fdb;
              if (3 < uVar9 - 0x10) {
                iVar12 = param_2[uVar11 * 3 + 4];
                if (7 < iVar12 - 1U) goto LAB_006b4edd;
                piVar10 = param_2 + uVar11 * 3 + 5;
                local_50 = 0x605080302000901 >> ((char)(iVar12 - 1U) * '\b' & 0x3fU);
                if (uVar2 == 5) goto LAB_006b5063;
                if (3 < uVar9 - 0x14) {
                  iVar12 = param_2[uVar11 * 3 + 5];
                  if (7 < iVar12 - 1U) goto LAB_006b4edd;
                  piVar10 = param_2 + uVar11 * 3 + 6;
                  local_58 = 0x605080302000901 >> ((char)(iVar12 - 1U) * '\b' & 0x3fU);
                  if (uVar2 == 6) goto LAB_006b50e2;
                  if (3 < uVar9 - 0x18) {
                    iVar12 = param_2[uVar11 * 3 + 6];
                    if (7 < iVar12 - 1U) goto LAB_006b4edd;
                    piVar10 = param_2 + uVar11 * 3 + 7;
                    local_70 = 0x605080302000901 >> ((char)(iVar12 - 1U) * '\b' & 0x3fU);
                    if (uVar2 == 7) goto LAB_006b5147;
                    if (3 < uVar9 - 0x1c) {
                      iVar12 = *piVar10;
                      uVar7 = iVar12 - 1;
                      uVar14 = 0x4e;
                      if (uVar7 < 8) {
                        puVar15 = &DAT_00194a68;
                        goto LAB_006b5190;
                      }
                      goto LAB_006b4e1d;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (3 < uVar9) {
      iVar12 = *local_40;
      uVar7 = iVar12 - 1;
      if ((uVar7 < 8 & 0xfdU >> ((byte)uVar7 & 0x1f)) == 0) {
        uVar14 = 0x4d;
LAB_006b4e1d:
        *(undefined1 *)(param_1 + 1) = uVar14;
        *(int *)((long)param_1 + 0xc) = iVar12;
        goto LAB_006b51d7;
      }
      piVar10 = local_40 + 1;
      local_30 = (ulong)(byte)(&DAT_00194aa8)[(ulong)uVar7 * 8];
      if (uVar2 == 1) {
LAB_006b4cff:
        local_40 = local_40 + 1;
        uVar9 = uVar9 - 4;
        local_60 = 0;
        local_70 = 0;
        local_58 = 0;
        local_50 = 0;
        local_48 = 0;
        local_38 = 0;
        local_68 = 0;
        goto LAB_006b4c86;
      }
      if (3 < uVar9 - 4) {
        iVar12 = piVar1[uVar11 + 1];
        bVar6 = (byte)(iVar12 - 1U);
        if ((0xfdU >> (bVar6 & 0x1f) & iVar12 - 1U < 8) != 1) {
LAB_006b5155:
          uVar14 = 0x4d;
          goto LAB_006b4e1d;
        }
        piVar10 = param_2 + uVar11 * 3 + 2;
        local_68 = (uint)(0x706080402000001 >> (bVar6 * '\b' & 0x3f));
        if (uVar2 == 2) {
LAB_006b4e93:
          uVar9 = uVar9 - 8;
          local_70 = 0;
          local_58 = 0;
          local_50 = 0;
          local_48 = 0;
          local_38 = 0;
LAB_006b4ecf:
          local_60 = 0;
          local_40 = piVar10;
          goto LAB_006b4c86;
        }
        if (3 < uVar9 - 8) {
          iVar12 = param_2[uVar11 * 3 + 2];
          bVar6 = (byte)(iVar12 - 1U);
          if ((0xfdU >> (bVar6 & 0x1f) & iVar12 - 1U < 8) != 1) goto LAB_006b5155;
          piVar10 = param_2 + uVar11 * 3 + 3;
          local_38 = (byte)(0x706080402000001 >> (bVar6 * '\b' & 0x3f));
          if (uVar2 == 3) {
LAB_006b4f47:
            uVar9 = uVar9 - 0xc;
            local_70 = 0;
            local_58 = 0;
            local_50 = 0;
            local_48 = 0;
            goto LAB_006b4ecf;
          }
          if (3 < uVar9 - 0xc) {
            iVar12 = param_2[uVar11 * 3 + 3];
            bVar6 = (byte)(iVar12 - 1U);
            if ((0xfdU >> (bVar6 & 0x1f) & iVar12 - 1U < 8) != 1) goto LAB_006b5155;
            piVar10 = param_2 + uVar11 * 3 + 4;
            local_48 = (int)(0x706080402000001 >> (bVar6 * '\b' & 0x3f));
            if (uVar2 == 4) {
LAB_006b4fdb:
              uVar9 = uVar9 - 0x10;
              local_70 = 0;
              local_58 = 0;
              local_50 = 0;
              goto LAB_006b4ecf;
            }
            if (3 < uVar9 - 0x10) {
              iVar12 = param_2[uVar11 * 3 + 4];
              bVar6 = (byte)(iVar12 - 1U);
              if ((0xfdU >> (bVar6 & 0x1f) & iVar12 - 1U < 8) != 1) goto LAB_006b5155;
              piVar10 = param_2 + uVar11 * 3 + 5;
              local_50 = 0x706080402000001 >> (bVar6 * '\b' & 0x3f);
              if (uVar2 == 5) {
LAB_006b5063:
                uVar9 = uVar9 - 0x14;
                local_70 = 0;
                local_58 = 0;
                goto LAB_006b4ecf;
              }
              if (3 < uVar9 - 0x14) {
                iVar12 = param_2[uVar11 * 3 + 5];
                bVar6 = (byte)(iVar12 - 1U);
                if ((0xfdU >> (bVar6 & 0x1f) & iVar12 - 1U < 8) != 1) goto LAB_006b5155;
                piVar10 = param_2 + uVar11 * 3 + 6;
                local_58 = 0x706080402000001 >> (bVar6 * '\b' & 0x3f);
                if (uVar2 == 6) {
LAB_006b50e2:
                  uVar9 = uVar9 - 0x18;
                  local_70 = 0;
                  goto LAB_006b4ecf;
                }
                if (3 < uVar9 - 0x18) {
                  iVar12 = param_2[uVar11 * 3 + 6];
                  bVar6 = (byte)(iVar12 - 1U);
                  if ((0xfdU >> (bVar6 & 0x1f) & iVar12 - 1U < 8) != 1) goto LAB_006b5155;
                  piVar10 = param_2 + uVar11 * 3 + 7;
                  local_70 = 0x706080402000001 >> (bVar6 * '\b' & 0x3f);
                  if (uVar2 == 7) {
LAB_006b5147:
                    uVar9 = uVar9 - 0x1c;
                    goto LAB_006b4ecf;
                  }
                  if (3 < uVar9 - 0x1c) {
                    iVar12 = *piVar10;
                    uVar7 = iVar12 - 1;
                    uVar14 = 0x4d;
                    if ((uVar7 < 8 & 0xfdU >> ((byte)uVar7 & 0x1f)) != 0) {
                      puVar15 = &DAT_00194ae8;
LAB_006b5190:
                      uVar9 = uVar9 - 0x20;
                      local_60 = (ulong)(byte)puVar15[(ulong)uVar7 * 8 + 7] << 0x38;
                      local_40 = param_2 + uVar11 * 3 + 8;
                      goto LAB_006b4c86;
                    }
                    goto LAB_006b4e1d;
                  }
                }
              }
            }
          }
        }
      }
    }
    *(undefined1 *)(param_1 + 1) = 0x13;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(undefined2 *)((long)param_1 + 9) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
  }
  param_1[2] = (ulong)piVar10;
LAB_006b51d7:
  *(undefined1 *)param_1 = 0xff;
  return;
}

