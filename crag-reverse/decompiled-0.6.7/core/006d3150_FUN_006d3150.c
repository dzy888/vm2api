// FUN_006d3150

void FUN_006d3150(undefined8 *param_1,undefined2 *param_2,undefined8 param_3)

{
  undefined2 uVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  long *local_70;
  undefined1 *local_68;
  long local_60;
  undefined8 local_58;
  int local_48;
  undefined4 uStack_44;
  ulong local_40;
  ulong local_38;
  undefined8 local_30;
  
  local_a8 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = 0;
  uStack_90 = 0;
  uStack_a0 = 1;
  local_30 = 0;
  iVar3 = (*(code *)PTR_getaddrinfo_00714040)(param_3,0,&local_a8,&local_30);
  if (iVar3 == 0) {
    uVar1 = *param_2;
    param_1[1] = local_30;
    param_1[2] = local_30;
    *(undefined2 *)(param_1 + 3) = uVar1;
    uVar6 = 0;
  }
  else {
    FUN_006cbb90(&local_48);
    if (local_48 == 1) {
      bVar2 = local_40 < 2;
      if (local_40 == 2) {
        bVar2 = local_38 < 0x1a;
      }
      if (bVar2) {
        (*(code *)PTR___res_init_00714048)();
      }
    }
    if (iVar3 == -0xb) {
      piVar4 = (int *)(*(code *)PTR___errno_location_00713b48)();
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      }
      uVar7 = (long)*piVar4 << 0x20 | 2;
    }
    else {
      uVar6 = (*(code *)PTR_gai_strerror_00714050)(iVar3);
      uVar5 = (*(code *)PTR_strlen_00713b98)(uVar6);
      FUN_006517f0(&local_60,uVar6,uVar5);
      local_68 = &LAB_006523d0;
                    /* try { // try from 006d3264 to 006d3277 has its CatchHandler @ 006d32ee */
      local_70 = &local_60;
      FUN_00651c70(&local_48,&DAT_00166fda,&local_70);
                    /* try { // try from 006d3284 to 006d3290 has its CatchHandler @ 006d32db */
      uVar7 = FUN_006ba2c0(0x2a,local_40,local_38);
      if (CONCAT44(uStack_44,local_48) != 0) {
        (*(code *)PTR_free_00713af8)(local_40);
      }
      if (0 < local_60) {
        (*(code *)PTR_free_00713af8)(local_58);
      }
    }
    param_1[1] = uVar7;
    uVar6 = 1;
  }
  *param_1 = uVar6;
  return;
}

