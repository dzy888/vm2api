// FUN_0034af60

void FUN_0034af60(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 long param_5,int param_6,long param_7,int param_8)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  long unaff_R12;
  undefined8 uVar5;
  long local_1c8;
  int local_1c0;
  undefined4 uStack_1bc;
  long local_1b0;
  int local_1a8;
  undefined4 uStack_1a4;
  undefined8 local_198;
  undefined8 local_190;
  long local_188;
  undefined8 local_180;
  long local_170;
  undefined8 local_168;
  long local_158;
  undefined8 local_150;
  long local_140;
  undefined8 local_138;
  long local_128;
  undefined8 local_120;
  undefined *local_110;
  undefined8 local_108;
  undefined *local_100;
  undefined8 local_f8;
  long *local_f0;
  undefined1 *local_e8;
  long *local_e0;
  undefined1 *local_d8;
  undefined **local_d0;
  undefined1 *local_c8;
  long *local_c0;
  undefined1 *local_b8;
  undefined8 *local_b0;
  code *local_a8;
  undefined8 *local_a0;
  code *local_98;
  undefined8 *local_90;
  code *local_88;
  undefined8 *local_80;
  code *local_78;
  long *local_70;
  undefined1 *local_68;
  undefined1 *local_60;
  undefined1 *local_58;
  long *local_50;
  undefined1 *local_48;
  undefined **local_40;
  undefined1 *local_38;
  
  uVar5 = 0;
  local_198 = param_2;
  local_190 = param_3;
  if ((param_6 != -1) && (param_8 != -1)) {
    local_1c8 = param_7;
    local_1c0 = param_8;
    local_1b0 = param_5;
    local_1a8 = param_6;
    FUN_006bd370(&local_f0,&local_1c8,&local_1b0);
    unaff_R12 = 0;
    if ((char)local_f0 == '\0') {
      unaff_R12 = ((ulong)local_e0 & 0xffffffff) / 1000000 + (long)local_e8 * 1000;
    }
    uVar5 = 1;
  }
  param_4[2] = uVar5;
  param_4[3] = unaff_R12;
  uVar2 = *(undefined8 *)(param_1[1] + 8);
  uVar3 = *(undefined8 *)(param_1[1] + 0x10);
  bVar1 = *(byte *)param_1[2];
  FUN_00559220(&local_188,*(undefined8 *)(*param_1 + 0x18),*(undefined8 *)(*param_1 + 0x20));
                    /* try { // try from 0034b02e to 0034b03d has its CatchHandler @ 0034b367 */
  FUN_00559220(&local_170,uVar2,uVar3);
  local_110 = &DAT_00192d40 + *(int *)(&DAT_00192d40 + (ulong)bVar1 * 4);
  local_108 = *(undefined8 *)(&DAT_00192d50 + (ulong)bVar1 * 8);
                    /* try { // try from 0034b067 to 0034b080 has its CatchHandler @ 0034b34f */
  FUN_00559220(&local_140,local_198,local_190);
                    /* try { // try from 0034b088 to 0034b097 has its CatchHandler @ 0034b331 */
  FUN_00558c90(&local_128,*param_4,param_4[1]);
                    /* try { // try from 0034b098 to 0034b0a8 has its CatchHandler @ 0034b313 */
  FUN_00558c90(&local_1c8,uVar5,unaff_R12);
                    /* try { // try from 0034b0b1 to 0034b0bd has its CatchHandler @ 0034b2fc */
  FUN_00558c90(&local_1b0,param_4[4],param_4[5]);
  local_b0 = param_4 + 6;
  local_a0 = param_4 + 7;
  local_90 = param_4 + 8;
  puVar4 = (undefined *)param_4[10];
  local_100 = &DAT_00158af8;
  if (puVar4 != (undefined *)0x0) {
    local_100 = puVar4;
  }
  local_f8 = 4;
  if (puVar4 != (undefined *)0x0) {
    local_f8 = param_4[0xb];
  }
  local_80 = param_4 + 9;
  local_f0 = &local_188;
  local_e8 = &LAB_0064aec0;
  local_e0 = &local_170;
  local_d8 = &LAB_0064aec0;
  local_d0 = &local_110;
  local_c8 = &LAB_0062ad60;
  local_b8 = &LAB_0064aec0;
  local_a8 = FUN_00660b60;
  local_98 = FUN_00660b60;
  local_88 = FUN_00660b60;
  local_78 = FUN_00660b60;
  local_68 = &LAB_0064aec0;
  local_58 = &LAB_0064aec0;
  local_48 = &LAB_0064aec0;
  local_40 = &local_100;
  local_38 = &LAB_0062ad60;
                    /* try { // try from 0034b1e9 to 0034b204 has its CatchHandler @ 0034b2e4 */
  local_c0 = &local_140;
  local_70 = &local_128;
  local_60 = (undefined1 *)&local_1c8;
  local_50 = &local_1b0;
  FUN_00651c70(&local_158,&DAT_001629cb,&local_f0);
  if (local_1b0 != 0) {
    (*(code *)PTR_free_00713af8)(CONCAT44(uStack_1a4,local_1a8));
  }
  if (local_1c8 != 0) {
    (*(code *)PTR_free_00713af8)(CONCAT44(uStack_1bc,local_1c0));
  }
  if (local_128 != 0) {
    (*(code *)PTR_free_00713af8)(local_120);
  }
  if (local_140 != 0) {
    (*(code *)PTR_free_00713af8)(local_138);
  }
  if (local_170 != 0) {
    (*(code *)PTR_free_00713af8)(local_168);
  }
  if (local_188 != 0) {
    (*(code *)PTR_free_00713af8)(local_180);
  }
  local_e8 = &LAB_0064aec0;
                    /* try { // try from 0034b297 to 0034b2aa has its CatchHandler @ 0034b2d0 */
  local_f0 = &local_158;
  FUN_006ce4f0(&DAT_0016174d,&local_f0);
  if (local_158 != 0) {
    (*(code *)PTR_free_00713af8)(local_150);
  }
  return;
}

