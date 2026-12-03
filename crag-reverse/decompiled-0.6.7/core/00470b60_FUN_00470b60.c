// FUN_00470b60

void FUN_00470b60(undefined8 param_1,long *param_2)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long *plVar5;
  long *local_a8;
  undefined8 local_a0;
  char *local_98;
  undefined8 local_90;
  undefined1 *local_88;
  undefined1 *local_80;
  undefined2 local_2e;
  undefined1 local_2c;
  undefined1 local_28 [24];
  
  local_88 = (undefined1 *)&local_a8;
  local_80 = &LAB_006832e0;
                    /* try { // try from 00470b85 to 00470bc0 has its CatchHandler @ 00470ca0 */
  local_a8 = param_2;
  FUN_00651c70(local_28,&DAT_00166aca,&local_88);
  FUN_0021b680(&local_88,400,&DAT_0016f711,0x13,local_28);
  local_2c = 7;
  local_2e = 0;
  local_98 = (char *)(*(code *)PTR_malloc_00713ae0)(0x10);
  uVar4 = s_crag_prompt_mode_001551c0._12_4_;
  uVar3 = s_crag_prompt_mode_001551c0._8_4_;
  uVar2 = s_crag_prompt_mode_001551c0._4_4_;
  if (local_98 == (char *)0x0) {
                    /* try { // try from 00470c6a to 00470c78 has its CatchHandler @ 00470c91 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x10);
  }
  *(undefined4 *)local_98 = s_crag_prompt_mode_001551c0._0_4_;
  *(undefined4 *)(local_98 + 4) = uVar2;
  *(undefined4 *)(local_98 + 8) = uVar3;
  *(undefined4 *)(local_98 + 0xc) = uVar4;
  local_a0 = 0x10;
  local_90 = 0x10;
                    /* try { // try from 00470c02 to 00470c13 has its CatchHandler @ 00470c8f */
  FUN_004ac570(param_1,&local_88,&local_a0);
  plVar5 = local_a8;
  if (*local_a8 == 1) {
    uVar1 = local_a8[1];
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* try { // try from 00470c53 to 00470c55 has its CatchHandler @ 00470c7b */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
    }
  }
  else if ((*local_a8 == 0) && (local_a8[2] != 0)) {
    (*(code *)PTR_free_00713af8)(local_a8[1]);
  }
  (*(code *)PTR_free_00713af8)(plVar5);
  return;
}

