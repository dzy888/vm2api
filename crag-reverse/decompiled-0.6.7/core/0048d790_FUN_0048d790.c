// FUN_0048d790

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048d790(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  undefined8 uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  int local_e8;
  undefined4 local_e4;
  undefined8 local_e0;
  long local_d8;
  undefined8 uStack_d0;
  long local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  long local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  uVar4 = (ulong)uStack_d0 >> 0x28;
  uStack_d0._0_4_ = (uint)CONCAT12(param_4,1);
  uStack_d0._0_5_ = CONCAT14(param_4,(uint)uStack_d0);
  uStack_d0 = (undefined4 *)(CONCAT35((int3)uVar4,(undefined5)uStack_d0) & 0xffff00ffffffffff);
  local_d8 = 0x18000020800;
  FUN_006cd150(&local_e8,&local_d8,param_2,param_3);
  if (local_e8 == 1) {
    *(undefined8 *)(param_1 + 2) = local_e0;
    *param_1 = 1;
    return;
  }
  FUN_006b81c0(&local_d8,local_e4,"",0x1000);
  if (local_d8 == -1) {
    local_58 = 0;
    uStack_50 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_98 = 0;
    uStack_90 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    local_c8 = 0;
    uStack_c0 = 0;
    local_d8 = 0;
    uStack_d0 = (undefined4 *)0x0;
    iVar8 = (*(code *)PTR_fstat64_00713bb8)(local_e4,&local_d8);
    if (iVar8 == -1) {
      piVar11 = (int *)(*(code *)PTR___errno_location_00713b48)();
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      }
      puVar10 = (undefined4 *)((long)*piVar11 << 0x20 | 2);
      goto LAB_0048d977;
    }
    uVar2 = (uint)uStack_c0;
    iVar8 = uStack_c0._4_4_;
    lVar3 = local_c8;
  }
  else {
    if ((int)local_d8 == 2) {
      puVar10 = uStack_d0;
      goto LAB_0048d977;
    }
    uVar2 = (uint)uStack_a0;
    iVar8 = uStack_a0._4_4_;
    lVar3 = local_a8;
  }
  if (((((uVar2 & 0xf000) == 0x8000) &&
       (iVar9 = (*(code *)PTR_geteuid_00713be8)(), (uVar2 & 0xfff) == 0x180)) && (lVar3 == 1)) &&
     (iVar8 == iVar9)) {
    param_1[1] = local_e4;
    *param_1 = 0;
    return;
  }
  puVar10 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x3a);
  uVar1 = _UNK_0016fd43;
  if (puVar10 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x3a);
  }
  *(ulong *)((long)puVar10 + 0x2a) = CONCAT26(_UNK_0016fd41,_DAT_0016fd3b);
  *(undefined8 *)((long)puVar10 + 0x32) = uVar1;
  uVar1 = CONCAT62(_DAT_0016fd3b,_UNK_0016fd39);
  *(undefined8 *)(puVar10 + 8) = _DAT_0016fd31;
  *(undefined8 *)(puVar10 + 10) = uVar1;
  uVar1 = _UNK_0016fd29;
  *(undefined8 *)(puVar10 + 4) = _DAT_0016fd21;
  *(undefined8 *)(puVar10 + 6) = uVar1;
  uVar7 = _UNK_0016fd1d;
  uVar6 = _UNK_0016fd19;
  uVar5 = _UNK_0016fd15;
  *puVar10 = _DAT_0016fd11;
  puVar10[1] = uVar5;
  puVar10[2] = uVar6;
  puVar10[3] = uVar7;
  local_d8 = 0x3a;
  local_c8 = 0x3a;
                    /* try { // try from 0048d942 to 0048d9b0 has its CatchHandler @ 0048d9b3 */
  uStack_d0 = puVar10;
  puVar10 = (undefined4 *)FUN_006d4f60(0x15,&local_d8);
LAB_0048d977:
  *(undefined4 **)(param_1 + 2) = puVar10;
  *param_1 = 1;
  (*(code *)PTR_close_00713b10)(local_e4);
  return;
}

