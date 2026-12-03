// FUN_0064d330

void FUN_0064d330(undefined8 *param_1)

{
  undefined8 uVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(*(code *)PTR_malloc_00713ae0)(0x13);
  uVar1 = s__tmp_acp_empty_root_0016de0e._8_8_;
  if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x13);
  }
  *(undefined8 *)pcVar2 = s__tmp_acp_empty_root_0016de0e._0_8_;
  *(undefined8 *)(pcVar2 + 8) = uVar1;
  pcVar2[0xf] = 'r';
  pcVar2[0x10] = 'o';
  pcVar2[0x11] = 'o';
  pcVar2[0x12] = 't';
  *param_1 = 0x13;
  param_1[1] = pcVar2;
  param_1[2] = 0x13;
  return;
}

