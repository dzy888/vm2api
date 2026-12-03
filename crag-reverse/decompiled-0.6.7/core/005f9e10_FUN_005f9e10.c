// FUN_005f9e10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f9e10(undefined1 *param_1,long param_2,uint param_3)

{
  long lVar1;
  undefined1 uVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  uint local_48 [2];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  lVar1 = param_2 / 0x15180;
  uVar9 = param_2 % 0x15180;
  uVar12 = param_2 + 0x15180 + lVar1 * -0x15180;
  if (-1 < (long)uVar9) {
    uVar12 = uVar9;
  }
  if (0xfffffffeffffffff < (((long)uVar9 >> 0x3f) + lVar1) - 0x7ff506c5U) {
    uVar9 = FUN_006577c0((int)((long)uVar9 >> 0x3f) + (int)lVar1 + 0xaf93b);
    uVar8 = (uint)uVar9;
    if (uVar8 != 0) {
      uVar4 = (uVar12 & 0xffffffff) / 0x15180;
      if (uVar4 == 1) {
        if ((uVar8 & 0x1ff8) < 0x16d1) {
          uVar9 = (ulong)(uVar8 & 0xffffe007 | (uVar8 & 0x1ff8) + 0x10);
          goto LAB_005f9f44;
        }
        if (0xfff80001 < ((int)uVar8 >> 0xd) - 0x3fffeU) {
          iVar3 = ((int)uVar8 >> 0xd) + 1;
          iVar10 = iVar3 % 400;
          uVar9 = (ulong)(iVar3 * 0x2000 |
                          (uint)(byte)(&DAT_00178252)[(iVar10 >> 0x1f & 400U) + iVar10] | 0x10);
          goto LAB_005f9f44;
        }
        iVar3 = 0x7fffe01f;
        uVar5 = 0xffffc03;
        uVar8 = 3;
        uVar9 = 3;
      }
      else {
LAB_005f9f44:
        iVar3 = (int)uVar9;
        uVar8 = (uint)(uVar9 >> 3);
        uVar5 = uVar8 & 0x1fffffff;
        uVar8 = uVar8 & 0x3ff;
        uVar9 = (ulong)uVar8;
        if (0x2dc < uVar8) {
                    /* WARNING: Subroutine does not return */
          FUN_006599f3(uVar9,0x2dd,&PTR_s__work_vendor_chrono_0_4_45_src_n_0070e788);
        }
      }
      iVar3 = (uVar8 + (byte)""[uVar9] >> 6) + (iVar3 >> 0xd) * 0xc +
              *(int *)(&DAT_00152f90 + ((ulong)param_3 & 0xff) * 4) + -1;
      iVar10 = iVar3 % 0xc;
      uVar8 = iVar10 >> 0x1f;
      iVar3 = iVar3 / 0xc + uVar8;
      uVar11 = (iVar3 % 400 >> 0x1f & 400U) + iVar3 % 400;
      if (399 < uVar11) {
                    /* WARNING: Subroutine does not return */
        FUN_006599f3((long)(int)uVar11,400,&PTR_s__work_vendor_chrono_0_4_45_src_n_0070e850);
      }
      uVar6 = (uVar8 & 0xc) + iVar10;
      local_48[0] = 0x1f;
      local_48[1] = ((byte)(&DAT_00178252)[(int)uVar11] < 8) + 0x1c;
      local_40 = _DAT_00152d80;
      uStack_38 = _UNK_00152d88;
      local_30 = _DAT_00154920;
      uStack_28 = _UNK_00154928;
      local_20 = 0x1f0000001e;
      uVar8 = uVar5 + (byte)""[uVar9] >> 1 & 0x1f;
      if (local_48[uVar6] <= uVar8) {
        uVar8 = local_48[uVar6];
      }
      if (0xfff80001 < iVar3 - 0x3ffffU) {
        uVar8 = uVar8 * 0x10 + uVar6 * 0x200 + 0x200 | (uint)(byte)(&DAT_00178252)[(int)uVar11];
        if (""[uVar8 >> 3] != 0) {
          uVar8 = uVar8 + ""[uVar8 >> 3] * -8;
          iVar10 = (int)(iVar3 * 0x2000 | uVar8) >> 0xd;
          iVar3 = iVar10 + -1;
          iVar7 = 0;
          if (iVar10 < 1) {
            iVar7 = (1U - iVar10) / 400 + 1;
            iVar3 = iVar3 + iVar7 * 400;
            iVar7 = iVar7 * -0x23ab1;
          }
          *(ulong *)(param_1 + 8) =
               (long)(int)((iVar3 / 100 >> 2) +
                           (((uVar8 >> 4 & 0x1ff) + iVar7) - iVar3 / 100) + (iVar3 * 0x5b5 >> 2) +
                          -0xaf93b) * 0x15180 + (ulong)(uint)((int)uVar12 + (int)uVar4 * -0x15180);
          uVar2 = 0;
          goto LAB_005fa126;
        }
      }
    }
  }
  param_1[1] = 3;
  uVar2 = 1;
LAB_005fa126:
  *param_1 = uVar2;
  return;
}

