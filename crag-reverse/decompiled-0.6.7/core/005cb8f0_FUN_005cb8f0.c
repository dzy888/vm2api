// FUN_005cb8f0

void FUN_005cb8f0(ulong *param_1,byte *param_2,ulong param_3)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  ulong uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  ulong extraout_RDX;
  byte *pbVar8;
  undefined1 uVar9;
  undefined8 local_d8;
  undefined8 uStack_d0;
  ulong local_c8;
  char **local_b8;
  undefined1 *local_b0;
  long *local_a8;
  undefined1 *local_a0;
  long local_98;
  long local_90;
  undefined8 local_88;
  char *local_80;
  undefined8 local_78;
  ulong *local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  ulong local_58;
  char local_50;
  char local_4f;
  char local_4e;
  char local_4d [29];
  
  uVar9 = param_3 == 0;
  if ((long)param_3 < 0) {
    FUN_006517d0();
    param_3 = extraout_RDX;
  }
  if ((bool)uVar9) {
    local_d8 = 0;
    uStack_d0 = (char *)0x1;
    local_c8 = 0;
LAB_005cbafc:
    local_b8 = (char **)&local_d8;
    local_b0 = &LAB_0064aec0;
                    /* try { // try from 005cbb10 to 005cbb25 has its CatchHandler @ 005cbd3d */
    FUN_00651c70(&local_68,&DAT_00166bdc,&local_b8);
    if (local_d8 != 0) {
      (*(code *)PTR_free_00713af8)(uStack_d0);
    }
    local_d8 = CONCAT44(uStack_64,local_68);
    uStack_d0 = (char *)CONCAT44(uStack_5c,uStack_60);
    local_c8 = local_58;
  }
  else {
    local_70 = param_1;
    pcVar5 = (char *)(*(code *)PTR_malloc_00713ae0)(param_3);
    if (pcVar5 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_3);
    }
    local_c8 = 0;
    pbVar8 = param_2;
    local_d8 = param_3;
    uStack_d0 = pcVar5;
    do {
      uVar4 = local_c8;
      bVar2 = *pbVar8;
      if ((char)bVar2 < '\0') {
        uVar6 = bVar2 & 0x1f;
        pbVar1 = pbVar8 + 1;
        if (bVar2 < 0xe0) {
          pbVar8 = pbVar8 + 2;
          uVar7 = uVar6 << 6 | *pbVar1 & 0x3f;
          goto joined_r0x005cb9e3;
        }
        uVar7 = pbVar8[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
        if (0xef < bVar2) {
          pbVar1 = pbVar8 + 3;
          pbVar8 = pbVar8 + 4;
          uVar7 = *pbVar1 & 0x3f | uVar7 << 6 | (bVar2 & 7) << 0x12;
          goto joined_r0x005cb9e3;
        }
        pbVar8 = pbVar8 + 3;
        uVar7 = uVar7 | uVar6 << 0xc;
        if (9 < uVar7 - 0x30) goto LAB_005cba20;
LAB_005cb960:
        if (local_c8 == local_d8) {
                    /* try { // try from 005cba53 to 005cba90 has its CatchHandler @ 005cbd39 */
          FUN_002ca600(&local_d8,local_c8,1,1,1);
        }
        uStack_d0[uVar4] = (char)uVar7;
        pcVar5 = uStack_d0;
      }
      else {
        pbVar8 = pbVar8 + 1;
        uVar7 = (uint)bVar2;
joined_r0x005cb9e3:
        if (uVar7 - 0x30 < 10) goto LAB_005cb960;
LAB_005cba20:
        if ((((uVar7 & 0xffffffdf) - 0x41 < 0x1a) || (uVar7 == 0x5f)) || (uVar7 == 0x2d))
        goto LAB_005cb960;
        if (local_c8 == local_d8) {
          FUN_002ca600(&local_d8,local_c8,1,1,1);
          pcVar5 = uStack_d0;
        }
        pcVar5[uVar4] = '_';
      }
      local_c8 = uVar4 + 1;
    } while (pbVar8 != param_2 + param_3);
    cVar3 = *uStack_d0;
    param_1 = local_70;
    if ((0x19 < (byte)(cVar3 + 0xbfU)) && (cVar3 != '_' && 0x19 < (byte)(cVar3 + 0x9fU)))
    goto LAB_005cbafc;
  }
  if (local_c8 < 0x38) {
    param_1[2] = local_c8;
    *param_1 = local_d8;
    param_1[1] = (ulong)uStack_d0;
  }
  else {
    FUN_002cd9d0(&local_50,param_2,param_3);
    local_90 = (*(code *)PTR_malloc_00713ae0)(8);
    if (local_90 == 0) {
                    /* try { // try from 005cbd28 to 005cbd36 has its CatchHandler @ 005cbd3d */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,8);
    }
    local_98 = 8;
    local_88 = 0;
    local_b0 = &LAB_0062aeb0;
                    /* try { // try from 005cbbb4 to 005cbc6f has its CatchHandler @ 005cbd42 */
    local_b8 = &local_80;
    local_80 = &local_50;
    FUN_00658980(&local_98,&PTR_LAB_0070d540,&DAT_001595b8,&local_b8);
    local_80 = &local_4f;
    local_b0 = &LAB_0062aeb0;
    local_b8 = &local_80;
    FUN_00658980(&local_98,&PTR_LAB_0070d540,&DAT_001595b8,&local_b8);
    local_80 = &local_4e;
    local_b0 = &LAB_0062aeb0;
    local_b8 = &local_80;
    FUN_00658980(&local_98,&PTR_LAB_0070d540,&DAT_001595b8,&local_b8);
    local_80 = local_4d;
    local_b0 = &LAB_0062aeb0;
    local_b8 = &local_80;
    FUN_00658980(&local_98,&PTR_LAB_0070d540,&DAT_001595b8,&local_b8);
    if (local_c8 < 0x2f) {
      if (local_c8 != 0x2e) goto LAB_005cbc86;
    }
    else if (uStack_d0[0x2e] < -0x40) {
LAB_005cbc86:
                    /* try { // try from 005cbc86 to 005cbce3 has its CatchHandler @ 005cbd3b */
                    /* WARNING: Subroutine does not return */
      FUN_0065c2e0(uStack_d0,local_c8,0,0x2e,&PTR_s_src_schema_rs_0070d570);
    }
    local_80 = uStack_d0;
    local_78 = 0x2e;
    local_b0 = &LAB_0062ad60;
    local_a0 = &LAB_0064aec0;
    local_b8 = &local_80;
    local_a8 = &local_98;
    FUN_00651c70(param_1,&DAT_001635e8,&local_b8);
    if (local_98 != 0) {
      (*(code *)PTR_free_00713af8)(local_90);
    }
    if (local_d8 != 0) {
      (*(code *)PTR_free_00713af8)(uStack_d0);
    }
  }
  return;
}

