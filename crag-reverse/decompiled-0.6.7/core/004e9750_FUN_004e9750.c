// FUN_004e9750

void FUN_004e9750(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined2 *puVar9;
  undefined2 local_a2;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  char *local_70;
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  long local_50;
  undefined1 *local_48;
  undefined2 *local_40;
  undefined1 *local_38;
  
  if (param_2 == 0) {
    puVar5 = (undefined8 *)&DAT_00000008;
    uVar8 = 0;
  }
  else {
    local_50 = param_2 + 0x10;
    puVar9 = (undefined2 *)(param_2 + 0xdc);
    if (*(char *)(param_2 + 0xc0) == '\0') {
      puVar9 = (undefined2 *)(param_2 + 0xc6);
    }
    local_a2 = *puVar9;
    local_48 = &LAB_0064aec0;
    local_40 = &local_a2;
    local_38 = &LAB_0065ffc0;
    FUN_00651c70(&local_68,&DAT_00165540,&local_50);
    pcVar4 = (char *)(*(code *)PTR_malloc_00713ae0)(0x17);
    uVar3 = s_127_0_0_1_localhost___1unlicense_0017101f._12_4_;
    uVar2 = s_127_0_0_1_localhost___1unlicense_0017101f._8_4_;
    uVar1 = s_127_0_0_1_localhost___1unlicense_0017101f._4_4_;
    if (pcVar4 == (char *)0x0) {
                    /* try { // try from 004e9ba0 to 004e9bae has its CatchHandler @ 004e9cde */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0x17);
    }
    *(undefined4 *)pcVar4 = s_127_0_0_1_localhost___1unlicense_0017101f._0_4_;
    *(undefined4 *)(pcVar4 + 4) = uVar1;
    *(undefined4 *)(pcVar4 + 8) = uVar2;
    *(undefined4 *)(pcVar4 + 0xc) = uVar3;
    pcVar4[0xf] = 'h';
    pcVar4[0x10] = 'o';
    pcVar4[0x11] = 's';
    pcVar4[0x12] = 't';
    pcVar4[0x13] = ',';
    pcVar4[0x14] = ':';
    pcVar4[0x15] = ':';
    pcVar4[0x16] = '1';
    puVar5 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(400);
    if (puVar5 == (undefined8 *)0x0) {
                    /* try { // try from 004e9b8c to 004e9b9a has its CatchHandler @ 004e9ce3 */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(8,400);
    }
    local_70 = pcVar4;
    if (local_58 == 0) {
      local_a0 = 1;
      local_90 = 1;
      local_80 = 1;
      local_78 = 1;
      local_88 = 1;
      local_98 = 1;
      lVar6 = 1;
    }
    else {
      lVar6 = (*(code *)PTR_malloc_00713ae0)(local_58);
      if (lVar6 == 0) {
                    /* try { // try from 004e9bc2 to 004e9bce has its CatchHandler @ 004e9c55 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_58);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar6,local_60,local_58);
      local_80 = (*(code *)PTR_malloc_00713ae0)(local_58);
      local_78 = lVar6;
      if (local_80 == 0) {
                    /* try { // try from 004e9bd1 to 004e9bdd has its CatchHandler @ 004e9c4e */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_58);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_80,local_60,local_58);
      local_88 = (*(code *)PTR_malloc_00713ae0)(local_58);
      if (local_88 == 0) {
                    /* try { // try from 004e9be0 to 004e9bec has its CatchHandler @ 004e9c47 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_58);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_88,local_60,local_58);
      local_90 = (*(code *)PTR_malloc_00713ae0)(local_58);
      if (local_90 == 0) {
                    /* try { // try from 004e9bef to 004e9bfb has its CatchHandler @ 004e9c40 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_58);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_90,local_60,local_58);
      local_98 = (*(code *)PTR_malloc_00713ae0)(local_58);
      if (local_98 == 0) {
                    /* try { // try from 004e9bfe to 004e9c0a has its CatchHandler @ 004e9c39 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_58);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_98,local_60,local_58);
      local_a0 = (*(code *)PTR_malloc_00713ae0)(local_58);
      if (local_a0 == 0) {
                    /* try { // try from 004e9c0d to 004e9c19 has its CatchHandler @ 004e9c32 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_58);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_a0,local_60,local_58);
      lVar6 = (*(code *)PTR_malloc_00713ae0)(local_58);
      if (lVar6 == 0) {
                    /* try { // try from 004e9c1c to 004e9c28 has its CatchHandler @ 004e9c2b */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_58);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar6,local_60,local_58);
    }
    puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x17);
    if (puVar7 == (undefined8 *)0x0) {
                    /* try { // try from 004e9bb1 to 004e9bbf has its CatchHandler @ 004e9c5c */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0x17);
    }
    uVar8 = CONCAT44(s_127_0_0_1_localhost___1unlicense_0017101f._12_4_,
                     s_127_0_0_1_localhost___1unlicense_0017101f._8_4_);
    *puVar7 = CONCAT44(s_127_0_0_1_localhost___1unlicense_0017101f._4_4_,
                       s_127_0_0_1_localhost___1unlicense_0017101f._0_4_);
    puVar7[1] = uVar8;
    *(undefined8 *)((long)puVar7 + 0xf) = 0x313a3a2c74736f68;
    *puVar5 = "HTTP_PROXY";
    puVar5[1] = 10;
    puVar5[2] = local_58;
    puVar5[3] = local_78;
    puVar5[4] = local_58;
    puVar5[5] = "HTTPS_PROXY";
    puVar5[6] = 0xb;
    puVar5[7] = local_58;
    puVar5[8] = local_80;
    puVar5[9] = local_58;
    puVar5[10] = "ALL_PROXY";
    puVar5[0xb] = 9;
    puVar5[0xc] = local_58;
    puVar5[0xd] = local_88;
    puVar5[0xe] = local_58;
    puVar5[0xf] = "GRPC_PROXY";
    puVar5[0x10] = 10;
    puVar5[0x11] = local_58;
    puVar5[0x12] = local_90;
    puVar5[0x13] = local_58;
    puVar5[0x14] = "http_proxy";
    puVar5[0x15] = 10;
    puVar5[0x16] = local_58;
    puVar5[0x17] = local_98;
    puVar5[0x18] = local_58;
    puVar5[0x19] = "https_proxy";
    puVar5[0x1a] = 0xb;
    puVar5[0x1b] = local_58;
    puVar5[0x1c] = local_a0;
    puVar5[0x1d] = local_58;
    puVar5[0x1e] = "all_proxy";
    puVar5[0x1f] = 9;
    puVar5[0x20] = local_58;
    puVar5[0x21] = lVar6;
    puVar5[0x22] = local_58;
    puVar5[0x23] = "grpc_proxy";
    puVar5[0x24] = 10;
    puVar5[0x25] = local_68;
    puVar5[0x26] = local_60;
    puVar5[0x27] = local_58;
    puVar5[0x28] = "NO_PROXY";
    puVar5[0x29] = 8;
    puVar5[0x2a] = 0x17;
    puVar5[0x2b] = puVar7;
    puVar5[0x2c] = 0x17;
    puVar5[0x2d] = "no_proxy";
    puVar5[0x2e] = 8;
    puVar5[0x2f] = 0x17;
    puVar5[0x30] = local_70;
    puVar5[0x31] = 0x17;
    uVar8 = 10;
  }
  *param_1 = uVar8;
  param_1[1] = puVar5;
  param_1[2] = uVar8;
  return;
}

