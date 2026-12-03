// FUN_00636510

void FUN_00636510(ulong *param_1,undefined4 *param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong local_110;
  ulong uStack_108;
  ulong local_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  long local_a8 [3];
  long local_90 [2];
  long local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  ulong local_38;
  
  uVar3 = *(ulong *)(param_2 + 0x10);
  uVar1 = uVar3 * 4;
  if (0x7ffffffffffffffc < uVar1 || uVar3 >> 0x3e != 0) {
    uVar2 = 0;
LAB_0063654f:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0063654f to 00636553 has its CatchHandler @ 00636733 */
    FUN_006516ab(uVar2,uVar1);
  }
  if (uVar1 == 0) {
    uStack_108 = 4;
    uVar3 = 0;
  }
  else {
    uStack_108 = (*(code *)PTR_malloc_00713ae0)(uVar1);
    if (uStack_108 == 0) {
      uVar2 = 4;
      goto LAB_0063654f;
    }
  }
  local_100 = 0;
  local_38 = *(ulong *)(param_2 + 0x10);
  local_78 = *param_2;
  uStack_74 = param_2[1];
  uStack_70 = param_2[2];
  uStack_6c = param_2[3];
  local_68 = param_2[4];
  uStack_64 = param_2[5];
  uStack_60 = param_2[6];
  uStack_5c = param_2[7];
  local_58 = param_2[8];
  uStack_54 = param_2[9];
  uStack_50 = param_2[10];
  uStack_4c = param_2[0xb];
  local_48 = param_2[0xc];
  uStack_44 = param_2[0xd];
  uStack_40 = param_2[0xe];
  uStack_3c = param_2[0xf];
  local_110 = uVar3;
  if (uVar3 < local_38) {
                    /* try { // try from 00636695 to 006366ab has its CatchHandler @ 006366bb */
    FUN_002ca600(&local_110,0,local_38,4,4);
  }
  uVar1 = uStack_108;
  local_b8 = *(undefined8 *)(param_2 + 0x10);
  local_f8 = *param_2;
  uStack_f4 = param_2[1];
  uStack_f0 = param_2[2];
  uStack_ec = param_2[3];
  local_e8 = *(undefined8 *)(param_2 + 4);
  uStack_e0 = *(undefined8 *)(param_2 + 6);
  local_d8 = *(undefined8 *)(param_2 + 8);
  uStack_d0 = *(undefined8 *)(param_2 + 10);
  local_c8 = *(undefined8 *)(param_2 + 0xc);
  uStack_c0 = *(undefined8 *)(param_2 + 0xe);
  uVar3 = local_100;
                    /* try { // try from 00636620 to 0063662a has its CatchHandler @ 006366ea */
  while (FUN_00555d60(local_90,&local_f8), local_90[0] != 0) {
    *(undefined4 *)(uVar1 + uVar3 * 4) = *(undefined4 *)(local_90[0] + 8 + local_80 * 4);
    uVar3 = uVar3 + 1;
  }
  local_100 = uVar3;
  do {
                    /* try { // try from 00636660 to 0063666a has its CatchHandler @ 006366e5 */
    FUN_00555d60(local_a8,&local_f8);
  } while (local_a8[0] != 0);
  param_1[2] = local_100;
  *param_1 = local_110;
  param_1[1] = uStack_108;
  return;
}

