// FUN_002ff1b0

void FUN_002ff1b0(long *param_1,long param_2)

{
  char *pcVar1;
  byte bVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  undefined1 local_569;
  long *local_568;
  long local_560;
  long *local_558;
  long local_550;
  long local_548;
  long local_540;
  undefined1 local_538;
  undefined8 local_530;
  long *local_528;
  long local_520 [78];
  long local_2b0;
  long *local_2a8;
  undefined1 local_2a0 [624];
  
  uVar4 = *(ulong *)(param_2 + 0x28);
  if (uVar4 < *(ulong *)(param_2 + 0x20)) {
    do {
      bVar2 = *(byte *)(*(long *)(param_2 + 0x18) + uVar4);
      if ((0x20 < (ulong)bVar2) || ((0x100002600U >> ((ulong)bVar2 & 0x3f) & 1) == 0)) {
        if (bVar2 != 0x5b) {
          plVar8 = (long *)FUN_004e30e0(param_2,&local_569,&DAT_00705718);
          param_1 = param_1;
          goto LAB_002ff451;
        }
        pcVar1 = (char *)(param_2 + 0x38);
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          local_530 = 0x18;
          goto LAB_002ff207;
        }
        *(ulong *)(param_2 + 0x28) = uVar4 + 1;
        local_538 = 1;
        local_560 = 0;
        local_558 = (long *)&DAT_00000008;
        local_550 = 0;
        plVar8 = (long *)&DAT_00000008;
        lVar5 = 0;
        local_568 = param_1;
        local_548 = param_2;
        local_540 = param_2;
        goto LAB_002ff2a6;
      }
      uVar4 = uVar4 + 1;
      *(ulong *)(param_2 + 0x28) = uVar4;
    } while (*(ulong *)(param_2 + 0x20) != uVar4);
  }
  local_530 = 5;
LAB_002ff207:
  lVar5 = FUN_004e2700(param_2,&local_530);
  goto LAB_002ff45c;
LAB_002ff2a6:
                    /* try { // try from 002ff2a6 to 002ff2d1 has its CatchHandler @ 002ff4de */
  lVar7 = local_550;
  FUN_002cd610(&local_530,&local_540);
  if ((char)local_530 == '\x01') goto LAB_002ff329;
  if (local_530._1_1_ != '\x01') {
    param_2 = local_548;
    lVar5 = local_560;
    plVar9 = plVar8;
    goto LAB_002ff37b;
  }
  FUN_00315360(&local_530,local_540);
  plVar9 = local_528;
  lVar3 = local_530;
  if (local_530 == -1) goto LAB_002ff32e;
  (*(code *)PTR_memcpy_00713ae8)(local_2a0,local_520,0x270);
  local_2b0 = lVar3;
  local_2a8 = plVar9;
  if (lVar7 == local_560) {
                    /* try { // try from 002ff315 to 002ff31e has its CatchHandler @ 002ff4cc */
    FUN_004ea780(&local_560);
    plVar8 = local_558;
  }
  (*(code *)PTR_memcpy_00713ae8)((undefined1 *)(lVar5 + (long)plVar8),&local_2b0,0x280);
  local_550 = lVar7 + 1;
  lVar5 = lVar5 + 0x280;
  goto LAB_002ff2a6;
LAB_002ff329:
  plVar9 = local_528;
LAB_002ff32e:
  param_2 = local_548;
  if (lVar7 != 0) {
    plVar6 = plVar8;
    lVar5 = lVar7;
    do {
      FUN_0027e380(plVar6);
      plVar6 = plVar6 + 0x50;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  lVar5 = -1;
  if (local_560 != 0) {
    (*(code *)PTR_free_00713af8)(plVar8);
  }
LAB_002ff37b:
  *(char *)(param_2 + 0x38) = *(char *)(param_2 + 0x38) + '\x01';
  local_530 = lVar5;
  local_528 = plVar9;
  local_520[0] = lVar7;
                    /* try { // try from 002ff38d to 002ff394 has its CatchHandler @ 002ff4b8 */
  plVar8 = (long *)FUN_004e38d0(param_2);
  param_1 = local_568;
  if (lVar5 == -1) {
    if (plVar8 != (long *)0x0) {
      plVar6 = plVar8;
      if (*plVar8 == 1) {
        uVar4 = plVar8[1];
        if ((1 < ((uint)uVar4 & 3) - 2) && ((uVar4 & 3) != 0)) {
                    /* try { // try from 002ff475 to 002ff477 has its CatchHandler @ 002ff4a4 */
          (**(code **)(uVar4 + 0x17))(uVar4 - 1);
        }
      }
      else if ((*plVar8 == 0) && (plVar8[2] != 0)) {
        (*(code *)PTR_free_00713af8)(plVar8[1]);
      }
      goto LAB_002ff44b;
    }
    plVar8 = plVar9;
  }
  else {
    if (plVar8 == (long *)0x0) {
      *local_568 = lVar5;
      local_568[1] = (long)plVar9;
      local_568[2] = lVar7;
      return;
    }
    if (lVar7 != 0) {
      plVar6 = plVar9;
      do {
        FUN_0027e380(plVar6);
        plVar6 = plVar6 + 0x50;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    plVar6 = plVar9;
    param_1 = local_568;
    plVar9 = plVar8;
    if (lVar5 != 0) {
LAB_002ff44b:
      (*(code *)PTR_free_00713af8)(plVar6);
      plVar8 = plVar9;
    }
  }
LAB_002ff451:
  lVar5 = FUN_0021b8c0(plVar8,param_2);
LAB_002ff45c:
  param_1[1] = lVar5;
  *param_1 = -1;
  return;
}

