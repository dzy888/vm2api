// FUN_0056bb20

void FUN_0056bb20(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,long param_6,undefined8 param_7,char param_8)

{
  undefined *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  long lVar5;
  undefined8 uVar6;
  char cVar7;
  int iVar8;
  ulong uVar9;
  int *piVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  undefined8 uVar14;
  bool bVar15;
  undefined1 auVar16 [16];
  undefined1 local_1c1;
  long local_1c0;
  undefined8 local_1b8;
  ulong local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  ulong local_198;
  undefined2 local_170;
  undefined1 local_16e;
  long local_168;
  undefined8 local_160;
  int local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  long *local_140;
  ulong local_138;
  long local_130;
  undefined8 local_128;
  undefined8 local_120;
  long local_118;
  undefined8 local_110;
  undefined8 local_108;
  long local_100;
  char *local_f8;
  long local_f0;
  long local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  long local_c0;
  undefined8 local_b8;
  long local_b0;
  long local_a8;
  ulong local_a0;
  undefined8 local_90;
  char *local_88 [4];
  char local_68;
  undefined7 uStack_67;
  undefined8 local_60;
  undefined8 local_58;
  
  local_d0 = param_2;
  local_c8 = param_3;
  if (param_6 != 0) {
    FUN_0056b720(&local_b0,param_6,param_7);
    local_168 = local_b0;
    if (local_b0 != -1) {
      local_1c0 = local_a8;
      local_1b0 = local_a0;
                    /* try { // try from 0056bb9c to 0056bbbb has its CatchHandler @ 0056c27b */
      FUN_006c1ed0(&local_118,param_4,param_5,".gemini",7);
      puVar1 = PTR_fdatasync_00713c88;
      local_90 = 2;
      local_88[0] = "antigravity-cli";
      local_88[1] = (char *)0xf;
      local_88[2] = "antigravity-ide";
      local_88[3] = (char *)0xf;
      local_138 = 0;
      lVar11 = 0;
      local_160 = local_108;
      uVar14 = local_108;
      uVar9 = local_1b0;
      local_140 = param_1;
      while( true ) {
                    /* try { // try from 0056bc57 to 0056bc5e has its CatchHandler @ 0056c2c1 */
        FUN_006c1ed0(&local_130,local_110,uVar14,local_88[lVar11 * 2],local_88[lVar11 * 2 + 1]);
        uVar14 = local_120;
                    /* try { // try from 0056bc6f to 0056bc90 has its CatchHandler @ 0056c2bc */
        local_1b8 = local_128;
        FUN_006c1ed0(&local_100,local_128,local_120,"installation_id",0xf);
        lVar5 = local_f0;
        pcVar4 = local_f8;
                    /* try { // try from 0056bca1 to 0056bddb has its CatchHandler @ 0056c2cb */
        lVar13 = 0x400;
        FUN_0056b620(&local_1a8,local_f8,local_f0,0x400);
        lVar11 = (long)uStack_1a0;
        pcVar2 = (char *)local_1a8;
        if (local_1a8 == (long *)0xffffffffffffffff) break;
        if (local_198 == uVar9) {
          iVar8 = (*(code *)PTR_bcmp_00713b08)(uStack_1a0,local_1c0);
          bVar15 = iVar8 == 0;
        }
        else {
          bVar15 = false;
        }
        if (pcVar2 != (char *)0x0) {
          (*(code *)PTR_free_00713af8)(lVar11);
        }
        if (!bVar15) break;
LAB_0056c024:
        uVar14 = local_160;
        uVar9 = local_1b0;
        if (local_100 != 0) {
          (*(code *)PTR_free_00713af8)(pcVar4);
        }
        if (local_130 != 0) {
          (*(code *)PTR_free_00713af8)(local_1b8);
        }
        lVar11 = 1;
        uVar12 = local_138 & 1;
        local_138 = CONCAT71((int7)((ulong)lVar13 >> 8),1);
        if (uVar12 != 0) {
          *local_140 = local_168;
          local_140[1] = local_1c0;
          local_140[2] = uVar9;
          if (local_118 == 0) {
            return;
          }
          (*(code *)PTR_free_00713af8)(local_110);
          return;
        }
      }
      uVar9 = FUN_005f8670(local_110,local_160);
      if ((uVar9 != 0) || (uVar9 = FUN_005f8670(local_1b8,uVar14), uVar9 != 0)) goto LAB_0056c118;
      if (lVar5 == 0) {
        local_16e = false;
      }
      else {
        local_16e = *pcVar4 == '/';
      }
      uStack_1a0 = (undefined1 *)lVar5;
      local_198 = CONCAT71(local_198._1_7_,0xff);
      local_170 = 0x201;
      local_1a8 = (long *)pcVar4;
      FUN_0069c450(&local_68,&local_1a8);
      if ((byte)(local_68 - 7U) < 0xf8) {
        auVar16 = FUN_0069c8c0(&local_1a8);
        if ((auVar16._0_8_ != 0) && (uVar9 = FUN_005f8670(auVar16._0_8_,auVar16._8_8_), uVar9 != 0))
        goto LAB_0056c118;
      }
      FUN_006fc4e0(&local_1a8);
      local_158 = (int)local_1a8;
      uStack_154 = local_1a8._4_4_;
      uStack_150 = (undefined4)uStack_1a0;
      uStack_14c = uStack_1a0._4_4_;
      local_1a8 = (long *)0x0;
      uStack_1a0 = (undefined1 *)0x1;
      local_198 = 0;
                    /* try { // try from 0056be04 to 0056be1c has its CatchHandler @ 0056c2ba */
      cVar7 = FUN_006fc610(&local_158,&local_1a8,&PTR_LAB_0070d540);
      lVar13 = (long)uStack_1a0;
      lVar11 = (long)local_1a8;
      if (cVar7 != '\0') {
                    /* try { // try from 0056c216 to 0056c239 has its CatchHandler @ 0056c2ed */
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0(&DAT_0018c456,0x37,&local_1c1,&DAT_0070a508,
                     &PTR_s__rustc_48a229ceaefd4985c50990b14_007103e0);
      }
      if (local_198 < 9) {
        if (local_198 != 8) goto LAB_0056c23c;
      }
      else if (*(char *)((long)uStack_1a0 + 8) < -0x40) {
LAB_0056c23c:
                    /* try { // try from 0056c23c to 0056c251 has its CatchHandler @ 0056c2a3 */
                    /* WARNING: Subroutine does not return */
        FUN_0065c2e0(uStack_1a0,local_198,0,8,&PTR_s_src_identity_env_rs_0070caa8);
      }
      local_c0 = (long)uStack_1a0;
      local_b8 = 8;
      local_1a8 = &local_c0;
      uStack_1a0 = &LAB_0062ad60;
                    /* try { // try from 0056be83 to 0056be9b has its CatchHandler @ 0056c2a1 */
      FUN_00651c70(&local_e8,&DAT_001685b3,&local_1a8);
      if (lVar11 != 0) {
        (*(code *)PTR_free_00713af8)(lVar13);
      }
      uVar14 = local_e0;
                    /* try { // try from 0056beba to 0056bed3 has its CatchHandler @ 0056c291 */
      FUN_006c1c20(&local_68,pcVar4,lVar5,local_e0,local_d8);
      if (local_e8 != 0) {
        (*(code *)PTR_free_00713af8)(uVar14);
      }
      uVar6 = local_58;
      uVar14 = local_60;
      uStack_1a0 = (undefined1 *)CONCAT26((short)((ulong)uStack_1a0 >> 0x30),0x10000000100);
      local_1a8 = (long *)0x180000a0000;
                    /* try { // try from 0056bf22 to 0056bf39 has its CatchHandler @ 0056c2c6 */
      FUN_006cd150(&local_158,&local_1a8,local_60,local_58);
      uVar3 = uStack_154;
      if (local_158 == 1) {
        uVar9 = CONCAT44(uStack_14c,uStack_150);
      }
      else {
                    /* try { // try from 0056bf50 to 0056bf61 has its CatchHandler @ 0056c28f */
        uVar9 = FUN_0064ede0(uStack_154,local_1c0,local_1b0);
        if (uVar9 == 0) {
          while (iVar8 = (*(code *)puVar1)(uVar3), iVar8 == -1) {
            piVar10 = (int *)(*(code *)PTR___errno_location_00713b48)();
            iVar8 = *piVar10;
            if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
              PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
            }
                    /* try { // try from 0056bf9e to 0056bfa3 has its CatchHandler @ 0056c2d0 */
            cVar7 = (**(code **)(PTR_PTR_00715df0 + 0x10))(iVar8);
            if (cVar7 == '\0') {
              uVar9 = (long)iVar8 << 0x20 | 2;
              goto LAB_0056c0f7;
            }
          }
          (*(code *)PTR_close_00713b10)(uVar3);
          lVar13 = lVar5;
                    /* try { // try from 0056bfc9 to 0056bff9 has its CatchHandler @ 0056c2c6 */
          uVar9 = FUN_006cf5f0(uVar14,uVar6,pcVar4,lVar5);
          if (uVar9 == 0) {
            uVar9 = FUN_006cf280(pcVar4,lVar5,0x180);
            if (uVar9 == 0) {
              if (CONCAT71(uStack_67,local_68) != 0) {
                (*(code *)PTR_free_00713af8)(uVar14);
              }
              goto LAB_0056c024;
            }
          }
          else {
                    /* try { // try from 0056c1da to 0056c210 has its CatchHandler @ 0056c254 */
            uVar12 = FUN_006ce760(uVar14,uVar6);
            if (((uVar12 != 0) && (1 < ((uint)uVar12 & 3) - 2)) && ((uVar12 & 3) != 0)) {
              (**(code **)(uVar12 + 0x17))(uVar12 - 1);
            }
          }
        }
        else {
LAB_0056c0f7:
          (*(code *)PTR_close_00713b10)(uVar3);
        }
      }
      if (CONCAT71(uStack_67,local_68) != 0) {
        (*(code *)PTR_free_00713af8)(uVar14);
      }
LAB_0056c118:
      local_140[1] = uVar9;
      *local_140 = -2;
      if (local_100 != 0) {
        (*(code *)PTR_free_00713af8)(pcVar4);
      }
      if (local_130 != 0) {
        (*(code *)PTR_free_00713af8)(local_1b8);
      }
      if (local_118 != 0) {
        (*(code *)PTR_free_00713af8)(local_110);
      }
      if (local_168 == 0) {
        return;
      }
      (*(code *)PTR_free_00713af8)(local_1c0);
      return;
    }
  }
  FUN_0056b200(&local_1a8,param_4,param_5);
  if (local_1a8 == (long *)0xffffffffffffffff) {
    if (param_8 != '\0') {
      local_1a8 = &local_d0;
      uStack_1a0 = &LAB_0062ad60;
      FUN_006ce4f0(&DAT_00164deb,&local_1a8);
    }
    *param_1 = -1;
  }
  else {
    param_1[2] = local_198;
    *param_1 = (long)local_1a8;
    param_1[1] = (long)uStack_1a0;
  }
  return;
}

