// FUN_003323f0

/* WARNING: Type propagation algorithm not settling */

void FUN_003323f0(undefined8 *param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 *******pppppppuVar3;
  undefined1 *unaff_R12;
  undefined1 *puVar4;
  undefined1 *unaff_R13;
  undefined1 *puVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined8 *******local_340;
  long local_338;
  undefined8 *******local_330;
  ulong local_328;
  undefined8 *******local_320;
  undefined1 *puStack_318;
  undefined8 local_310;
  undefined1 local_308 [16];
  long local_2f8;
  ulong local_2f0;
  undefined8 local_2e8;
  int local_2e0;
  undefined4 uStack_2dc;
  undefined8 *******local_2d8;
  undefined1 *puStack_2d0;
  undefined8 local_2c8;
  undefined8 *******local_188;
  undefined1 *puStack_180;
  ulong *local_178;
  code *local_170;
  
  lVar1 = *(long *)*param_1;
  *(long *)*param_1 = 0;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00711dd8);
  }
  FUN_006d1930(&local_2e0,&DAT_001765da,0x18);
  puVar4 = puStack_2d0;
  pppppppuVar3 = local_2d8;
  local_338 = CONCAT44(uStack_2dc,local_2e0);
  if (local_338 == -1) {
LAB_0033247f:
    puVar4 = unaff_R12;
    local_338 = -1;
  }
  else {
    local_340 = local_2d8;
    FUN_0065a6a0(&local_2e0,local_2d8,puStack_2d0);
    if (local_2e0 == 1) {
      unaff_R12 = puVar4;
      if (0 < local_338) {
        (*(code *)PTR_free_00713af8)(pppppppuVar3);
      }
      goto LAB_0033247f;
    }
  }
                    /* try { // try from 00332486 to 0033249b has its CatchHandler @ 0033279a */
  FUN_006d1930(&local_2e0,&DAT_001765f2,0x15);
  puVar5 = puStack_2d0;
  pppppppuVar3 = local_2d8;
  lVar6 = CONCAT44(uStack_2dc,local_2e0);
  if (lVar6 == -1) {
LAB_003324f2:
    puVar5 = unaff_R13;
    lVar6 = -1;
    if (local_338 != -1) goto LAB_00332507;
LAB_0033251e:
    if (lVar6 != -1) {
      auVar7 = FUN_00212ad0(local_330,puVar5);
      auVar2._8_8_ = local_308._8_8_;
      auVar2._0_8_ = local_308._0_8_;
      if ((auVar7._0_8_ != 0) && (local_308 = auVar2, auVar7._8_8_ != 0)) goto LAB_00332547;
    }
  }
  else {
    local_330 = local_2d8;
    FUN_0065a6a0(&local_2e0,local_2d8,puStack_2d0);
    if (local_2e0 == 1) {
      unaff_R13 = puVar5;
      if (lVar6 < 1) goto LAB_003324f2;
      (*(code *)PTR_free_00713af8)(pppppppuVar3);
      lVar6 = -1;
    }
    if (local_338 == -1) goto LAB_0033251e;
LAB_00332507:
    auVar7 = FUN_00212ad0(local_340,puVar4);
    if ((auVar7._0_8_ == 0) || (auVar7._8_8_ == 0)) goto LAB_0033251e;
LAB_00332547:
                    /* try { // try from 00332547 to 00332559 has its CatchHandler @ 0033279f */
    FUN_006d24e0(&local_2f8,auVar7._0_8_);
    if (local_2f8 == -1) {
      local_328 = local_2f0;
      local_188 = (undefined8 *******)local_308;
      puStack_180 = &LAB_006d3130;
      local_178 = &local_328;
      local_170 = FUN_0065fef0;
                    /* try { // try from 003325e2 to 003325fa has its CatchHandler @ 00332763 */
      local_308 = auVar7;
      FUN_00651c70(&local_320,&DAT_0016359a,&local_188);
      if ((1 < ((uint)local_328 & 3) - 2) && ((local_328 & 3) != 0)) {
                    /* try { // try from 00332616 to 00332618 has its CatchHandler @ 0033279f */
        (**(code **)(local_328 + 0x17))(local_328 - 1);
      }
      local_2d8 = local_320;
      puStack_2d0 = puStack_318;
      local_2c8 = local_310;
    }
    else {
                    /* try { // try from 0033256f to 0033257b has its CatchHandler @ 0033278d */
      FUN_004a8690(&local_2e0,local_2f0,local_2e8);
      if (local_2f8 != 0) {
        (*(code *)PTR_free_00713af8)(local_2f0);
      }
      if (CONCAT44(uStack_2dc,local_2e0) != -1) goto LAB_003326ae;
    }
    local_178 = (ulong *)local_2c8;
    local_188 = local_2d8;
    puStack_180 = puStack_2d0;
    local_320 = &local_188;
    puStack_318 = &LAB_0064aec0;
                    /* try { // try from 00332666 to 00332676 has its CatchHandler @ 0033278b */
    FUN_006ce4f0(&DAT_001625b2,&local_320);
    if (local_188 != (undefined8 *******)0x0) {
      (*(code *)PTR_free_00713af8)(puStack_180);
    }
  }
                    /* try { // try from 00332690 to 003326a5 has its CatchHandler @ 0033279f */
  FUN_004a8690(&local_2e0,&DAT_00176607,0xd64);
  if (CONCAT44(uStack_2dc,local_2e0) == -1) {
    local_178 = (ulong *)local_2c8;
    local_188 = local_2d8;
    puStack_180 = puStack_2d0;
                    /* try { // try from 0033273a to 00332760 has its CatchHandler @ 003327a4 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0(&DAT_0017736b,0x24,&local_188,&PTR_LAB_0070a468,&PTR_s_src_acp_spec_rs_0070d678);
  }
LAB_003326ae:
  (*(code *)PTR_memcpy_00713ae8)(&local_188,&local_2e0,0x158);
  if (0 < lVar6) {
    (*(code *)PTR_free_00713af8)(local_330);
  }
  if (0 < local_338) {
    (*(code *)PTR_free_00713af8)(local_340);
  }
  (*(code *)PTR_memcpy_00713ae8)(lVar1,&local_188,0x158);
  return;
}

