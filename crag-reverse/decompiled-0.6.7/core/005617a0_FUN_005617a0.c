// FUN_005617a0

void FUN_005617a0(ulong *param_1,byte *param_2,ulong param_3)

{
  byte *pbVar1;
  bool bVar2;
  ulong uVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  byte bVar7;
  byte *pbVar8;
  ulong uVar9;
  byte bVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  ulong uStack_40;
  ulong local_38;
  
  if (param_3 != 0) {
    pbVar8 = param_2;
    do {
      bVar4 = *pbVar8;
      uVar11 = (uint)bVar4;
      if ((char)bVar4 < '\0') {
        uVar5 = bVar4 & 0x1f;
        pbVar1 = pbVar8 + 1;
        if (bVar4 < 0xe0) {
          pbVar8 = pbVar8 + 2;
          uVar11 = uVar5 << 6 | *pbVar1 & 0x3f;
        }
        else {
          uVar11 = pbVar8[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
          if (bVar4 < 0xf0) {
            pbVar8 = pbVar8 + 3;
            uVar11 = uVar11 | uVar5 << 0xc;
          }
          else {
            pbVar1 = pbVar8 + 3;
            pbVar8 = pbVar8 + 4;
            uVar11 = *pbVar1 & 0x3f | uVar11 << 6 | (bVar4 & 7) << 0x12;
          }
        }
      }
      else {
        pbVar8 = pbVar8 + 1;
      }
      if ((uVar11 - 0x7f < 0x21 || uVar11 < 0x20) &&
         ((0xd < uVar11 || ((0x2600U >> (uVar11 & 0x1f) & 1) == 0)))) {
        if ((long)param_3 < 0) goto LAB_00561d3f;
        uVar3 = (*(code *)PTR_malloc_00713ae0)(param_3);
        if (uVar3 == 0) goto LAB_00561dd4;
        local_38 = 0;
        uVar12 = 0;
        local_58 = 0;
        local_50 = 0;
        uVar9 = 0;
        local_48 = param_3;
        uStack_40 = uVar3;
        goto LAB_005618fc;
      }
    } while (pbVar8 != param_2 + param_3);
    if (-1 < (long)param_3) {
      uVar3 = (*(code *)PTR_malloc_00713ae0)(param_3);
      if (uVar3 == 0) {
LAB_00561dd4:
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,param_3);
      }
      (*(code *)PTR_memcpy_00713ae8)(uVar3,param_2,param_3);
      goto LAB_00561d4a;
    }
LAB_00561d3f:
    FUN_006517d0();
  }
  uVar3 = 1;
LAB_00561d4a:
  *param_1 = param_3;
  param_1[1] = uVar3;
  param_1[2] = param_3;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
LAB_005618fc:
  bVar4 = param_2[uVar9];
  uVar11 = (uint)bVar4;
  if (uVar11 != 0x1b) {
    if ((char)bVar4 < '\0') {
      if (bVar4 < 0xc0 && uVar9 != 0) {
                    /* try { // try from 00561db9 to 00561dd1 has its CatchHandler @ 00561de3 */
                    /* WARNING: Subroutine does not return */
        FUN_0065c2e0(param_2,param_3,uVar9,param_3,&PTR_s_src_agent_rules_rs_0070c860);
      }
      if (bVar4 < 0xe0) {
        uVar5 = (uVar11 & 0x1f) << 6 | param_2[uVar9 + 1] & 0x3f;
      }
      else {
        uVar5 = param_2[uVar9 + 2] & 0x3f | (param_2[uVar9 + 1] & 0x3f) << 6;
        if (bVar4 < 0xf0) {
          uVar5 = uVar5 | (uVar11 & 0x1f) << 0xc;
        }
        else {
          uVar5 = param_2[uVar9 + 3] & 0x3f | uVar5 << 6 | (uVar11 & 7) << 0x12;
        }
      }
      if (uVar5 - 0x7f < 0x21 || uVar5 < 0x20) {
        if ((uVar5 < 0xe) && ((0x2600U >> (uVar5 & 0x1f) & 1) != 0)) goto LAB_00561a38;
        local_50 = local_50 + 1;
      }
      else {
        if (uVar5 < 0x80) {
LAB_00561a38:
          uVar13 = 1;
          bVar2 = true;
          if (local_48 == uVar12) goto LAB_00561a8e;
        }
        else {
          if (uVar5 < 0x800) {
            uVar13 = 2;
          }
          else {
            uVar13 = 4 - (ulong)(uVar5 < 0x10000);
          }
          bVar2 = false;
          if (local_48 - uVar12 < uVar13) {
LAB_00561a8e:
                    /* try { // try from 00561a8e to 00561b91 has its CatchHandler @ 00561de1 */
            FUN_002ca600(&local_48,uVar12,uVar13,1,1);
            uVar3 = uStack_40;
          }
        }
        if (bVar2) {
          *(byte *)(uVar3 + uVar12) = (byte)uVar5;
        }
        else {
          bVar4 = (byte)uVar5 & 0x3f | 0x80;
          bVar7 = (byte)(uVar5 >> 6);
          if (uVar5 < 0x800) {
            *(byte *)(uVar3 + uVar12) = bVar7 | 0xc0;
            *(byte *)(uVar3 + 1 + uVar12) = bVar4;
          }
          else {
            bVar7 = bVar7 & 0x3f | 0x80;
            bVar10 = (byte)(uVar5 >> 0xc);
            if (uVar5 < 0x10000) {
              *(byte *)(uVar3 + uVar12) = bVar10 | 0xe0;
              *(byte *)(uVar3 + 1 + uVar12) = bVar7;
              *(byte *)(uVar3 + 2 + uVar12) = bVar4;
            }
            else {
              *(byte *)(uVar3 + uVar12) = (byte)(uVar5 >> 0x12) | 0xf0;
              *(byte *)(uVar3 + 1 + uVar12) = bVar10 & 0x3f | 0x80;
              *(byte *)(uVar3 + 2 + uVar12) = bVar7;
              *(byte *)(uVar3 + 3 + uVar12) = bVar4;
            }
          }
        }
        uVar12 = uVar12 + uVar13;
        local_38 = uVar12;
      }
      lVar6 = 1;
      if ((0x7f < uVar5) && (lVar6 = 2, 0x7ff < uVar5)) {
        lVar6 = 4 - (ulong)(uVar5 < 0x10000);
      }
      uVar9 = uVar9 + lVar6;
    }
    else {
      if (bVar4 < 0x20) {
        if ((0xd < bVar4) || ((0x2600U >> (bVar4 & 0x1f) & 1) == 0)) goto LAB_005619ca;
      }
      else if (bVar4 == 0x7f) {
LAB_005619ca:
        local_50 = local_50 + 1;
        uVar9 = uVar9 + 1;
        goto LAB_005618f3;
      }
      if (local_48 == uVar12) {
        FUN_002ca600(&local_48,uVar12,1,1,1);
      }
      *(byte *)(uStack_40 + uVar12) = bVar4;
      uVar12 = uVar12 + 1;
      uVar9 = uVar9 + 1;
      uVar3 = uStack_40;
      local_38 = uVar12;
    }
LAB_005618f3:
    if (param_3 <= uVar9) goto LAB_00561d93;
    goto LAB_005618fc;
  }
  uVar13 = uVar9 + 1;
  if (uVar13 < param_3) {
    bVar4 = param_2[uVar13];
    uVar11 = bVar4 - 0x50;
    if (uVar11 < 0x10) {
      if ((0xe101U >> (uVar11 & 0x1f) & 1) != 0) {
        uVar9 = uVar9 + 2;
        uVar13 = uVar9;
        if (uVar9 < param_3) {
          do {
            bVar4 = param_2[uVar13];
            uVar9 = uVar13 + 1;
            if (bVar4 == 0x1b) {
              if ((uVar9 < param_3) && (param_2[uVar13 + 1] == 0x5c)) {
LAB_00561c1f:
                uVar9 = uVar13 + 2;
                goto LAB_00561c5c;
              }
            }
            else if (bVar4 == 0xc2) {
              if ((uVar9 < param_3) && (param_2[uVar13 + 1] == 0x9c)) goto LAB_00561c1f;
            }
            else if (bVar4 == 7) goto LAB_00561c5c;
            uVar13 = uVar9;
          } while (param_3 != uVar9);
          uVar9 = param_3;
        }
LAB_00561c5c:
        local_58 = local_58 + 1;
        goto joined_r0x00561cf7;
      }
      if (uVar11 != 0xb) goto LAB_00561c74;
      uVar13 = uVar9 + 2;
      if (uVar13 < param_3) {
        do {
          if ((param_2[uVar13] & 0xf0) != 0x30) goto LAB_00561cb8;
          uVar13 = uVar13 + 1;
          uVar9 = param_3;
        } while (param_3 != uVar13);
      }
      else {
LAB_00561cb8:
        uVar9 = uVar13;
        if (uVar13 < param_3) {
          do {
            bVar4 = param_2[uVar13];
            if ((bVar4 & 0xf0) != 0x20) {
              uVar9 = uVar13;
              if (0x3f < bVar4) goto LAB_00561d1c;
              break;
            }
            uVar13 = uVar13 + 1;
            uVar9 = param_3;
          } while (param_3 != uVar13);
        }
      }
    }
    else {
LAB_00561c74:
      if ((bVar4 & 0xf0) == 0x20) {
        uVar13 = uVar9 + 2;
        uVar9 = uVar13;
        if (uVar13 < param_3) {
          do {
            bVar4 = param_2[uVar13];
            if ((bVar4 & 0xf0) != 0x20) {
              uVar9 = uVar13;
              if (0x2f < bVar4) {
LAB_00561d1c:
                uVar9 = uVar13 + (bVar4 < 0x7f);
              }
              break;
            }
            uVar13 = uVar13 + 1;
            uVar9 = param_3;
          } while (param_3 != uVar13);
        }
      }
      else {
        if (0x4e < (byte)(bVar4 - 0x30)) goto LAB_00561d02;
        uVar9 = uVar9 + 2;
      }
    }
    local_58 = local_58 + 1;
  }
  else {
LAB_00561d02:
    local_50 = local_50 + 1;
    uVar9 = uVar13;
  }
joined_r0x00561cf7:
  if (param_3 <= uVar9) {
LAB_00561d93:
    param_1[2] = local_38;
    *param_1 = local_48;
    param_1[1] = uStack_40;
    param_1[3] = local_58;
    param_1[4] = local_50;
    return;
  }
  goto LAB_005618fc;
}

