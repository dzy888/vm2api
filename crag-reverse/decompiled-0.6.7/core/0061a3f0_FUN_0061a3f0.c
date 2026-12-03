// FUN_0061a3f0

void FUN_0061a3f0(undefined8 *param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  undefined4 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  bool bVar8;
  undefined1 auVar9 [16];
  long local_e8;
  ulong local_e0;
  ulong local_d8;
  ulong uStack_d0;
  long local_c8;
  undefined8 *local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  long *local_90;
  undefined1 *local_88;
  long *local_70;
  long local_68;
  undefined8 local_60;
  undefined8 local_58;
  char local_50;
  undefined7 uStack_4f;
  long *plStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  if (param_3 == 0) {
    param_1[1] = 0;
    param_1[3] = 0;
    *(undefined1 *)param_1 = 5;
  }
  else {
    local_d8 = 0;
    uStack_d0 = 0;
    local_e8 = param_2;
    local_e0 = param_3;
    FUN_00235150(&local_50,&local_e8);
    if (local_50 == -1) {
      local_70 = plStack_48;
                    /* try { // try from 0061a484 to 0061a496 has its CatchHandler @ 0061a7f5 */
      FUN_006517f0(&local_68,param_2,param_3);
      local_b0 = local_60;
      auVar9 = FUN_00212ad0(local_60,local_58);
      uVar7 = auVar9._8_8_;
      lVar5 = auVar9._0_8_;
      if (uVar7 < 0x1001) {
        if (uVar7 == 0) {
          bVar8 = true;
          uVar1 = 1;
          uVar7 = 0;
        }
        else {
          uVar1 = (*(code *)PTR_malloc_00713ae0)(uVar7);
          if (uVar1 == 0) {
                    /* try { // try from 0061a7b9 to 0061a7c5 has its CatchHandler @ 0061a7ec */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,uVar7);
          }
          (*(code *)PTR_memcpy_00713ae8)(uVar1,lVar5,uVar7);
          bVar8 = false;
        }
      }
      else {
        local_c0 = (undefined8 *)0x1000;
        do {
          if (-0x41 < *(char *)(lVar5 + (long)local_c0)) goto LAB_0061a53e;
          if (-0x41 < *(char *)(lVar5 + -1 + (long)local_c0)) {
            local_c0 = (undefined8 *)((long)local_c0 + -1);
            goto LAB_0061a53e;
          }
          if (-0x41 < *(char *)(lVar5 + -2 + (long)local_c0)) {
            local_c0 = (undefined8 *)((long)local_c0 + -2);
            goto LAB_0061a53e;
          }
          if (-0x41 < *(char *)(lVar5 + -3 + (long)local_c0)) {
            local_c0 = (undefined8 *)((long)local_c0 + -3);
            goto LAB_0061a53e;
          }
          local_c0 = (undefined8 *)((long)local_c0 + -4);
        } while (local_c0 != (undefined8 *)0x0);
        local_c0 = (undefined8 *)0x0;
LAB_0061a53e:
        local_90 = &local_c8;
        local_88 = &LAB_0062ad60;
                    /* try { // try from 0061a55e to 0061a573 has its CatchHandler @ 0061a7ec */
        local_c8 = lVar5;
        FUN_00651c70(&local_e8,&DAT_00161007,&local_90);
        bVar8 = local_e8 == 0;
        uVar1 = local_e0;
        uVar7 = local_d8;
      }
      local_a8 = 0;
      local_98 = 0;
      uVar6 = 5;
      puVar2 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
      if (puVar2 != (undefined4 *)0x0) {
        *(undefined1 *)(puVar2 + 1) = 0x72;
        *puVar2 = 0x6f727265;
        local_c8 = 5;
        local_b8 = 5;
        local_c0 = (undefined8 *)puVar2;
        if (uVar7 == 0) {
          uVar3 = 1;
        }
        else {
          uVar3 = (*(code *)PTR_malloc_00713ae0)(uVar7);
          if (uVar3 == 0) {
                    /* try { // try from 0061a79b to 0061a7a7 has its CatchHandler @ 0061a7de */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,uVar7);
          }
          (*(code *)PTR_memcpy_00713ae8)(uVar3,uVar1,uVar7);
        }
        local_e8 = CONCAT71(local_e8._1_7_,3);
                    /* try { // try from 0061a61e to 0061a636 has its CatchHandler @ 0061a7f3 */
        local_e0 = uVar7;
        local_d8 = uVar3;
        uStack_d0 = uVar7;
        FUN_00553560(&local_90,&local_a8,&local_c8,&local_e8);
        if ((char)local_90 != -1) {
                    /* try { // try from 0061a63e to 0061a647 has its CatchHandler @ 0061a7fa */
          FUN_00281130(&local_90);
        }
        uVar6 = 8;
        puVar4 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(8);
        if (puVar4 != (undefined8 *)0x0) {
          *puVar4 = 0x79646f625f776172;
          local_c8 = 8;
          local_b8 = 8;
          local_c0 = puVar4;
          if (uVar7 == 0) {
            lVar5 = 1;
          }
          else {
            lVar5 = (*(code *)PTR_malloc_00713ae0)(uVar7);
            if (lVar5 == 0) {
                    /* try { // try from 0061a7aa to 0061a7b6 has its CatchHandler @ 0061a7dc */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,uVar7);
            }
            (*(code *)PTR_memcpy_00713ae8)(lVar5,uVar1,uVar7);
          }
          local_e8 = CONCAT71(local_e8._1_7_,3);
                    /* try { // try from 0061a6cc to 0061a6e4 has its CatchHandler @ 0061a7f1 */
          local_e0 = uVar7;
          local_d8 = lVar5;
          uStack_d0 = uVar7;
          FUN_00553560(&local_90,&local_a8,&local_c8,&local_e8);
          if ((char)local_90 != -1) {
                    /* try { // try from 0061a6ec to 0061a6f5 has its CatchHandler @ 0061a7fa */
            FUN_00281130(&local_90);
          }
          param_1[3] = local_98;
          *(undefined4 *)(param_1 + 1) = (undefined4)local_a8;
          *(undefined4 *)((long)param_1 + 0xc) = local_a8._4_4_;
          *(undefined4 *)(param_1 + 2) = uStack_a0;
          *(undefined4 *)((long)param_1 + 0x14) = uStack_9c;
          *(undefined1 *)param_1 = 5;
          if (!bVar8) {
            (*(code *)PTR_free_00713af8)(uVar1);
          }
          if (0 < local_68) {
            (*(code *)PTR_free_00713af8)(local_b0);
          }
          if (*plStack_48 == 1) {
            uVar7 = plStack_48[1];
            if ((1 < ((uint)uVar7 & 3) - 2) && ((uVar7 & 3) != 0)) {
                    /* try { // try from 0061a76e to 0061a770 has its CatchHandler @ 0061a7c8 */
              (**(code **)(uVar7 + 0x17))(uVar7 - 1);
            }
          }
          else if ((*plStack_48 == 0) && (plStack_48[2] != 0)) {
            (*(code *)PTR_free_00713af8)(plStack_48[1]);
          }
          (*(code *)PTR_free_00713af8)(plStack_48);
          return;
        }
      }
                    /* try { // try from 0061a78c to 0061a798 has its CatchHandler @ 0061a7fa */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar6);
    }
    param_1[2] = local_40;
    param_1[3] = uStack_38;
    *param_1 = CONCAT71(uStack_4f,local_50);
    param_1[1] = plStack_48;
  }
  return;
}

