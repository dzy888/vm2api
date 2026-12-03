// FUN_005677b0

ulong FUN_005677b0(undefined8 param_1,undefined8 param_2,undefined8 *param_3,long param_4)

{
  int iVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  char *pcVar5;
  int local_128;
  int local_124;
  undefined4 uStack_120;
  int iStack_11c;
  int local_118;
  int local_114;
  int iStack_110;
  int iStack_10c;
  char local_108 [4];
  int local_104;
  ulong local_100;
  int local_f8 [2];
  ulong local_f0;
  uint local_c0;
  int local_b0;
  undefined4 local_ac;
  int local_a8;
  undefined4 local_a4;
  int local_a0;
  undefined4 local_9c;
  
  pcVar5 = "/bin/true";
  uVar4 = 9;
  FUN_0069cdd0(local_f8,"/bin/true",9);
  if (local_f8[0] == 2) {
    if ((1 < ((uint)local_f0 & 3) - 2) && ((local_f0 & 3) != 0)) {
      (**(code **)(local_f0 + 0x17))(local_f0 - 1);
    }
LAB_00567823:
    pcVar5 = "/usr/bin/true";
    uVar4 = 0xd;
    FUN_0069cdd0(local_f8,"/usr/bin/true",0xd);
    if (local_f8[0] == 2) {
      uVar3 = 0;
      if ((((uint)local_f0 & 3) - 2 < 2) || ((local_f0 & 3) == 0)) goto LAB_00567abb;
      (**(code **)(local_f0 + 0x17))(local_f0 - 1);
    }
    else if ((local_c0 & 0xf000) == 0x8000) goto LAB_0056788a;
    uVar3 = 0;
    goto LAB_00567abb;
  }
  if ((local_c0 & 0xf000) != 0x8000) goto LAB_00567823;
LAB_0056788a:
  FUN_006c6260(local_f8,param_1,param_2);
                    /* try { // try from 0056789d to 005678f2 has its CatchHandler @ 00567adc */
  FUN_006c6060(local_f8,"--die-with-parent",0x11);
  FUN_006c6060(local_f8,"--dev-bind",10);
  FUN_006c6060(local_f8,&DAT_0018d040,1);
  FUN_006c6060(local_f8,&DAT_0018d040,1);
  puVar2 = (undefined8 *)0x0;
  if (param_4 != 0) {
    puVar2 = param_3 + param_4 * 2;
    do {
                    /* try { // try from 00567917 to 0056791e has its CatchHandler @ 00567ade */
      FUN_006c6060(local_f8,*param_3,param_3[1]);
      param_3 = param_3 + 2;
    } while (param_3 != puVar2);
  }
                    /* try { // try from 00567928 to 005679a0 has its CatchHandler @ 00567adc */
  FUN_006c6060(local_f8,"--",2);
  FUN_006c6060(local_f8,pcVar5,uVar4);
  if (local_b0 == 3) {
    (*(code *)PTR_close_00713b10)(local_ac);
    if (local_a8 == 3) goto LAB_005679d4;
LAB_00567967:
    local_b0 = 1;
  }
  else {
    if (local_a8 != 3) goto LAB_00567967;
LAB_005679d4:
    local_b0 = 1;
    (*(code *)PTR_close_00713b10)(local_a4);
  }
  local_a8 = 1;
  if (local_a0 == 3) {
    local_a8 = 1;
    (*(code *)PTR_close_00713b10)(local_9c);
  }
  local_a0 = 1;
  FUN_006c9110(&local_128,local_f8);
  iVar1 = local_114;
  if (local_128 == 1) {
    local_100 = CONCAT44(iStack_11c,uStack_120);
LAB_00567a92:
    uVar3 = 0;
    if ((1 < ((uint)local_100 & 3) - 2) && ((local_100 & 3) != 0)) {
                    /* try { // try from 00567aab to 00567aae has its CatchHandler @ 00567adc */
      (**(code **)(local_100 + 0x17))(local_100 - 1);
      uVar3 = 0;
    }
  }
  else {
    local_128 = local_124;
    iStack_11c = local_118;
    local_114 = iStack_110;
    iStack_110 = iStack_10c;
    local_118 = -1;
    if (iVar1 != -1) {
      (*(code *)PTR_close_00713b10)();
    }
                    /* try { // try from 00567a32 to 00567a3e has its CatchHandler @ 00567acf */
    FUN_006c3690(local_108,&local_128);
    uVar3 = CONCAT71((int7)((ulong)puVar2 >> 8),local_104 == 0);
    if (iStack_11c != -1) {
      (*(code *)PTR_close_00713b10)();
    }
    if (local_118 != -1) {
      (*(code *)PTR_close_00713b10)();
    }
    if (local_114 != -1) {
      (*(code *)PTR_close_00713b10)();
    }
    if (iStack_110 != -1) {
      (*(code *)PTR_close_00713b10)();
    }
    if (local_108[0] != '\0') goto LAB_00567a92;
  }
  FUN_00281850(local_f8);
LAB_00567abb:
  return uVar3 & 0xffffffff;
}

