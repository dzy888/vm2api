// FUN_00561e10

/* WARNING: Type propagation algorithm not settling */

ulong FUN_00561e10(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  int *piVar7;
  ulong uVar8;
  uint uVar9;
  undefined4 local_c4;
  char **local_c0;
  undefined1 *local_b8;
  undefined4 *local_b0;
  undefined1 *local_a8;
  long *local_a0;
  code *local_98;
  char *local_90;
  undefined8 local_88;
  undefined8 local_80;
  long local_78;
  long local_70;
  undefined8 local_68;
  undefined8 local_60;
  int local_58;
  undefined4 local_54;
  ulong local_50;
  long local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_90 = "settings.json";
  local_88 = 0xd;
  LOCK();
  UNLOCK();
  local_78 = DAT_00715158;
  DAT_00715158 = DAT_00715158 + 1;
  local_c4 = (*(code *)PTR_getpid_00713c38)();
  local_c0 = &local_90;
  local_b8 = &LAB_0062ad60;
  local_b0 = &local_c4;
  local_a8 = &LAB_0065c1e0;
  local_a0 = &local_78;
  local_98 = FUN_00660b60;
  FUN_00651c70(&local_48,&DAT_00164ddd,&local_c0);
                    /* try { // try from 00561eca to 00561edc has its CatchHandler @ 005621ff */
  FUN_006c1ed0(&local_70,param_1,param_2,local_40,local_38);
  if (local_48 != 0) {
    (*(code *)PTR_free_00713af8)(local_40);
  }
                    /* try { // try from 00561f04 to 00561f0e has its CatchHandler @ 00562213 */
  uVar6 = FUN_006ce760(local_68,local_60);
  if (uVar6 != 0) {
    uVar9 = (uint)uVar6 & 3;
    switch(uVar9) {
    case 0:
      cVar4 = *(char *)(uVar6 + 0x10);
      break;
    case 1:
      cVar4 = *(char *)(uVar6 + 0x1f);
      break;
    case 2:
                    /* try { // try from 00561f4a to 00561f4c has its CatchHandler @ 005621ce */
      cVar4 = (**(code **)(PTR_PTR_00715df0 + 8))(uVar6 >> 0x20);
      break;
    case 3:
      cVar4 = (char)(uVar6 >> 0x20);
    }
    if (cVar4 != '\0') goto joined_r0x0056218e;
    if ((1 < uVar9 - 2) && ((uVar6 & 3) != 0)) {
                    /* try { // try from 00561f88 to 00561f8b has its CatchHandler @ 005621cc */
      (**(code **)(uVar6 + 0x17))(uVar6 - 1);
    }
  }
  local_b8 = (undefined1 *)CONCAT26((short)((ulong)local_b8 >> 0x30),0x10000000100);
  local_c0 = (char **)0x180000a0000;
                    /* try { // try from 00561fb4 to 00561fcb has its CatchHandler @ 00562213 */
  FUN_006cd150(&local_58,&local_c0,local_68,local_60);
  uVar6 = local_50;
  if (local_58 != 1) {
                    /* try { // try from 00561ff6 to 00562005 has its CatchHandler @ 005621f9 */
    uVar6 = FUN_0064ede0(local_54,param_3,param_4);
    puVar2 = PTR_fsync_00713cf8;
    puVar1 = PTR___errno_location_00713b48;
    if (uVar6 == 0) {
      local_80 = param_1;
      do {
        iVar5 = (*(code *)puVar2)(local_54);
        if (iVar5 != -1) {
          (*(code *)PTR_close_00713b10)(local_54);
                    /* try { // try from 0056208d to 005620a0 has its CatchHandler @ 005621ca */
          FUN_006c1ed0(&local_c0,local_80,param_2,local_90,local_88);
          puVar3 = local_b8;
                    /* try { // try from 005620ab to 005620bc has its CatchHandler @ 005621b4 */
          uVar6 = FUN_006cf5f0(local_68,local_60,local_b8,local_b0);
          if (uVar6 == 0) {
            if (local_c0 != (char **)0x0) {
              (*(code *)PTR_free_00713af8)(puVar3);
            }
            uVar6 = 0;
          }
          else {
                    /* try { // try from 005620c9 to 005620f3 has its CatchHandler @ 00562192 */
            uVar8 = FUN_006ce760(local_68,local_60);
            if (((uVar8 != 0) && (1 < ((uint)uVar8 & 3) - 2)) && ((uVar8 & 3) != 0)) {
              (**(code **)(uVar8 + 0x17))(uVar8 - 1);
            }
            if (local_c0 != (char **)0x0) {
              (*(code *)PTR_free_00713af8)(puVar3);
            }
          }
          goto joined_r0x0056218e;
        }
        piVar7 = (int *)(*(code *)puVar1)();
        iVar5 = *piVar7;
        if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
          PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
        }
                    /* try { // try from 00562063 to 00562068 has its CatchHandler @ 0056221c */
        cVar4 = (**(code **)(PTR_PTR_00715df0 + 0x10))(iVar5);
      } while (cVar4 != '\0');
      uVar6 = (long)iVar5 << 0x20 | 2;
    }
                    /* try { // try from 0056211b to 00562145 has its CatchHandler @ 005621d0 */
    uVar8 = FUN_006ce760(local_68,local_60);
    if (((uVar8 != 0) && (1 < ((uint)uVar8 & 3) - 2)) && ((uVar8 & 3) != 0)) {
      (**(code **)(uVar8 + 0x17))(uVar8 - 1);
    }
    (*(code *)PTR_close_00713b10)(local_54);
  }
joined_r0x0056218e:
  if (local_70 != 0) {
    (*(code *)PTR_free_00713af8)(local_68);
  }
  return uVar6;
}

