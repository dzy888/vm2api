// FUN_006584b0

void FUN_006584b0(undefined8 *param_1,byte *param_2,ulong param_3)

{
  ulong uVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  undefined1 uVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  undefined **ppuVar11;
  
  if (param_3 == 0) {
    *(undefined1 *)(param_1 + 1) = 4;
    *param_1 = 0;
    return;
  }
  bVar2 = *param_2;
  uVar9 = (uint)bVar2;
  uVar5 = (uint)bVar2;
  if ((uVar5 | 0x20) == 0x7a) {
    if ((param_3 == 1) || (-0x41 < (char)param_2[1])) {
      *param_1 = param_2 + 1;
      param_1[1] = param_3 - 1;
      *(undefined4 *)(param_1 + 2) = 0;
      return;
    }
    ppuVar11 = &PTR_s__work_vendor_chrono_0_4_45_src_f_0070e7a0;
    goto LAB_00658779;
  }
  if ((char)bVar2 < '\0') {
    if (bVar2 < 0xe0) {
      uVar9 = (uVar5 & 0x1f) << 6 | param_2[1] & 0x3f;
      goto joined_r0x00658550;
    }
    uVar9 = param_2[2] & 0x3f | (param_2[1] & 0x3f) << 6;
    if (bVar2 < 0xf0) {
      uVar9 = uVar9 | (uVar5 & 0x1f) << 0xc;
      goto joined_r0x00658550;
    }
    uVar9 = param_2[3] & 0x3f | uVar9 << 6 | (uVar5 & 7) << 0x12;
    if (uVar9 != 0x2b) goto LAB_00658556;
LAB_006585e7:
    if (param_3 == 1) {
      bVar4 = false;
    }
    else {
      if ((char)param_2[1] < -0x40) {
        ppuVar11 = &PTR_s__work_vendor_chrono_0_4_45_src_f_0070e7b8;
LAB_00658779:
                    /* WARNING: Subroutine does not return */
        FUN_0065c2e0(param_2,param_3,1,param_3,ppuVar11);
      }
      bVar4 = false;
    }
joined_r0x006586aa:
    param_3 = param_3 - 1;
    lVar8 = 1;
  }
  else {
joined_r0x00658550:
    if (uVar9 == 0x2b) goto LAB_006585e7;
LAB_00658556:
    if (uVar9 == 0x2d) {
      bVar4 = true;
      if ((param_3 != 1) && ((char)param_2[1] < -0x40)) {
        ppuVar11 = &PTR_s__work_vendor_chrono_0_4_45_src_f_0070e7d0;
        goto LAB_00658779;
      }
      goto joined_r0x006586aa;
    }
    uVar6 = 3;
    if (uVar9 != 0x2212) goto LAB_00658688;
    if (param_3 < 4) {
      if (param_3 != 3) goto LAB_00658574;
    }
    else if ((char)param_2[3] < -0x40) {
LAB_00658574:
                    /* WARNING: Subroutine does not return */
      FUN_0065c2e0(param_2,param_3,3,param_3,&PTR_s__work_vendor_chrono_0_4_45_src_f_0070e7e8);
    }
    bVar4 = true;
    lVar8 = 3;
    param_3 = param_3 - 3;
  }
  uVar6 = 4;
  if (1 < param_3) {
    param_2 = param_2 + lVar8;
    uVar6 = 3;
    if ((byte)(param_2[1] - 0x30) < 10 && (byte)(*param_2 - 0x30) < 10) {
      uVar6 = 4;
      if (param_3 != 2) {
        if ((char)param_2[2] < -0x40) {
                    /* WARNING: Subroutine does not return */
          FUN_0065c2e0(param_2,param_3,2,param_3,&PTR_s__work_vendor_chrono_0_4_45_src_f_0070e800);
        }
        uVar6 = 3;
        if (param_2[2] == 0x3a) {
          lVar8 = param_3 - 2;
          if (lVar8 != 1) {
            bVar2 = param_2[3];
            if ((char)bVar2 < -0x40) {
                    /* WARNING: Subroutine does not return */
              FUN_0065c2e0(param_2 + 2,lVar8,1,lVar8,
                           &PTR_s__work_vendor_chrono_0_4_45_src_f_0070e8b0);
            }
            uVar1 = param_3 - 3;
            if (1 < uVar1) {
              bVar3 = param_2[4];
              if ((byte)(bVar2 - 0x30) < 6) {
                if ((byte)(bVar3 - 0x30) < 10) {
                  if ((uVar1 != 2) && ((char)param_2[5] < -0x40)) {
                    /* WARNING: Subroutine does not return */
                    FUN_0065c2e0(param_2 + 3,uVar1,2,uVar1,
                                 &PTR_s__work_vendor_chrono_0_4_45_src_f_0070e818);
                  }
                  iVar10 = (uint)(byte)((bVar3 + bVar2 * '\n') - 0x10) * 0x3c +
                           (uint)(byte)((param_2[1] + *param_2 * '\n') - 0x10) * 0xe10;
                  iVar7 = -iVar10;
                  if (!bVar4) {
                    iVar7 = iVar10;
                  }
                  *param_1 = param_2 + 5;
                  param_1[1] = param_3 - 5;
                  *(int *)(param_1 + 2) = iVar7;
                  return;
                }
              }
              else if ((byte)(bVar2 - 0x36) < 4 && (byte)(bVar3 - 0x30) < 10) {
                *(undefined1 *)(param_1 + 1) = 0;
                *param_1 = 0;
                return;
              }
              *(undefined1 *)(param_1 + 1) = 3;
              *param_1 = 0;
              return;
            }
          }
          *(undefined1 *)(param_1 + 1) = 4;
          *param_1 = 0;
          return;
        }
      }
LAB_00658688:
      *(undefined1 *)(param_1 + 1) = uVar6;
      *param_1 = 0;
      return;
    }
  }
  *(undefined1 *)(param_1 + 1) = uVar6;
  *param_1 = 0;
  return;
}

