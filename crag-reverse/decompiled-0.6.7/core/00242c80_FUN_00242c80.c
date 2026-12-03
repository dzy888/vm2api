// FUN_00242c80

void FUN_00242c80(ulong *param_1,long param_2,long param_3,undefined2 *param_4,long param_5)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  undefined2 *puVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  bool bVar9;
  ulong local_68;
  ulong uStack_60;
  long local_58;
  ulong local_50;
  undefined8 local_48;
  ulong *local_40;
  long local_38;
  
  if (param_3 == 0) {
LAB_00242d25:
    *param_1 = 0;
    param_1[1] = 1;
    param_1[2] = 0;
    return;
  }
  lVar2 = param_3 * 0x18;
  uVar4 = *(ulong *)(param_2 + 0x10);
  uVar3 = lVar2 - 0x18;
  uVar7 = param_5 * -0x5555555555555555 * (uVar3 >> 3);
  uVar8 = uVar7 + uVar4;
  if (!CARRY8(uVar7,uVar4)) {
    local_48 = *(undefined8 *)(param_2 + 8);
    lVar6 = param_2;
    do {
      if (uVar3 == 0) {
        if ((long)uVar8 < 0) {
          FUN_006517d0();
          goto LAB_00242d25;
        }
        local_38 = param_5;
        if (uVar8 == 0) {
          uStack_60 = 1;
        }
        else {
          uStack_60 = (*(code *)PTR_malloc_00713ae0)(uVar8);
          if (uStack_60 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,uVar8);
          }
        }
        local_58 = 0;
        local_68 = uVar8;
        local_40 = param_1;
        if (uVar8 < uVar4) {
          FUN_002ca600(&local_68,0,uVar4,1,1);
LAB_00242d9c:
          lVar6 = local_58;
          local_50 = uStack_60;
          (*(code *)PTR_memcpy_00713ae8)(uStack_60 + local_58,local_48,uVar4);
          uVar3 = local_50;
        }
        else {
          lVar6 = 0;
          uVar3 = uStack_60;
          if (uVar4 != 0) goto LAB_00242d9c;
        }
        puVar5 = (undefined2 *)(uVar3 + lVar6 + uVar4);
        uVar4 = uVar8 - (lVar6 + uVar4);
        if (local_38 == 1) {
          if (param_3 == 1) goto LAB_00242f00;
          lVar6 = 0;
          goto LAB_00242e60;
        }
        if (local_38 == 3) {
          if (param_3 == 1) goto LAB_00242f00;
          lVar6 = 0;
          goto LAB_00242df0;
        }
        if (param_3 == 1) goto LAB_00242f00;
        lVar6 = 0;
        goto LAB_00242ec0;
      }
      uVar3 = uVar3 - 0x18;
      bVar9 = CARRY8(uVar8,*(ulong *)(lVar6 + 0x28));
      uVar8 = uVar8 + *(ulong *)(lVar6 + 0x28);
      lVar6 = lVar6 + 0x18;
    } while (!bVar9);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0065c9a0(&DAT_0016a077,0x35,&PTR_s__rustc_48a229ceaefd4985c50990b14_00703ff8);
  while( true ) {
    uVar1 = *(undefined8 *)(param_2 + 0x20 + lVar6);
    uVar3 = *(ulong *)(param_2 + 0x28 + lVar6);
    uVar7 = uVar4 - 1;
    *(undefined1 *)puVar5 = *(undefined1 *)param_4;
    uVar4 = uVar7 - uVar3;
    if (uVar7 < uVar3) goto LAB_00242f28;
    (*(code *)PTR_memcpy_00713ae8)((undefined1 *)((long)puVar5 + 1),uVar1);
    lVar6 = lVar6 + 0x18;
    puVar5 = (undefined2 *)((long)puVar5 + uVar3 + 1);
    if (lVar2 + -0x18 == lVar6) break;
LAB_00242e60:
    if (uVar4 == 0) goto LAB_00242f28;
  }
  goto LAB_00242f00;
  while( true ) {
    uVar1 = *(undefined8 *)(param_2 + 0x20 + lVar6);
    uVar3 = *(ulong *)(param_2 + 0x28 + lVar6);
    uVar7 = uVar4 - 2;
    *puVar5 = *param_4;
    uVar4 = uVar7 - uVar3;
    if (uVar7 < uVar3) goto LAB_00242f28;
    (*(code *)PTR_memcpy_00713ae8)(puVar5 + 1,uVar1);
    lVar6 = lVar6 + 0x18;
    puVar5 = (undefined2 *)((long)puVar5 + uVar3 + 2);
    if (lVar2 + -0x18 == lVar6) break;
LAB_00242ec0:
    if (uVar4 < 2) goto LAB_00242f28;
  }
  goto LAB_00242f00;
  while( true ) {
    uVar1 = *(undefined8 *)(param_2 + 0x20 + lVar6);
    uVar3 = *(ulong *)(param_2 + 0x28 + lVar6);
    uVar7 = uVar4 - 3;
    *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(param_4 + 1);
    *puVar5 = *param_4;
    uVar4 = uVar7 - uVar3;
    if (uVar7 < uVar3) goto LAB_00242f28;
    (*(code *)PTR_memcpy_00713ae8)((undefined1 *)((long)puVar5 + 3),uVar1);
    lVar6 = lVar6 + 0x18;
    puVar5 = (undefined2 *)((long)puVar5 + uVar3 + 3);
    if (lVar2 + -0x18 == lVar6) break;
LAB_00242df0:
    if (uVar4 < 3) {
LAB_00242f28:
                    /* try { // try from 00242f28 to 00242f5b has its CatchHandler @ 00242f6b */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018cda4,0x13,&PTR_s__rustc_48a229ceaefd4985c50990b14_00703fe0);
    }
  }
LAB_00242f00:
  local_40[2] = uVar8 - uVar4;
  *local_40 = local_68;
  local_40[1] = uStack_60;
  return;
}

