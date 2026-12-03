// FUN_0054b600

void FUN_0054b600(undefined1 *param_1,long param_2)

{
  undefined4 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  long local_108;
  undefined8 *puStack_100;
  long local_f8;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  long local_c8;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  long local_98;
  long local_90;
  undefined8 *puStack_88;
  long local_80;
  undefined8 local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 *local_38;
  
  FUN_004f3a20(&local_e8,*(long *)(param_2 + 0x180) + 0x10);
  local_a8 = local_e8;
  uStack_a4 = uStack_e4;
  local_b8 = CONCAT44(uStack_dc,uStack_e0);
  uStack_a0 = local_b8 + CONCAT44(uStack_d4,local_d8) * 8;
                    /* try { // try from 0054b658 to 0054b669 has its CatchHandler @ 0054b95c */
  uStack_b0 = local_b8;
  local_98 = param_2;
  FUN_00627d00(&local_78,&local_b8);
  if ((char)local_78 == -1) {
    local_108 = 0;
    puStack_100 = (undefined8 *)&DAT_00000008;
    local_f8 = 0;
    FUN_00251690(&local_b8);
  }
  else {
    local_38 = param_1;
    puVar3 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x80);
    if (puVar3 == (undefined8 *)0x0) {
                    /* try { // try from 0054b92a to 0054b938 has its CatchHandler @ 0054b940 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,0x80);
    }
    puVar3[2] = local_68;
    puVar3[3] = uStack_60;
    *puVar3 = local_78;
    puVar3[1] = CONCAT44(uStack_6c,uStack_70);
    local_90 = 4;
    local_80 = 1;
    local_c8 = local_98;
    local_d8 = local_a8;
    uStack_d4 = uStack_a4;
    uStack_d0 = (undefined4)uStack_a0;
    uStack_cc = uStack_a0._4_4_;
    local_e8 = (undefined4)local_b8;
    uStack_e4 = local_b8._4_4_;
    uStack_e0 = (undefined4)uStack_b0;
    uStack_dc = uStack_b0._4_4_;
    lVar4 = 0x20;
    puStack_88 = puVar3;
    while( true ) {
                    /* try { // try from 0054b73a to 0054b744 has its CatchHandler @ 0054b988 */
      lVar2 = local_80;
      FUN_00627d00(&local_58,&local_e8);
      if ((char)local_58 == -1) break;
      if (lVar2 == local_90) {
                    /* try { // try from 0054b756 to 0054b770 has its CatchHandler @ 0054b976 */
        FUN_002ca600(&local_90,lVar2,1,8,0x20);
        puVar3 = puStack_88;
      }
      puVar1 = (undefined4 *)((long)puVar3 + lVar4 + 0x10);
      *puVar1 = (undefined4)local_48;
      puVar1[1] = local_48._4_4_;
      puVar1[2] = uStack_40;
      puVar1[3] = uStack_3c;
      puVar1 = (undefined4 *)((long)puVar3 + lVar4);
      *puVar1 = (undefined4)local_58;
      puVar1[1] = local_58._4_4_;
      puVar1[2] = (undefined4)uStack_50;
      puVar1[3] = uStack_50._4_4_;
      local_80 = lVar2 + 1;
      lVar4 = lVar4 + 0x20;
    }
                    /* try { // try from 0054b77b to 0054b784 has its CatchHandler @ 0054b93b */
    FUN_00251690(&local_e8);
    local_108 = local_90;
    puStack_100 = puStack_88;
    local_f8 = local_80;
    param_1 = local_38;
  }
  local_78 = 0;
  local_68 = 0;
  uStack_50 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(8);
  if (uStack_50 == (undefined8 *)0x0) {
                    /* try { // try from 0054b919 to 0054b927 has its CatchHandler @ 0054b96e */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,8);
  }
  *uStack_50 = 0x73746e756f636361;
  local_58 = 8;
  local_48 = 8;
                    /* try { // try from 0054b825 to 0054b831 has its CatchHandler @ 0054b954 */
  FUN_0032c370(&local_e8,&local_108);
  if ((char)local_e8 == -1) {
    local_b8 = CONCAT44(uStack_dc,uStack_e0);
                    /* try { // try from 0054b8f3 to 0054b916 has its CatchHandler @ 0054b9e3 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_b8,&PTR_FUN_0070a488,
                 &PTR_s_src_pool_rs_0070c460);
  }
  _local_a8 = CONCAT44(uStack_d4,local_d8);
  uStack_a0 = CONCAT44(uStack_cc,uStack_d0);
  local_b8 = CONCAT44(uStack_e4,local_e8);
  uStack_b0 = CONCAT44(uStack_dc,uStack_e0);
                    /* try { // try from 0054b851 to 0054b86f has its CatchHandler @ 0054b952 */
  FUN_00553560(&local_e8,&local_78,&local_58,&local_b8);
  if ((char)local_e8 != -1) {
                    /* try { // try from 0054b877 to 0054b880 has its CatchHandler @ 0054b96e */
    FUN_00281130(&local_e8);
  }
  puVar3 = puStack_100;
  *(undefined8 *)(param_1 + 0x18) = local_68;
  *(undefined4 *)(param_1 + 8) = (undefined4)local_78;
  *(undefined4 *)(param_1 + 0xc) = local_78._4_4_;
  *(undefined4 *)(param_1 + 0x10) = uStack_70;
  *(undefined4 *)(param_1 + 0x14) = uStack_6c;
  *param_1 = 5;
  puVar5 = puStack_100;
  for (lVar4 = local_f8 + 1; lVar4 != 1; lVar4 = lVar4 + -1) {
                    /* try { // try from 0054b8bd to 0054b8c1 has its CatchHandler @ 0054b9ab */
    FUN_00281130(puVar5);
    puVar5 = puVar5 + 4;
  }
  if (local_108 != 0) {
    (*(code *)PTR_free_00713af8)(puVar3);
  }
  return;
}

