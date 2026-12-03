// FUN_006512b0

void FUN_006512b0(long param_1,ulong param_2,byte param_3)

{
  ulong uVar1;
  
  if (0x77 < param_2 - 0x10) {
                    /* WARNING: Subroutine does not return */
    FUN_006599f3(param_2 - 0x10,0x78,&PTR_s__work_vendor_aes_0_8_4_src_soft__0070e2c8);
  }
  if (param_2 < 0x78) {
    uVar1 = *(ulong *)(param_1 + param_2 * 8);
    uVar1 = (uVar1 >> (param_3 & 0x3f) | uVar1 << 0x40 - (param_3 & 0x3f)) & 0xf000f000f000f ^
            *(ulong *)(param_1 + -0x80 + param_2 * 8);
    *(ulong *)(param_1 + param_2 * 8) =
         (uVar1 & 0xf000f000f000f) << 0xc ^ uVar1 ^
         (uVar1 & 0xff00ff00ff00ff) << 8 ^ (uVar1 & 0xfff0fff0fff0fff) << 4;
    if (param_2 == 0x77) {
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(0x78,0x78,&PTR_s__work_vendor_aes_0_8_4_src_soft__0070e2e0);
    }
    uVar1 = *(ulong *)(param_1 + 8 + param_2 * 8);
    uVar1 = (uVar1 >> (param_3 & 0x3f) | uVar1 << 0x40 - (param_3 & 0x3f)) & 0xf000f000f000f ^
            *(ulong *)(param_1 + -0x78 + param_2 * 8);
    *(ulong *)(param_1 + 8 + param_2 * 8) =
         (uVar1 & 0xf000f000f000f) << 0xc ^ uVar1 ^
         (uVar1 & 0xff00ff00ff00ff) << 8 ^ (uVar1 & 0xfff0fff0fff0fff) << 4;
    if (0x75 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(param_2 + 2,0x78,&PTR_s__work_vendor_aes_0_8_4_src_soft__0070e2e0);
    }
    uVar1 = *(ulong *)(param_1 + 0x10 + param_2 * 8);
    uVar1 = (uVar1 >> (param_3 & 0x3f) | uVar1 << 0x40 - (param_3 & 0x3f)) & 0xf000f000f000f ^
            *(ulong *)(param_1 + -0x70 + param_2 * 8);
    *(ulong *)(param_1 + 0x10 + param_2 * 8) =
         (uVar1 & 0xf000f000f000f) << 0xc ^ uVar1 ^
         (uVar1 & 0xff00ff00ff00ff) << 8 ^ (uVar1 & 0xfff0fff0fff0fff) << 4;
    if (param_2 == 0x75) {
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(0x78,0x78,&PTR_s__work_vendor_aes_0_8_4_src_soft__0070e2e0);
    }
    uVar1 = *(ulong *)(param_1 + 0x18 + param_2 * 8);
    uVar1 = (uVar1 >> (param_3 & 0x3f) | uVar1 << 0x40 - (param_3 & 0x3f)) & 0xf000f000f000f ^
            *(ulong *)(param_1 + -0x68 + param_2 * 8);
    *(ulong *)(param_1 + 0x18 + param_2 * 8) =
         (uVar1 & 0xf000f000f000f) << 0xc ^ uVar1 ^
         (uVar1 & 0xff00ff00ff00ff) << 8 ^ (uVar1 & 0xfff0fff0fff0fff) << 4;
    if (0x73 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(param_2 + 4,0x78,&PTR_s__work_vendor_aes_0_8_4_src_soft__0070e2e0);
    }
    uVar1 = *(ulong *)(param_1 + 0x20 + param_2 * 8);
    uVar1 = (uVar1 >> (param_3 & 0x3f) | uVar1 << 0x40 - (param_3 & 0x3f)) & 0xf000f000f000f ^
            *(ulong *)(param_1 + -0x60 + param_2 * 8);
    *(ulong *)(param_1 + 0x20 + param_2 * 8) =
         (uVar1 & 0xf000f000f000f) << 0xc ^ uVar1 ^
         (uVar1 & 0xff00ff00ff00ff) << 8 ^ (uVar1 & 0xfff0fff0fff0fff) << 4;
    if (param_2 == 0x73) {
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(0x78,0x78,&PTR_s__work_vendor_aes_0_8_4_src_soft__0070e2e0);
    }
    uVar1 = *(ulong *)(param_1 + 0x28 + param_2 * 8);
    uVar1 = (uVar1 >> (param_3 & 0x3f) | uVar1 << 0x40 - (param_3 & 0x3f)) & 0xf000f000f000f ^
            *(ulong *)(param_1 + -0x58 + param_2 * 8);
    *(ulong *)(param_1 + 0x28 + param_2 * 8) =
         (uVar1 & 0xf000f000f000f) << 0xc ^ uVar1 ^
         (uVar1 & 0xff00ff00ff00ff) << 8 ^ (uVar1 & 0xfff0fff0fff0fff) << 4;
    if (0x71 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(param_2 + 6,0x78,&PTR_s__work_vendor_aes_0_8_4_src_soft__0070e2e0);
    }
    uVar1 = *(ulong *)(param_1 + 0x30 + param_2 * 8);
    uVar1 = (uVar1 >> (param_3 & 0x3f) | uVar1 << 0x40 - (param_3 & 0x3f)) & 0xf000f000f000f ^
            *(ulong *)(param_1 + -0x50 + param_2 * 8);
    *(ulong *)(param_1 + 0x30 + param_2 * 8) =
         (uVar1 & 0xf000f000f000f) << 0xc ^ uVar1 ^
         (uVar1 & 0xff00ff00ff00ff) << 8 ^ (uVar1 & 0xfff0fff0fff0fff) << 4;
    if (param_2 != 0x71) {
      uVar1 = *(ulong *)(param_1 + 0x38 + param_2 * 8);
      uVar1 = (uVar1 >> (param_3 & 0x3f) | uVar1 << 0x40 - (param_3 & 0x3f)) & 0xf000f000f000f ^
              *(ulong *)(param_1 + -0x48 + param_2 * 8);
      *(ulong *)(param_1 + 0x38 + param_2 * 8) =
           (uVar1 & 0xf000f000f000f) << 0xc ^ uVar1 ^
           (uVar1 & 0xff00ff00ff00ff) << 8 ^ (uVar1 & 0xfff0fff0fff0fff) << 4;
      return;
    }
    param_2 = 0x78;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006599f3(param_2,0x78,&PTR_s__work_vendor_aes_0_8_4_src_soft__0070e2e0);
}

