// FUN_006c1ed0

void FUN_006c1ed0(ulong *param_1,undefined8 param_2,ulong param_3,char *param_4,ulong param_5)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  ulong local_48;
  ulong uStack_40;
  ulong local_38;
  
  if (param_3 == 0) {
    uStack_40 = 1;
    local_38 = 0;
    bVar3 = false;
    if (param_5 != 0) goto LAB_006c1f5b;
LAB_006c1f76:
    local_48 = local_38;
    if (bVar3) {
                    /* try { // try from 006c1f7a to 006c1f95 has its CatchHandler @ 006c2026 */
      FUN_00694c10(&local_48,param_3,1,1,1);
      *(undefined1 *)(uStack_40 + local_38) = 0x2f;
      param_3 = local_38 + 1;
      uVar1 = local_48;
      local_38 = param_3;
    }
    else {
      uVar1 = param_3;
    }
    uVar2 = param_3;
    if (uVar1 - param_3 < param_5) {
LAB_006c1ff5:
                    /* try { // try from 006c1ff5 to 006c200e has its CatchHandler @ 006c2026 */
      FUN_00694c10(&local_48,uVar2,param_5,1,1);
      uVar2 = local_38;
    }
    else if (param_5 == 0) goto LAB_006c1fd4;
  }
  else {
    uVar1 = (*(code *)PTR_malloc_00713ae0)(param_3);
    if (uVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_3);
    }
    (*(code *)PTR_memcpy_00713ae8)(uVar1,param_2,param_3);
    bVar3 = *(char *)((uVar1 - 1) + param_3) != '/';
    uStack_40 = uVar1;
    local_38 = param_3;
    if (param_5 == 0) goto LAB_006c1f76;
LAB_006c1f5b:
    local_48 = local_38;
    if (*param_4 != '/') goto LAB_006c1f76;
    local_38 = 0;
    uVar2 = 0;
    if (param_3 < param_5) goto LAB_006c1ff5;
  }
  (*(code *)PTR_memcpy_00713ae8)(uStack_40 + uVar2,param_4,param_5);
LAB_006c1fd4:
  param_1[2] = uVar2 + param_5;
  *param_1 = local_48;
  param_1[1] = uStack_40;
  return;
}

