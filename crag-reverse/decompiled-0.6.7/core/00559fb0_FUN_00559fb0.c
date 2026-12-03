// FUN_00559fb0

void FUN_00559fb0(long *param_1,undefined1 param_2,undefined8 param_3,undefined8 param_4,
                 char param_5)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined1 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 local_89;
  long local_88;
  undefined8 *puStack_80;
  long local_78;
  undefined1 *local_70;
  undefined1 *local_68;
  undefined1 *local_60;
  long *local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  
  local_89 = param_2;
  puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x30);
  if (puVar6 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x30);
  }
  local_50 = param_3;
  puVar7 = (undefined2 *)(*(code *)PTR_malloc_00713ae0)(3);
  if (puVar7 == (undefined2 *)0x0) {
                    /* try { // try from 0055a299 to 0055a2a7 has its CatchHandler @ 0055a307 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,3);
  }
  *(undefined1 *)(puVar7 + 1) = 0x70;
  *puVar7 = 0x6361;
  local_58 = param_1;
  puVar8 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
  if (puVar8 == (undefined4 *)0x0) {
                    /* try { // try from 0055a2aa to 0055a2b8 has its CatchHandler @ 0055a2f6 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,7);
  }
  *(undefined4 *)((long)puVar8 + 3) = 0x6f696474;
  *puVar8 = 0x74732d2d;
  *puVar6 = 3;
  puVar6[1] = puVar7;
  puVar6[2] = 3;
  puVar6[3] = 7;
  puVar6[4] = puVar8;
  puVar6[5] = 7;
  local_88 = 2;
  local_78 = 2;
  lVar11 = 2;
  puStack_80 = puVar6;
  if (param_5 == '\0') {
    pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(0x13);
    uVar4 = s___disable_telemetry_0017250f._12_4_;
    uVar3 = s___disable_telemetry_0017250f._8_4_;
    uVar2 = s___disable_telemetry_0017250f._4_4_;
    puVar14 = (undefined1 *)0x13;
    if (pcVar9 != (char *)0x0) {
      *(undefined4 *)pcVar9 = s___disable_telemetry_0017250f._0_4_;
      *(undefined4 *)(pcVar9 + 4) = uVar2;
      *(undefined4 *)(pcVar9 + 8) = uVar3;
      *(undefined4 *)(pcVar9 + 0xc) = uVar4;
      pcVar9[0xf] = 'e';
      pcVar9[0x10] = 't';
      pcVar9[0x11] = 'r';
      pcVar9[0x12] = 'y';
                    /* try { // try from 0055a0ad to 0055a0b6 has its CatchHandler @ 0055a2e8 */
      FUN_006b2570(&local_88);
      puStack_80[6] = 0x13;
      puStack_80[7] = pcVar9;
      puStack_80[8] = 0x13;
      local_78 = 3;
      lVar11 = 3;
      goto LAB_0055a0e1;
    }
  }
  else {
LAB_0055a0e1:
    puVar6 = puStack_80;
    local_70 = &local_89;
    local_68 = &LAB_00660c20;
                    /* try { // try from 0055a0f7 to 0055a10c has its CatchHandler @ 0055a30f */
    FUN_00651c70(&local_48,&DAT_001667ce,&local_70);
    if (lVar11 == local_88) {
                    /* try { // try from 0055a114 to 0055a11d has its CatchHandler @ 0055a2d0 */
      FUN_006b2570(&local_88);
      puVar6 = puStack_80;
    }
    puVar6[lVar11 * 3 + 2] = local_38;
    puVar6 = puVar6 + lVar11 * 3;
    *(undefined4 *)puVar6 = local_48;
    *(undefined4 *)((long)puVar6 + 4) = uStack_44;
    *(undefined4 *)(puVar6 + 1) = uStack_40;
    *(undefined4 *)((long)puVar6 + 0xc) = uStack_3c;
    lVar1 = lVar11 + 1;
    local_78 = lVar1;
    puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xe);
    puVar14 = &DAT_0000000e;
    if (puVar6 != (undefined8 *)0x0) {
      *(undefined8 *)((long)puVar6 + 6) = 0x656c69665f676f6c;
      *puVar6 = 0x6f6c5f696c632d2d;
      if (lVar1 == local_88) {
                    /* try { // try from 0055a184 to 0055a18d has its CatchHandler @ 0055a2ce */
        FUN_006b2570(&local_88);
      }
      puVar12 = puStack_80;
      puStack_80[lVar1 * 3] = 0xe;
      puStack_80[lVar1 * 3 + 1] = puVar6;
      puStack_80[lVar1 * 3 + 2] = 0xe;
      lVar1 = lVar11 + 2;
                    /* try { // try from 0055a1b7 to 0055a1c8 has its CatchHandler @ 0055a30f */
      local_78 = lVar1;
      FUN_006517f0(&local_70,local_50,param_4);
      puVar5 = local_68;
      puVar14 = local_70;
      puVar10 = local_68;
      puVar15 = local_60;
      if (local_70 != (undefined1 *)0xffffffffffffffff) goto LAB_0055a1de;
      puVar14 = local_60;
      if ((long)local_60 < 0) {
        uVar13 = 0;
        goto LAB_0055a23e;
      }
      if (local_60 == (undefined1 *)0x0) {
        puVar10 = (undefined1 *)0x1;
        puVar14 = (undefined1 *)0x0;
        puVar15 = (undefined1 *)0x0;
LAB_0055a1de:
        if (lVar1 == local_88) {
                    /* try { // try from 0055a1e5 to 0055a1ee has its CatchHandler @ 0055a2bb */
          FUN_006b2570(&local_88);
          puVar12 = puStack_80;
        }
        puVar12[lVar1 * 3] = puVar14;
        puVar12[lVar1 * 3 + 1] = puVar10;
        puVar12[lVar1 * 3 + 2] = puVar15;
        local_58[2] = lVar11 + 3;
        *local_58 = local_88;
        local_58[1] = (long)puStack_80;
        return;
      }
      puVar10 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(local_60);
      if (puVar10 != (undefined1 *)0x0) {
        (*(code *)PTR_memcpy_00713ae8)(puVar10,puVar5,local_60);
        goto LAB_0055a1de;
      }
    }
  }
  uVar13 = 1;
LAB_0055a23e:
                    /* try { // try from 0055a23e to 0055a245 has its CatchHandler @ 0055a30f */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(uVar13,puVar14);
}

