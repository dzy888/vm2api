// FUN_00552680

long FUN_00552680(undefined8 *param_1)

{
  long lVar1;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  local_a0 = 1;
  local_98 = 1;
  local_90 = *param_1;
  uStack_88 = param_1[1];
  local_80 = *(undefined4 *)(param_1 + 2);
  uStack_7c = *(undefined4 *)((long)param_1 + 0x14);
  uStack_78 = *(undefined4 *)(param_1 + 3);
  uStack_74 = *(undefined4 *)((long)param_1 + 0x1c);
  local_70 = *(undefined4 *)(param_1 + 4);
  uStack_6c = *(undefined4 *)((long)param_1 + 0x24);
  uStack_68 = *(undefined4 *)(param_1 + 5);
  uStack_64 = *(undefined4 *)((long)param_1 + 0x2c);
  local_60 = *(undefined4 *)(param_1 + 6);
  uStack_5c = *(undefined4 *)((long)param_1 + 0x34);
  uStack_58 = *(undefined4 *)(param_1 + 7);
  uStack_54 = *(undefined4 *)((long)param_1 + 0x3c);
  local_50 = param_1[8];
  uStack_48 = param_1[9];
  local_40 = param_1[10];
  uStack_38 = param_1[0xb];
  local_30 = param_1[0xc];
  uStack_28 = param_1[0xd];
  local_20 = *(undefined4 *)(param_1 + 0xe);
  uStack_1c = *(undefined4 *)((long)param_1 + 0x74);
  uStack_18 = *(undefined4 *)(param_1 + 0xf);
  uStack_14 = *(undefined4 *)((long)param_1 + 0x7c);
  lVar1 = (*(code *)PTR_malloc_00713ae0)(0x90);
  if (lVar1 == 0) {
                    /* try { // try from 0055271a to 0055272d has its CatchHandler @ 00552730 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x90);
  }
  (*(code *)PTR_memcpy_00713ae8)(lVar1,&local_a0,0x90);
  return lVar1;
}

