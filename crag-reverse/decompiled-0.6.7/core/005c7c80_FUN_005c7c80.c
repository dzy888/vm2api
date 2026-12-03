// FUN_005c7c80

void FUN_005c7c80(long param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined *puVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  long local_d0;
  long local_b8;
  undefined8 uStack_b0;
  long local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  ulong local_58;
  long local_50;
  long local_48;
  long local_40;
  long local_38;
  
  puVar6 = PTR_bcmp_00713b08;
  local_90 = *(long *)(param_1 + 0x270);
  uVar18 = param_2[2];
  if ((local_90 == 0) || (uVar16 = *(ulong *)(param_1 + 0xa0), uVar18 < uVar16)) {
LAB_005c7ccf:
    lVar10 = param_2[1];
    lVar13 = 1;
    lVar12 = 0;
    local_90 = 0;
  }
  else {
    lVar10 = param_2[1];
    if (uVar16 != 0) {
      lVar12 = *(long *)(param_1 + 0x98);
      lVar13 = 0x10;
      do {
        if ((*(long *)(lVar10 + lVar13) != *(long *)(lVar12 + lVar13)) ||
           (iVar7 = (*(code *)puVar6)(*(undefined8 *)(lVar10 + -8 + lVar13),
                                      *(undefined8 *)(lVar12 + -8 + lVar13)), iVar7 != 0))
        goto LAB_005c7ccf;
        lVar13 = lVar13 + 0x18;
        uVar16 = uVar16 - 1;
      } while (uVar16 != 0);
    }
    lVar12 = *(long *)(param_1 + 0x88);
    if (lVar12 == 0) {
      lVar13 = 1;
      lVar12 = 0;
    }
    else {
      uVar3 = *(undefined8 *)(param_1 + 0x80);
      lVar13 = (*(code *)PTR_malloc_00713ae0)(lVar12);
      if (lVar13 == 0) {
                    /* try { // try from 005c83d4 to 005c83e0 has its CatchHandler @ 005c83e3 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar12);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar13,uVar3,lVar12);
    }
  }
                    /* try { // try from 005c7cea to 005c7d04 has its CatchHandler @ 005c83f8 */
  FUN_005c68f0(&local_68,lVar13,lVar12,lVar10,uVar18);
  uVar16 = local_58;
  puVar6 = PTR_free_00713af8;
  if (uVar18 < 0x201) {
    lVar2 = *(long *)(param_1 + 0x98);
    lVar14 = *(long *)(param_1 + 0xa0);
    if (lVar14 != 0) {
      puVar11 = (undefined8 *)(lVar2 + 8);
      do {
        if (puVar11[-1] != 0) {
          (*(code *)puVar6)(*puVar11);
        }
        puVar11 = puVar11 + 3;
        lVar14 = lVar14 + -1;
      } while (lVar14 != 0);
    }
    if (*(long *)(param_1 + 0x90) != 0) {
      (*(code *)PTR_free_00713af8)(lVar2);
    }
    *(long *)(param_1 + 0xa0) = param_2[2];
    uVar4 = *(undefined4 *)((long)param_2 + 4);
    lVar2 = param_2[1];
    uVar5 = *(undefined4 *)((long)param_2 + 0xc);
    *(int *)(param_1 + 0x90) = (int)*param_2;
    *(undefined4 *)(param_1 + 0x94) = uVar4;
    *(int *)(param_1 + 0x98) = (int)lVar2;
    *(undefined4 *)(param_1 + 0x9c) = uVar5;
    puVar6 = PTR_free_00713af8;
    lVar2 = *(long *)(param_1 + 0xb0);
    lVar14 = *(long *)(param_1 + 0xb8);
    if (lVar14 != 0) {
      puVar11 = (undefined8 *)(lVar2 + 8);
      do {
        if (puVar11[-1] != 0) {
          (*(code *)puVar6)(*puVar11);
        }
        puVar11 = puVar11 + 3;
        lVar14 = lVar14 + -1;
      } while (lVar14 != 0);
    }
    if (*(long *)(param_1 + 0xa8) != 0) {
      (*(code *)PTR_free_00713af8)(lVar2);
    }
    *(ulong *)(param_1 + 0xb8) = local_58;
    *(undefined4 *)(param_1 + 0xa8) = local_68;
    *(undefined4 *)(param_1 + 0xac) = uStack_64;
    *(undefined4 *)(param_1 + 0xb0) = uStack_60;
    *(undefined4 *)(param_1 + 0xb4) = uStack_5c;
    *(long *)(param_1 + 0x270) = local_90;
    lVar14 = *(long *)(param_1 + 0x78);
    local_d0 = lVar13;
    lVar2 = lVar12;
  }
  else {
    uVar1 = uVar18 - 0x201;
    if (local_58 <= uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(uVar1,local_58,&PTR_s_src_resume_rs_0070d4e8);
    }
    local_50 = CONCAT44(uStack_5c,uStack_60);
    lVar2 = *(long *)(local_50 + 0x10 + uVar1 * 0x18);
    if (lVar2 == 0) {
      local_d0 = 1;
    }
    else {
      uVar3 = *(undefined8 *)(local_50 + 8 + uVar1 * 0x18);
      local_d0 = (*(code *)PTR_malloc_00713ae0)(lVar2);
      if (local_d0 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar2);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_d0,uVar3,lVar2);
    }
    if (lVar12 != 0) {
      (*(code *)PTR_free_00713af8)(lVar13);
    }
    lVar12 = 0x3000;
    lVar13 = (*(code *)PTR_malloc_00713ae0)(0x3000);
    if (lVar13 == 0) {
LAB_005c838f:
                    /* try { // try from 005c838f to 005c83d1 has its CatchHandler @ 005c8400 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,lVar12);
    }
    local_48 = uVar18 - 0x200;
    local_90 = local_90 + local_48;
    lVar12 = lVar10 + uVar18 * 0x18;
    lVar15 = 0;
    lVar14 = 0;
    do {
      lVar17 = *(long *)(lVar12 + -0x2ff0 + lVar15);
      if (lVar17 == 0) {
        lVar8 = 1;
      }
      else {
        uVar3 = *(undefined8 *)(lVar12 + -0x2ff8 + lVar15);
        lVar8 = (*(code *)PTR_malloc_00713ae0)(lVar17);
        if (lVar8 == 0) {
                    /* try { // try from 005c8371 to 005c837d has its CatchHandler @ 005c840f */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar17);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar8,uVar3,lVar17);
      }
      lVar14 = lVar14 + 1;
      *(long *)(lVar13 + lVar15) = lVar17;
      *(long *)(lVar13 + 8 + lVar15) = lVar8;
      *(long *)(lVar13 + 0x10 + lVar15) = lVar17;
      puVar6 = PTR_free_00713af8;
      lVar15 = lVar15 + 0x18;
    } while (lVar14 != 0x200);
    uStack_b0._4_4_ = (undefined4)((ulong)lVar13 >> 0x20);
    lVar12 = *(long *)(param_1 + 0x98);
    lVar14 = *(long *)(param_1 + 0xa0);
    if (lVar14 != 0) {
      puVar11 = (undefined8 *)(lVar12 + 8);
      do {
        if (puVar11[-1] != 0) {
          (*(code *)puVar6)(*puVar11);
        }
        puVar11 = puVar11 + 3;
        lVar14 = lVar14 + -1;
      } while (lVar14 != 0);
    }
    if (*(long *)(param_1 + 0x90) != 0) {
      (*(code *)PTR_free_00713af8)(lVar12);
    }
    lVar14 = local_48;
    *(undefined8 *)(param_1 + 0xa0) = 0x200;
    *(undefined4 *)(param_1 + 0x90) = 0x200;
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(int *)(param_1 + 0x98) = (int)lVar13;
    *(undefined4 *)(param_1 + 0x9c) = uStack_b0._4_4_;
    local_b8 = uVar16 - local_48;
    lVar13 = local_b8;
    if (local_b8 == 0) {
      local_b8 = 0;
      uStack_b0 = 8;
    }
    else {
      lVar12 = local_b8 * 0x18;
      uStack_b0 = (*(code *)PTR_malloc_00713ae0)(lVar12);
      if (uStack_b0 == 0) goto LAB_005c838f;
      lVar12 = local_50 + lVar14 * 0x18;
      lVar17 = 0;
      lVar15 = 0;
      lVar14 = uStack_b0;
      local_40 = uStack_b0;
      local_38 = local_b8;
      do {
        if (uVar16 * 0x18 + uVar18 * -0x18 + 0x3000 == lVar17) break;
        lVar8 = *(long *)(lVar12 + 0x10);
        if (lVar8 == 0) {
          lVar9 = 1;
        }
        else {
          uVar3 = *(undefined8 *)(lVar12 + 8);
          lVar9 = (*(code *)PTR_malloc_00713ae0)(lVar8);
          if (lVar9 == 0) {
                    /* try { // try from 005c8380 to 005c838c has its CatchHandler @ 005c8405 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar8);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar9,uVar3,lVar8);
          lVar14 = local_40;
          lVar13 = local_38;
        }
        lVar15 = lVar15 + 1;
        lVar12 = lVar12 + 0x18;
        *(long *)(lVar14 + lVar17) = lVar8;
        *(long *)(lVar14 + 8 + lVar17) = lVar9;
        *(long *)(lVar14 + 0x10 + lVar17) = lVar8;
        lVar17 = lVar17 + 0x18;
      } while (lVar13 != lVar15);
    }
    puVar6 = PTR_free_00713af8;
    lVar12 = *(long *)(param_1 + 0xb0);
    lVar14 = *(long *)(param_1 + 0xb8);
    if (lVar14 != 0) {
      puVar11 = (undefined8 *)(lVar12 + 8);
      do {
        if (puVar11[-1] != 0) {
          (*(code *)puVar6)(*puVar11);
        }
        puVar11 = puVar11 + 3;
        lVar14 = lVar14 + -1;
      } while (lVar14 != 0);
    }
    if (*(long *)(param_1 + 0xa8) != 0) {
      (*(code *)PTR_free_00713af8)(lVar12);
    }
    *(long *)(param_1 + 0xb8) = lVar13;
    local_88 = (undefined4)local_b8;
    uStack_84 = (undefined4)((ulong)local_b8 >> 0x20);
    uStack_80 = (undefined4)uStack_b0;
    uStack_7c = (undefined4)((ulong)uStack_b0 >> 0x20);
    *(undefined4 *)(param_1 + 0xa8) = local_88;
    *(undefined4 *)(param_1 + 0xac) = uStack_84;
    *(undefined4 *)(param_1 + 0xb0) = uStack_80;
    *(undefined4 *)(param_1 + 0xb4) = uStack_7c;
    *(long *)(param_1 + 0x270) = local_90;
    lVar14 = *(long *)(param_1 + 0x78);
  }
  if (lVar14 != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x80));
  }
  *(long *)(param_1 + 0x78) = lVar2;
  *(long *)(param_1 + 0x80) = local_d0;
  *(long *)(param_1 + 0x88) = lVar2;
  puVar6 = PTR_free_00713af8;
  if (0x200 < uVar18) {
    if (local_58 != 0) {
      puVar11 = (undefined8 *)(CONCAT44(uStack_5c,uStack_60) + 8);
      uVar16 = local_58;
      do {
        if (puVar11[-1] != 0) {
          (*(code *)puVar6)(*puVar11);
        }
        puVar11 = puVar11 + 3;
        uVar16 = uVar16 - 1;
      } while (uVar16 != 0);
    }
    if (CONCAT44(uStack_64,local_68) != 0) {
      (*(code *)PTR_free_00713af8)(CONCAT44(uStack_5c,uStack_60));
    }
    puVar6 = PTR_free_00713af8;
    puVar11 = (undefined8 *)(lVar10 + 8);
    do {
      if (puVar11[-1] != 0) {
        (*(code *)puVar6)(*puVar11);
      }
      puVar11 = puVar11 + 3;
      uVar18 = uVar18 - 1;
    } while (uVar18 != 0);
    if (*param_2 != 0) {
      (*(code *)PTR_free_00713af8)(lVar10);
      return;
    }
  }
  return;
}

