// FUN_00525e10

void FUN_00525e10(undefined8 *param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long in_FS_OFFSET;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  undefined8 *local_b0;
  long local_a8;
  long local_a0;
  undefined8 local_98;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 local_68 [16];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined8 uStack_38;
  
  local_b0 = param_1;
  if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
    local_68 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
  }
  else {
    local_68 = FUN_006d1ac0();
    *(long *)(in_FS_OFFSET + -0x10) = local_68._8_8_;
    *(undefined1 *)(in_FS_OFFSET + -8) = 1;
  }
  *(long *)(in_FS_OFFSET + -0x18) = local_68._0_8_ + 1;
  FUN_0022dee0(&local_50,0x30,param_3 * 2);
  local_78 = local_40;
  uStack_70 = uStack_38;
  local_88 = local_50;
  uStack_84 = uStack_4c;
  uStack_80 = uStack_48;
  uStack_7c = uStack_44;
  if (param_3 != 0) {
    local_a8 = param_3 * 0xd8;
    lVar5 = 0;
    do {
      lVar3 = *(long *)(param_2 + 0x40 + lVar5);
      lVar4 = 1;
      lVar6 = 1;
      if (lVar3 != 0) {
        uVar1 = *(undefined8 *)(param_2 + 0x38 + lVar5);
        lVar6 = (*(code *)PTR_malloc_00713ae0)(lVar3);
        if (lVar6 == 0) goto LAB_005260c3;
        (*(code *)PTR_memcpy_00713ae8)(lVar6,uVar1,lVar3);
      }
      lVar2 = *(long *)(param_2 + 0x10 + lVar5);
      local_e0 = lVar3;
      local_d8 = lVar6;
      local_d0 = lVar3;
      if (lVar2 != 0) {
        uVar1 = *(undefined8 *)(param_2 + 8 + lVar5);
        lVar4 = (*(code *)PTR_malloc_00713ae0)(lVar2);
        if (lVar4 == 0) {
                    /* try { // try from 005260d2 to 005260de has its CatchHandler @ 005260f2 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar2);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar4,uVar1,lVar2);
      }
                    /* try { // try from 00525f66 to 00525f7e has its CatchHandler @ 00526117 */
      local_c8 = lVar2;
      local_c0 = lVar4;
      local_b8 = lVar2;
      FUN_004c9180(&local_a0,&local_88,&local_e0,&local_c8);
      if (0 < local_a0) {
        (*(code *)PTR_free_00713af8)(local_98);
      }
      lVar3 = *(long *)(param_2 + 0x28 + lVar5);
      lVar4 = 1;
      lVar6 = 1;
      if (lVar3 != 0) {
        uVar1 = *(undefined8 *)(param_2 + 0x20 + lVar5);
        lVar6 = (*(code *)PTR_malloc_00713ae0)(lVar3);
        if (lVar6 == 0) {
LAB_005260c3:
                    /* try { // try from 005260c3 to 005260cf has its CatchHandler @ 0052612c */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar3);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar6,uVar1,lVar3);
      }
      lVar2 = *(long *)(param_2 + 0x10 + lVar5);
      local_e0 = lVar3;
      local_d8 = lVar6;
      local_d0 = lVar3;
      if (lVar2 != 0) {
        uVar1 = *(undefined8 *)(param_2 + 8 + lVar5);
        lVar4 = (*(code *)PTR_malloc_00713ae0)(lVar2);
        if (lVar4 == 0) {
                    /* try { // try from 005260e1 to 005260ed has its CatchHandler @ 005260f0 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar2);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar4,uVar1,lVar2);
      }
                    /* try { // try from 00526026 to 0052603e has its CatchHandler @ 00526115 */
      local_c8 = lVar2;
      local_c0 = lVar4;
      local_b8 = lVar2;
      FUN_004c9180(&local_a0,&local_88,&local_e0,&local_c8);
      if (0 < local_a0) {
        (*(code *)PTR_free_00713af8)(local_98);
      }
      lVar5 = lVar5 + 0xd8;
    } while (local_a8 != lVar5);
  }
  *(undefined1 (*) [16])(local_b0 + 4) = local_68;
  local_b0[2] = local_78;
  local_b0[3] = uStack_70;
  *local_b0 = CONCAT44(uStack_84,local_88);
  local_b0[1] = CONCAT44(uStack_7c,uStack_80);
  return;
}

