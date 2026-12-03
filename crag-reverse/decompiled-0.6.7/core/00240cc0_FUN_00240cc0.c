// FUN_00240cc0

void FUN_00240cc0(long *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined *puVar4;
  long *plVar5;
  char *pcVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long *local_c8;
  char *local_c0;
  ulong local_b8;
  ulong local_b0;
  undefined1 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  long local_90;
  undefined1 *puStack_88;
  long local_80;
  undefined2 local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  long local_60;
  long *local_58;
  long local_50;
  int local_48 [2];
  undefined8 local_40;
  undefined8 local_38;
  
  puStack_88 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(0x80);
  local_68 = &local_c8;
  local_70 = &local_c8;
  if (puStack_88 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x80);
  }
  local_90 = 0x80;
  local_c8 = &local_90;
  local_c0 = "  ";
  local_b8 = 2;
  local_50 = *(long *)(param_2 + 0x48);
  local_b0 = 1;
  local_a8 = 0;
  *puStack_88 = 0x7b;
  local_78 = 0x100;
  uVar1 = *(undefined8 *)(param_2 + 8);
  uVar2 = *(undefined8 *)(param_2 + 0x10);
  puStack_88[1] = 10;
  *(undefined2 *)(puStack_88 + 2) = 0x2020;
  local_80 = 4;
                    /* try { // try from 00240d69 to 00240df2 has its CatchHandler @ 00241174 */
  FUN_00628a80(local_c8,"kernel_socket",0xd);
  plVar5 = local_c8;
  lVar9 = local_c8[2];
  if ((ulong)(*local_c8 - lVar9) < 2) {
    FUN_002ca600(local_c8,lVar9,2,1,1);
    lVar9 = plVar5[2];
  }
  *(undefined2 *)(plVar5[1] + lVar9) = 0x203a;
  plVar5[2] = lVar9 + 2;
  plVar5 = local_c8;
  FUN_0065a6a0(local_48,uVar1,uVar2);
  if (local_48[0] == 1) {
    lVar9 = FUN_003251e0("path contains invalid UTF-8 characters",0x26);
LAB_00241049:
    param_1[1] = lVar9;
    *param_1 = -1;
    if (local_90 != 0) {
      (*(code *)PTR_free_00713af8)(puStack_88);
    }
  }
  else {
    FUN_00628a80(plVar5,local_40,local_38);
    plVar5 = local_c8;
    local_a8 = 1;
    local_98 = *(undefined8 *)(param_2 + 0x20);
    local_a0 = *(undefined8 *)(param_2 + 0x28);
    lVar9 = local_c8[2];
    local_60 = param_2;
    local_58 = param_1;
    if ((ulong)(*local_c8 - lVar9) < 2) {
      FUN_002ca600(local_c8,lVar9,2,1,1);
      lVar9 = plVar5[2];
    }
    uVar7 = local_b8;
    pcVar6 = local_c0;
    *(undefined2 *)(plVar5[1] + lVar9) = 0xa2c;
    puVar4 = PTR_memcpy_00713ae8;
    lVar9 = lVar9 + 2;
    plVar5[2] = lVar9;
    uVar10 = local_b0;
    uVar3 = local_b8;
    if (local_b0 != 0) {
      while (uVar3 != 0) {
        if ((ulong)(*plVar5 - lVar9) < uVar7) {
                    /* try { // try from 00240e8a to 00240ea2 has its CatchHandler @ 00241172 */
          FUN_002ca600(plVar5,lVar9,uVar7,1,1);
          lVar9 = plVar5[2];
        }
        (*(code *)puVar4)(plVar5[1] + lVar9,pcVar6,uVar7);
        lVar9 = lVar9 + uVar7;
        plVar5[2] = lVar9;
        uVar10 = uVar10 - 1;
        uVar3 = uVar10;
      }
    }
                    /* try { // try from 00240ead to 00240eff has its CatchHandler @ 00241174 */
    FUN_00628a80(local_c8,"internal_token",0xe);
    lVar8 = local_60;
    plVar5 = local_c8;
    lVar9 = local_c8[2];
    if ((ulong)(*local_c8 - lVar9) < 2) {
      FUN_002ca600(local_c8,lVar9,2,1,1);
      lVar9 = plVar5[2];
    }
    *(undefined2 *)(plVar5[1] + lVar9) = 0x203a;
    plVar5[2] = lVar9 + 2;
    FUN_00628a80(local_c8,local_98,local_a0);
    plVar5 = local_c8;
    local_a8 = 1;
    local_98 = *(undefined8 *)(lVar8 + 0x38);
    local_a0 = *(undefined8 *)(lVar8 + 0x40);
    lVar9 = local_c8[2];
    if ((ulong)(*local_c8 - lVar9) < 2) {
      FUN_002ca600(local_c8,lVar9,2,1,1);
      lVar9 = plVar5[2];
    }
    uVar7 = local_b8;
    pcVar6 = local_c0;
    *(undefined2 *)(plVar5[1] + lVar9) = 0xa2c;
    puVar4 = PTR_memcpy_00713ae8;
    lVar9 = lVar9 + 2;
    plVar5[2] = lVar9;
    uVar10 = local_b0;
    uVar3 = local_b8;
    if (local_b0 != 0) {
      while (uVar3 != 0) {
        if ((ulong)(*plVar5 - lVar9) < uVar7) {
                    /* try { // try from 00240f9a to 00240fb2 has its CatchHandler @ 00241170 */
          FUN_002ca600(plVar5,lVar9,uVar7,1,1);
          lVar9 = plVar5[2];
        }
        (*(code *)puVar4)(plVar5[1] + lVar9,pcVar6,uVar7);
        lVar9 = lVar9 + uVar7;
        plVar5[2] = lVar9;
        uVar10 = uVar10 - 1;
        uVar3 = uVar10;
      }
    }
    local_78 = CONCAT11(2,(undefined1)local_78);
                    /* try { // try from 00240fc2 to 00241157 has its CatchHandler @ 00241174 */
    FUN_00628a80(local_c8,"server_name",0xb);
    param_1 = local_58;
    lVar8 = local_60;
    plVar5 = local_c8;
    lVar9 = local_c8[2];
    if ((ulong)(*local_c8 - lVar9) < 2) {
      FUN_002ca600(local_c8,lVar9,2,1,1);
      lVar9 = plVar5[2];
    }
    *(undefined2 *)(plVar5[1] + lVar9) = 0x203a;
    plVar5[2] = lVar9 + 2;
    FUN_00628a80(local_c8,local_98,local_a0);
    local_a8 = 1;
    if (local_50 == -1) {
LAB_00241081:
      FUN_00327890(local_68 + 1,*local_68);
    }
    else {
      lVar9 = FUN_003238a0(&local_78,"slot_id",7,lVar8 + 0x48);
      if (lVar9 != 0) goto LAB_00241049;
      if (((local_78 & 1) == 0) && (local_78._1_1_ != '\0')) {
        local_68 = local_70;
        goto LAB_00241081;
      }
    }
    param_1[2] = local_80;
    *param_1 = local_90;
    param_1[1] = (long)puStack_88;
  }
  return;
}

