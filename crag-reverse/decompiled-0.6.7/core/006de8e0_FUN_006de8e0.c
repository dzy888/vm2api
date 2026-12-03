// FUN_006de8e0

void FUN_006de8e0(undefined8 *param_1)

{
  long lVar1;
  code *pcVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  long *plVar8;
  int *piVar9;
  long *plVar10;
  ulong uVar11;
  long *plVar12;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 local_60;
  long *local_58;
  undefined8 *local_50;
  long *local_48;
  ulong local_40;
  int *local_38;
  
  piVar9 = *(int **)*param_1;
  *(long *)*param_1 = 0;
  if (piVar9 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00711dd8);
  }
  local_70 = (long *)0xffffffffffffffff;
  iVar5 = (*(code *)PTR_socketpair_00713f18)(1,0x80801,0,&local_70);
  if (iVar5 < 0) {
    piVar9 = (int *)(*(code *)PTR___errno_location_00713b48)();
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_0070fca8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_0070fca8;
    }
    local_70 = (long *)((long)*piVar9 << 0x20 | 2);
                    /* try { // try from 006debb0 to 006debd3 has its CatchHandler @ 006dec0e */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("failed to create UnixStream",0x1b,&local_70,&PTR_LAB_00712150,
                 &PTR_s__work_vendor_tokio_1_54_1_src_si_00712fc8);
  }
  iVar5 = (int)local_70;
  if ((int)local_70 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c9a0(&DAT_00159480,8,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070fcc0);
  }
  iVar4 = local_70._4_4_;
  if (local_70._4_4_ == -1) {
                    /* try { // try from 006deb6d to 006deb84 has its CatchHandler @ 006dec43 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9a0(&DAT_00159480,8,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070fcc0);
  }
  iVar6 = (*(code *)PTR___libc_current_sigrtmax_00714058)();
  plVar12 = (long *)(long)iVar6;
  uVar11 = (long)plVar12 << 5;
  if (iVar6 < 0 || 0x7ffffffffffffff8 < uVar11) {
                    /* try { // try from 006de972 to 006de976 has its CatchHandler @ 006dec6f */
    FUN_006517d0();
LAB_006debed:
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  local_40 = uVar11;
  local_38 = piVar9;
  if (iVar6 == 0) {
    local_70 = (long *)0x0;
    local_68 = (undefined8 *)&DAT_00000008;
  }
  else {
    puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)();
    puVar3 = PTR_memset_00713b30;
    if (puVar7 == (undefined8 *)0x0) {
                    /* try { // try from 006debd6 to 006debec has its CatchHandler @ 006dec6f */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,local_40);
    }
    local_60 = 0;
    plVar10 = (long *)0x0;
    local_70 = plVar12;
    local_68 = puVar7;
    do {
      plVar8 = (long *)(*(code *)PTR_malloc_00713ae0)(0x158);
      if (plVar8 == (long *)0x0) {
                    /* try { // try from 006deb2d to 006deb43 has its CatchHandler @ 006dec56 */
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(8,0x158);
      }
      *plVar8 = 1;
      plVar8[1] = 1;
      (*(code *)puVar3)(plVar8 + 2,0,0x10d);
      plVar8[0x24] = 0;
      plVar8[0x25] = 0;
      plVar8[0x26] = 0;
      plVar8[0x27] = 1;
      plVar8[0x28] = 1;
      plVar8[0x29] = 0;
      *(undefined1 *)(plVar8 + 0x2a) = 0;
      LOCK();
      lVar1 = *plVar8;
      *plVar8 = *plVar8 + 1;
      UNLOCK();
      if (*plVar8 == 0 || SCARRY8(lVar1,1) != *plVar8 < 0) goto LAB_006debed;
      local_50 = (undefined8 *)0x0;
      local_58 = plVar8;
                    /* try { // try from 006dea5e to 006dea65 has its CatchHandler @ 006dec36 */
      FUN_006d9910(&local_58);
      *puVar7 = plVar8;
      *(undefined1 *)(puVar7 + 1) = 0;
      *(undefined4 *)(puVar7 + 3) = 3;
      plVar10 = (long *)((long)plVar10 + 1);
      puVar7 = puVar7 + 4;
    } while (plVar12 != plVar10);
  }
  uVar11 = local_40;
  local_58 = local_70;
  local_50 = local_68;
  if (plVar12 < local_70) {
    local_48 = plVar12;
    if (plVar12 == (long *)0x0) {
      (*(code *)PTR_free_00713af8)(local_68);
      puVar7 = (undefined8 *)&DAT_00000008;
    }
    else {
      puVar7 = (undefined8 *)(*(code *)PTR_realloc_00713ba0)(local_68,local_40);
      if (puVar7 == (undefined8 *)0x0) {
                    /* try { // try from 006deadf to 006deaeb has its CatchHandler @ 006debf8 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(8,uVar11);
      }
    }
  }
  else {
    puVar7 = local_68;
  }
  *local_38 = iVar4;
  local_38[1] = iVar5;
  *(undefined8 **)(local_38 + 2) = puVar7;
  *(long **)(local_38 + 4) = plVar12;
  return;
}

