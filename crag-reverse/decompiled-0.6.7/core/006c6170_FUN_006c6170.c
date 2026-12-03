// FUN_006c6170

void FUN_006c6170(long param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined8 uVar6;
  long local_50;
  char *local_48;
  undefined8 local_40;
  
  FUN_00652250(&local_50);
  if (local_50 == -1) {
    puVar1 = *(undefined1 **)(param_1 + 0x90);
    pcVar5 = local_48;
    uVar6 = local_40;
  }
  else {
    *(undefined1 *)(param_1 + 0xc0) = 1;
    uVar6 = 0x12;
    pcVar5 = (char *)(*(code *)PTR_malloc_00713ae0)(0x12);
    uVar4 = s_<string_with_nul>_0016878f._12_4_;
    uVar3 = s_<string_with_nul>_0016878f._8_4_;
    uVar2 = s_<string_with_nul>_0016878f._4_4_;
    if (pcVar5 == (char *)0x0) {
                    /* try { // try from 006c622a to 006c6238 has its CatchHandler @ 006c623b */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(1,0x12);
    }
    *(undefined4 *)pcVar5 = s_<string_with_nul>_0016878f._0_4_;
    *(undefined4 *)(pcVar5 + 4) = uVar2;
    *(undefined4 *)(pcVar5 + 8) = uVar3;
    *(undefined4 *)(pcVar5 + 0xc) = uVar4;
    pcVar5[0x10] = '>';
    pcVar5[0x11] = '\0';
    if (local_50 != 0) {
      (*(code *)PTR_free_00713af8)(local_48);
    }
    puVar1 = *(undefined1 **)(param_1 + 0x90);
  }
  if ((puVar1 != (undefined1 *)0x0) && (*puVar1 = 0, *(long *)(param_1 + 0x98) != 0)) {
    (*(code *)PTR_free_00713af8)();
  }
  *(char **)(param_1 + 0x90) = pcVar5;
  *(undefined8 *)(param_1 + 0x98) = uVar6;
  return;
}

