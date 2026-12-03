// FUN_00470940

void FUN_00470940(undefined8 param_1,long *param_2)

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
                    /* try { // try from 00470965 to 004709a0 has its CatchHandler @ 00470a86 */
  local_a8 = param_2;
  FUN_00651c70(local_28,&DAT_001679b9,&local_88);
  FUN_0021b680(&local_88,400,&DAT_0016f6f7,0x1a,local_28);
  local_2c = 7;
  local_2e = 0;
  local_98 = (char *)(*(code *)PTR_malloc_00713ae0)(0x12);
  uVar4 = s_system_prompt_mode_0016a2f9._12_4_;
  uVar3 = s_system_prompt_mode_0016a2f9._8_4_;
  uVar2 = s_system_prompt_mode_0016a2f9._4_4_;
  if (local_98 == (char *)0x0) {
                    /* try { // try from 00470a50 to 00470a5e has its CatchHandler @ 00470a77 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x12);
  }
  *(undefined4 *)local_98 = s_system_prompt_mode_0016a2f9._0_4_;
  *(undefined4 *)(local_98 + 4) = uVar2;
  *(undefined4 *)(local_98 + 8) = uVar3;
  *(undefined4 *)(local_98 + 0xc) = uVar4;
  local_98[0x10] = 'd';
  local_98[0x11] = 'e';
  local_a0 = 0x12;
  local_90 = 0x12;
                    /* try { // try from 004709e8 to 004709f9 has its CatchHandler @ 00470a75 */
  FUN_004ac570(param_1,&local_88,&local_a0);
  plVar5 = local_a8;
  if (*local_a8 == 1) {
    uVar1 = local_a8[1];
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* try { // try from 00470a39 to 00470a3b has its CatchHandler @ 00470a61 */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
    }
  }
  else if ((*local_a8 == 0) && (local_a8[2] != 0)) {
    (*(code *)PTR_free_00713af8)(local_a8[1]);
  }
  (*(code *)PTR_free_00713af8)(plVar5);
  return;
}

