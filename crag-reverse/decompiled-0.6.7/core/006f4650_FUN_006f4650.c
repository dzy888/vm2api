// FUN_006f4650

void FUN_006f4650(undefined8 param_1,long *param_2,long param_3)

{
  long *plVar1;
  long local_70;
  long lStack_68;
  long lStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  local_70 = *param_2;
  *param_2 = -1;
  if (local_70 == -1) {
                    /* try { // try from 006f472b to 006f4742 has its CatchHandler @ 006f4758 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9a0(&DAT_0018e43a,0xe,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712950);
  }
  lStack_68 = param_2[1];
  lStack_60 = param_2[2];
  uStack_58 = (undefined4)param_2[3];
  uStack_54 = *(undefined4 *)((long)param_2 + 0x1c);
  uStack_50 = (undefined4)param_2[4];
  uStack_4c = *(undefined4 *)((long)param_2 + 0x24);
  local_48 = (undefined4)param_2[5];
  uStack_44 = *(undefined4 *)((long)param_2 + 0x2c);
  uStack_40 = (undefined4)param_2[6];
  uStack_3c = *(undefined4 *)((long)param_2 + 0x34);
  local_38 = (undefined4)param_2[7];
  uStack_34 = *(undefined4 *)((long)param_2 + 0x3c);
  uStack_30 = (undefined4)param_2[8];
  uStack_2c = *(undefined4 *)((long)param_2 + 0x44);
  local_28 = (undefined4)param_2[9];
  uStack_24 = *(undefined4 *)((long)param_2 + 0x4c);
  uStack_20 = (undefined4)param_2[10];
  uStack_1c = *(undefined4 *)((long)param_2 + 0x54);
  *(long *)(param_3 + 0x10) = param_2[0xf];
  *(long *)(param_3 + 0x20) = param_2[0x10];
  *(long *)(param_3 + 0x28) = param_2[0x11];
                    /* try { // try from 006f46c5 to 006f46d4 has its CatchHandler @ 006f4745 */
  plVar1 = (long *)FUN_006f4780(param_1,param_2,param_3,&local_70,0);
  if ((int)*plVar1 != -1) {
    FUN_006d9210(plVar1 + 1);
  }
  plVar1[10] = CONCAT44(uStack_1c,uStack_20);
  plVar1[8] = CONCAT44(uStack_2c,uStack_30);
  plVar1[9] = CONCAT44(uStack_24,local_28);
  plVar1[6] = CONCAT44(uStack_3c,uStack_40);
  plVar1[7] = CONCAT44(uStack_34,local_38);
  plVar1[4] = CONCAT44(uStack_4c,uStack_50);
  plVar1[5] = CONCAT44(uStack_44,local_48);
  plVar1[2] = lStack_60;
  plVar1[3] = CONCAT44(uStack_54,uStack_58);
  *plVar1 = local_70;
  plVar1[1] = lStack_68;
  return;
}

