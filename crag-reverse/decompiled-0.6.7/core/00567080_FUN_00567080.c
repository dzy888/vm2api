// FUN_00567080

char * FUN_00567080(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long *plVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 *puVar8;
  long lVar9;
  uint uVar10;
  undefined1 auVar11 [16];
  long local_1d0;
  undefined8 *local_1c8;
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  char local_1b0;
  undefined4 local_1af;
  undefined3 uStack_1ab;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined8 local_198;
  undefined8 local_190;
  undefined4 local_184;
  long local_180;
  long *local_178;
  char *local_170;
  undefined8 local_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined8 local_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined2 local_144;
  long local_140;
  undefined8 local_138;
  undefined8 local_130;
  long local_128;
  undefined8 local_120;
  undefined8 local_118;
  long local_110;
  undefined8 local_108;
  undefined8 local_100;
  int local_f8;
  undefined4 local_f4;
  char *local_f0;
  long *local_e8;
  char *pcStack_e0;
  undefined4 *local_d8;
  undefined8 uStack_d0;
  long *local_c8;
  char *pcStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  
  FUN_006c1ed0(&local_140,param_1,param_2,".gemini",7);
                    /* try { // try from 005670c1 to 005670f7 has its CatchHandler @ 0056778d */
  pcVar6 = (char *)FUN_005639b0(local_138,local_130);
  if (pcVar6 != (char *)0x0) goto LAB_00567650;
  FUN_006c1ed0(&local_128,local_138,local_130,"antigravity-cli",0xf);
                    /* try { // try from 00567108 to 0056713e has its CatchHandler @ 00567774 */
  pcVar6 = (char *)FUN_005639b0(local_120,local_118);
  if (pcVar6 == (char *)0x0) {
    FUN_006c1ed0(&local_110,local_120,local_118,"settings.json",0xd);
    local_144 = 0;
    local_148 = 1;
    local_150 = 0x1b6000a0000;
                    /* try { // try from 0056717e to 00567197 has its CatchHandler @ 00567759 */
    local_190 = local_108;
    FUN_006cd150(&local_f8,&local_150,local_108,local_100);
    if (local_f8 == 1) {
      uVar10 = (uint)local_f0 & 3;
      switch(uVar10) {
      case 0:
        cVar4 = local_f0[0x10];
        break;
      case 1:
        cVar4 = local_f0[0x1f];
        break;
      case 2:
                    /* try { // try from 005672f8 to 005672fa has its CatchHandler @ 005676d1 */
        cVar4 = (**(code **)(PTR_PTR_00715df0 + 8))((ulong)local_f0 >> 0x20);
        break;
      case 3:
        cVar4 = (char)((ulong)local_f0 >> 0x20);
      }
      pcVar6 = local_f0;
      if (cVar4 == '\0') {
        local_168 = 0;
        local_158 = 0;
        if ((1 < uVar10 - 2) && (((ulong)local_f0 & 3) != 0)) {
                    /* try { // try from 00567341 to 00567344 has its CatchHandler @ 005676c7 */
          (**(code **)(local_f0 + 0x17))(local_f0 + -1);
        }
LAB_0056742d:
        local_1c8 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xe);
        if (local_1c8 == (undefined8 *)0x0) {
                    /* try { // try from 00567685 to 00567693 has its CatchHandler @ 00567745 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,0xe);
        }
        *(undefined8 *)((long)local_1c8 + 6) = 0x6e6f697373696d72;
        *local_1c8 = 0x6d7265506c6f6f74;
        local_1d0 = 0xe;
        uStack_1c0 = 0xe;
        puVar8 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
        if (puVar8 == (undefined4 *)0x0) {
                    /* try { // try from 00567696 to 005676a4 has its CatchHandler @ 005676f5 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,6);
        }
        *(undefined2 *)(puVar8 + 1) = 0x7463;
        *puVar8 = 0x69727473;
        pcStack_e0 = (char *)0x6;
        uStack_d0 = 6;
        local_e8 = (long *)CONCAT71(local_e8._1_7_,3);
                    /* try { // try from 005674bf to 005674dd has its CatchHandler @ 005676f3 */
        local_d8 = puVar8;
        FUN_00553560(&local_1b0,&local_168,&local_1d0,&local_e8);
        if (local_1b0 != -1) {
                    /* try { // try from 005674e5 to 005674ee has its CatchHandler @ 00567745 */
          FUN_00281130(&local_1b0);
        }
        local_198 = local_158;
        local_1a8 = (undefined4)local_168;
        uStack_1a4 = local_168._4_4_;
        uStack_1a0 = uStack_160;
        uStack_19c = uStack_15c;
        local_1b0 = '\x05';
        lVar9 = (*(code *)PTR_malloc_00713ae0)(0x80);
        if (lVar9 == 0) {
                    /* try { // try from 005676a7 to 005676b5 has its CatchHandler @ 00567736 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,0x80);
        }
        local_1d0 = 0x80;
        uStack_1c0 = 0;
        pcStack_e0 = "  ";
        local_d8 = (undefined4 *)0x2;
        uStack_d0 = 0;
        local_c8 = (long *)((ulong)local_c8 & 0xffffffffffffff00);
                    /* try { // try from 0056756d to 0056757e has its CatchHandler @ 005676db */
        local_1c8 = (undefined8 *)lVar9;
        local_e8 = &local_1d0;
        FUN_002cf7d0(&local_1b0,&local_e8);
        uVar2 = uStack_1c0;
        puVar1 = local_1c8;
        lVar9 = local_1d0;
        if (local_1d0 == -1) {
                    /* try { // try from 005675c2 to 005675c9 has its CatchHandler @ 00567736 */
          pcVar6 = (char *)FUN_003f56a0(local_1c8);
                    /* try { // try from 005675ca to 005675d6 has its CatchHandler @ 005676cc */
          FUN_00281130(&local_1b0);
        }
        else {
                    /* try { // try from 0056758f to 005675ae has its CatchHandler @ 00567723 */
          FUN_00281130(&local_1b0);
          pcVar6 = (char *)FUN_00561e10(local_120,local_118,puVar1,uVar2);
          if (lVar9 != 0) {
            (*(code *)PTR_free_00713af8)(puVar1);
          }
        }
      }
    }
    else {
      local_184 = local_f4;
      FUN_006b81c0(&local_e8,local_f4,"",0x1000);
      if (local_e8 == (long *)0xffffffffffffffff) {
        local_68 = 0;
        uStack_60 = 0;
        local_78 = 0;
        uStack_70 = 0;
        local_88 = 0;
        uStack_80 = 0;
        local_98 = 0;
        uStack_90 = 0;
        local_a8 = 0;
        uStack_a0 = 0;
        local_b8 = 0;
        uStack_b0 = 0;
        local_c8 = (long *)0x0;
        pcStack_c0 = (char *)0x0;
        local_d8 = (undefined4 *)0x0;
        uStack_d0 = 0;
        local_e8 = (long *)0x0;
        pcStack_e0 = (char *)0x0;
        iVar5 = (*(code *)PTR_fstat64_00713bb8)(local_f4,&local_e8);
        if (iVar5 != -1) {
          uVar10 = (uint)uStack_d0;
          goto LAB_00567284;
        }
        piVar7 = (int *)(*(code *)PTR___errno_location_00713b48)();
        if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
          PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
        }
        pcVar6 = (char *)((long)*piVar7 << 0x20 | 2);
      }
      else if ((int)local_e8 == 2) {
        pcVar6 = pcStack_e0;
      }
      else {
        uVar10 = (uint)uStack_b0;
LAB_00567284:
        if ((uVar10 & 0xf000) == 0x8000) {
          local_180 = 0;
          local_178 = (long *)0x1;
          local_170 = (char *)0x0;
                    /* try { // try from 005672ab to 005672b9 has its CatchHandler @ 00567703 */
          auVar11 = FUN_0069a0c0(&local_184,&local_180);
          plVar3 = local_178;
          pcVar6 = auVar11._8_8_;
          if (auVar11._0_8_ != 1) {
            local_e8 = local_178;
            pcStack_e0 = local_170;
            local_d8 = (undefined4 *)0x0;
            uStack_d0 = 0;
            local_c8 = local_178;
            pcStack_c0 = local_170;
                    /* try { // try from 005673ac to 005673bd has its CatchHandler @ 00567703 */
            FUN_00235020(&local_1b0,&local_e8);
            if (local_1b0 == -1) {
                    /* try { // try from 005675de to 005675e2 has its CatchHandler @ 00567703 */
              pcVar6 = (char *)FUN_003f55d0(CONCAT44(uStack_1a4,local_1a8));
            }
            else {
              local_1c8 = (undefined8 *)CONCAT44(uStack_1a4,local_1a8);
              uStack_1c0 = CONCAT44(uStack_19c,uStack_1a0);
              uStack_1b8 = (undefined4)local_198;
              uStack_1b4 = local_198._4_4_;
              local_1d0 = CONCAT71(CONCAT34(uStack_1ab,local_1af),local_1b0);
              if (local_1b0 == '\x05') {
                local_158 = local_198;
                local_168 = CONCAT44(uStack_1a4,local_1a8);
                uStack_160 = uStack_1a0;
                uStack_15c = uStack_19c;
                if (local_180 != 0) {
                  (*(code *)PTR_free_00713af8)(plVar3);
                }
                (*(code *)PTR_close_00713b10)(local_f4);
                goto LAB_0056742d;
              }
                    /* try { // try from 005675e8 to 005675fd has its CatchHandler @ 005676b8 */
              pcVar6 = (char *)FUN_006ba2c0(0x15,"settings.json root must be a JSON object",0x28);
                    /* try { // try from 005675fe to 0056760a has its CatchHandler @ 00567703 */
              FUN_00281130(&local_1d0);
            }
          }
          if (local_180 != 0) {
            (*(code *)PTR_free_00713af8)(local_178);
          }
        }
        else {
                    /* try { // try from 005672cc to 005672e1 has its CatchHandler @ 005676d6 */
          pcVar6 = (char *)FUN_006ba2c0(0x29,"settings.json is not a regular file",0x23);
        }
      }
      (*(code *)PTR_close_00713b10)(local_f4);
    }
    if (local_110 != 0) {
      (*(code *)PTR_free_00713af8)(local_190);
    }
  }
  if (local_128 != 0) {
    (*(code *)PTR_free_00713af8)(local_120);
  }
LAB_00567650:
  if (local_140 != 0) {
    (*(code *)PTR_free_00713af8)(local_138);
  }
  return pcVar6;
}

