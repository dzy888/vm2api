// FUN_00619220

void FUN_00619220(undefined8 param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  undefined1 *puVar8;
  long local_1e8;
  long *local_1d8;
  long *plStack_1d0;
  long *local_1c8;
  long local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  long *local_198;
  long *local_188;
  long *local_180;
  long *local_178;
  long *local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  long *local_158;
  undefined8 local_150 [6];
  undefined8 local_120;
  long *local_f0;
  byte local_e8;
  uint local_e0;
  undefined4 uStack_dc;
  byte local_d8;
  undefined7 uStack_d7;
  long *local_d0;
  long *local_c8;
  long *plStack_c0;
  long *local_b8;
  uint local_a8;
  
  FUN_006c1ed0(&local_1c0,param_1,param_2,"slots",5);
  uVar4 = local_1b8;
                    /* try { // try from 00619258 to 00619295 has its CatchHandler @ 00619695 */
  FUN_006cfb30(&local_e0,local_1b8,local_1b0);
  local_f0 = (long *)CONCAT44(uStack_dc,local_e0);
  if (local_d8 == 2) {
    if ((1 < (local_e0 & 3) - 2) && ((local_e0 & 3) != 0)) {
      (**(code **)((long)local_f0 + 0x17))((long)local_f0 + -1);
    }
    if (local_1c0 != 0) {
      (*(code *)PTR_free_00713af8)(uVar4);
      return;
    }
  }
  else {
    local_150[0] = 0;
    local_120 = 0;
    local_e8 = local_d8;
    do {
                    /* try { // try from 0061931e to 006193b4 has its CatchHandler @ 0061969a */
      FUN_006cf0a0(&local_e0,&local_f0);
      plVar6 = local_d0;
      if (local_e0 != 1) {
        local_180 = (long *)0x0;
        if (local_e8 != 2) {
          LOCK();
          *local_f0 = *local_f0 + -1;
          UNLOCK();
          if (*local_f0 == 0) {
                    /* try { // try from 006195cc to 006195d0 has its CatchHandler @ 00619644 */
            FUN_006cd300(local_f0);
          }
        }
        local_e8 = 2;
        local_1a8 = (undefined4)uStack_168;
        uStack_1a4 = uStack_168._4_4_;
        uStack_1a0 = (undefined4)uStack_160;
        uStack_19c = uStack_160._4_4_;
        local_198 = local_158;
        break;
      }
      plVar1 = (long *)CONCAT71(uStack_d7,local_d8);
      if (plVar1 != (long *)0x0) {
        local_1c8 = local_b8;
        local_1d8 = local_c8;
        plStack_1d0 = plStack_c0;
      }
      local_170 = local_d0;
      local_158 = local_1c8;
      uStack_168 = local_1d8;
      plVar3 = uStack_168;
      uStack_160 = plStack_1d0;
      plVar5 = uStack_160;
      uStack_168._0_4_ = SUB84(local_1d8,0);
      uStack_168._4_4_ = (undefined4)((ulong)local_1d8 >> 0x20);
      uStack_160._0_4_ = SUB84(plStack_1d0,0);
      uStack_160._4_4_ = (undefined4)((ulong)plStack_1d0 >> 0x20);
      local_1a8 = (undefined4)uStack_168;
      uStack_1a4 = uStack_168._4_4_;
      uStack_1a0 = (undefined4)uStack_160;
      uStack_19c = uStack_160._4_4_;
      local_198 = local_1c8;
      if (plVar1 == (long *)0x0) {
        local_178 = plVar1;
        uStack_168 = plVar3;
        uStack_160 = plVar5;
        if ((1 < ((uint)local_d0 & 3) - 2) && (((ulong)local_d0 & 3) != 0)) {
          (**(code **)((long)local_d0 + 0x17))((undefined1 *)((long)local_d0 + -1));
        }
      }
      else {
        uStack_160 = local_1c8;
        local_170 = local_1d8;
        uStack_168 = plStack_1d0;
        local_178 = local_d0;
        puVar8 = (undefined1 *)((long)local_1d8 + -1);
                    /* try { // try from 006193e6 to 006193f5 has its CatchHandler @ 0061966c */
        local_180 = plVar1;
        FUN_006c1ed0(&local_1d8,plVar1[3],plVar1[4],local_d0,puVar8);
        plVar3 = plStack_1d0;
                    /* try { // try from 00619400 to 00619444 has its CatchHandler @ 00619671 */
        local_188 = local_1c8;
        FUN_006c1660(&local_e0);
        if (local_e0 == 2) {
          lVar2 = CONCAT71(uStack_d7,local_d8);
          if ((1 < ((uint)lVar2 & 3) - 2) && ((local_d8 & 3) != 0)) {
            (**(code **)(lVar2 + 0x17))(lVar2 + -1);
          }
LAB_006194d1:
          if (local_1d8 != (long *)0x0) {
            (*(code *)PTR_free_00713af8)(plVar3);
          }
          LOCK();
          *plVar1 = *plVar1 + -1;
          UNLOCK();
          if (*plVar1 == 0) {
                    /* try { // try from 006194f3 to 006194fa has its CatchHandler @ 00619651 */
            FUN_006cd300(plVar1);
          }
        }
        else {
          if ((local_a8 & 0xf000) != 0x4000) goto LAB_006194d1;
          if (puVar8 == (undefined1 *)0x0) {
            local_1e8 = 1;
            FUN_0065a6a0(&local_e0,1,0);
            if ((char)local_e0 == '\0') goto LAB_0061951a;
            goto LAB_006194d1;
          }
          local_1e8 = (*(code *)PTR_malloc_00713ae0)(puVar8);
          if (local_1e8 == 0) {
                    /* try { // try from 0061961d to 00619629 has its CatchHandler @ 00619642 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,puVar8);
          }
          (*(code *)PTR_memcpy_00713ae8)(local_1e8,plVar6,puVar8);
          FUN_0065a6a0(&local_e0,local_1e8,puVar8);
          if ((char)local_e0 != '\0') {
            (*(code *)PTR_free_00713af8)(local_1e8);
            goto LAB_006194d1;
          }
LAB_0061951a:
          if ((local_d0 != (long *)0x0) && (*(char *)CONCAT71(uStack_d7,local_d8) == 's')) {
                    /* try { // try from 00619532 to 00619560 has its CatchHandler @ 0061962c */
            uVar7 = FUN_006ce970(plVar3,local_188);
            if (uVar7 != 0) {
              if ((1 < ((uint)uVar7 & 3) - 2) && ((uVar7 & 3) != 0)) {
                (**(code **)(uVar7 + 0x17))(uVar7 - 1);
              }
            }
          }
          if (puVar8 != (undefined1 *)0x0) {
            (*(code *)PTR_free_00713af8)(local_1e8);
          }
          if (local_1d8 != (long *)0x0) {
            (*(code *)PTR_free_00713af8)(plVar3);
          }
          LOCK();
          *plVar1 = *plVar1 + -1;
          UNLOCK();
          if (*plVar1 == 0) {
                    /* try { // try from 00619596 to 0061959d has its CatchHandler @ 00619640 */
            FUN_006cd300(plVar1);
          }
        }
        *(undefined1 *)plVar6 = 0;
        if (local_170 != (long *)0x0) {
          (*(code *)PTR_free_00713af8)(plVar6);
        }
      }
    } while (local_e8 != 2);
                    /* try { // try from 006195eb to 006195f7 has its CatchHandler @ 00619693 */
    FUN_00254240(local_150);
    if (local_1c0 != 0) {
      (*(code *)PTR_free_00713af8)(local_1b8);
    }
  }
  return;
}

