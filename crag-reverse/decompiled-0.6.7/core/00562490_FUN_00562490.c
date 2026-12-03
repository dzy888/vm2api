// FUN_00562490

long * FUN_00562490(undefined8 param_1,undefined8 param_2)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  long *plVar5;
  long *plVar6;
  uint uVar7;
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
  
  FUN_006c1660(&local_e0,param_1,param_2);
  if (local_e0 == 2) {
    plVar5 = (long *)CONCAT71(uStack_d7,local_d8);
    uVar7 = (uint)plVar5 & 3;
    switch(uVar7) {
    case 0:
      cVar4 = (char)plVar5[2];
      break;
    case 1:
      cVar4 = *(char *)((long)plVar5 + 0x1f);
      break;
    case 2:
                    /* try { // try from 0056268d to 0056268f has its CatchHandler @ 00562784 */
      cVar4 = (**(code **)(PTR_PTR_00715df0 + 8))((ulong)(uStack_d7 >> 0x18));
      break;
    case 3:
      cVar4 = (char)(uStack_d7 >> 0x18);
    }
    if (cVar4 != '\0') {
      return plVar5;
    }
    if (uVar7 - 2 < 2) {
      return (long *)0x0;
    }
    if ((local_d8 & 3) == 0) {
      return (long *)0x0;
    }
    (**(code **)((long)plVar5 + 0x17))((long)plVar5 + -1);
  }
  else {
    if ((local_a8 & 0xf000) != 0x4000) {
      if ((local_a8 & 0xf000) == 0xa000) {
        plVar5 = (long *)FUN_006ce760(param_1,param_2);
        return plVar5;
      }
      plVar5 = (long *)FUN_006ba2c0(0x29,".agents/rules is not a directory",0x20);
      return plVar5;
    }
    FUN_006cfb30(&local_e0,param_1,param_2);
    local_148 = (long *)CONCAT44(uStack_dc,local_e0);
    if (local_d8 == 2) {
      return local_148;
    }
    local_140 = local_d8;
                    /* try { // try from 00562560 to 0056256a has its CatchHandler @ 005627c2 */
    while (FUN_006cf0a0(&local_e0,&local_148), plVar5 = local_d0, local_e0 == 1) {
      plVar1 = (long *)CONCAT71(uStack_d7,local_d8);
      if (plVar1 == (long *)0x0) {
        local_e8 = CONCAT44(uStack_124,local_128);
        local_f8 = (undefined4)local_138;
        uStack_f4 = local_138._4_4_;
        uStack_f0 = (undefined4)uStack_130;
        uStack_ec = uStack_130._4_4_;
        plVar6 = local_d0;
        goto LAB_00562758;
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
                    /* try { // try from 005625c3 to 005625cf has its CatchHandler @ 005627bd */
      local_138 = plVar1;
      FUN_006c1ed0(&local_110,plVar1[3],plVar1[4],local_d0,CONCAT44(uStack_c4,local_c8) + -1);
      uVar3 = local_100;
      uVar2 = local_108;
                    /* try { // try from 005625da to 00562616 has its CatchHandler @ 005627c7 */
      FUN_006c1660(&local_e0,local_108,local_100);
      if (local_e0 == 2) {
        plVar6 = (long *)CONCAT71(uStack_d7,local_d8);
LAB_00562720:
        if (local_110 != 0) {
          (*(code *)PTR_free_00713af8)(uVar2);
        }
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
                    /* try { // try from 00562737 to 0056273e has its CatchHandler @ 00562782 */
          FUN_006cd300(plVar1);
        }
        *(undefined1 *)plVar5 = 0;
        if (CONCAT44(uStack_124,local_128) != 0) {
          (*(code *)PTR_free_00713af8)(plVar5);
        }
LAB_00562758:
        LOCK();
        *local_148 = *local_148 + -1;
        UNLOCK();
        if (*local_148 == 0) {
          FUN_006cd300(local_148);
          return plVar6;
        }
        return plVar6;
      }
      if ((local_a8 & 0xf000) == 0x4000) {
                    /* try { // try from 00562707 to 0056271c has its CatchHandler @ 00562780 */
        plVar6 = (long *)FUN_006ba2c0(0x29,
                                      "nested directory inside .agents/rules cannot be safely unlinked"
                                      ,0x3f);
        goto LAB_00562720;
      }
      plVar6 = (long *)FUN_006ce760(uVar2,uVar3);
      if (plVar6 != (long *)0x0) goto LAB_00562720;
      if (local_110 != 0) {
        (*(code *)PTR_free_00713af8)(uVar2);
      }
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
                    /* try { // try from 0056263a to 00562641 has its CatchHandler @ 005627a2 */
        FUN_006cd300(plVar1);
      }
      *(undefined1 *)plVar5 = 0;
      if (CONCAT44(uStack_124,local_128) != 0) {
        (*(code *)PTR_free_00713af8)(plVar5);
      }
    }
    LOCK();
    *local_148 = *local_148 + -1;
    UNLOCK();
    if (*local_148 == 0) {
      FUN_006cd300(local_148);
    }
  }
  return (long *)0x0;
}

