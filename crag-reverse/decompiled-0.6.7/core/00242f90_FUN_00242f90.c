// FUN_00242f90

void FUN_00242f90(ulong *param_1,undefined8 *param_2,long param_3,undefined2 *param_4,long param_5)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined2 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  bool bVar10;
  ulong local_70;
  ulong uStack_68;
  long local_60;
  long local_58;
  ulong local_50;
  undefined8 local_48;
  ulong *local_40;
  long local_38;
  
  if (param_3 == 0) {
LAB_00243015:
    *param_1 = 0;
    param_1[1] = 1;
    param_1[2] = 0;
    return;
  }
  uVar1 = param_2[1];
  uVar3 = param_3 * 0x10 - 0x10;
  uVar8 = (uVar3 >> 4) * param_5;
  uVar9 = uVar8 + uVar1;
  if (!CARRY8(uVar8,uVar1)) {
    puVar7 = param_2 + param_3 * 2;
    local_48 = *param_2;
    param_2 = param_2 + 2;
    puVar4 = param_2;
    do {
      if (uVar3 == 0) {
        if ((long)uVar9 < 0) {
          FUN_006517d0();
          goto LAB_00243015;
        }
        local_40 = param_1;
        local_38 = param_5;
        if (uVar9 == 0) {
          uStack_68 = 1;
        }
        else {
          uStack_68 = (*(code *)PTR_malloc_00713ae0)(uVar9);
          if (uStack_68 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,uVar9);
          }
        }
        local_60 = 0;
        local_70 = uVar9;
        local_58 = param_3;
        if (uVar9 < uVar1) {
          FUN_002ca600(&local_70,0,uVar1,1,1);
LAB_00243093:
          lVar5 = local_60;
          local_50 = uStack_68;
          (*(code *)PTR_memcpy_00713ae8)(uStack_68 + local_60,local_48,uVar1);
          uVar3 = local_50;
        }
        else {
          lVar5 = 0;
          uVar3 = uStack_68;
          if (uVar1 != 0) goto LAB_00243093;
        }
        puVar6 = (undefined2 *)(uVar3 + lVar5 + uVar1);
        uVar3 = uVar9 - (lVar5 + uVar1);
        if (local_38 == 1) {
          if (local_58 != 1) goto LAB_00243140;
          goto LAB_002431cd;
        }
        if (local_38 == 3) {
          if (local_58 != 1) goto LAB_002430e0;
          goto LAB_002431cd;
        }
        if (local_58 == 1) goto LAB_002431cd;
        goto LAB_00243190;
      }
      uVar3 = uVar3 - 0x10;
      bVar10 = CARRY8(uVar9,puVar4[1]);
      uVar9 = uVar9 + puVar4[1];
      puVar4 = puVar4 + 2;
    } while (!bVar10);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0065c9a0(&DAT_0016a077,0x35,&PTR_s__rustc_48a229ceaefd4985c50990b14_00703ff8);
  while( true ) {
    uVar2 = *param_2;
    uVar1 = param_2[1];
    uVar8 = uVar3 - 1;
    *(undefined1 *)puVar6 = *(undefined1 *)param_4;
    uVar3 = uVar8 - uVar1;
    if (uVar8 < uVar1) goto LAB_002431f5;
    (*(code *)PTR_memcpy_00713ae8)((undefined1 *)((long)puVar6 + 1),uVar2);
    param_2 = param_2 + 2;
    puVar6 = (undefined2 *)((long)puVar6 + uVar1 + 1);
    if (param_2 == puVar7) break;
LAB_00243140:
    if (uVar3 == 0) goto LAB_002431f5;
  }
  goto LAB_002431cd;
  while( true ) {
    uVar2 = *param_2;
    uVar1 = param_2[1];
    uVar8 = uVar3 - 2;
    *puVar6 = *param_4;
    uVar3 = uVar8 - uVar1;
    if (uVar8 < uVar1) goto LAB_002431f5;
    (*(code *)PTR_memcpy_00713ae8)(puVar6 + 1,uVar2);
    param_2 = param_2 + 2;
    puVar6 = (undefined2 *)((long)puVar6 + uVar1 + 2);
    if (param_2 == puVar7) break;
LAB_00243190:
    if (uVar3 < 2) goto LAB_002431f5;
  }
  goto LAB_002431cd;
  while( true ) {
    uVar2 = *param_2;
    uVar1 = param_2[1];
    uVar8 = uVar3 - 3;
    *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(param_4 + 1);
    *puVar6 = *param_4;
    uVar3 = uVar8 - uVar1;
    if (uVar8 < uVar1) goto LAB_002431f5;
    (*(code *)PTR_memcpy_00713ae8)((undefined1 *)((long)puVar6 + 3),uVar2);
    param_2 = param_2 + 2;
    puVar6 = (undefined2 *)((long)puVar6 + uVar1 + 3);
    if (param_2 == puVar7) break;
LAB_002430e0:
    if (uVar3 < 3) {
LAB_002431f5:
                    /* try { // try from 002431f5 to 00243228 has its CatchHandler @ 00243238 */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018cda4,0x13,&PTR_s__rustc_48a229ceaefd4985c50990b14_00703fe0);
    }
  }
LAB_002431cd:
  local_40[2] = uVar9 - uVar3;
  *local_40 = local_70;
  local_40[1] = uStack_68;
  return;
}

