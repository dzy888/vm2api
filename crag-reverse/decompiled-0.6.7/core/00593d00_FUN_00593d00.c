// FUN_00593d00

ulong FUN_00593d00(undefined8 param_1,undefined8 param_2,undefined **param_3,ulong param_4,
                  char param_5)

{
  undefined4 uVar1;
  undefined **ppuVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined **ppuVar6;
  char cVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  bool bVar12;
  undefined1 auVar13 [16];
  undefined1 local_169;
  undefined8 local_168;
  undefined **local_160;
  int local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined **local_130;
  uint local_128;
  undefined4 local_108;
  long local_f0;
  undefined **local_c8;
  ulong local_c0;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  long local_78 [2];
  char local_68;
  undefined7 uStack_67;
  undefined8 local_60;
  undefined8 local_58;
  
  FUN_006c1660(&local_140,param_1,param_2);
  uVar4 = local_c0;
  ppuVar6 = local_c8;
  if ((int)local_140 == 2) {
    if (((uint)uStack_138 & 3) - 2 < 2) {
      return 0;
    }
    if (((ulong)uStack_138 & 3) == 0) {
      return 0;
    }
    (**(code **)((long)uStack_138 + 0x17))((long)uStack_138 - 1);
LAB_00593d5f:
    uVar9 = 0;
  }
  else {
    if ((local_108 & 0xf000) != 0x8000) {
      return 0;
    }
    if (local_f0 - 0x40001U < 0xfffffffffffc0000) {
      return 0;
    }
    if (param_5 != '\0') {
      FUN_006c1660(&local_140,param_3,param_4);
      if ((int)local_140 == 2) {
        if ((1 < ((uint)uStack_138 & 3) - 2) && (((ulong)uStack_138 & 3) != 0)) {
          (**(code **)((long)uStack_138 + 0x17))((long)uStack_138 - 1);
        }
      }
      else if ((local_108 & 0xf000) == 0x8000) {
        uVar11 = (uint)uVar4;
        local_140 = ppuVar6;
        if (999999999 < uVar4) {
          local_140 = &PTR_DAT_00710d78;
          uVar11 = 0xffffffff;
        }
        local_128 = (uint)local_c0;
        local_130 = local_c8;
        if (999999999 < local_c0) {
          local_128 = 0xffffffff;
          local_130 = &PTR_DAT_00710d78;
        }
        uStack_138 = (undefined1 *)CONCAT44(uStack_138._4_4_,uVar11);
        if ((uVar11 != 0xffffffff) && (local_128 != 0xffffffff)) {
          bVar12 = (long)local_140 <= (long)local_130;
          if (local_140 == local_130) {
            bVar12 = uVar11 <= local_128;
          }
          if (bVar12) {
            FUN_00284e40(&local_140);
            goto LAB_00593d5f;
          }
        }
        FUN_00284e40(&local_140);
      }
    }
    FUN_006d2cd0(&local_140,param_1,param_2);
    ppuVar6 = local_130;
    uVar4 = (ulong)uStack_138;
    local_160 = local_140;
    if (local_140 == (undefined **)0xffffffffffffffff) {
      return (ulong)uStack_138;
    }
    if ((char *)((long)local_130 + -0x40001) < (char *)0xfffffffffffc0000) {
LAB_00593ec5:
      uVar9 = 0;
    }
    else {
                    /* try { // try from 00593ecc to 00593fae has its CatchHandler @ 005942b4 */
      FUN_006d2cd0(&local_140,param_3,param_4);
      uVar9 = (ulong)uStack_138;
      ppuVar2 = local_140;
      if (local_140 == (undefined **)0xffffffffffffffff) {
        if ((1 < ((uint)uStack_138 & 3) - 2) && (((ulong)uStack_138 & 3) != 0)) {
          (**(code **)((long)uStack_138 + 0x17))((long)uStack_138 - 1);
        }
      }
      else {
        if ((local_130 == ppuVar6) &&
           (iVar8 = (*(code *)PTR_bcmp_00713b08)(uStack_138,uVar4,ppuVar6), iVar8 == 0)) {
                    /* try { // try from 0059418f to 005941be has its CatchHandler @ 00594271 */
          uVar10 = FUN_006cf280(param_3,param_4,0x180);
          if ((uVar10 != 0) && ((1 < ((uint)uVar10 & 3) - 2 && ((uVar10 & 3) != 0)))) {
            (**(code **)(uVar10 + 0x17))(uVar10 - 1);
          }
          if (ppuVar2 != (undefined **)0x0) {
            (*(code *)PTR_free_00713af8)(uVar9);
          }
          goto LAB_00593ec5;
        }
        if (ppuVar2 != (undefined **)0x0) {
          (*(code *)PTR_free_00713af8)(uVar9);
        }
      }
      if (param_4 == 0) {
        bVar12 = false;
      }
      else {
        bVar12 = *(char *)param_3 == '/';
      }
      local_130 = (undefined **)CONCAT71(local_130._1_7_,0xff);
      local_108 = CONCAT22(CONCAT11(local_108._3_1_,bVar12),0x201);
      local_140 = param_3;
      uStack_138 = (undefined1 *)param_4;
      FUN_0069c450(&local_68,&local_140);
      if ((byte)(local_68 - 7U) < 0xf8) {
        auVar13 = FUN_0069c8c0(&local_140);
        if ((auVar13._0_8_ != 0) && (uVar9 = FUN_005f8670(auVar13._0_8_,auVar13._8_8_), uVar9 != 0))
        goto LAB_00594166;
      }
      FUN_006fc4e0(&local_140);
      local_158 = (int)local_140;
      uStack_154 = local_140._4_4_;
      uStack_150 = (undefined4)uStack_138;
      uStack_14c = uStack_138._4_4_;
      local_140 = (undefined **)0x0;
      uStack_138 = (undefined1 *)0x1;
      local_130 = (undefined **)0x0;
                    /* try { // try from 00593fd4 to 00593fe9 has its CatchHandler @ 005942b9 */
      cVar7 = FUN_006fc610(&local_158,&local_140,&PTR_LAB_0070d540);
      lVar5 = (long)uStack_138;
      lVar3 = (long)local_140;
      if (cVar7 != '\0') {
                    /* try { // try from 0059424b to 0059426e has its CatchHandler @ 005942b9 */
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0(&DAT_0018c456,0x37,&local_169,&DAT_0070a508,
                     &PTR_s__rustc_48a229ceaefd4985c50990b14_007103e0);
      }
      if (local_130 < &DAT_00000009) {
        if (local_130 != (undefined **)&DAT_00000008) goto LAB_0059400e;
      }
      else if (*(char *)((long)uStack_138 + 8) < -0x40) {
LAB_0059400e:
                    /* try { // try from 0059400e to 00594070 has its CatchHandler @ 005942a7 */
                    /* WARNING: Subroutine does not return */
        FUN_0065c2e0(uStack_138,local_130,0,8,&PTR_s_src_pool_rs_0070cce8);
      }
      local_78[0] = (long)uStack_138;
      local_78[1] = 8;
      local_140 = (undefined **)local_78;
      uStack_138 = &LAB_0062ad60;
      FUN_00651c70(&local_90,&DAT_001685b3,&local_140);
      if (lVar3 != 0) {
        (*(code *)PTR_free_00713af8)(lVar5);
      }
                    /* try { // try from 0059408f to 005940a4 has its CatchHandler @ 00594282 */
      FUN_006c1c20(&local_68,param_3,param_4,local_88,local_80);
      if (local_90 != 0) {
        (*(code *)PTR_free_00713af8)(local_88);
      }
      uStack_138 = (undefined1 *)CONCAT26((short)((ulong)uStack_138 >> 0x30),0x10000000100);
      local_140 = (undefined **)0x180000a0000;
                    /* try { // try from 005940f1 to 00594107 has its CatchHandler @ 00594292 */
      local_168 = local_60;
      FUN_006cd150(&local_158,&local_140,local_60,local_58);
      uVar1 = uStack_154;
      if (local_158 == 1) {
        uVar9 = CONCAT44(uStack_14c,uStack_150);
      }
      else {
                    /* try { // try from 0059411a to 00594139 has its CatchHandler @ 00594273 */
        uVar9 = FUN_0064ede0(uStack_154,uVar4,ppuVar6);
        if ((uVar9 == 0) && (uVar9 = FUN_006c2480(uVar1), uVar9 == 0)) {
          (*(code *)PTR_close_00713b10)(uVar1);
                    /* try { // try from 005941e0 to 0059420e has its CatchHandler @ 00594292 */
          uVar9 = FUN_006cf5f0(local_168,local_58,param_3,param_4);
          if ((uVar9 == 0) && (uVar9 = FUN_006cf280(param_3,param_4,0x180), uVar9 == 0)) {
            if (CONCAT71(uStack_67,local_68) != 0) {
              (*(code *)PTR_free_00713af8)(local_168);
            }
            if (local_160 != (undefined **)0x0) {
              (*(code *)PTR_free_00713af8)(uVar4);
            }
            goto LAB_00593d5f;
          }
        }
        else {
          (*(code *)PTR_close_00713b10)(uVar1);
        }
      }
      if (CONCAT71(uStack_67,local_68) != 0) {
        (*(code *)PTR_free_00713af8)(local_168);
      }
    }
LAB_00594166:
    if (local_160 != (undefined **)0x0) {
      (*(code *)PTR_free_00713af8)(uVar4);
    }
  }
  return uVar9;
}

