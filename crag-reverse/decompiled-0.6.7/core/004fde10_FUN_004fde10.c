// FUN_004fde10

void FUN_004fde10(undefined8 *param_1,ulong param_2,ulong param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  uint *puVar7;
  undefined8 *puVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long local_50;
  undefined8 *local_48;
  undefined8 local_40;
  long local_38;
  
  if (param_2 < 0x10001) {
    param_2 = 0x10000;
  }
  if (0x3ffffff < param_2) {
    param_2 = 0x4000000;
  }
  lVar11 = 0x3f;
  if (param_2 - 1 != 0) {
    for (; param_2 - 1 >> lVar11 == 0; lVar11 = lVar11 + -1) {
    }
  }
  uVar12 = 0xffffffffffffffff >> (~(byte)lVar11 & 0x3f);
  uVar6 = 0x10000;
  if (0x10000 < param_3) {
    uVar6 = param_3;
  }
  if (0x3ffffff < uVar6) {
    uVar6 = 0x4000000;
  }
  lVar11 = 0x3f;
  if (uVar6 - 1 != 0) {
    for (; uVar6 - 1 >> lVar11 == 0; lVar11 = lVar11 + -1) {
    }
  }
  uVar6 = 0xffffffffffffffff >> (~(byte)lVar11 & 0x3f);
  local_48 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xf);
  if (local_48 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0xf);
  }
  local_50 = 0xf;
  *(undefined8 *)((long)local_48 + 7) = 0x676e69725f696e69;
  *local_48 = 0x696d656767617263;
  local_40 = 0xf;
                    /* try { // try from 004fdec3 to 004fdecc has its CatchHandler @ 004fe330 */
  FUN_00651a20(&local_50);
  puVar8 = local_48;
  *(undefined1 *)((long)local_48 + 0xf) = 0;
  local_40 = 0x10;
  iVar1 = (*(code *)PTR_memfd_create_00713ca8)(local_48,3);
  if (iVar1 < 0) {
    puVar7 = (uint *)(*(code *)PTR___errno_location_00713b48)();
    uVar6 = (ulong)*puVar7;
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00704150) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
    }
  }
  else {
    lVar11 = uVar6 + uVar12 + 0x1002;
    iVar2 = (*(code *)PTR_ftruncate_00713cb0)(iVar1,lVar11);
    if ((iVar2 == 0) && (iVar2 = (*(code *)PTR_fcntl_00713bf0)(iVar1,0x409,7), iVar2 == 0)) {
      if (local_50 != 0) {
        (*(code *)PTR_free_00713af8)(puVar8);
      }
      iVar2 = (*(code *)PTR_eventfd_00713cb8)(0,0x80800);
      if (iVar2 < 0) {
        piVar9 = (int *)(*(code *)PTR___errno_location_00713b48)();
        if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00704150) {
          PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
        }
        param_1[1] = (long)*piVar9 << 0x20 | 2;
        *param_1 = 0;
      }
      else {
        iVar3 = (*(code *)PTR_eventfd_00713cb8)(0,0x80800);
        if (iVar3 < 0) {
          piVar9 = (int *)(*(code *)PTR___errno_location_00713b48)();
          if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00704150) {
            PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
          }
          param_1[1] = (long)*piVar9 << 0x20 | 2;
          *param_1 = 0;
        }
        else {
          iVar4 = (*(code *)PTR_eventfd_00713cb8)(0,0x80800);
          if (iVar4 < 0) {
            piVar9 = (int *)(*(code *)PTR___errno_location_00713b48)();
            if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00704150) {
              PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
            }
            param_1[1] = (long)*piVar9 << 0x20 | 2;
            *param_1 = 0;
          }
          else {
            iVar5 = (*(code *)PTR_eventfd_00713cb8)(0,0x80800);
            if (iVar5 < 0) {
              piVar9 = (int *)(*(code *)PTR___errno_location_00713b48)();
              if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00704150) {
                PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
              }
              param_1[1] = (long)*piVar9 << 0x20 | 2;
              *param_1 = 0;
            }
            else {
              puVar8 = (undefined8 *)(*(code *)PTR_mmap_00713cc0)(0,lVar11,3,1,iVar1,0);
              if (puVar8 == (undefined8 *)0x0) {
                    /* try { // try from 004fe168 to 004fe17d has its CatchHandler @ 004fe2fd */
                uVar6 = FUN_006ba2c0(0x29,"mmap returned null pointer",0x1a);
              }
              else {
                if (puVar8 != (undefined8 *)0xffffffffffffffff) {
                  local_38 = uVar12 + 1;
                  lVar10 = uVar6 + 1;
                  (*(code *)PTR_memset_00713b30)(puVar8,0,0x1000);
                  *puVar8 = 0x32304d4853594741;
                  puVar8[1] = 2;
                  *(undefined4 *)(puVar8 + 2) = 0x1000;
                  *(int *)((long)puVar8 + 0x14) = (int)local_38;
                  *(int *)(puVar8 + 3) = (int)(uVar12 + 0x1001);
                  *(int *)((long)puVar8 + 0x1c) = (int)lVar10;
                  puVar8[0x30] = 0;
                  (*(code *)PTR_memset_00713b30)(puVar8 + 8,0,0x128);
                  *param_1 = puVar8;
                  param_1[1] = lVar11;
                  param_1[2] = 0x1000;
                  param_1[3] = local_38;
                  param_1[4] = uVar12 + 0x1001;
                  param_1[5] = lVar10;
                  *(int *)(param_1 + 6) = iVar1;
                  *(int *)((long)param_1 + 0x34) = iVar2;
                  *(int *)(param_1 + 7) = iVar3;
                  *(int *)((long)param_1 + 0x3c) = iVar4;
                  *(int *)(param_1 + 8) = iVar5;
                  return;
                }
                piVar9 = (int *)(*(code *)PTR___errno_location_00713b48)();
                if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00704150) {
                  PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
                }
                uVar6 = (long)*piVar9 << 0x20 | 2;
              }
              param_1[1] = uVar6;
              *param_1 = 0;
              (*(code *)PTR_close_00713b10)(iVar5);
            }
            (*(code *)PTR_close_00713b10)(iVar4);
          }
          (*(code *)PTR_close_00713b10)(iVar3);
        }
        (*(code *)PTR_close_00713b10)(iVar2);
      }
      (*(code *)PTR_close_00713b10)(iVar1);
      return;
    }
    puVar7 = (uint *)(*(code *)PTR___errno_location_00713b48)();
    uVar6 = (ulong)*puVar7;
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00704150) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
    }
    (*(code *)PTR_close_00713b10)(iVar1);
  }
  if (local_50 != 0) {
    (*(code *)PTR_free_00713af8)(puVar8);
  }
  param_1[1] = uVar6 << 0x20 | 2;
  *param_1 = 0;
  return;
}

