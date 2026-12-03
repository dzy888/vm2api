// FUN_006cfb30

/* WARNING: Removing unreachable block (ram,0x006cfca0) */

void FUN_006cfb30(undefined8 *param_1,undefined8 param_2,undefined *param_3)

{
  undefined **ppuVar1;
  undefined *puVar2;
  int *piVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined1 uVar7;
  undefined1 auVar8 [16];
  undefined *local_1b0;
  ulong uStack_1a8;
  undefined *local_1a0;
  undefined *puStack_198;
  undefined *local_190;
  undefined **ppuStack_188;
  
  if ((undefined *)0x17f < param_3) {
    auVar8 = FUN_006cfe10(param_2,param_3);
    ppuVar1 = auVar8._8_8_;
    uVar7 = 2;
    if ((auVar8._0_8_ & 1) == 0) {
LAB_006cfcbd:
      uVar7 = 2;
      if (ppuVar1 == (undefined **)0x0) {
        piVar3 = (int *)(*(code *)PTR___errno_location_00713b48)();
        if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
          PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
        }
        ppuVar1 = (undefined **)((long)*piVar3 << 0x20 | 2);
      }
      else {
        if (param_3 == (undefined *)0x0) {
          puVar2 = (undefined *)0x1;
        }
        else {
          puVar2 = (undefined *)(*(code *)PTR_malloc_00713ae0)(param_3);
          if (puVar2 == (undefined *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,param_3);
          }
          (*(code *)PTR_memcpy_00713ae8)(puVar2,param_2,param_3);
        }
        local_1b0 = (undefined *)0x1;
        uStack_1a8 = 1;
        local_1a0 = param_3;
        puStack_198 = puVar2;
        local_190 = param_3;
        ppuStack_188 = ppuVar1;
        ppuVar1 = (undefined **)(*(code *)PTR_malloc_00713ae0)(0x30);
        if (ppuVar1 == (undefined **)0x0) {
                    /* try { // try from 006cfdc0 to 006cfdce has its CatchHandler @ 006cfdea */
                    /* WARNING: Subroutine does not return */
          FUN_006517b2(8,0x30);
        }
        ppuVar1[4] = local_190;
        ppuVar1[5] = (undefined *)ppuStack_188;
        ppuVar1[2] = local_1a0;
        ppuVar1[3] = puStack_198;
        *ppuVar1 = local_1b0;
        ppuVar1[1] = (undefined *)uStack_1a8;
        uVar7 = 0;
      }
    }
    goto LAB_006cfd88;
  }
  (*(code *)PTR_memcpy_00713ae8)(&local_1b0,param_2,param_3);
  *(undefined1 *)((long)&local_1b0 + (long)param_3) = 0;
  puVar2 = param_3 + 1;
  if (param_3 < (undefined *)0xf) {
    puVar5 = (undefined *)0x0;
    ppuVar1 = &PTR_s_file_name_contained_an_unexpecte_00710a00;
    do {
      if (*(char *)((long)&local_1b0 + (long)puVar5) == '\0') goto LAB_006cfc84;
      puVar5 = puVar5 + 1;
    } while (puVar2 != puVar5);
    uVar7 = 2;
    goto LAB_006cfd88;
  }
  puVar4 = (undefined *)((long)&local_1b0 - (long)&local_1b0);
  if (puVar4 == (undefined *)0x0) {
    puVar4 = (undefined *)0x0;
LAB_006cfbd2:
    do {
      if (((0x101010101010100 - *(ulong *)((long)&local_1b0 + (long)puVar4) |
           *(ulong *)((long)&local_1b0 + (long)puVar4)) & 0x8080808080808080 &
          (0x101010101010100 - *(ulong *)((long)&uStack_1a8 + (long)puVar4) |
          *(ulong *)((long)&uStack_1a8 + (long)puVar4))) != 0x8080808080808080) break;
      puVar4 = puVar4 + 0x10;
    } while (puVar4 <= param_3 + -0xf);
  }
  else {
    puVar5 = (undefined *)0x0;
    do {
      if (*(char *)((long)&local_1b0 + (long)puVar5) == '\0') goto LAB_006cfc84;
      puVar5 = puVar5 + 1;
    } while (puVar4 != puVar5);
    if (puVar4 <= param_3 + -0xf) goto LAB_006cfbd2;
  }
  if (puVar2 != puVar4) {
    lVar6 = 0;
LAB_006cfc70:
    if (*(char *)((long)&local_1b0 + (long)(puVar4 + lVar6)) != '\0') goto code_r0x006cfc77;
    puVar5 = puVar4 + lVar6;
LAB_006cfc84:
    if (puVar5 == param_3) {
      ppuVar1 = (undefined **)(*(code *)PTR_opendir_00714030)(&local_1b0);
      goto LAB_006cfcbd;
    }
  }
LAB_006cfcb1:
  ppuVar1 = &PTR_s_file_name_contained_an_unexpecte_00710a00;
  uVar7 = 2;
LAB_006cfd88:
  *param_1 = ppuVar1;
  *(undefined1 *)(param_1 + 1) = uVar7;
  return;
code_r0x006cfc77:
  lVar6 = lVar6 + 1;
  if ((long)puVar2 - (long)puVar4 == lVar6) goto LAB_006cfcb1;
  goto LAB_006cfc70;
}

