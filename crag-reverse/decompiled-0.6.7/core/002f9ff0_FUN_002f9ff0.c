// FUN_002f9ff0

void FUN_002f9ff0(long *param_1,long param_2)

{
  char *pcVar1;
  byte bVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  undefined1 local_81;
  long local_80;
  undefined8 local_78;
  long *local_70;
  long local_68;
  long *local_60;
  long local_58;
  long *local_50;
  long local_48;
  long local_40;
  undefined1 local_38;
  
  uVar6 = *(ulong *)(param_2 + 0x28);
  if (uVar6 < *(ulong *)(param_2 + 0x20)) {
    do {
      bVar2 = *(byte *)(*(long *)(param_2 + 0x18) + uVar6);
      if ((0x20 < (ulong)bVar2) || ((0x100002600U >> ((ulong)bVar2 & 0x3f) & 1) == 0)) {
        if (bVar2 != 0x5b) {
          plVar11 = (long *)FUN_004e21c0(param_2,&local_81,&DAT_007054f8);
          goto LAB_002fa295;
        }
        pcVar1 = (char *)(param_2 + 0x48);
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          local_78 = 0x18;
          goto LAB_002fa044;
        }
        *(ulong *)(param_2 + 0x28) = uVar6 + 1;
        local_38 = 1;
        local_58 = 0;
        local_50 = (long *)&DAT_00000008;
        plVar11 = (long *)&DAT_00000008;
        lVar9 = 0x10;
        lVar7 = 0;
        local_80 = param_2;
        local_60 = param_1;
        local_40 = param_2;
        goto LAB_002fa0c5;
      }
      uVar6 = uVar6 + 1;
      *(ulong *)(param_2 + 0x28) = uVar6;
    } while (*(ulong *)(param_2 + 0x20) != uVar6);
  }
  local_78 = 5;
LAB_002fa044:
  lVar7 = FUN_004e1800(param_2,&local_78);
  goto LAB_002fa2a0;
LAB_002fa0c5:
                    /* try { // try from 002fa0cf to 002fa0fa has its CatchHandler @ 002fa312 */
  local_48 = lVar7;
  FUN_002cd4f0(&local_78,&local_40);
  if ((char)local_78 == '\x01') goto LAB_002fa128;
  if (local_78._1_1_ != '\x01') {
    lVar9 = local_58;
    goto LAB_002fa18a;
  }
  FUN_00311cd0(&local_78,local_40);
  lVar5 = local_68;
  plVar8 = local_70;
  lVar4 = local_78;
  if (local_78 == -1) goto LAB_002fa12d;
  if (lVar7 == local_58) {
                    /* try { // try from 002fa117 to 002fa120 has its CatchHandler @ 002fa2ff */
    FUN_006b2570(&local_58);
    plVar11 = local_50;
  }
  *(long *)((long)plVar11 + lVar9 + -0x10) = lVar4;
  *(long **)((long)plVar11 + lVar9 + -8) = plVar8;
  *(long *)((long)plVar11 + lVar9) = lVar5;
  lVar7 = lVar7 + 1;
  lVar9 = lVar9 + 0x18;
  goto LAB_002fa0c5;
LAB_002fa128:
LAB_002fa12d:
  plVar11 = local_70;
  plVar8 = local_50;
  puVar3 = PTR_free_00713af8;
  if (lVar7 != 0) {
    plVar10 = local_50 + 1;
    lVar9 = lVar7;
    do {
      if (plVar10[-1] != 0) {
        (*(code *)puVar3)(*plVar10);
      }
      plVar10 = plVar10 + 3;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
  }
  lVar9 = -1;
  if (local_58 != 0) {
    (*(code *)PTR_free_00713af8)(plVar8);
  }
LAB_002fa18a:
  param_2 = local_80;
  *(char *)(local_80 + 0x48) = *(char *)(local_80 + 0x48) + '\x01';
  local_78 = lVar9;
  local_70 = plVar11;
  local_68 = lVar7;
                    /* try { // try from 002fa1a2 to 002fa1a9 has its CatchHandler @ 002fa2eb */
  plVar8 = (long *)FUN_004e2620(local_80);
  puVar3 = PTR_free_00713af8;
  if (lVar9 == -1) {
LAB_002fa238:
    if (plVar8 != (long *)0x0 && lVar9 == -1) {
      if (*plVar8 == 1) {
        uVar6 = plVar8[1];
        if ((1 < ((uint)uVar6 & 3) - 2) && ((uVar6 & 3) != 0)) {
                    /* try { // try from 002fa284 to 002fa286 has its CatchHandler @ 002fa2d7 */
          (**(code **)(uVar6 + 0x17))(uVar6 - 1);
        }
      }
      else if ((*plVar8 == 0) && (plVar8[2] != 0)) {
        (*(code *)PTR_free_00713af8)(plVar8[1]);
      }
      (*(code *)PTR_free_00713af8)(plVar8);
    }
    param_1 = local_60;
  }
  else {
    if (plVar8 == (long *)0x0) {
      *local_60 = lVar9;
      local_60[1] = (long)plVar11;
      local_60[2] = lVar7;
      return;
    }
    if (lVar7 != 0) {
      plVar10 = plVar11 + 1;
      do {
        if (plVar10[-1] != 0) {
          (*(code *)puVar3)(*plVar10);
        }
        plVar10 = plVar10 + 3;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    if (lVar9 != 0) {
      (*(code *)PTR_free_00713af8)(plVar11);
      plVar11 = plVar8;
      param_2 = local_80;
      goto LAB_002fa238;
    }
    param_1 = local_60;
    plVar11 = plVar8;
    param_2 = local_80;
  }
LAB_002fa295:
  lVar7 = FUN_0021b870(plVar11,param_2);
LAB_002fa2a0:
  param_1[1] = lVar7;
  *param_1 = -1;
  return;
}

