// FUN_005969d0

void FUN_005969d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 byte *param_5,long param_6)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  bool bVar7;
  undefined1 auVar8 [16];
  long local_188;
  ulong local_180;
  long local_178;
  undefined8 local_170;
  undefined8 local_168;
  ulong local_160;
  undefined8 local_158;
  long local_150;
  undefined8 local_148;
  int local_140;
  undefined4 uStack_13c;
  ulong local_138;
  undefined8 local_130;
  uint local_108;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  long local_78;
  undefined8 local_70;
  undefined8 local_68;
  long local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if ((0xffffffffffffff7f < param_6 - 0x81U) &&
     (((byte)(*param_5 - 0x30) < 10 || ((byte)((*param_5 & 0xdf) + 0xbf) < 0x1a)))) {
    lVar4 = 0;
    do {
      bVar1 = param_5[lVar4];
      if ((9 < (byte)(bVar1 - 0x30)) && (0x19 < (byte)((bVar1 & 0xdf) + 0xbf))) {
        if (0x32 < bVar1 - 0x2d) {
          return;
        }
        if ((0x4000000000003U >> ((ulong)(bVar1 - 0x2d) & 0x3f) & 1) == 0) {
          return;
        }
      }
      lVar4 = lVar4 + 1;
    } while (param_6 != lVar4);
    FUN_006c1ed0(&local_140,param_1,param_2,"cuts",4);
    uVar5 = local_138;
                    /* try { // try from 00596a9b to 00596ab0 has its CatchHandler @ 00597455 */
    FUN_006c1ed0(&local_78,local_138,local_130,param_5,param_6);
    if (CONCAT44(uStack_13c,local_140) != 0) {
      (*(code *)PTR_free_00713af8)(uVar5);
    }
                    /* try { // try from 00596ad2 to 00596b47 has its CatchHandler @ 00597465 */
    FUN_0069cdd0(&local_140,local_70,local_68);
    if (local_140 == 2) {
      if ((1 < ((uint)local_138 & 3) - 2) && ((local_138 & 3) != 0)) {
        (**(code **)(local_138 + 0x17))(local_138 - 1);
      }
    }
    else if ((local_108 & 0xf000) == 0x4000) {
      FUN_006c1ed0(&local_140,param_3,param_4,".gemini",7);
      uVar5 = local_138;
                    /* try { // try from 00596b52 to 00596b6e has its CatchHandler @ 005973b9 */
      FUN_006c1ed0(&local_60,local_138,local_130,"antigravity-cli",0xf);
      if (CONCAT44(uStack_13c,local_140) != 0) {
        (*(code *)PTR_free_00713af8)(uVar5);
      }
                    /* try { // try from 00596b80 to 00596b9c has its CatchHandler @ 005973b1 */
      FUN_006c1ed0(&local_140,param_3,param_4,".gemini",7);
      uVar5 = local_138;
                    /* try { // try from 00596ba7 to 00596bc3 has its CatchHandler @ 0059739a */
      FUN_006c1ed0(&local_90,local_138,local_130,"antigravity",0xb);
      if (CONCAT44(uStack_13c,local_140) != 0) {
        (*(code *)PTR_free_00713af8)(uVar5);
      }
                    /* try { // try from 00596be5 to 00596c4e has its CatchHandler @ 005973e0 */
      uVar5 = FUN_005f8670(local_58,local_50);
      if (uVar5 == 0) {
        local_150 = 0x200;
        local_180 = 0;
        FUN_006c1ed0(&local_48,local_70,local_68,&DAT_001733b8,5);
        local_158 = local_50;
                    /* try { // try from 00596c64 to 00596d21 has its CatchHandler @ 00597396 */
        local_148 = local_40;
        FUN_0069cdd0(&local_140,local_40,local_38);
        uVar2 = local_88;
        if (local_140 == 2) {
          if ((1 < ((uint)local_138 & 3) - 2) && ((local_138 & 3) != 0)) {
            (**(code **)(local_138 + 0x17))(local_138 - 1);
          }
        }
        else if ((local_108 & 0xf000) == 0x4000) {
          uVar5 = FUN_005f8670(local_88,local_80);
          if (uVar5 == 0) {
            local_178 = 0x200;
            FUN_006c1ed0(&local_140,uVar2,local_80,&DAT_001733b8,5);
            uVar5 = local_138;
                    /* try { // try from 00596d2c to 00596d4c has its CatchHandler @ 0059734e */
            FUN_005936a0(local_148,local_38,local_138,local_130,0,&local_178,&local_180);
            if (CONCAT44(uStack_13c,local_140) != 0) {
              (*(code *)PTR_free_00713af8)(uVar5);
            }
          }
          else if ((1 < ((uint)uVar5 & 3) - 2) && ((uVar5 & 3) != 0)) {
            (**(code **)(uVar5 + 0x17))(uVar5 - 1);
          }
                    /* try { // try from 00596d5e to 00596d7c has its CatchHandler @ 00597396 */
          FUN_006c1ed0(&local_140,local_58,local_158,&DAT_001733b8,5);
          uVar5 = local_138;
                    /* try { // try from 00596d87 to 00596da7 has its CatchHandler @ 00597350 */
          FUN_005936a0(local_148,local_38,local_138,local_130,0,&local_150,&local_180);
          if (CONCAT44(uStack_13c,local_140) != 0) {
            (*(code *)PTR_free_00713af8)(uVar5);
          }
        }
                    /* try { // try from 00596db9 to 00596dd5 has its CatchHandler @ 00597398 */
        FUN_006c1ed0(&local_178,local_70,local_68,"conversations",0xd);
        uVar3 = local_168;
        uVar2 = local_170;
                    /* try { // try from 00596de0 to 00596e48 has its CatchHandler @ 005973d6 */
        FUN_0069cdd0(&local_140,local_170,local_168);
        if (local_140 == 2) {
          if ((1 < ((uint)local_138 & 3) - 2) && ((local_138 & 3) != 0)) {
            (**(code **)(local_138 + 0x17))(local_138 - 1);
          }
        }
        else if ((local_108 & 0xf000) == 0x4000) {
          FUN_006c1ed0(&local_140,local_58,local_158,"conversations",0xd);
          uVar5 = local_138;
                    /* try { // try from 00596e53 to 00596e71 has its CatchHandler @ 00597367 */
          FUN_005936a0(uVar2,uVar3,local_138,local_130,0,&local_150,&local_180);
          if (CONCAT44(uStack_13c,local_140) != 0) {
            (*(code *)PTR_free_00713af8)(uVar5);
          }
        }
        if (local_178 != 0) {
          (*(code *)PTR_free_00713af8)(uVar2);
        }
                    /* try { // try from 00596e94 to 00596eb0 has its CatchHandler @ 00597398 */
        FUN_006c1ed0(&local_178,local_70,local_68,"sessions",8);
        uVar3 = local_168;
        uVar2 = local_170;
                    /* try { // try from 00596ebb to 00596f23 has its CatchHandler @ 005973d6 */
        FUN_0069cdd0(&local_140,local_170,local_168);
        if (local_140 == 2) {
          if ((1 < ((uint)local_138 & 3) - 2) && ((local_138 & 3) != 0)) {
            (**(code **)(local_138 + 0x17))(local_138 - 1);
          }
        }
        else if ((local_108 & 0xf000) == 0x4000) {
          FUN_006c1ed0(&local_140,local_58,local_158,"sessions",8);
          uVar5 = local_138;
                    /* try { // try from 00596f2e to 00596f4c has its CatchHandler @ 00597367 */
          FUN_005936a0(uVar2,uVar3,local_138,local_130,0,&local_150,&local_180);
          if (CONCAT44(uStack_13c,local_140) != 0) {
            (*(code *)PTR_free_00713af8)(uVar5);
          }
        }
        if (local_178 != 0) {
          (*(code *)PTR_free_00713af8)(uVar2);
        }
        local_188 = local_150;
        local_160 = local_180;
                    /* try { // try from 00596f7e to 00596f9a has its CatchHandler @ 005973db */
        FUN_006c1ed0(&local_178,local_70,local_68,&DAT_001733bd,0x19);
        uVar3 = local_168;
        uVar2 = local_170;
                    /* try { // try from 00596fa5 to 00597027 has its CatchHandler @ 005973e5 */
        FUN_0069cdd0(&local_140,local_170,local_168);
        if (local_140 == 2) {
          if ((1 < ((uint)local_138 & 3) - 2) && ((local_138 & 3) != 0)) {
            (**(code **)(local_138 + 0x17))(local_138 - 1);
          }
        }
        else if ((local_108 & 0xf000) == 0x8000 && local_188 != 0) {
          FUN_006c1ed0(&local_140,local_58,local_158,&DAT_001733bd,0x19);
          uVar5 = local_138;
                    /* try { // try from 00597037 to 00597066 has its CatchHandler @ 0059736c */
          auVar8 = FUN_0058f4b0(uVar2,uVar3,local_138,local_130,0);
          uVar6 = auVar8._8_8_;
          if (auVar8._0_8_ == 1) {
            if ((1 < (auVar8._8_4_ & 3) - 2) && ((uVar6 & 3) != 0)) {
              (**(code **)(uVar6 + 0x17))(uVar6 - 1);
            }
          }
          else {
            local_188 = local_188 + -1;
            bVar7 = CARRY8(local_160,uVar6);
            uVar6 = local_160 + uVar6;
            local_160 = 0xffffffffffffffff;
            if (!bVar7) {
              local_160 = uVar6;
            }
          }
          if (CONCAT44(uStack_13c,local_140) != 0) {
            (*(code *)PTR_free_00713af8)(uVar5);
          }
        }
        if (local_178 != 0) {
          (*(code *)PTR_free_00713af8)(uVar2);
        }
                    /* try { // try from 005970ad to 005970c9 has its CatchHandler @ 005973db */
        FUN_006c1ed0(&local_178,local_70,local_68,&DAT_001733d6,0x1d);
        uVar3 = local_168;
        uVar2 = local_170;
                    /* try { // try from 005970d4 to 00597159 has its CatchHandler @ 005973e5 */
        FUN_0069cdd0(&local_140,local_170,local_168);
        if (local_140 == 2) {
          if ((1 < ((uint)local_138 & 3) - 2) && ((local_138 & 3) != 0)) {
            (**(code **)(local_138 + 0x17))(local_138 - 1);
          }
        }
        else if (local_188 != 0 && (local_108 & 0xf000) == 0x8000) {
          FUN_006c1ed0(&local_140,local_58,local_158,&DAT_001733d6,0x1d);
          uVar5 = local_138;
                    /* try { // try from 00597169 to 00597196 has its CatchHandler @ 0059736c */
          auVar8 = FUN_0058f4b0(uVar2,uVar3,local_138,local_130,0);
          uVar6 = auVar8._8_8_;
          if ((auVar8._0_8_ & 1) == 0) {
            local_188 = local_188 + -1;
            bVar7 = CARRY8(local_160,uVar6);
            uVar6 = local_160 + uVar6;
            local_160 = 0xffffffffffffffff;
            if (!bVar7) {
              local_160 = uVar6;
            }
          }
          else if ((1 < (auVar8._8_4_ & 3) - 2) && ((uVar6 & 3) != 0)) {
            (**(code **)(uVar6 + 0x17))(uVar6 - 1);
          }
          if (CONCAT44(uStack_13c,local_140) != 0) {
            (*(code *)PTR_free_00713af8)(uVar5);
          }
        }
        if (local_178 != 0) {
          (*(code *)PTR_free_00713af8)(uVar2);
        }
                    /* try { // try from 005971dd to 005971f9 has its CatchHandler @ 005973db */
        FUN_006c1ed0(&local_178,local_70,local_68,&DAT_001733f3,0x1d);
                    /* try { // try from 00597204 to 00597285 has its CatchHandler @ 005973e5 */
        FUN_0069cdd0(&local_140,local_170,local_168);
        if (local_140 == 2) {
          if ((1 < ((uint)local_138 & 3) - 2) && ((local_138 & 3) != 0)) {
            (**(code **)(local_138 + 0x17))(local_138 - 1);
          }
        }
        else if (local_188 != 0 && (local_108 & 0xf000) == 0x8000) {
          FUN_006c1ed0(&local_140,local_58,local_158,&DAT_001733f3,0x1d);
                    /* try { // try from 00597295 to 005972c2 has its CatchHandler @ 0059736c */
          auVar8 = FUN_0058f4b0(local_170,local_168,local_138,local_130,0);
          uVar5 = auVar8._8_8_;
          if ((((auVar8._0_8_ & 1) != 0) && (1 < (auVar8._8_4_ & 3) - 2)) && ((uVar5 & 3) != 0)) {
            (**(code **)(uVar5 + 0x17))(uVar5 - 1);
          }
          if (CONCAT44(uStack_13c,local_140) != 0) {
            (*(code *)PTR_free_00713af8)(local_138);
          }
        }
        if (local_178 != 0) {
          (*(code *)PTR_free_00713af8)(local_170);
        }
        if (local_48 != 0) {
          (*(code *)PTR_free_00713af8)(local_148);
        }
      }
      else if ((1 < ((uint)uVar5 & 3) - 2) && ((uVar5 & 3) != 0)) {
        (**(code **)(uVar5 + 0x17))(uVar5 - 1);
      }
      if (local_90 != 0) {
        (*(code *)PTR_free_00713af8)(local_88);
      }
      if (local_60 != 0) {
        (*(code *)PTR_free_00713af8)(local_58);
      }
    }
    if (local_78 != 0) {
      (*(code *)PTR_free_00713af8)(local_70);
    }
  }
  return;
}

