// FUN_004e4f10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e4f10(long param_1,undefined8 param_2,long param_3,undefined2 param_4,undefined8 param_5
                 ,long param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  int iVar6;
  char *pcVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined1 uVar14;
  uint local_4c;
  uint local_48;
  uint local_44;
  undefined8 local_40;
  long local_38;
  
  puVar5 = PTR_bcmp_00713b08;
  local_40 = param_5;
  local_38 = param_6;
  if (*(long *)(param_1 + 0x28) != 0) {
    lVar13 = *(long *)(param_1 + 0x20);
    lVar11 = *(long *)(param_1 + 0x28) * 0xd8;
    do {
      if ((*(long *)(lVar13 + 0x10) == param_3) &&
         (iVar6 = (*(code *)puVar5)(*(undefined8 *)(lVar13 + 8),param_2,param_3), lVar12 = local_38,
         iVar6 == 0)) {
        if (*(char *)(lVar13 + 0xd4) == '\0') {
          *(undefined1 *)(lVar13 + 0xd5) = 2;
          *(undefined2 *)(lVar13 + 0xd0) = 1;
          *(undefined2 *)(lVar13 + 0xd2) = param_4;
          uVar14 = local_38 == 0;
          if (local_38 < 0) {
            FUN_006517d0();
          }
          if ((bool)uVar14) {
            pcVar7 = (char *)0x1;
            lVar11 = *(long *)(lVar13 + 0x78);
          }
          else {
            pcVar7 = (char *)(*(code *)PTR_malloc_00713ae0)(lVar12);
            if (pcVar7 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,lVar12);
            }
            (*(code *)PTR_memcpy_00713ae8)(pcVar7,local_40,lVar12);
            lVar11 = *(long *)(lVar13 + 0x78);
          }
          if (0 < lVar11) {
            (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar13 + 0x80));
          }
          *(long *)(lVar13 + 0x78) = lVar12;
        }
        else {
          *(undefined1 *)(lVar13 + 0xd5) = 3;
          *(undefined4 *)(lVar13 + 0xd0) = 0x1990001;
          pcVar7 = (char *)(*(code *)PTR_malloc_00713ae0)(0x1b);
          uVar4 = s_put_nonretryable_0016d34e._8_8_;
          if (pcVar7 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,0x1b);
          }
          *(ulong *)(pcVar7 + 0xb) =
               CONCAT35(s_put_nonretryable_0016d34e._5_3_,
                        CONCAT41(s_put_nonretryable_0016d34e._1_4_,s_put_nonretryable_0016d34e[0]));
          *(undefined8 *)(pcVar7 + 0x13) = uVar4;
          uVar3 = s_put_nonretryable_0016d34e._1_4_;
          uVar2 = ram0x0016d34b;
          uVar1 = s_partial_out_0016d343._4_4_;
          *(undefined4 *)pcVar7 = s_partial_out_0016d343._0_4_;
          *(undefined4 *)(pcVar7 + 4) = uVar1;
          *(undefined4 *)(pcVar7 + 8) = uVar2;
          *(undefined4 *)(pcVar7 + 0xc) = uVar3;
          if (0 < *(long *)(lVar13 + 0x78)) {
            (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar13 + 0x80));
          }
          *(undefined8 *)(lVar13 + 0x78) = 0x1b;
          lVar12 = 0x1b;
        }
        *(char **)(lVar13 + 0x80) = pcVar7;
        *(long *)(lVar13 + 0x88) = lVar12;
        FUN_00657e90(&local_4c);
        iVar10 = (int)local_4c >> 0xd;
        iVar6 = iVar10 + -1;
        iVar9 = 0;
        if (iVar10 < 1) {
          iVar9 = (1U - iVar10) / 400 + 1;
          iVar6 = iVar6 + iVar9 * 400;
          iVar9 = iVar9 * -0x23ab1;
        }
        lVar12 = (ulong)local_44 / 1000000 +
                 ((long)(int)((((local_4c >> 4 & 0x1ff) + iVar9) - iVar6 / 100) +
                              (iVar6 * 0x5b5 >> 2) + (iVar6 / 100 >> 2) + -0xaf93b) * 0x15180 +
                 (ulong)local_48) * 1000;
        lVar11 = 0;
        if (0 < lVar12) {
          lVar11 = lVar12;
        }
        *(long *)(lVar13 + 200) = lVar11;
        break;
      }
      lVar13 = lVar13 + 0xd8;
      lVar11 = lVar11 + -0xd8;
    } while (lVar11 != 0);
  }
  FUN_004e51b0(param_1);
  uVar8 = FUN_004e8560(param_1);
  if (((uVar8 == 0) || (((uint)uVar8 & 3) - 2 < 2)) || ((uVar8 & 3) == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004e516f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(uVar8 + 0x17))(uVar8 - 1);
  return;
}

