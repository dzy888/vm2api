// FUN_00592c90

void FUN_00592c90(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_148;
  long local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  long local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 *local_f0;
  long local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  long local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  long local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  long local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  long local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_f0 = param_1;
  FUN_006c1ed0(&local_88,param_4,param_5,&DAT_00158b70,4);
  uVar5 = local_78;
  uVar1 = CONCAT44(uStack_7c,uStack_80);
                    /* try { // try from 00592ce2 to 00592d01 has its CatchHandler @ 00593448 */
  FUN_006c1ed0(&local_60,uVar1,local_78,".gemini",7);
                    /* try { // try from 00592d12 to 00592d33 has its CatchHandler @ 00593443 */
  local_f8 = local_58;
  FUN_006c1ed0(&local_e8,local_58,local_50,"config",6);
                    /* try { // try from 00592d34 to 00592d50 has its CatchHandler @ 0059343e */
  FUN_006c1ed0(&local_d0,local_58,local_50,"antigravity-cli",0xf);
                    /* try { // try from 00592d51 to 00592d70 has its CatchHandler @ 00593439 */
  FUN_006c1ed0(&local_b8,uVar1,uVar5,&DAT_0016cca4,7);
                    /* try { // try from 00592d71 to 00592d90 has its CatchHandler @ 00593434 */
  FUN_006c1ed0(&local_a0,uVar1,uVar5,&DAT_0016ccba,6);
                    /* try { // try from 00592d91 to 00592e29 has its CatchHandler @ 0059345b */
  lVar4 = FUN_005f8670(uVar1,uVar5);
  if (((lVar4 == 0) && (lVar4 = FUN_005f8670(local_f8,local_50), uVar5 = local_e0, lVar4 == 0)) &&
     (lVar4 = FUN_005f8670(local_e0,local_d8), uVar3 = local_c8, lVar4 == 0)) {
    local_108 = local_c0;
    lVar4 = FUN_005f8670(local_c8);
    uVar6 = local_b0;
    if ((lVar4 == 0) && (lVar4 = FUN_005f8670(local_b0,local_a8), lVar4 == 0)) {
      local_68 = local_98;
      lVar4 = FUN_005f8670(local_98,local_90);
      if (lVar4 == 0) {
                    /* try { // try from 00592ee0 to 00592f04 has its CatchHandler @ 005933e6 */
        local_70 = uVar6;
        FUN_006c1ed0(&local_140,param_2,param_3,".gemini",7);
        uVar6 = local_138;
                    /* try { // try from 00592f0f to 00592f2b has its CatchHandler @ 005933cc */
        FUN_006c1ed0(&local_48,local_138,local_130,"antigravity-cli",0xf);
        if (local_140 != 0) {
          (*(code *)PTR_free_00713af8)(uVar6);
        }
                    /* try { // try from 00592f4d to 00592f6d has its CatchHandler @ 00593419 */
        local_128 = local_40;
        local_100 = local_38;
        FUN_006c1ed0(&local_120,local_40,local_38,"antigravity-oauth-token",0x17);
        uVar2 = local_110;
        local_148 = local_118;
                    /* try { // try from 00592f78 to 00592f96 has its CatchHandler @ 005933fe */
        FUN_006c1ed0(&local_140,uVar3,local_108,"antigravity-oauth-token",0x17);
        uVar6 = local_138;
                    /* try { // try from 00592fa1 to 00592fb5 has its CatchHandler @ 005933e8 */
        lVar4 = FUN_00593d00(local_148,uVar2,local_138,local_130,0);
        if (lVar4 == 0) {
          if (local_140 != 0) {
            (*(code *)PTR_free_00713af8)(uVar6);
          }
          if (local_120 != 0) {
            (*(code *)PTR_free_00713af8)(local_148);
          }
                    /* try { // try from 00592fe2 to 00593002 has its CatchHandler @ 00593419 */
          FUN_006c1ed0(&local_120,local_128,local_100,"settings.json",0xd);
          uVar2 = local_110;
          local_148 = local_118;
                    /* try { // try from 0059300d to 0059302b has its CatchHandler @ 005933fe */
          FUN_006c1ed0(&local_140,uVar3,local_108,"settings.json",0xd);
          uVar6 = local_138;
                    /* try { // try from 00593036 to 0059304a has its CatchHandler @ 005933e8 */
          lVar4 = FUN_00593d00(local_148,uVar2,local_138,local_130,0);
          if (lVar4 == 0) {
            if (local_140 != 0) {
              (*(code *)PTR_free_00713af8)(uVar6);
            }
            if (local_120 != 0) {
              (*(code *)PTR_free_00713af8)(local_148);
            }
                    /* try { // try from 00593077 to 00593097 has its CatchHandler @ 00593419 */
            FUN_006c1ed0(&local_120,local_128,local_100,"installation_id",0xf);
            uVar2 = local_110;
            local_148 = local_118;
                    /* try { // try from 005930a2 to 005930c0 has its CatchHandler @ 005933fe */
            FUN_006c1ed0(&local_140,uVar3,local_108,"installation_id",0xf);
            uVar6 = local_138;
                    /* try { // try from 005930cb to 005930df has its CatchHandler @ 005933e8 */
            lVar4 = FUN_00593d00(local_148,uVar2,local_138,local_130,0);
            if (lVar4 == 0) {
              if (local_140 != 0) {
                (*(code *)PTR_free_00713af8)(uVar6);
              }
              if (local_120 != 0) {
                (*(code *)PTR_free_00713af8)(local_148);
              }
                    /* try { // try from 0059310c to 0059312c has its CatchHandler @ 00593419 */
              FUN_006c1ed0(&local_120,local_128,local_100,"cache/default_project_id.txt",0x1c);
              uVar2 = local_110;
              local_148 = local_118;
                    /* try { // try from 00593137 to 00593155 has its CatchHandler @ 005933fe */
              FUN_006c1ed0(&local_140,uVar3,local_108,"cache/default_project_id.txt",0x1c);
              uVar6 = local_138;
                    /* try { // try from 00593160 to 00593174 has its CatchHandler @ 005933e8 */
              lVar4 = FUN_00593d00(local_148,uVar2,local_138,local_130,0);
              if (lVar4 == 0) {
                if (local_140 != 0) {
                  (*(code *)PTR_free_00713af8)(uVar6);
                }
                if (local_120 != 0) {
                  (*(code *)PTR_free_00713af8)(local_148);
                }
                    /* try { // try from 005931a1 to 005931c1 has its CatchHandler @ 00593419 */
                FUN_006c1ed0(&local_120,local_128,local_100,"oauth_creds.json",0x10);
                uVar2 = local_110;
                local_148 = local_118;
                    /* try { // try from 005931cc to 005931ea has its CatchHandler @ 005933fe */
                FUN_006c1ed0(&local_140,uVar3,local_108,"oauth_creds.json",0x10);
                uVar6 = local_138;
                    /* try { // try from 005931f5 to 00593209 has its CatchHandler @ 005933e8 */
                lVar4 = FUN_00593d00(local_148,uVar2,local_138,local_130,0);
                if (lVar4 == 0) {
                  if (local_140 != 0) {
                    (*(code *)PTR_free_00713af8)(uVar6);
                  }
                  if (local_120 != 0) {
                    (*(code *)PTR_free_00713af8)(local_148);
                  }
                    /* try { // try from 00593236 to 00593256 has its CatchHandler @ 00593419 */
                  FUN_006c1ed0(&local_120,local_128,local_100,"google_accounts.json",0x14);
                    /* try { // try from 00593261 to 0059327f has its CatchHandler @ 005933fe */
                  FUN_006c1ed0(&local_140,uVar3,local_108,"google_accounts.json",0x14);
                    /* try { // try from 0059328a to 0059329e has its CatchHandler @ 005933e8 */
                  local_148 = local_118;
                  lVar4 = FUN_00593d00(local_118,local_110,local_138,local_130,0);
                  uVar6 = local_138;
                  if (lVar4 == 0) {
                    if (local_140 != 0) {
                      (*(code *)PTR_free_00713af8)(local_138);
                    }
                    if (local_120 != 0) {
                      (*(code *)PTR_free_00713af8)(local_118);
                    }
                    local_f0[2] = local_78;
                    *(undefined4 *)local_f0 = local_88;
                    *(undefined4 *)((long)local_f0 + 4) = uStack_84;
                    *(undefined4 *)(local_f0 + 1) = uStack_80;
                    *(undefined4 *)((long)local_f0 + 0xc) = uStack_7c;
                    if (local_48 != 0) {
                      (*(code *)PTR_free_00713af8)(local_128);
                    }
                    if (local_a0 != 0) {
                      (*(code *)PTR_free_00713af8)(local_68);
                    }
                    if (local_b8 != 0) {
                      (*(code *)PTR_free_00713af8)(local_70);
                    }
                    if (local_d0 != 0) {
                      (*(code *)PTR_free_00713af8)(uVar3);
                    }
                    if (local_e8 != 0) {
                      (*(code *)PTR_free_00713af8)(uVar5);
                    }
                    if (local_60 == 0) {
                      return;
                    }
                    (*(code *)PTR_free_00713af8)(local_f8);
                    return;
                  }
                }
              }
            }
          }
        }
        local_f0[1] = lVar4;
        *local_f0 = 0xffffffffffffffff;
        if (local_140 != 0) {
          (*(code *)PTR_free_00713af8)(uVar6);
        }
        uVar5 = local_f8;
        if (local_120 != 0) {
          (*(code *)PTR_free_00713af8)(local_148);
        }
        if (local_48 != 0) {
          (*(code *)PTR_free_00713af8)(local_128);
        }
        goto LAB_00592e48;
      }
    }
  }
  local_f0[1] = lVar4;
  *local_f0 = 0xffffffffffffffff;
  uVar5 = local_f8;
LAB_00592e48:
  if (local_a0 != 0) {
    (*(code *)PTR_free_00713af8)(local_98);
  }
  if (local_b8 != 0) {
    (*(code *)PTR_free_00713af8)(local_b0);
  }
  if (local_d0 != 0) {
    (*(code *)PTR_free_00713af8)(local_c8);
  }
  if (local_e8 != 0) {
    (*(code *)PTR_free_00713af8)(local_e0);
  }
  if (local_60 != 0) {
    (*(code *)PTR_free_00713af8)(uVar5);
  }
  if (CONCAT44(uStack_84,local_88) == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(uVar1);
  return;
}

