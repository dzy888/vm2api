// FUN_006c6060

void FUN_006c6060(long *param_1)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  long lVar6;
  long local_48;
  char *local_40;
  
  FUN_00652250(&local_48);
  if (local_48 == -1) {
    lVar6 = param_1[2];
    pcVar5 = local_40;
    if (lVar6 != *param_1) goto LAB_006c60f1;
  }
  else {
    *(undefined1 *)(param_1 + 0x18) = 1;
    pcVar5 = (char *)(*(code *)PTR_malloc_00713ae0)(0x12);
    uVar4 = s_<string_with_nul>_0016878f._12_4_;
    uVar3 = s_<string_with_nul>_0016878f._8_4_;
    uVar2 = s_<string_with_nul>_0016878f._4_4_;
    if (pcVar5 == (char *)0x0) {
                    /* try { // try from 006c612e to 006c613c has its CatchHandler @ 006c614c */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(1,0x12);
    }
    *(undefined4 *)pcVar5 = s_<string_with_nul>_0016878f._0_4_;
    *(undefined4 *)(pcVar5 + 4) = uVar2;
    *(undefined4 *)(pcVar5 + 8) = uVar3;
    *(undefined4 *)(pcVar5 + 0xc) = uVar4;
    pcVar5[0x10] = '>';
    pcVar5[0x11] = '\0';
    if (local_48 != 0) {
      (*(code *)PTR_free_00713af8)(local_40);
    }
    lVar6 = param_1[2];
    if (lVar6 != *param_1) goto LAB_006c60f1;
  }
                    /* try { // try from 006c60e9 to 006c60f0 has its CatchHandler @ 006c613f */
  FUN_006c2580(param_1);
LAB_006c60f1:
  lVar1 = param_1[1];
  *(undefined8 *)(lVar1 + lVar6 * 8) = 0;
  param_1[2] = lVar6 + 1;
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006599f3(0xffffffffffffffff,1,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710ef8);
  }
  *(char **)(lVar1 + -8 + lVar6 * 8) = pcVar5;
  return;
}

