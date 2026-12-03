// FUN_00695260

undefined8 FUN_00695260(char *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  int *piVar6;
  char *pcVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char *pcVar11;
  undefined8 *local_e0;
  char **local_d8;
  undefined **local_d0;
  undefined8 local_c8;
  char local_c0;
  char **local_b8;
  undefined *local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 *local_98;
  char *local_90;
  undefined8 *local_88;
  char *local_80;
  undefined8 **local_78;
  char *local_70;
  undefined8 *local_68;
  char *local_60;
  char *local_58;
  undefined8 *local_50;
  char *local_48;
  char local_40;
  char local_35;
  char local_34;
  char local_33;
  char local_32;
  char local_31;
  
  local_33 = *param_1;
  local_98 = param_2;
  local_31 = local_33;
  local_88 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x200);
  pcVar7 = PTR_getcwd_00713e20;
  if (local_88 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x200);
  }
  local_90 = &DAT_00000200;
  local_80 = (char *)0x0;
  while( true ) {
    puVar8 = local_88;
    pcVar11 = local_90;
    lVar5 = (*(code *)pcVar7)(local_88,local_90);
    if (lVar5 != 0) break;
    piVar6 = (int *)(*(code *)PTR___errno_location_00713b48)();
    iVar1 = *piVar6;
    if (iVar1 != 0x22) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      if (pcVar11 != (char *)0x0) {
        (*(code *)PTR_free_00713af8)(puVar8);
      }
      puVar8 = (undefined8 *)((long)iVar1 << 0x20 | 2);
      goto LAB_00695358;
    }
                    /* try { // try from 00695301 to 0069531f has its CatchHandler @ 0069555a */
    PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    local_80 = pcVar11;
    FUN_00694c10(&local_90,pcVar11,1,1,1);
  }
  pcVar7 = (char *)(*(code *)PTR_strlen_00713b98)(puVar8);
  cVar4 = local_31;
  if (pcVar7 < pcVar11) {
    if (pcVar7 == (char *)0x0) {
      (*(code *)PTR_free_00713af8)(puVar8);
      puVar8 = (undefined8 *)0x1;
      pcVar11 = (char *)0x0;
    }
    else {
      puVar8 = (undefined8 *)(*(code *)PTR_realloc_00713ba0)(puVar8,pcVar7);
      pcVar11 = pcVar7;
      if (puVar8 == (undefined8 *)0x0) {
                    /* try { // try from 006953a9 to 006953b5 has its CatchHandler @ 00695545 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,pcVar7);
      }
    }
  }
  else if (pcVar11 == (char *)0xffffffffffffffff) {
LAB_00695358:
    cVar4 = local_31;
    pcVar11 = (char *)0xffffffffffffffff;
    if ((1 < ((uint)puVar8 & 3) - 2) && (((ulong)puVar8 & 3) != 0)) {
      (**(code **)((long)puVar8 + 0x17))((long)puVar8 - 1);
    }
  }
  puVar2 = local_98;
                    /* try { // try from 006953f7 to 00695521 has its CatchHandler @ 0069554a */
  local_58 = pcVar11;
  local_50 = puVar8;
  local_48 = pcVar7;
  local_40 = cVar4;
  cVar3 = (**(code **)(local_98[1] + 0x18))(*local_98,&DAT_0018d4c4,0x11);
  if (cVar3 == '\0') {
    local_e0 = puVar2;
    local_c8 = 0;
    local_d8 = &local_58;
    local_d0 = &PTR_LAB_00711340;
    local_a0 = 0;
    local_32 = '\0';
    local_a8 = 0;
    local_34 = '\x01';
    local_90 = &local_33;
    local_88 = &local_a0;
    local_80 = &local_32;
    local_78 = &local_e0;
    local_70 = &local_35;
    local_68 = &local_a8;
    local_60 = &local_34;
    local_b8 = &local_90;
    local_b0 = &DAT_00711368;
    local_c0 = cVar4;
    local_35 = cVar4;
    (*(code *)PTR__Unwind_Backtrace_00713e28)(&LAB_00695580,&local_b8);
    if ((local_32 == '\0') &&
       ((cVar4 != '\0' ||
        (cVar4 = (**(code **)(puVar2[1] + 0x18))(*puVar2,&DAT_0018d4d5,0x58), cVar4 == '\0')))) {
      uVar10 = 0;
      uVar9 = 0;
      pcVar11 = local_58;
      goto joined_r0x006954e7;
    }
    pcVar11 = local_58;
  }
  uVar10 = 1;
  uVar9 = 1;
joined_r0x006954e7:
  if (0 < (long)pcVar11) {
    (*(code *)PTR_free_00713af8)(local_50);
    uVar9 = uVar10;
  }
  return uVar9;
}

