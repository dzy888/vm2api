// FUN_006511c0

undefined8 FUN_006511c0(long param_1,ulong param_2)

{
  undefined8 in_RAX;
  ulong uVar1;
  
  uVar1 = param_2 + 7;
  if (param_2 + 7 < 0x78) {
    if (0x68 < (long)param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(param_2 + 0xf,0x78,&PTR_s__work_vendor_aes_0_8_4_src_soft__0070e2b0);
    }
    *(undefined8 *)(param_1 + 0x78 + param_2 * 8) = *(undefined8 *)(param_1 + 0x38 + param_2 * 8);
    uVar1 = param_2 + 6;
    if (param_2 + 6 < 0x78) {
      *(undefined8 *)(param_1 + 0x70 + param_2 * 8) = *(undefined8 *)(param_1 + 0x30 + param_2 * 8);
      uVar1 = param_2 + 5;
      if (param_2 + 5 < 0x78) {
        *(undefined8 *)(param_1 + 0x68 + param_2 * 8) =
             *(undefined8 *)(param_1 + 0x28 + param_2 * 8);
        uVar1 = param_2 + 4;
        if (param_2 + 4 < 0x78) {
          *(undefined8 *)(param_1 + 0x60 + param_2 * 8) =
               *(undefined8 *)(param_1 + 0x20 + param_2 * 8);
          uVar1 = param_2 + 3;
          if (param_2 + 3 < 0x78) {
            *(undefined8 *)(param_1 + 0x58 + param_2 * 8) =
                 *(undefined8 *)(param_1 + 0x18 + param_2 * 8);
            uVar1 = param_2 + 2;
            if (param_2 + 2 < 0x78) {
              *(undefined8 *)(param_1 + 0x50 + param_2 * 8) =
                   *(undefined8 *)(param_1 + 0x10 + param_2 * 8);
              uVar1 = param_2 + 1;
              if (param_2 + 1 < 0x78) {
                *(undefined8 *)(param_1 + 0x48 + param_2 * 8) =
                     *(undefined8 *)(param_1 + 8 + param_2 * 8);
                if (param_2 < 0x78) {
                  *(undefined8 *)(param_1 + 0x40 + param_2 * 8) =
                       *(undefined8 *)(param_1 + param_2 * 8);
                  return in_RAX;
                }
                uVar1 = param_2;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006599f3(uVar1,0x78,&PTR_s__work_vendor_aes_0_8_4_src_soft__0070e298);
}

