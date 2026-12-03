// FUN_00565a10

void FUN_00565a10(ulong *param_1,long param_2,undefined8 ******param_3,undefined8 ******param_4)

{
  undefined1 *puVar1;
  undefined8 ******ppppppuVar2;
  undefined8 ******ppppppuVar3;
  long lVar4;
  undefined8 ******ppppppuVar5;
  undefined8 uVar6;
  undefined **ppuVar7;
  ulong uVar8;
  undefined8 ******ppppppuVar9;
  undefined1 uVar10;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 ******local_a8;
  undefined1 *local_a0;
  undefined8 ******local_98;
  undefined8 ******local_90;
  long local_88;
  ulong local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 ******local_68;
  undefined1 *local_60;
  long local_58;
  undefined8 ******local_50;
  long local_48;
  undefined8 local_40;
  undefined8 ******local_38;
  
  local_50 = param_4;
  if (param_3 <= param_4) {
    uVar10 = param_3 == (undefined8 ******)0x0;
    if ((long)param_3 < 0) {
      FUN_006517d0();
    }
    if ((bool)uVar10) {
      uVar8 = 1;
    }
    else {
      uVar8 = (*(code *)PTR_malloc_00713ae0)(param_3);
      if (uVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,param_3);
      }
      (*(code *)PTR_memcpy_00713ae8)(uVar8,param_2,param_3);
    }
    *param_1 = (ulong)param_3;
    param_1[1] = uVar8;
    param_1[2] = (ulong)param_3;
    param_1[3] = 0;
    return;
  }
  if (param_4 == (undefined8 ******)0x0) {
    *param_1 = 0;
    param_1[1] = 1;
    param_1[2] = 0;
    param_1[3] = (ulong)param_3;
    return;
  }
  uStack_b0 = &LAB_00659a30;
  local_a0 = &LAB_00659a30;
  local_b8 = &local_68;
  local_a8 = &local_50;
  local_68 = param_3;
  FUN_00651c70(&local_48,&DAT_001681ed,&local_b8);
  local_88 = local_48;
  local_70 = local_40;
  lVar4 = (long)local_50 - (long)local_38;
  if (local_50 < local_38 || lVar4 == 0) {
    ppppppuVar5 = param_3;
    if (local_50 < param_3) {
      uVar8 = 1;
      for (ppppppuVar5 = local_50; ppppppuVar3 = (undefined8 ******)0x0,
          ppppppuVar5 != (undefined8 ******)0x0;
          ppppppuVar5 = (undefined8 ******)((long)ppppppuVar5 - 1)) {
        if (-0x41 < *(char *)(param_2 + (long)ppppppuVar5)) goto LAB_00565b8e;
      }
    }
    else {
LAB_00565b8e:
      uVar8 = (*(code *)PTR_malloc_00713ae0)(ppppppuVar5);
      if (uVar8 == 0) {
                    /* try { // try from 00565ebb to 00565ec7 has its CatchHandler @ 00565eeb */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,ppppppuVar5);
      }
      (*(code *)PTR_memcpy_00713ae8)(uVar8,param_2,ppppppuVar5);
      ppppppuVar3 = ppppppuVar5;
    }
    *param_1 = (ulong)ppppppuVar3;
    param_1[1] = uVar8;
    param_1[2] = (ulong)ppppppuVar3;
    param_1[3] = (long)param_3 - (long)ppppppuVar3;
    goto LAB_00565dfa;
  }
  ppppppuVar2 = (undefined8 ******)((ulong)(lVar4 * 3) / 5);
  ppppppuVar5 = (undefined8 ******)(lVar4 - (long)ppppppuVar2);
  ppppppuVar3 = param_3;
  if (ppppppuVar2 < param_3) {
    ppppppuVar3 = (undefined8 ******)0x0;
    if (4 < (ulong)(lVar4 * 3)) {
      do {
        if (-0x41 < *(char *)(param_2 + (long)ppppppuVar2)) {
          ppppppuVar3 = ppppppuVar2;
          break;
        }
        ppppppuVar2 = (undefined8 ******)((long)ppppppuVar2 - 1);
      } while (ppppppuVar2 != (undefined8 ******)0x0);
    }
  }
  ppppppuVar2 = (undefined8 ******)0x0;
  if (ppppppuVar5 <= param_3) {
    ppppppuVar2 = (undefined8 ******)((long)param_3 - (long)ppppppuVar5);
  }
  ppppppuVar9 = param_3;
  if (ppppppuVar2 < param_3) {
    if (ppppppuVar5 < param_3) {
      if (param_3 < ppppppuVar5) {
        ppppppuVar5 = param_3;
      }
      do {
        if (-0x41 < *(char *)(param_2 + (long)ppppppuVar2)) goto LAB_00565c04;
        ppppppuVar2 = (undefined8 ******)((long)ppppppuVar2 + 1);
        ppppppuVar5 = (undefined8 ******)((long)ppppppuVar5 - 1);
      } while (ppppppuVar5 != (undefined8 ******)0x0);
    }
    else {
LAB_00565c04:
      ppppppuVar9 = ppppppuVar2;
    }
  }
  if (ppppppuVar9 < ppppppuVar3) {
    ppppppuVar9 = ppppppuVar3;
  }
  local_68 = (undefined8 ******)0x0;
  if (ppppppuVar3 <= ppppppuVar9) {
    local_68 = (undefined8 ******)((long)ppppppuVar9 - (long)ppppppuVar3);
  }
  uStack_b0 = &LAB_00659a30;
  local_a0 = &LAB_00659a30;
                    /* try { // try from 00565c32 to 00565c48 has its CatchHandler @ 00565eeb */
  local_b8 = &local_68;
  local_a8 = &local_50;
  FUN_00651c70(&local_48,&DAT_001681ed,&local_b8);
  local_58 = local_48;
  local_78 = local_40;
  local_80 = (long)param_3 - (long)ppppppuVar9;
  ppppppuVar5 = (undefined8 ******)(local_80 + (long)ppppppuVar3 + (long)local_38);
  local_98 = ppppppuVar9;
  if ((long)ppppppuVar5 < 0) {
    uVar6 = 0;
LAB_00565c80:
                    /* try { // try from 00565c80 to 00565c87 has its CatchHandler @ 00565ef5 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar6,ppppppuVar5);
  }
  local_90 = local_38;
  if (ppppppuVar5 == (undefined8 ******)0x0) {
    puVar1 = (undefined1 *)0x1;
  }
  else {
    puVar1 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(ppppppuVar5);
    if (puVar1 == (undefined1 *)0x0) {
      uVar6 = 1;
      goto LAB_00565c80;
    }
  }
  local_a8 = (undefined8 ******)0x0;
  local_b8 = ppppppuVar5;
  uStack_b0 = puVar1;
  if (ppppppuVar3 != (undefined8 ******)0x0) {
    ppuVar7 = &PTR_s_src_agent_rules_rs_0070c950;
    if (ppppppuVar3 < param_3) {
      if (-0x41 < *(char *)(param_2 + (long)ppppppuVar3)) goto LAB_00565cfe;
    }
    else if (ppppppuVar3 == param_3) {
LAB_00565cfe:
      if (ppppppuVar5 < ppppppuVar3) {
        FUN_002ca600(&local_b8,0,ppppppuVar3,1,1);
      }
      ppppppuVar2 = local_a8;
      ppppppuVar5 = local_b8;
      local_60 = uStack_b0;
      (*(code *)PTR_memcpy_00713ae8)(uStack_b0 + (long)local_a8,param_2,ppppppuVar3);
      goto LAB_00565d23;
    }
    local_98 = (undefined8 ******)0x0;
    goto LAB_00565d84;
  }
  ppppppuVar2 = (undefined8 ******)0x0;
  local_60 = puVar1;
LAB_00565d23:
  ppppppuVar2 = (undefined8 ******)((long)ppppppuVar2 + (long)ppppppuVar3);
  local_a8 = ppppppuVar2;
  if ((undefined8 ******)((long)ppppppuVar5 - (long)ppppppuVar2) < local_90) {
                    /* try { // try from 00565e1f to 00565e97 has its CatchHandler @ 00565ed4 */
    FUN_002ca600(&local_b8,ppppppuVar2,local_90,1,1);
    puVar1 = uStack_b0;
LAB_00565d4b:
    uVar8 = local_80;
    ppppppuVar5 = local_98;
    ppppppuVar2 = local_a8;
    (*(code *)PTR_memcpy_00713ae8)(puVar1 + (long)local_a8,local_78,local_90);
  }
  else {
    uVar8 = local_80;
    puVar1 = local_60;
    ppppppuVar5 = local_98;
    if (local_90 != (undefined8 ******)0x0) goto LAB_00565d4b;
  }
  ppppppuVar2 = (undefined8 ******)((long)ppppppuVar2 + (long)local_90);
  local_a8 = ppppppuVar2;
  if (ppppppuVar5 != (undefined8 ******)0x0) {
    if (ppppppuVar5 < param_3) {
      if (*(char *)(param_2 + (long)ppppppuVar5) < -0x40) goto LAB_00565d7a;
    }
    else if (param_3 != ppppppuVar5) {
LAB_00565d7a:
      ppuVar7 = &PTR_s_src_agent_rules_rs_0070c968;
      ppppppuVar3 = param_3;
LAB_00565d84:
                    /* try { // try from 00565d84 to 00565d96 has its CatchHandler @ 00565ed4 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c2e0(param_2,param_3,local_98,ppppppuVar3,ppuVar7);
    }
  }
  if ((ulong)((long)local_b8 - (long)ppppppuVar2) < uVar8) {
    FUN_002ca600(&local_b8,ppppppuVar2,uVar8,1,1);
    uVar8 = local_80;
    ppppppuVar5 = local_98;
LAB_00565db3:
    ppppppuVar2 = local_a8;
    (*(code *)PTR_memcpy_00713ae8)(uStack_b0 + (long)local_a8,param_2 + (long)ppppppuVar5,uVar8);
  }
  else if (param_3 != ppppppuVar5) goto LAB_00565db3;
  local_a8 = (undefined8 ******)((long)ppppppuVar2 + uVar8);
  param_1[2] = (ulong)local_a8;
  *(undefined4 *)param_1 = (undefined4)local_b8;
  *(undefined4 *)((long)param_1 + 4) = local_b8._4_4_;
  *(undefined4 *)(param_1 + 1) = (undefined4)uStack_b0;
  *(undefined4 *)((long)param_1 + 0xc) = uStack_b0._4_4_;
  param_1[3] = (ulong)local_68;
  if (local_58 != 0) {
    (*(code *)PTR_free_00713af8)(local_78);
  }
LAB_00565dfa:
  if (local_88 != 0) {
    (*(code *)PTR_free_00713af8)(local_70);
  }
  return;
}

