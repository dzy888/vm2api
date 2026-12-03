// FUN_00563330

undefined8 FUN_00563330(char *param_1,ulong param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int *piVar3;
  char **ppcVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  char **ppcVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  ulong local_148;
  char **local_140;
  int *local_138;
  long local_130;
  char *local_108;
  ulong local_100;
  char **local_f8;
  undefined1 *local_f0;
  char ***local_e8;
  undefined1 *local_e0;
  undefined2 local_c0;
  undefined1 local_be;
  undefined1 local_48 [24];
  
  auVar1._8_8_ = local_148;
  auVar1._0_8_ = param_1;
  uVar8 = param_2;
  do {
    local_148 = auVar1._8_8_;
    ppcVar7 = auVar1._0_8_;
    if (uVar8 == 0) {
      local_be = false;
    }
    else {
      local_be = *(char *)ppcVar7 == '/';
    }
    local_e8 = (char ***)CONCAT71(local_e8._1_7_,0xff);
    local_c0 = 0x201;
    local_f8 = ppcVar7;
    local_f0 = (undefined1 *)uVar8;
    FUN_0069c450(&local_140,&local_f8);
    if ((byte)((char)local_140 - 7U) < 0xf8) {
      auVar9 = FUN_0069c8c0(&local_f8);
      auVar1 = auVar9;
    }
    else {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = local_148;
      auVar9._8_8_ = 0;
      auVar9._0_8_ = local_148;
      auVar9 = auVar9 << 0x40;
      auVar1 = auVar2 << 0x40;
    }
    if (uVar8 != 0) {
      local_be = *(char *)ppcVar7 == '/';
      local_e8._1_7_ = (undefined7)((ulong)local_e8 >> 8);
      local_e8 = (char ***)CONCAT71(local_e8._1_7_,0xff);
      local_c0 = 0x201;
      local_f8 = ppcVar7;
      local_f0 = (undefined1 *)uVar8;
      FUN_0069c450(&local_140,&local_f8);
      if (((((char)local_140 != -1) && ((char)local_140 == '\t')) && (local_130 == 4)) &&
         (*local_138 == 0x7469672e)) {
LAB_005634dc:
        local_f8 = &local_108;
        local_f0 = &LAB_006d3130;
        local_e0 = &LAB_006d3130;
        local_140 = ppcVar7;
        local_138 = (int *)uVar8;
        local_108 = param_1;
        local_100 = param_2;
        local_e8 = &local_140;
        FUN_00651c70(local_48,&DAT_00162f22,&local_f8);
        uVar6 = FUN_006d4f60(0x29,local_48);
        return uVar6;
      }
      FUN_006c1ed0(&local_140,ppcVar7,uVar8,&DAT_00158aec,4);
      piVar3 = local_138;
                    /* try { // try from 00563472 to 0056347f has its CatchHandler @ 0056355b */
      FUN_006c1660(&local_f8,local_138,local_130);
      puVar5 = local_f0;
      ppcVar4 = local_f8;
      if (local_140 != (char **)0x0) {
        (*(code *)PTR_free_00713af8)(piVar3);
      }
      if ((int)ppcVar4 != 2) goto LAB_005634dc;
      auVar1 = auVar9;
      if ((1 < ((uint)puVar5 & 3) - 2) && (((ulong)puVar5 & 3) != 0)) {
        (**(code **)((long)puVar5 + 0x17))((long)puVar5 - 1);
      }
    }
    local_148 = auVar1._8_8_;
    uVar8 = local_148;
    if (auVar1._0_8_ == 0) {
      return 0;
    }
  } while( true );
}

