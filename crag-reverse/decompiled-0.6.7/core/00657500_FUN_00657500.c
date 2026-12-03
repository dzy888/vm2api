// FUN_00657500

void FUN_00657500(undefined8 *param_1,char *param_2,ulong param_3)

{
  uint uVar1;
  byte *pbVar2;
  undefined1 uVar3;
  ulong uVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  byte *pbVar8;
  ulong uVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  
  if (param_3 == 0) {
    uVar3 = 4;
  }
  else {
    bVar5 = *param_2 - 0x30;
    uVar3 = 3;
    if (bVar5 < 10) {
      uVar4 = (ulong)bVar5;
      uVar9 = 1;
      if (param_3 != 1) {
        cVar6 = param_2[1];
        if ((byte)(cVar6 - 0x30U) < 10) {
          uVar1 = (uint)(byte)(cVar6 - 0x30U) + (uint)bVar5 * 10;
          uVar4 = (ulong)uVar1;
          uVar9 = 2;
          if (param_3 != 2) {
            cVar6 = param_2[2];
            if (9 < (byte)(cVar6 - 0x30U)) goto LAB_006576b2;
            uVar1 = (uint)(byte)(cVar6 - 0x30U) + uVar1 * 10;
            uVar4 = (ulong)uVar1;
            uVar9 = 3;
            if (param_3 != 3) {
              cVar6 = param_2[3];
              if (9 < (byte)(cVar6 - 0x30U)) goto LAB_006576b2;
              uVar1 = (uint)(byte)(cVar6 - 0x30U) + uVar1 * 10;
              uVar4 = (ulong)uVar1;
              uVar9 = 4;
              if (param_3 != 4) {
                cVar6 = param_2[4];
                if (9 < (byte)(cVar6 - 0x30U)) goto LAB_006576b2;
                uVar1 = (uint)(byte)(cVar6 - 0x30U) + uVar1 * 10;
                uVar4 = (ulong)uVar1;
                uVar9 = 5;
                if (param_3 != 5) {
                  cVar6 = param_2[5];
                  if (9 < (byte)(cVar6 - 0x30U)) goto LAB_006576b2;
                  uVar1 = (uint)(byte)(cVar6 - 0x30U) + uVar1 * 10;
                  uVar4 = (ulong)uVar1;
                  uVar9 = 6;
                  if (param_3 != 6) {
                    cVar6 = param_2[6];
                    if (9 < (byte)(cVar6 - 0x30U)) goto LAB_006576b2;
                    uVar1 = (uint)(byte)(cVar6 - 0x30U) + uVar1 * 10;
                    uVar4 = (ulong)uVar1;
                    uVar9 = 7;
                    if (param_3 != 7) {
                      cVar6 = param_2[7];
                      if (9 < (byte)(cVar6 - 0x30U)) goto LAB_006576b2;
                      uVar1 = (uint)(byte)(cVar6 - 0x30U) + uVar1 * 10;
                      uVar4 = (ulong)uVar1;
                      uVar9 = 8;
                      if (param_3 != 8) {
                        cVar6 = param_2[8];
                        if (9 < (byte)(cVar6 - 0x30U)) goto LAB_006576b2;
                        uVar4 = (ulong)((uint)(byte)(cVar6 - 0x30U) + uVar1 * 10);
                        uVar9 = 9;
                        if ((9 < param_3) && (param_2[9] < -0x40)) {
                    /* WARNING: Subroutine does not return */
                          FUN_0065c2e0(param_2,param_3,9,param_3,
                                       &PTR_s__work_vendor_chrono_0_4_45_src_f_0070e8c8);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
LAB_006576b2:
          if ((param_3 <= uVar9) || (cVar6 < -0x40)) {
                    /* WARNING: Subroutine does not return */
            FUN_0065c2e0(param_2,param_3,uVar9,param_3,
                         &PTR_s__work_vendor_chrono_0_4_45_src_f_0070e8e0);
          }
        }
      }
      uVar1 = *(uint *)("" + uVar9 * 4);
      if ((int)(uVar4 * uVar1 >> 0x20) == 0) {
        pbVar2 = (byte *)0x0;
        pbVar10 = (byte *)(param_2 + uVar9);
        do {
          pbVar8 = pbVar2;
          if (pbVar10 == (byte *)(param_2 + param_3)) {
            pbVar8 = (byte *)(param_3 - uVar9);
            break;
          }
          bVar5 = *pbVar10;
          uVar11 = (uint)bVar5;
          if ((char)bVar5 < '\0') {
            if (bVar5 < 0xe0) {
              pbVar12 = pbVar10 + 2;
              uVar11 = (uVar11 & 0x1f) << 6 | pbVar10[1] & 0x3f;
            }
            else {
              uVar7 = pbVar10[2] & 0x3f | (pbVar10[1] & 0x3f) << 6;
              if (bVar5 < 0xf0) {
                pbVar12 = pbVar10 + 3;
                uVar11 = uVar7 | (uVar11 & 0x1f) << 0xc;
              }
              else {
                pbVar12 = pbVar10 + 4;
                uVar11 = pbVar10[3] & 0x3f | uVar7 << 6 | (uVar11 & 7) << 0x12;
              }
            }
          }
          else {
            pbVar12 = pbVar10 + 1;
          }
          pbVar2 = pbVar12 + ((long)pbVar8 - (long)pbVar10);
          pbVar10 = pbVar12;
        } while (0xfffffff5 < uVar11 - 0x3a);
        *param_1 = param_2 + uVar9 + (long)pbVar8;
        param_1[1] = (long)(param_3 - uVar9) - (long)pbVar8;
        *(int *)(param_1 + 2) = (int)(uVar4 * uVar1);
        return;
      }
      *(undefined1 *)(param_1 + 1) = 0;
      goto LAB_006576a6;
    }
  }
  *(undefined1 *)(param_1 + 1) = uVar3;
LAB_006576a6:
  *param_1 = 0;
  return;
}

