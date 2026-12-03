// FUN_002ff500

void FUN_002ff500(long *param_1,long param_2)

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
  undefined1 local_4c9;
  long *local_4c8;
  long local_4c0;
  long *local_4b8;
  long local_4b0;
  long local_4a8;
  long local_4a0;
  undefined1 local_498;
  undefined8 local_490;
  long *local_488;
  long local_480 [68];
  long local_260;
  long *local_258;
  undefined1 local_250 [544];
  
  uVar4 = *(ulong *)(param_2 + 0x28);
  if (uVar4 < *(ulong *)(param_2 + 0x20)) {
    do {
      bVar2 = *(byte *)(*(long *)(param_2 + 0x18) + uVar4);
      if ((0x20 < (ulong)bVar2) || ((0x100002600U >> ((ulong)bVar2 & 0x3f) & 1) == 0)) {
        if (bVar2 != 0x5b) {
          plVar8 = (long *)FUN_004e30e0(param_2,&local_4c9,&DAT_00705738);
          param_1 = param_1;
          goto LAB_002ff7a1;
        }
        pcVar1 = (char *)(param_2 + 0x38);
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          local_490 = 0x18;
          goto LAB_002ff557;
        }
        *(ulong *)(param_2 + 0x28) = uVar4 + 1;
        local_498 = 1;
        local_4c0 = 0;
        local_4b8 = (long *)&DAT_00000008;
        local_4b0 = 0;
        plVar8 = (long *)&DAT_00000008;
        lVar5 = 0;
        local_4c8 = param_1;
        local_4a8 = param_2;
        local_4a0 = param_2;
        goto LAB_002ff5f6;
      }
      uVar4 = uVar4 + 1;
      *(ulong *)(param_2 + 0x28) = uVar4;
    } while (*(ulong *)(param_2 + 0x20) != uVar4);
  }
  local_490 = 5;
LAB_002ff557:
  lVar5 = FUN_004e2700(param_2,&local_490);
  goto LAB_002ff7ac;
LAB_002ff5f6:
                    /* try { // try from 002ff5f6 to 002ff621 has its CatchHandler @ 002ff82e */
  lVar7 = local_4b0;
  FUN_002cd610(&local_490,&local_4a0);
  if ((char)local_490 == '\x01') goto LAB_002ff679;
  if (local_490._1_1_ != '\x01') {
    param_2 = local_4a8;
    lVar5 = local_4c0;
    plVar9 = plVar8;
    goto LAB_002ff6cb;
  }
  FUN_0031b390(&local_490,local_4a0);
  plVar9 = local_488;
  lVar3 = local_490;
  if (local_490 == -1) goto LAB_002ff67e;
  (*(code *)PTR_memcpy_00713ae8)(local_250,local_480,0x220);
  local_260 = lVar3;
  local_258 = plVar9;
  if (lVar7 == local_4c0) {
                    /* try { // try from 002ff665 to 002ff66e has its CatchHandler @ 002ff81c */
    FUN_004ea860(&local_4c0);
    plVar8 = local_4b8;
  }
  (*(code *)PTR_memcpy_00713ae8)((undefined1 *)(lVar5 + (long)plVar8),&local_260,0x230);
  local_4b0 = lVar7 + 1;
  lVar5 = lVar5 + 0x230;
  goto LAB_002ff5f6;
LAB_002ff679:
  plVar9 = local_488;
LAB_002ff67e:
  param_2 = local_4a8;
  if (lVar7 != 0) {
    plVar6 = plVar8;
    lVar5 = lVar7;
    do {
      FUN_0027fc70(plVar6);
      plVar6 = plVar6 + 0x46;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  lVar5 = -1;
  if (local_4c0 != 0) {
    (*(code *)PTR_free_00713af8)(plVar8);
  }
LAB_002ff6cb:
  *(char *)(param_2 + 0x38) = *(char *)(param_2 + 0x38) + '\x01';
  local_490 = lVar5;
  local_488 = plVar9;
  local_480[0] = lVar7;
                    /* try { // try from 002ff6dd to 002ff6e4 has its CatchHandler @ 002ff808 */
  plVar8 = (long *)FUN_004e38d0(param_2);
  param_1 = local_4c8;
  if (lVar5 == -1) {
    if (plVar8 != (long *)0x0) {
      plVar6 = plVar8;
      if (*plVar8 == 1) {
        uVar4 = plVar8[1];
        if ((1 < ((uint)uVar4 & 3) - 2) && ((uVar4 & 3) != 0)) {
                    /* try { // try from 002ff7c5 to 002ff7c7 has its CatchHandler @ 002ff7f4 */
          (**(code **)(uVar4 + 0x17))(uVar4 - 1);
        }
      }
      else if ((*plVar8 == 0) && (plVar8[2] != 0)) {
        (*(code *)PTR_free_00713af8)(plVar8[1]);
      }
      goto LAB_002ff79b;
    }
    plVar8 = plVar9;
  }
  else {
    if (plVar8 == (long *)0x0) {
      *local_4c8 = lVar5;
      local_4c8[1] = (long)plVar9;
      local_4c8[2] = lVar7;
      return;
    }
    if (lVar7 != 0) {
      plVar6 = plVar9;
      do {
        FUN_0027fc70(plVar6);
        plVar6 = plVar6 + 0x46;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    plVar6 = plVar9;
    param_1 = local_4c8;
    plVar9 = plVar8;
    if (lVar5 != 0) {
LAB_002ff79b:
      (*(code *)PTR_free_00713af8)(plVar6);
      plVar8 = plVar9;
    }
  }
LAB_002ff7a1:
  lVar5 = FUN_0021b8c0(plVar8,param_2);
LAB_002ff7ac:
  param_1[1] = lVar5;
  *param_1 = -1;
  return;
}

