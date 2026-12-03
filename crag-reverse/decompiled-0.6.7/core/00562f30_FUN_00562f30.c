// FUN_00562f30

/* WARNING: Type propagation algorithm not settling */

long * FUN_00562f30(undefined8 param_1,undefined8 param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char cVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  uint uVar10;
  long *local_148;
  byte local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  long local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  int local_e0;
  undefined4 uStack_dc;
  byte local_d8;
  uint7 uStack_d7;
  long *local_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  uint local_a8;
  
  plVar7 = (long *)FUN_00562810();
  if (plVar7 != (long *)0x0) {
    return plVar7;
  }
  FUN_006c1660(&local_e0,param_1,param_2);
  if (local_e0 == 2) {
    plVar7 = (long *)CONCAT71(uStack_d7,local_d8);
    bVar1 = local_d8 & 3;
    bVar2 = local_d8 & 3;
    uVar10 = (uint)plVar7 & 3;
    switch(uVar10) {
    case 0:
      cVar6 = (char)plVar7[2];
      break;
    case 1:
      cVar6 = *(char *)((long)plVar7 + 0x1f);
      break;
    case 2:
                    /* try { // try from 0056315e to 00563160 has its CatchHandler @ 005632a6 */
      cVar6 = (**(code **)(PTR_PTR_00715df0 + 8))((ulong)(uStack_d7 >> 0x18));
      break;
    case 3:
      cVar6 = (char)(uStack_d7 >> 0x18);
    }
    if (cVar6 != '\0') {
      return plVar7;
    }
    local_e0 = 0x1ff;
    uVar3 = (uint)uStack_dc >> 8;
    uStack_dc = CONCAT31((int3)uVar3,1);
                    /* try { // try from 00563185 to 005631ac has its CatchHandler @ 005632d2 */
    plVar9 = (long *)FUN_006c2660(&local_e0,param_1,param_2);
    if ((plVar9 != (long *)0x0) ||
       (plVar9 = (long *)FUN_006cf280(param_1,param_2,0x1c0), plVar9 != (long *)0x0)) {
      if (uVar10 - 2 < 2) {
        return plVar9;
      }
      if (bVar1 == 0) {
        return plVar9;
      }
      (**(code **)((long)plVar7 + 0x17))((long)plVar7 + -1);
      return plVar9;
    }
    if ((1 < uVar10 - 2) && (bVar2 != 0)) {
      (**(code **)((long)plVar7 + 0x17))((long)plVar7 + -1);
    }
  }
  else {
    if ((local_a8 & 0xf000) != 0x4000) {
      plVar7 = (long *)FUN_006ba2c0(0x29,"ACP empty root path exists and is not a real directory",
                                    0x36);
      return plVar7;
    }
    plVar7 = (long *)FUN_006cf280(param_1,param_2,0x1c0);
    if (plVar7 != (long *)0x0) {
      return plVar7;
    }
  }
  plVar7 = (long *)FUN_00562810(param_1,param_2);
  if (plVar7 == (long *)0x0) {
    FUN_006cfb30(&local_e0,param_1,param_2);
    local_148 = (long *)CONCAT44(uStack_dc,local_e0);
    if (local_d8 == 2) {
      return local_148;
    }
    local_140 = local_d8;
    while( true ) {
                    /* try { // try from 0056301d to 00563029 has its CatchHandler @ 005632cd */
      FUN_006cf0a0(&local_e0,&local_148);
      plVar7 = local_d0;
      if (local_e0 != 1) break;
      plVar9 = (long *)CONCAT71(uStack_d7,local_d8);
      if (plVar9 == (long *)0x0) {
        local_e8 = CONCAT44(uStack_124,local_128);
        local_f8 = (undefined4)local_138;
        uStack_f4 = local_138._4_4_;
        uStack_f0 = (undefined4)uStack_130;
        uStack_ec = uStack_130._4_4_;
        goto LAB_0056326e;
      }
      local_f8 = local_c8;
      uStack_f4 = uStack_c4;
      uStack_f0 = uStack_c0;
      uStack_ec = uStack_bc;
      local_e8 = local_b8;
      local_118 = local_b8;
      local_128 = local_c8;
      uStack_124 = uStack_c4;
      uStack_120 = uStack_c0;
      uStack_11c = uStack_bc;
      uStack_130 = local_d0;
                    /* try { // try from 00563087 to 00563093 has its CatchHandler @ 005632c8 */
      local_138 = plVar9;
      FUN_006c1ed0(&local_110,plVar9[3],plVar9[4],local_d0,CONCAT44(uStack_c4,local_c8) + -1);
      uVar5 = local_100;
      uVar4 = local_108;
                    /* try { // try from 0056309e to 005630ed has its CatchHandler @ 005632ef */
      FUN_006c1660(&local_e0,local_108,local_100);
      if (local_e0 == 2) {
        plVar8 = (long *)CONCAT71(uStack_d7,local_d8);
LAB_00563253:
        if (local_110 != 0) {
          (*(code *)PTR_free_00713af8)(uVar4);
        }
                    /* try { // try from 00563264 to 0056326d has its CatchHandler @ 0056328a */
        FUN_002817b0(&local_138);
        local_d0 = plVar8;
LAB_0056326e:
        LOCK();
        *local_148 = *local_148 + -1;
        UNLOCK();
        if (*local_148 == 0) {
          FUN_006cd300(local_148);
          return local_d0;
        }
        return local_d0;
      }
      if ((local_a8 & 0xf000) == 0x4000) {
        plVar8 = (long *)FUN_006ce970(uVar4,uVar5);
      }
      else {
        plVar8 = (long *)FUN_006ce760(uVar4,uVar5);
      }
      if (plVar8 != (long *)0x0) goto LAB_00563253;
      if (local_110 != 0) {
        (*(code *)PTR_free_00713af8)(uVar4);
      }
      LOCK();
      *plVar9 = *plVar9 + -1;
      UNLOCK();
      if (*plVar9 == 0) {
                    /* try { // try from 0056310f to 00563116 has its CatchHandler @ 0056328c */
        FUN_006cd300(plVar9);
      }
      *(undefined1 *)plVar7 = 0;
      if (CONCAT44(uStack_124,local_128) != 0) {
        (*(code *)PTR_free_00713af8)(plVar7);
      }
    }
    LOCK();
    *local_148 = *local_148 + -1;
    UNLOCK();
    if (*local_148 == 0) {
      FUN_006cd300(local_148);
    }
    plVar7 = (long *)FUN_006cf280(param_1,param_2,0x140);
  }
  return plVar7;
}

