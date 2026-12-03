// FUN_004e9470

void FUN_004e9470(long param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                 long param_6,long param_7)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  uint local_54;
  uint local_50;
  uint local_4c;
  long local_48;
  long local_40;
  long local_38;
  
  puVar3 = PTR_bcmp_00713b08;
  local_40 = param_5;
  local_38 = param_6;
  if (*(long *)(param_1 + 0x28) != 0) {
    local_48 = param_7;
    lVar10 = *(long *)(param_1 + 0x20);
    lVar8 = *(long *)(param_1 + 0x28) * 0xd8;
    do {
      if ((*(long *)(lVar10 + 0x10) == param_3) &&
         (iVar4 = (*(code *)puVar3)(*(undefined8 *)(lVar10 + 8),param_2,param_3), lVar9 = local_40,
         iVar4 == 0)) {
        *(undefined1 *)(lVar10 + 0xd5) = 1;
        if (param_4 == 0) {
          lVar1 = *(long *)(lVar10 + 0x90);
          lVar2 = -1;
joined_r0x004e95d5:
          if (0 < lVar1) {
            (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar10 + 0x98));
          }
          lVar1 = local_38;
          lVar9 = local_48;
          *(long *)(lVar10 + 0x90) = lVar2;
          *(long *)(lVar10 + 0x98) = param_3;
          *(long *)(lVar10 + 0xa0) = lVar2;
          if (local_38 == 0) goto LAB_004e9594;
          if (local_48 < 0) goto LAB_004e958f;
          if (local_48 == 0) {
            lVar8 = 1;
            lVar9 = 0;
          }
          else {
            lVar8 = (*(code *)PTR_malloc_00713ae0)(local_48);
            if (lVar8 == 0) {
LAB_004e9735:
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,lVar9);
            }
            (*(code *)PTR_memcpy_00713ae8)(lVar8,lVar1,lVar9);
          }
        }
        else {
          if (-1 < local_40) {
            if (local_40 == 0) {
              param_3 = 1;
              lVar1 = *(long *)(lVar10 + 0x90);
              lVar2 = 0;
            }
            else {
              param_3 = (*(code *)PTR_malloc_00713ae0)(local_40);
              if (param_3 == 0) goto LAB_004e9735;
              (*(code *)PTR_memcpy_00713ae8)(param_3,param_4,lVar9);
              lVar1 = *(long *)(lVar10 + 0x90);
              lVar2 = lVar9;
            }
            goto joined_r0x004e95d5;
          }
LAB_004e958f:
          FUN_006517d0();
LAB_004e9594:
          lVar9 = -1;
        }
        if (0 < *(long *)(lVar10 + 0xa8)) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar10 + 0xb0));
        }
        *(long *)(lVar10 + 0xa8) = lVar9;
        *(long *)(lVar10 + 0xb0) = lVar8;
        *(long *)(lVar10 + 0xb8) = lVar9;
        if (0 < *(long *)(lVar10 + 0x78)) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar10 + 0x80));
        }
        *(undefined8 *)(lVar10 + 0x78) = 0xffffffffffffffff;
        *(undefined2 *)(lVar10 + 0xd0) = 0;
        FUN_00657e90(&local_54);
        iVar7 = (int)local_54 >> 0xd;
        iVar4 = iVar7 + -1;
        iVar6 = 0;
        if (iVar7 < 1) {
          iVar6 = (1U - iVar7) / 400 + 1;
          iVar4 = iVar4 + iVar6 * 400;
          iVar6 = iVar6 * -0x23ab1;
        }
        lVar9 = (ulong)local_4c / 1000000 +
                ((long)(int)((((local_54 >> 4 & 0x1ff) + iVar6) - iVar4 / 100) +
                             (iVar4 * 0x5b5 >> 2) + (iVar4 / 100 >> 2) + -0xaf93b) * 0x15180 +
                (ulong)local_50) * 1000;
        lVar8 = 0;
        if (0 < lVar9) {
          lVar8 = lVar9;
        }
        *(long *)(lVar10 + 200) = lVar8;
        break;
      }
      lVar10 = lVar10 + 0xd8;
      lVar8 = lVar8 + -0xd8;
    } while (lVar8 != 0);
  }
  FUN_004e51b0(param_1);
  uVar5 = FUN_004e8560(param_1);
  if (((uVar5 == 0) || (((uint)uVar5 & 3) - 2 < 2)) || ((uVar5 & 3) == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004e9732. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(uVar5 + 0x17))(uVar5 - 1);
  return;
}

