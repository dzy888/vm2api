// FUN_0058ef50

ulong FUN_0058ef50(undefined8 param_1,undefined8 param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  bool bVar7;
  long local_158;
  long *local_150;
  long *local_148;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  long *local_130;
  long *local_128;
  long *local_120;
  long *local_118;
  long *local_110;
  long *plStack_108;
  long *local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  long *local_e8;
  long *local_e0;
  char local_d8;
  undefined7 uStack_d7;
  undefined8 local_b0;
  uint local_a8;
  ulong local_90;
  long *local_80;
  char local_78;
  
  FUN_006c1660(&local_e0,param_1,param_2);
  if ((int)local_e0 == 2) {
    local_e0 = (long *)CONCAT71(uStack_d7,local_d8);
  }
  else {
    if (SBORROW2(0,(short)(local_a8 & 0xf000))) {
      return local_90;
    }
    if ((local_a8 & 0xf000) != 0x4000) {
      return 0;
    }
    FUN_006cfb30(&local_e0,param_1,param_2,0xc000);
    local_80 = local_e0;
    if (local_d8 != '\x02') {
      local_e0 = (long *)0x0;
      local_b0 = 0;
      local_78 = local_d8;
      uVar6 = 0;
      do {
                    /* try { // try from 0058f04e to 0058f0f6 has its CatchHandler @ 0058f251 */
        FUN_006cf0a0(&local_128,&local_80);
        plVar3 = local_118;
        plVar2 = local_120;
        if ((int)local_128 != 1) {
          local_158 = 0;
          if (local_78 != '\x02') {
            LOCK();
            *local_80 = *local_80 + -1;
            UNLOCK();
            if (*local_80 == 0) {
                    /* try { // try from 0058f1cc to 0058f1d0 has its CatchHandler @ 0058f205 */
              FUN_006cd300(local_80);
            }
          }
          local_78 = '\x02';
          break;
        }
        if (local_120 != (long *)0x0) {
          local_e8 = local_100;
          local_f8 = local_110;
          uStack_f0 = plStack_108;
        }
        plVar4 = local_f8;
        local_150 = local_120;
        local_148 = local_118;
        local_130 = local_e8;
        local_140 = (undefined4)local_f8;
        uStack_13c = local_f8._4_4_;
        uStack_138 = (undefined4)uStack_f0;
        uStack_134 = uStack_f0._4_4_;
        if (local_120 == (long *)0x0) {
          if ((1 < ((uint)local_118 & 3) - 2) && (((ulong)local_118 & 3) != 0)) {
            (**(code **)((long)local_118 + 0x17))((undefined1 *)((long)local_118 + -1));
          }
        }
        else {
          local_120 = local_118;
          local_118 = local_f8;
          local_110 = uStack_f0;
          plStack_108 = local_e8;
          local_128 = plVar2;
                    /* try { // try from 0058f128 to 0058f134 has its CatchHandler @ 0058f242 */
          FUN_006c1ed0(&local_158,plVar2[3],plVar2[4],plVar3,(undefined1 *)((long)local_f8 + -1));
          plVar1 = local_150;
                    /* try { // try from 0058f13f to 0058f148 has its CatchHandler @ 0058f22a */
          uVar5 = FUN_0058ef50(local_150,local_148);
          bVar7 = CARRY8(uVar6,uVar5);
          uVar6 = uVar6 + uVar5;
          if (bVar7) {
            uVar6 = 0xffffffffffffffff;
          }
          if (local_158 != 0) {
            (*(code *)PTR_free_00713af8)(plVar1);
          }
          LOCK();
          *plVar2 = *plVar2 + -1;
          UNLOCK();
          if (*plVar2 == 0) {
                    /* try { // try from 0058f171 to 0058f178 has its CatchHandler @ 0058f212 */
            FUN_006cd300(plVar2);
          }
          *(undefined1 *)plVar3 = 0;
          if (plVar4 != (long *)0x0) {
            (*(code *)PTR_free_00713af8)(plVar3);
          }
        }
      } while (local_78 != '\x02');
      FUN_00254240(&local_e0);
      return uVar6;
    }
  }
  if (((uint)local_e0 & 3) - 2 < 2) {
    return 0;
  }
  if (((ulong)local_e0 & 3) == 0) {
    return 0;
  }
  (**(code **)((long)local_e0 + 0x17))((long)local_e0 + -1);
  return 0;
}

