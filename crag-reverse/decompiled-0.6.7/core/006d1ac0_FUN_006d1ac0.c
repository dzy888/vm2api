// FUN_006d1ac0

undefined1  [16] FUN_006d1ac0(void)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  char cVar4;
  ulong uVar5;
  undefined4 *puVar6;
  int *piVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  bool bVar11;
  undefined **local_68;
  undefined1 *local_60;
  int *local_58;
  undefined1 *local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  int local_34;
  
  puVar3 = PTR_getrandom_00714038;
  local_48 = 0;
  uStack_40 = 0;
  if (DAT_00715dc8 != '\0') {
    uVar9 = 0x10;
    puVar10 = &local_48;
    do {
      if (puVar3 == (undefined *)0x0) {
switchD_006d1bca_caseD_4:
        cVar4 = DAT_00715dc9;
        bVar11 = DAT_00715dc9 == '\0';
        local_34 = (uint)!bVar11 * 3 + 1;
        uVar5 = (*(code *)PTR_syscall_00713b00)(0x13e,puVar10,uVar9);
        if (uVar5 == 0xffffffffffffffff) {
          puVar6 = (undefined4 *)(*(code *)PTR___errno_location_00713b48)();
          local_38 = *puVar6;
          switch(local_38) {
          case 1:
          case 0x26:
            goto switchD_006d1b4f_caseD_1;
          default:
            goto switchD_006d1b4f_caseD_2;
          case 4:
            break;
          case 0xb:
            goto switchD_006d1b4f_caseD_b;
          case 0x16:
            if (cVar4 == '\0') goto LAB_006d1ce8;
            DAT_00715dc9 = '\0';
          }
          goto switchD_006d1bca_caseD_4;
        }
      }
      else {
        while( true ) {
          cVar4 = DAT_00715dc9;
          bVar11 = DAT_00715dc9 == '\0';
          local_34 = (uint)!bVar11 * 3 + 1;
          uVar5 = (*(code *)puVar3)(puVar10,uVar9);
          if (uVar5 != 0xffffffffffffffff) break;
          puVar6 = (undefined4 *)(*(code *)PTR___errno_location_00713b48)();
          local_38 = *puVar6;
          switch(local_38) {
          case 1:
          case 0x26:
            goto switchD_006d1b4f_caseD_1;
          default:
            goto switchD_006d1b4f_caseD_2;
          case 4:
            break;
          case 0xb:
            goto switchD_006d1b4f_caseD_b;
          case 0x16:
            if (cVar4 == '\0') goto LAB_006d1ce8;
            DAT_00715dc9 = '\0';
          }
        }
      }
      if (uVar9 < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(uVar5,uVar9,uVar9,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711468);
      }
      puVar10 = (undefined8 *)((long)puVar10 + uVar5);
      uVar9 = uVar9 - uVar5;
    } while (uVar9 != 0);
    goto LAB_006d1bf6;
  }
  puVar10 = &local_48;
  uVar9 = 0x10;
  goto LAB_006d1c2a;
switchD_006d1b4f_caseD_b:
  if (!bVar11) {
    local_38 = 0xb;
    goto switchD_006d1b4f_caseD_2;
  }
  goto LAB_006d1c2a;
LAB_006d1ce8:
  local_38 = 0x16;
switchD_006d1b4f_caseD_2:
  local_68 = (undefined **)&local_38;
  local_60 = &LAB_006d1db0;
  local_58 = &local_34;
  local_50 = &LAB_006d1e90;
                    /* WARNING: Subroutine does not return */
  FUN_00658950(&DAT_00165362,&local_68,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711450);
switchD_006d1b4f_caseD_1:
  DAT_00715dc8 = '\0';
LAB_006d1c2a:
  if (DAT_00715dcc != 0) {
    local_68 = (undefined **)FUN_006d2053();
    if (local_68 != (undefined **)0x0) {
LAB_006d1d53:
                    /* try { // try from 006d1d57 to 006d1d79 has its CatchHandler @ 006d1d7c */
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0(&DAT_0018d632,0x1e,&local_68,&PTR_LAB_00710c70,
                   &PTR_s__rustc_48a229ceaefd4985c50990b14_00711438);
    }
  }
  do {
    while (uVar5 = (*(code *)PTR_read_00713b40)(DAT_00715dd0,puVar10,uVar9),
          uVar5 != 0xffffffffffffffff) {
      if (uVar5 == 0) {
        local_68 = &PTR_s_failed_to_fill_whole_buffer_007108f8;
        goto LAB_006d1d53;
      }
      uVar8 = uVar9 - uVar5;
      if (uVar9 < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(uVar5,uVar9,uVar9,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710910);
      }
      puVar10 = (undefined8 *)((long)puVar10 + uVar5);
      uVar9 = uVar8;
      if (uVar8 == 0) goto LAB_006d1bf6;
    }
    piVar7 = (int *)(*(code *)PTR___errno_location_00713b48)();
    iVar1 = *piVar7;
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    cVar4 = (**(code **)(PTR_PTR_00715df0 + 0x10))(iVar1);
    if (cVar4 == '\0') {
      local_68 = (undefined **)((long)iVar1 << 0x20 | 2);
      goto LAB_006d1d53;
    }
  } while (uVar9 != 0);
LAB_006d1bf6:
  auVar2._8_8_ = uStack_40;
  auVar2._0_8_ = local_48;
  return auVar2;
}

