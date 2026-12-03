// FUN_00649230

void FUN_00649230(long *param_1,long param_2)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long local_118;
  long lStack_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  long lStack_d0;
  long local_c8;
  long local_b8;
  long lStack_b0;
  long local_a8;
  long *local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  long local_80;
  long lStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  lVar4 = *(long *)(param_2 + 0x10);
  lVar8 = 1;
  lVar10 = 1;
  local_100 = param_2;
  local_98 = param_1;
  if (lVar4 != 0) {
    uVar5 = *(undefined8 *)(param_2 + 8);
    lVar10 = (*(code *)PTR_malloc_00713ae0)(lVar4);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar4);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar10,uVar5,lVar4);
  }
  lVar6 = *(long *)(local_100 + 0x28);
  local_f0 = lVar10;
  local_e0 = lVar4;
  if (lVar6 != 0) {
    uVar5 = *(undefined8 *)(local_100 + 0x20);
    lVar8 = (*(code *)PTR_malloc_00713ae0)(lVar6);
    if (lVar8 == 0) {
                    /* try { // try from 00649587 to 00649593 has its CatchHandler @ 006495c3 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar6);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar8,uVar5,lVar6);
  }
  lVar4 = *(long *)(local_100 + 0x40);
  local_f8 = lVar8;
  local_e8 = lVar6;
  if (lVar4 == 0) {
    local_118 = 0;
    lStack_110 = 8;
  }
  else {
    lVar10 = *(long *)(local_100 + 0x38);
    lVar8 = lVar4 * 0x60;
    lVar6 = (*(code *)PTR_malloc_00713ae0)(lVar8);
    if (lVar6 == 0) {
                    /* try { // try from 00649596 to 006495a2 has its CatchHandler @ 006495be */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,lVar8);
    }
    lVar7 = 0;
    lVar9 = 0;
    local_118 = lVar4;
    lStack_110 = lVar6;
    do {
      if (lVar8 == lVar7) break;
                    /* try { // try from 00649329 to 00649339 has its CatchHandler @ 00649605 */
      FUN_0062edc0(&local_90,lVar7 + lVar10);
      lVar9 = lVar9 + 1;
      puVar2 = (undefined8 *)(lVar6 + 0x50 + lVar7);
      *puVar2 = local_40;
      puVar2[1] = uStack_38;
      puVar2 = (undefined8 *)(lVar6 + 0x40 + lVar7);
      *puVar2 = local_50;
      puVar2[1] = uStack_48;
      puVar2 = (undefined8 *)(lVar6 + 0x30 + lVar7);
      *puVar2 = local_60;
      puVar2[1] = uStack_58;
      puVar2 = (undefined8 *)(lVar6 + 0x20 + lVar7);
      *puVar2 = local_70;
      puVar2[1] = uStack_68;
      plVar3 = (long *)(lVar6 + 0x10 + lVar7);
      *plVar3 = local_80;
      plVar3[1] = lStack_78;
      puVar1 = (undefined4 *)(lVar6 + lVar7);
      *puVar1 = local_90;
      puVar1[1] = uStack_8c;
      puVar1[2] = uStack_88;
      puVar1[3] = uStack_84;
      lVar7 = lVar7 + 0x60;
    } while (lVar4 != lVar9);
  }
  local_d8 = local_118;
  lStack_d0 = lStack_110;
  lVar10 = *(long *)(local_100 + 0x58);
  local_c8 = lVar4;
  if (lVar10 == 0) {
    local_118 = 0;
    lStack_110 = 8;
  }
  else {
    lVar4 = *(long *)(local_100 + 0x50);
    lVar6 = lVar10 * 0x58;
    lVar8 = (*(code *)PTR_malloc_00713ae0)(lVar6);
    if (lVar8 == 0) {
                    /* try { // try from 006495a5 to 006495b1 has its CatchHandler @ 006495b4 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,lVar6);
    }
    lVar9 = 0;
    lVar7 = 0;
    local_118 = lVar10;
    lStack_110 = lVar8;
    do {
      if (lVar6 == lVar9) break;
                    /* try { // try from 00649419 to 0064942b has its CatchHandler @ 006495e9 */
      FUN_00648520(&local_90,lVar4 + lVar9);
      lVar7 = lVar7 + 1;
      *(undefined8 *)(lVar8 + 0x50 + lVar9) = local_40;
      puVar2 = (undefined8 *)(lVar8 + 0x40 + lVar9);
      *puVar2 = local_50;
      puVar2[1] = uStack_48;
      puVar2 = (undefined8 *)(lVar8 + 0x30 + lVar9);
      *puVar2 = local_60;
      puVar2[1] = uStack_58;
      puVar2 = (undefined8 *)(lVar8 + 0x20 + lVar9);
      *puVar2 = local_70;
      puVar2[1] = uStack_68;
      plVar3 = (long *)(lVar8 + 0x10 + lVar9);
      *plVar3 = local_80;
      plVar3[1] = lStack_78;
      puVar1 = (undefined4 *)(lVar8 + lVar9);
      *puVar1 = local_90;
      puVar1[1] = uStack_8c;
      puVar1[2] = uStack_88;
      puVar1[3] = uStack_84;
      lVar9 = lVar9 + 0x58;
    } while (lVar10 != lVar7);
  }
  lVar4 = local_100;
  local_b8 = local_118;
  lStack_b0 = lStack_110;
  local_a8 = lVar10;
                    /* try { // try from 006494c2 to 006494c9 has its CatchHandler @ 006495d5 */
  FUN_00647d50(&local_118,*(undefined8 *)(local_100 + 0x68),*(undefined8 *)(local_100 + 0x70));
  lVar7 = local_e0;
  lVar6 = local_e8;
  lVar8 = local_f0;
  lVar10 = local_f8;
                    /* try { // try from 006494d8 to 006494f8 has its CatchHandler @ 006495c8 */
  FUN_00647d50(&local_90,*(undefined8 *)(lVar4 + 0x80),*(undefined8 *)(lVar4 + 0x88));
  *local_98 = lVar7;
  local_98[1] = lVar8;
  local_98[2] = lVar7;
  local_98[3] = lVar6;
  local_98[4] = lVar10;
  local_98[5] = lVar6;
  local_98[8] = local_c8;
  local_98[6] = local_d8;
  local_98[7] = lStack_d0;
  local_98[0xb] = local_a8;
  local_98[9] = local_b8;
  local_98[10] = lStack_b0;
  local_98[0xc] = local_118;
  local_98[0xd] = lStack_110;
  local_98[0xe] = local_108;
  local_98[0xf] = CONCAT44(uStack_8c,local_90);
  local_98[0x10] = CONCAT44(uStack_84,uStack_88);
  local_98[0x11] = local_80;
  return;
}

