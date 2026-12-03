// FUN_005936a0

void FUN_005936a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined1 param_5,long *param_6,ulong *param_7)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  long *plVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  undefined8 uVar10;
  long *local_1e8;
  long *plStack_1e0;
  long *local_1d8;
  uint local_1c4;
  undefined8 local_1c0;
  long *local_1b8;
  long *plStack_1b0;
  ulong local_1a8;
  long local_1a0;
  long local_198;
  undefined8 local_190;
  undefined8 local_188;
  long *local_180;
  long *local_178;
  long *local_170;
  long *local_168;
  long *plStack_160;
  long *local_158;
  undefined8 local_150 [6];
  undefined8 local_120;
  long *local_f0;
  byte local_e8;
  int local_e0;
  undefined4 uStack_dc;
  byte local_d8;
  undefined7 uStack_d7;
  long *local_d0;
  long *local_c8;
  long *plStack_c0;
  long *local_b8;
  uint local_a8;
  ulong local_90;
  
  if (*param_6 == 0) {
    return;
  }
  FUN_006c1660(&local_e0,param_1,param_2);
  if (local_e0 == 2) {
    local_f0 = (long *)CONCAT71(uStack_d7,local_d8);
  }
  else {
    if ((local_a8 & 0xf000) != 0x4000) {
      return;
    }
    local_f0 = (long *)FUN_005f8670(param_3,param_4);
    if (local_f0 != (long *)0x0) {
      uVar7 = (uint)local_f0;
      goto joined_r0x00593744;
    }
    FUN_006cfb30(&local_e0,param_1,param_2);
    local_f0 = (long *)CONCAT44(uStack_dc,local_e0);
    if (local_d8 != 2) {
      local_150[0] = 0;
      local_120 = 0;
      local_e8 = local_d8;
      do {
                    /* try { // try from 005937ce to 00593887 has its CatchHandler @ 00593bd5 */
        FUN_006cf0a0(&local_e0,&local_f0);
        plVar5 = local_d0;
        if (local_e0 != 1) {
          local_180 = (long *)0x0;
          if (local_e8 != 2) {
            LOCK();
            *local_f0 = *local_f0 + -1;
            UNLOCK();
            if (*local_f0 == 0) {
                    /* try { // try from 00593b02 to 00593b06 has its CatchHandler @ 00593b83 */
              FUN_006cd300(local_f0);
            }
          }
          local_e8 = 2;
          local_1b8 = plStack_160;
          plStack_1b0 = local_158;
          break;
        }
        plVar1 = (long *)CONCAT71(uStack_d7,local_d8);
        if (plVar1 != (long *)0x0) {
          local_1d8 = local_b8;
          local_1e8 = local_c8;
          plStack_1e0 = plStack_c0;
        }
        plVar3 = local_1e8;
        local_170 = local_d0;
        local_158 = local_1d8;
        local_168 = local_1e8;
        plStack_160 = plStack_1e0;
        local_1b8 = plStack_1e0;
        plStack_1b0 = local_1d8;
        if (plVar1 == (long *)0x0) {
          local_178 = plVar1;
          if ((1 < ((uint)local_d0 & 3) - 2) && (((ulong)local_d0 & 3) != 0)) {
            (**(code **)((long)local_d0 + 0x17))((undefined1 *)((long)local_d0 + -1));
          }
        }
        else {
          local_178 = local_d0;
          local_170 = local_1e8;
          local_168 = plStack_1e0;
          plStack_160 = local_1d8;
          local_180 = plVar1;
          if (*param_6 == 0) {
                    /* try { // try from 00593b3e to 00593b4a has its CatchHandler @ 00593b4d */
            FUN_002817b0(&local_180);
            break;
          }
                    /* try { // try from 005938d4 to 005938e0 has its CatchHandler @ 00593bab */
          local_1a0 = *param_6;
          FUN_006c1ed0(&local_198,plVar1[3],plVar1[4],local_d0,(undefined1 *)((long)local_1e8 + -1))
          ;
          uVar4 = local_190;
                    /* try { // try from 005938ee to 0059392f has its CatchHandler @ 00593bb0 */
          uVar10 = local_188;
          FUN_006c1660(&local_e0);
          if (local_e0 == 2) {
            lVar2 = CONCAT71(uStack_d7,local_d8);
            if ((1 < ((uint)lVar2 & 3) - 2) && ((local_d8 & 3) != 0)) {
              (**(code **)(lVar2 + 0x17))(lVar2 + -1);
            }
            if (local_198 != 0) {
              (*(code *)PTR_free_00713af8)(uVar4);
            }
            LOCK();
            *plVar1 = *plVar1 + -1;
            UNLOCK();
            if (*plVar1 == 0) {
                    /* try { // try from 0059394e to 00593955 has its CatchHandler @ 00593b52 */
              FUN_006cd300(plVar1);
            }
          }
          else {
            local_1c4 = local_a8;
            local_1a8 = local_90;
                    /* try { // try from 00593973 to 00593985 has its CatchHandler @ 00593bb0 */
            FUN_006c25f0(&local_e0,plVar5,plVar3);
            local_1c0 = CONCAT71(uStack_d7,local_d8);
                    /* try { // try from 00593996 to 005939aa has its CatchHandler @ 00593b90 */
            FUN_006c1ed0(&local_1e8,param_3,param_4,local_1c0,local_d0);
            if (CONCAT44(uStack_dc,local_e0) != 0) {
              (*(code *)PTR_free_00713af8)(local_1c0);
            }
            if (SBORROW2(0,(short)(local_1c4 & 0xf000))) {
              if (local_1a8 < 0x1000001) {
                *param_6 = local_1a0 + -1;
                auVar9 = FUN_0058f4b0(uVar4,uVar10,plStack_1e0,local_1d8,param_5);
                uVar8 = auVar9._8_8_;
                if ((auVar9._0_8_ & 1) == 0) {
                  uVar6 = *param_7 + uVar8;
                  if (CARRY8(*param_7,uVar8)) {
                    uVar6 = 0xffffffffffffffff;
                  }
                  *param_7 = uVar6;
                }
                else if ((1 < (auVar9._8_4_ & 3) - 2) && ((uVar8 & 3) != 0)) {
                  (**(code **)(uVar8 + 0x17))(uVar8 - 1);
                }
              }
            }
            else if ((local_1c4 & 0xf000) == 0x4000) {
                    /* try { // try from 005939e8 to 00593a67 has its CatchHandler @ 00593b6b */
              FUN_005936a0(uVar4,uVar10,plStack_1e0,local_1d8,param_5,param_6,param_7,plStack_1e0);
            }
            if (local_1e8 != (long *)0x0) {
              (*(code *)PTR_free_00713af8)(plStack_1e0);
            }
            if (local_198 != 0) {
              (*(code *)PTR_free_00713af8)(uVar4);
            }
            LOCK();
            *plVar1 = *plVar1 + -1;
            UNLOCK();
            if (*plVar1 == 0) {
                    /* try { // try from 00593ab3 to 00593aba has its CatchHandler @ 00593b54 */
              FUN_006cd300(plVar1);
            }
          }
          *(undefined1 *)plVar5 = 0;
          if (plVar3 != (long *)0x0) {
            (*(code *)PTR_free_00713af8)(plVar5);
          }
        }
      } while (local_e8 != 2);
      FUN_00254240(local_150);
      return;
    }
  }
  uVar7 = (uint)local_f0;
joined_r0x00593744:
  if ((1 < (uVar7 & 3) - 2) && (((ulong)local_f0 & 3) != 0)) {
    (**(code **)((long)local_f0 + 0x17))((long)local_f0 + -1);
  }
  return;
}

