// FUN_006be3b0

undefined1  [16] FUN_006be3b0(ulong param_1,undefined8 param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined **ppuVar7;
  undefined1 auVar8 [16];
  undefined1 local_60 [56];
  undefined **local_28;
  
  local_28._0_4_ = (*(code *)PTR_pthread_attr_init_00713eb8)(local_60);
  if ((int)local_28 != 0) {
                    /* try { // try from 006be4f1 to 006be507 has its CatchHandler @ 006be59e */
    FUN_006bc967(&local_28,"",&PTR_s__rustc_48a229ceaefd4985c50990b14_00710f58);
    goto LAB_006be57d;
  }
  uVar5 = 0x4000;
  if (DAT_00715dd8 != (code *)0x0) {
    if (DAT_00715dd8 == (code *)0x1) {
      DAT_00715dd8 = (code *)(*(code *)PTR_dlsym_00713be0)(0,"__pthread_get_minstack");
      uVar5 = 0x4000;
      if (DAT_00715dd8 == (code *)0x0) goto LAB_006be3fc;
    }
    uVar5 = (*DAT_00715dd8)(local_60);
  }
LAB_006be3fc:
  if (param_1 < uVar5) {
    param_1 = uVar5;
  }
  local_28._0_4_ = (*(code *)PTR_pthread_attr_setstacksize_00713ec0)(local_60,param_1);
  if ((int)local_28 == 0) {
LAB_006be471:
    local_28 = (undefined **)0x0;
    uVar3 = (*(code *)PTR_pthread_create_00713ec8)(&local_28,local_60,&LAB_006be600,param_2);
    if (uVar3 == 0) {
      uVar6 = 0;
      ppuVar7 = local_28;
    }
    else {
                    /* try { // try from 006be49b to 006be4a2 has its CatchHandler @ 006be58b */
      FUN_006be7f0(param_2);
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      }
      uVar6 = 1;
      ppuVar7 = (undefined **)((ulong)uVar3 << 0x20 | 2);
    }
    iVar2 = (*(code *)PTR_pthread_attr_destroy_00713db8)(local_60);
    if (iVar2 == 0) {
LAB_006be4e0:
      auVar8._8_8_ = ppuVar7;
      auVar8._0_8_ = uVar6;
      return auVar8;
    }
    local_28._0_4_ = iVar2;
    FUN_006bc967(&local_28,"",&PTR_s__rustc_48a229ceaefd4985c50990b14_00710b40);
  }
  else {
    if ((int)local_28 != 0x16) {
                    /* try { // try from 006be536 to 006be54c has its CatchHandler @ 006be58b */
      FUN_006bc967(&local_28,&DAT_00158a04,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710f40);
      goto LAB_006be57d;
    }
    lVar4 = (*(code *)PTR_sysconf_00713d98)(0x1e);
    iVar2 = (*(code *)PTR_pthread_attr_setstacksize_00713ec0)
                      (local_60,(param_1 + lVar4) - 1 & -lVar4);
    if (iVar2 == 0) goto LAB_006be471;
    local_28._0_4_ = (*(code *)PTR_pthread_attr_destroy_00713db8)(local_60);
    if ((int)local_28 == 0) {
      FUN_006be7f0(param_2);
      uVar6 = 1;
      ppuVar7 = &PTR_DAT_00710f28;
      goto LAB_006be4e0;
    }
  }
                    /* try { // try from 006be566 to 006be57c has its CatchHandler @ 006be59e */
  FUN_006bc967(&local_28,"",&PTR_s__rustc_48a229ceaefd4985c50990b14_00710b40);
LAB_006be57d:
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}

