// FUN_004d9aa0

void FUN_004d9aa0(long param_1,undefined8 param_2,undefined8 param_3,uint *param_4,long param_5,
                 long *param_6)

{
  uint *puVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long local_d8;
  uint local_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  long local_98;
  undefined8 local_80;
  long local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  ulong local_60;
  uint *local_58;
  undefined1 *local_50;
  undefined1 local_48 [24];
  
  lVar5 = FUN_004dbc20(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40),param_2,
                       param_3);
  if (lVar5 == 0) {
    lVar20 = param_6[7];
    bVar2 = true;
    goto joined_r0x004d9b24;
  }
  lVar20 = *(long *)(lVar5 + 0x270);
  local_80 = param_2;
  local_78 = param_1;
  if ((lVar20 == 0) || (uVar8 = *(ulong *)(lVar5 + 0xa0), *(ulong *)(param_4 + 4) < uVar8)) {
    lVar20 = 0;
  }
  else if (uVar8 != 0) {
    lVar21 = *(long *)(param_4 + 2);
    lVar6 = *(long *)(lVar5 + 0x98);
    lVar18 = 0x10;
    do {
      if ((*(long *)(lVar21 + lVar18) != *(long *)(lVar6 + lVar18)) ||
         (iVar4 = (*(code *)PTR_bcmp_00713b08)
                            (*(undefined8 *)(lVar21 + -8 + lVar18),
                             *(undefined8 *)(lVar6 + -8 + lVar18)), iVar4 != 0)) {
        lVar20 = 0;
        break;
      }
      lVar18 = lVar18 + 0x18;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  if (param_5 != 0) {
    lVar21 = *(long *)(param_4 + 4);
                    /* try { // try from 004d9b9a to 004d9ba9 has its CatchHandler @ 004da5e9 */
    FUN_004a6050(&local_a8,param_5);
    if (lVar21 == *(long *)param_4) {
                    /* try { // try from 004d9bb0 to 004d9bb7 has its CatchHandler @ 004da5b2 */
      FUN_006b2570(param_4);
    }
    lVar6 = *(long *)(param_4 + 2);
    *(long *)(lVar6 + 0x10 + lVar21 * 0x18) = local_98;
    puVar1 = (uint *)(lVar6 + lVar21 * 0x18);
    *puVar1 = local_a8;
    puVar1[1] = uStack_a4;
    puVar1[2] = uStack_a0;
    puVar1[3] = uStack_9c;
    *(long *)(param_4 + 4) = lVar21 + 1;
    lVar6 = *(long *)(param_5 + 0x88);
    if (lVar6 != 0) {
      lVar18 = *(long *)(param_5 + 0x80);
      lVar13 = 0;
      do {
        if (*(long *)(lVar18 + 0x10 + lVar13) != 0) {
          FUN_002cd9d0(&local_a8,*(undefined8 *)(lVar18 + 8 + lVar13));
          local_50 = &LAB_00625530;
                    /* try { // try from 004d9c57 to 004d9c7d has its CatchHandler @ 004da5df */
          local_58 = &local_a8;
          FUN_00651c70(local_48,&DAT_00164205,&local_58);
          FUN_004caff0(lVar5 + 0x230,local_48,lVar21 + lVar20);
        }
        lVar13 = lVar13 + 0x18;
      } while (lVar6 * 0x18 != lVar13);
      lVar20 = param_6[5];
      lVar21 = param_6[6];
      if (*(long *)(lVar5 + 0x110) == -1) {
        if (lVar20 == 0) goto LAB_004d9d34;
      }
      else if (lVar20 == 0) {
        lVar20 = *(long *)(lVar5 + 0x118);
        lVar21 = *(long *)(lVar5 + 0x120);
      }
      if (lVar21 < 0) {
        uVar15 = 0;
LAB_004d9ccc:
                    /* try { // try from 004d9ccc to 004d9cd3 has its CatchHandler @ 004da5e9 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(uVar15,lVar21);
      }
      if (lVar21 == 0) {
        lVar6 = 1;
        lVar20 = *(long *)(lVar5 + 0x140);
      }
      else {
        lVar6 = (*(code *)PTR_malloc_00713ae0)(lVar21);
        if (lVar6 == 0) {
          uVar15 = 1;
          goto LAB_004d9ccc;
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar6,lVar20,lVar21);
        lVar20 = *(long *)(lVar5 + 0x140);
      }
      if (0 < lVar20) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar5 + 0x148));
      }
      *(long *)(lVar5 + 0x140) = lVar21;
      *(long *)(lVar5 + 0x148) = lVar6;
      *(long *)(lVar5 + 0x150) = lVar21;
    }
  }
LAB_004d9d34:
  local_98 = *(long *)(param_4 + 4);
  local_a8 = *param_4;
  uStack_a4 = param_4[1];
  uStack_a0 = param_4[2];
  uStack_9c = param_4[3];
                    /* try { // try from 004d9d4f to 004d9d77 has its CatchHandler @ 004da5e9 */
  FUN_005c7c80(lVar5,&local_a8);
  FUN_005c5ba0(lVar5 + 0x230);
  lVar20 = param_6[3];
  if (lVar20 != 0) {
    lVar21 = param_6[4];
    if (lVar21 == 0) goto LAB_004d9dd2;
    if (-1 < lVar21) {
      lVar6 = (*(code *)PTR_malloc_00713ae0)(lVar21);
      if (lVar6 != 0) {
        (*(code *)PTR_memcpy_00713ae8)(lVar6,lVar20,lVar21);
        if (*(long *)(lVar5 + 0x30) != 0) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar5 + 0x38));
        }
        *(long *)(lVar5 + 0x30) = lVar21;
        *(long *)(lVar5 + 0x38) = lVar6;
        *(long *)(lVar5 + 0x40) = lVar21;
        goto LAB_004d9dd2;
      }
LAB_004da580:
      uVar15 = 1;
      goto LAB_004d9f25;
    }
LAB_004d9de6:
    uVar15 = 0;
    goto LAB_004d9f25;
  }
LAB_004d9dd2:
  lVar20 = param_6[5];
  if (lVar20 != 0) {
    lVar21 = param_6[6];
    if (lVar21 != 0) {
      if (lVar21 < 0) goto LAB_004d9de6;
      lVar6 = (*(code *)PTR_malloc_00713ae0)(lVar21);
      if (lVar6 == 0) goto LAB_004da580;
      (*(code *)PTR_memcpy_00713ae8)(lVar6,lVar20,lVar21);
      if (0 < *(long *)(lVar5 + 0x140)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar5 + 0x148));
      }
      *(long *)(lVar5 + 0x140) = lVar21;
      *(long *)(lVar5 + 0x148) = lVar6;
      *(long *)(lVar5 + 0x150) = lVar21;
    }
  }
  lVar20 = param_6[7];
  if ((lVar20 != 0) && (lVar21 = param_6[8], lVar21 != 0)) {
    uVar8 = *(ulong *)(lVar5 + 0xf0);
    if (uVar8 != 0) {
      uVar7 = *(ulong *)(lVar5 + 0xe8);
      uVar11 = *(ulong *)(lVar5 + 0xd8);
      uVar14 = uVar11;
      if (uVar7 < uVar11) {
        uVar14 = 0;
      }
      uVar17 = uVar7 - uVar14;
      uVar9 = uVar11 - uVar17;
      lVar6 = (uVar8 - uVar9) * 0x18;
      if (uVar8 <= uVar9) {
        lVar6 = 0;
      }
      lVar18 = *(long *)(lVar5 + 0xe0);
      uVar16 = uVar17 + uVar8;
      if (uVar9 < uVar8) {
        uVar16 = uVar11;
      }
      if (uVar17 != uVar16) {
        lVar13 = uVar7 * 0x18 + uVar14 * -0x18 + lVar18;
        if (uVar8 < uVar9) {
          uVar9 = uVar8;
        }
        lVar19 = 0;
        do {
          if ((*(long *)(lVar13 + 0x10 + lVar19) == lVar21) &&
             (iVar4 = (*(code *)PTR_bcmp_00713b08)
                                (*(undefined8 *)(lVar13 + 8 + lVar19),lVar20,lVar21), iVar4 == 0))
          goto LAB_004da0bb;
          lVar19 = lVar19 + 0x18;
        } while (uVar9 * 0x18 != lVar19);
      }
      puVar3 = PTR_bcmp_00713b08;
      if (lVar6 != 0) {
        lVar13 = 0;
        do {
          if ((*(long *)(lVar18 + 0x10 + lVar13) == lVar21) &&
             (iVar4 = (*(code *)puVar3)(*(undefined8 *)(lVar18 + 8 + lVar13),lVar20,lVar21),
             iVar4 == 0)) goto LAB_004da0bb;
          lVar13 = lVar13 + 0x18;
        } while (lVar6 != lVar13);
      }
    }
    if (lVar21 < 0) {
      uVar15 = 0;
LAB_004d9f25:
                    /* try { // try from 004d9f2e to 004d9f35 has its CatchHandler @ 004da5e9 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(uVar15,lVar21);
    }
    lVar6 = (*(code *)PTR_malloc_00713ae0)(lVar21);
    if (lVar6 == 0) {
      uVar15 = 1;
      goto LAB_004d9f25;
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar6,lVar20,lVar21);
    uVar8 = *(ulong *)(lVar5 + 0xd8);
    uVar7 = *(ulong *)(lVar5 + 0xf0);
    if (uVar7 == uVar8) {
                    /* try { // try from 004d9f79 to 004d9f84 has its CatchHandler @ 004da5ad */
      FUN_004e3dd0(lVar5 + 0xd8);
      uVar8 = *(ulong *)(lVar5 + 0xd8);
      uVar7 = *(ulong *)(lVar5 + 0xf0);
    }
    *(ulong *)(lVar5 + 0xf0) = uVar7 + 1;
    uVar7 = uVar7 + *(long *)(lVar5 + 0xe8);
    uVar11 = 0;
    if (uVar8 <= uVar7) {
      uVar11 = uVar8;
    }
    lVar13 = uVar7 - uVar11;
    lVar18 = *(long *)(lVar5 + 0xe0);
    *(long *)(lVar18 + lVar13 * 0x18) = lVar21;
    *(long *)(lVar18 + 8 + lVar13 * 0x18) = lVar6;
    *(long *)(lVar18 + 0x10 + lVar13 * 0x18) = lVar21;
    puVar3 = PTR_free_00713af8;
    uVar8 = *(ulong *)(lVar5 + 0xf0);
    while (0x20 < uVar8) {
      lVar21 = *(long *)(lVar5 + 0xe8);
      uVar7 = *(ulong *)(lVar5 + 0xd8);
      if (lVar21 + 1U < uVar7) {
        uVar7 = 0;
      }
      *(ulong *)(lVar5 + 0xe8) = (lVar21 - uVar7) + 1;
      uVar8 = uVar8 - 1;
      *(ulong *)(lVar5 + 0xf0) = uVar8;
      if (*(long *)(*(long *)(lVar5 + 0xe0) + lVar21 * 0x18) - 1U < 0xfffffffffffffffe) {
        (*(code *)puVar3)(*(undefined8 *)(*(long *)(lVar5 + 0xe0) + lVar21 * 0x18 + 8));
        uVar8 = *(ulong *)(lVar5 + 0xf0);
      }
    }
  }
LAB_004da0bb:
  if (*param_6 != -1) {
                    /* try { // try from 004da0e1 to 004da0ea has its CatchHandler @ 004da5e9 */
    FUN_00647f90(&local_70,param_6[1],param_6[2]);
    if (0x20 < local_60) {
      lVar21 = CONCAT44(uStack_64,uStack_68);
      lVar18 = (local_60 * 200 - 0x1900 >> 3) * -0x70a3d70a3d70a3d7;
      lVar6 = lVar21;
      do {
        FUN_00280f50(lVar6);
        lVar6 = lVar6 + 200;
        lVar18 = lVar18 + -1;
      } while (lVar18 != 0);
      (*(code *)PTR_memmove_00713b20)(lVar21,lVar21 + local_60 * 200 + -0x1900,0x1900);
      local_60 = 0x20;
    }
    lVar21 = *(long *)(lVar5 + 0x100);
    lVar6 = *(long *)(lVar5 + 0x108);
    if (lVar6 != 0) {
      lVar18 = lVar21;
      do {
        FUN_00280f50(lVar18);
        lVar18 = lVar18 + 200;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
    if (*(long *)(lVar5 + 0xf8) != 0) {
      (*(code *)PTR_free_00713af8)(lVar21);
    }
    *(ulong *)(lVar5 + 0x108) = local_60;
    *(undefined4 *)(lVar5 + 0xf8) = local_70;
    *(undefined4 *)(lVar5 + 0xfc) = uStack_6c;
    *(undefined4 *)(lVar5 + 0x100) = uStack_68;
    *(undefined4 *)(lVar5 + 0x104) = uStack_64;
  }
  *(long *)(lVar5 + 0x268) = *(long *)(lVar5 + 0x268) + 1;
  *(undefined1 *)(lVar5 + 0x27a) = 0;
  lVar21 = *(long *)(lVar5 + 0xd0);
  *(undefined8 *)(lVar5 + 0xd0) = 0;
  puVar3 = PTR_free_00713af8;
  if (lVar21 != 0) {
    puVar12 = (undefined8 *)(*(long *)(lVar5 + 200) + 0x38);
    do {
      if (puVar12[-7] != 0) {
        (*(code *)puVar3)(puVar12[-6]);
      }
      if (puVar12[-4] != 0) {
        (*(code *)puVar3)(puVar12[-3]);
      }
      if (puVar12[-1] != 0) {
        (*(code *)puVar3)(*puVar12);
      }
      puVar12 = puVar12 + 9;
      lVar21 = lVar21 + -1;
    } while (lVar21 != 0);
  }
  if (0 < *(long *)(lVar5 + 0x1c0)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar5 + 0x1c8));
  }
  *(undefined8 *)(lVar5 + 0x1c0) = 0xffffffffffffffff;
  *(undefined2 *)(lVar5 + 0x278) = 0;
  lVar21 = *(long *)(lVar5 + 0x1d8);
  if (lVar21 != -1) {
    if (0 < *(long *)(lVar5 + 0x1f0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar5 + 0x1f8));
    }
    if (lVar21 != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar5 + 0x1e0));
    }
  }
  *(undefined8 *)(lVar5 + 0x1d8) = 0xffffffffffffffff;
                    /* try { // try from 004da2ba to 004da322 has its CatchHandler @ 004da5e9 */
  FUN_00657e90(local_48);
  FUN_004956f0(&local_a8,local_48);
  if (*(long *)(lVar5 + 0x60) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar5 + 0x68));
  }
  *(long *)(lVar5 + 0x70) = local_98;
  *(uint *)(lVar5 + 0x60) = local_a8;
  *(uint *)(lVar5 + 100) = uStack_a4;
  *(uint *)(lVar5 + 0x68) = uStack_a0;
  *(uint *)(lVar5 + 0x6c) = uStack_9c;
  FUN_00657e90();
  iVar10 = (int)local_a8 >> 0xd;
  iVar4 = iVar10 + -1;
  if (iVar10 < 1) {
    iVar10 = (1U - iVar10) / 400 + 1;
    iVar4 = iVar4 + iVar10 * 400;
    iVar10 = iVar10 * -0x23ab1;
  }
  else {
    iVar10 = 0;
  }
  lVar21 = (ulong)uStack_a0 / 1000000 +
           ((long)(int)((((local_a8 >> 4 & 0x1ff) + iVar10) - iVar4 / 100) + (iVar4 * 0x5b5 >> 2) +
                        (iVar4 / 100 >> 2) + -0xaf93b) * 0x15180 + (ulong)uStack_a4) * 1000;
  bVar2 = false;
  if (lVar21 < 1) {
    lVar21 = 0;
  }
  *(long *)(lVar5 + 0x260) = lVar21;
  param_2 = local_80;
  param_1 = local_78;
  local_d8 = lVar5;
joined_r0x004d9b24:
  if ((lVar20 != 0) && (lVar5 = param_6[8], lVar5 != 0)) {
    lVar6 = FUN_004db810(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40),param_2,
                         param_3);
    lVar21 = -1;
    if ((lVar6 == 0) || (*(long *)(lVar6 + 0x128) == -1)) {
      lVar6 = 0;
    }
    else {
      lVar21 = *(long *)(lVar6 + 0x138);
      if (lVar21 == 0) {
        local_d8 = 1;
        lVar21 = 0;
        lVar6 = 1;
      }
      else {
        uVar15 = *(undefined8 *)(lVar6 + 0x130);
        local_d8 = (*(code *)PTR_malloc_00713ae0)(lVar21);
        if (local_d8 == 0) {
                    /* try { // try from 004da594 to 004da5a0 has its CatchHandler @ 004da5e9 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar21);
        }
        (*(code *)PTR_memcpy_00713ae8)(local_d8,uVar15,lVar21);
        lVar6 = 0;
        if (lVar21 != -1) {
          lVar6 = local_d8;
        }
      }
    }
                    /* try { // try from 004da49a to 004da4b3 has its CatchHandler @ 004da5ca */
    FUN_004da650(param_1,lVar20,lVar5,param_2,param_3,lVar6,lVar21);
    if (0 < lVar21) {
      (*(code *)PTR_free_00713af8)(local_d8);
    }
  }
                    /* try { // try from 004da4c4 to 004da4eb has its CatchHandler @ 004da5e9 */
  uVar8 = FUN_004db9e0(param_1);
  if (((uVar8 != 0) && (1 < ((uint)uVar8 & 3) - 2)) && ((uVar8 & 3) != 0)) {
    (**(code **)(uVar8 + 0x17))(uVar8 - 1);
  }
  puVar3 = PTR_free_00713af8;
  if (bVar2) {
    lVar5 = *(long *)(param_4 + 2);
    lVar20 = *(long *)(param_4 + 4);
    if (lVar20 != 0) {
      puVar12 = (undefined8 *)(lVar5 + 8);
      do {
        if (puVar12[-1] != 0) {
          (*(code *)puVar3)(*puVar12);
        }
        puVar12 = puVar12 + 3;
        lVar20 = lVar20 + -1;
      } while (lVar20 != 0);
    }
    if (*(long *)param_4 != 0) {
      (*(code *)PTR_free_00713af8)(lVar5);
    }
  }
  return;
}

