// FUN_006577c0

uint FUN_006577c0(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar1 = 0;
  if (!SCARRY4(param_1,0x16d)) {
    iVar3 = (param_1 + 0x16d) % 0x23ab1;
    uVar2 = iVar3 >> 0x1f;
    uVar6 = (uVar2 & 0x23ab1) + iVar3;
    uVar5 = (ulong)(uVar6 / 0x16d);
    uVar7 = uVar6 % 0x16d;
    uVar4 = uVar7 - (byte)(&DAT_001783e2)[uVar5];
    if (uVar7 < (byte)(&DAT_001783e2)[uVar5]) {
      uVar4 = uVar6 / 0x16d - 1;
      uVar5 = (ulong)uVar4;
      if (400 < uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(uVar5,0x191,&PTR_s__work_vendor_chrono_0_4_45_src_n_0070e898);
      }
      uVar4 = (uVar7 - (byte)(&DAT_001783e2)[uVar5]) + 0x16d;
    }
    else if (0x23a4f < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(uVar5,400,&PTR_s__work_vendor_chrono_0_4_45_src_n_0070e850);
    }
    if ((uVar4 < 0x16e) &&
       (iVar3 = (uVar2 + (param_1 + 0x16d) / 0x23ab1) * 400,
       0xfff80001 < ((int)uVar5 + iVar3) - 0x3ffffU)) {
      uVar2 = uVar4 * 0x10 + ((int)uVar5 + iVar3) * 0x2000 + 0x10 |
              (uint)(byte)(&DAT_00178252)[uVar5];
      uVar1 = 0;
      if ((uVar2 & 0x1ff8) < 0x16e1) {
        uVar1 = uVar2;
      }
    }
  }
  return uVar1;
}

