// FUN_006b9660

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006b9660(ulong *param_1)

{
  undefined1 auVar1 [12];
  undefined *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined6 local_1d0;
  undefined2 local_1ca;
  undefined4 uStack_1c8;
  undefined1 uStack_1c4;
  undefined1 uStack_1c3;
  undefined1 local_1c2;
  ulong local_50;
  ulong local_48;
  ulong local_40;
  ulong *local_38;
  
  uStack_1c8 = 0x652f666c;
  uStack_1c4 = 0x78;
  uStack_1c3 = 0x65;
  local_1d0 = 0x2f636f72702f;
  local_1ca = 0x6573;
  local_1c2 = 0;
  auVar8._8_4_ = 0xffffffff;
  auVar8._0_8_ = 0xffffffffffffffff;
  auVar8._12_4_ = 0xffffffff;
  auVar1._4_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_4_ = 0xffffffff;
  auVar7._0_8_ = auVar1._0_8_ << 0x20;
  auVar7._8_4_ = 0xffffffff;
  auVar7._12_4_ = 0xffffffff;
  auVar6._8_8_ = auVar8._8_8_;
  auVar6._0_8_ = auVar7._8_8_;
  auVar6 = psllw(auVar6,0xf);
  auVar6 = packsswb(auVar6,auVar6);
  local_38 = param_1;
  if ((byte)(SUB161(auVar6 >> 7,0) & 1 | (SUB161(auVar6 >> 0xf,0) & 1) << 1 |
             (SUB161(auVar6 >> 0x17,0) & 1) << 2 | (SUB161(auVar6 >> 0x1f,0) & 1) << 3 |
             (SUB161(auVar6 >> 0x27,0) & 1) << 4 | (SUB161(auVar6 >> 0x2f,0) & 1) << 5 |
             (SUB161(auVar6 >> 0x37,0) & 1) << 6 | SUB161(auVar6 >> 0x3f,0) << 7) != 0xff) {
                    /* WARNING: Could not recover jumptable at 0x006b97cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((long)&DAT_00160c60 + (long)DAT_00160c60))();
    return;
  }
  local_48 = (*(code *)PTR_malloc_00713ae0)(0x100);
  puVar2 = PTR_readlink_00713e68;
  if (local_48 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x100);
  }
  local_50 = 0x100;
  local_40 = 0;
  while( true ) {
    uVar4 = local_48;
    uVar5 = local_50;
    uVar3 = (*(code *)puVar2)(&local_1d0,local_48,local_50);
    if (uVar3 == 0xffffffffffffffff) break;
    local_40 = uVar3;
    if (uVar5 != uVar3) {
      if (uVar3 < uVar5) {
        if (uVar3 == 0) {
          (*(code *)PTR_free_00713af8)(uVar4);
          uVar4 = 1;
          uVar5 = 0;
        }
        else {
          uVar4 = (*(code *)PTR_realloc_00713ba0)(uVar4,uVar3);
          uVar5 = uVar3;
          if (uVar4 == 0) {
                    /* try { // try from 006b984e to 006b985a has its CatchHandler @ 006b9970 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,uVar3);
          }
        }
      }
      *local_38 = uVar5;
      local_38[1] = uVar4;
      local_38[2] = uVar3;
      return;
    }
                    /* try { // try from 006b978e to 006b97a8 has its CatchHandler @ 006b9975 */
    FUN_00694c10(&local_50,uVar5,1,1,1);
  }
  (*(code *)PTR___errno_location_00713b48)();
  if (uVar5 == 0) {
    PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
                    /* WARNING: Could not recover jumptable at 0x006b98b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((long)&DAT_00160c60 + (long)_UNK_00160c68))(local_38);
    return;
  }
  PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
  (*(code *)PTR_free_00713af8)(uVar4);
                    /* WARNING: Could not recover jumptable at 0x006b9824. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((long)&DAT_00160c60 + (long)_UNK_00160c68))(local_38);
  return;
}

