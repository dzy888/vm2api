// FUN_0066ff70

void FUN_0066ff70(long *param_1)

{
  ulong uVar1;
  byte bVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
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
  
  puVar3 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x18);
  if (puVar3 == (undefined8 *)0x0) {
                    /* try { // try from 006700a6 to 006700b4 has its CatchHandler @ 00670124 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x18);
  }
  *puVar3 = 0;
  *(undefined2 *)(puVar3 + 2) = 0x601;
  if (param_1 == (long *)0x0) {
                    /* try { // try from 006700b7 to 006700c2 has its CatchHandler @ 00670110 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_sy_0070f3c8);
  }
  if (param_1[7] != 0) {
                    /* try { // try from 0066ffbf to 0066ffc6 has its CatchHandler @ 006700d3 */
    FUN_00670140(param_1 + 8);
  }
  param_1[7] = 1;
  uStack_78 = SUB84(puVar3,0);
  uStack_74 = (undefined4)((ulong)puVar3 >> 0x20);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)((long)param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 9) = uStack_78;
  *(undefined4 *)((long)param_1 + 0x4c) = uStack_74;
  *(undefined4 *)(param_1 + 10) = local_70;
  *(undefined4 *)((long)param_1 + 0x54) = uStack_6c;
  *(undefined4 *)(param_1 + 0xb) = uStack_68;
  *(undefined4 *)((long)param_1 + 0x5c) = uStack_64;
  *(undefined4 *)(param_1 + 0xc) = local_60;
  *(undefined4 *)((long)param_1 + 100) = uStack_5c;
  *(undefined4 *)(param_1 + 0xd) = uStack_58;
  *(undefined4 *)((long)param_1 + 0x6c) = uStack_54;
  uVar5 = param_1[6];
  do {
    uVar4 = uVar5;
    if ((uVar4 & 4) != 0) break;
    LOCK();
    uVar1 = param_1[6];
    if (uVar4 == uVar1) {
      param_1[6] = uVar4 | 2;
      uVar5 = uVar4;
    }
    else {
      uVar5 = uVar1;
    }
    UNLOCK();
  } while (uVar4 != uVar1);
  if (((uint)uVar4 & 5) == 1) {
                    /* try { // try from 0067002e to 00670030 has its CatchHandler @ 006700fd */
    (**(code **)(param_1[4] + 0x10))(param_1[5]);
  }
  if ((uVar4 & 4) == 0) {
    LOCK();
    *param_1 = *param_1 + -1;
    UNLOCK();
    if (*param_1 == 0) {
      FUN_006702a0(param_1);
    }
  }
  else {
    bVar2 = *(byte *)(param_1 + 7);
    param_1[7] = 0;
    if ((bVar2 & 1) == 0) {
                    /* try { // try from 006700c5 to 006700d0 has its CatchHandler @ 006700fd */
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_sy_0070f3e0);
    }
    local_48 = (undefined4)param_1[8];
    uStack_44 = *(undefined4 *)((long)param_1 + 0x44);
    uStack_40 = (undefined4)param_1[9];
    uStack_3c = *(undefined4 *)((long)param_1 + 0x4c);
    local_38 = (undefined4)param_1[10];
    uStack_34 = *(undefined4 *)((long)param_1 + 0x54);
    uStack_30 = (undefined4)param_1[0xb];
    uStack_2c = *(undefined4 *)((long)param_1 + 0x5c);
    local_28 = (undefined4)param_1[0xc];
    uStack_24 = *(undefined4 *)((long)param_1 + 100);
    uStack_20 = (undefined4)param_1[0xd];
    uStack_1c = *(undefined4 *)((long)param_1 + 0x6c);
    LOCK();
    *param_1 = *param_1 + -1;
    UNLOCK();
    if (*param_1 == 0) {
      FUN_006702a0(param_1);
    }
    FUN_00670140(&local_48);
  }
  return;
}

