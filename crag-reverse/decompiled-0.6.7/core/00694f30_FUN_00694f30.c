// FUN_00694f30

void FUN_00694f30(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  ulong uVar6;
  long lVar7;
  long in_FS_OFFSET;
  undefined1 local_2c0 [512];
  undefined1 *local_c0;
  undefined8 local_b8;
  ulong local_b0;
  char *local_a8;
  long local_a0;
  char **local_98;
  undefined1 *local_90;
  long *local_88;
  code *local_80;
  undefined8 local_78;
  undefined1 *local_70;
  undefined8 local_68;
  undefined1 *local_60;
  undefined1 **local_58;
  ulong local_50;
  long local_48;
  undefined8 local_40;
  long local_38;
  
  if (param_2 == (long *)0x0) {
    lVar7 = 0;
    if (DAT_00715ea8 == 0) {
LAB_00694f9b:
      pcVar5 = (char *)0x0;
      goto LAB_00694f9d;
    }
    lVar7 = *(long *)(in_FS_OFFSET + -0x40);
  }
  else {
    lVar7 = *param_2;
    pcVar5 = *(char **)(lVar7 + 0x18);
    if (pcVar5 != (char *)0x0) {
      lVar7 = *(long *)(lVar7 + 0x20) + -1;
      goto LAB_00694f9d;
    }
    if (DAT_00715ea8 == 0) goto LAB_00694f9b;
    lVar7 = *(long *)(lVar7 + 0x10);
  }
  pcVar5 = (char *)0x0;
  if (DAT_00715ea8 == lVar7) {
    pcVar5 = "main";
  }
  lVar7 = 4;
LAB_00694f9d:
  uVar1 = *param_1;
  uVar2 = param_1[1];
  local_40 = param_1[2];
  local_a8 = "<unnamed>";
  if (pcVar5 != (char *)0x0) {
    local_a8 = pcVar5;
  }
  local_38 = param_1[3];
  local_a0 = 9;
  if (pcVar5 != (char *)0x0) {
    local_a0 = lVar7;
  }
  if (PTR_gettid_00713e18 == (undefined *)0x0) {
    iVar4 = (*(code *)PTR_syscall_00713b00)(0xba);
  }
  else {
    iVar4 = (*(code *)PTR_gettid_00713e18)();
  }
  local_48 = (long)iVar4;
  (*(code *)PTR_memset_00713b30)(local_2c0,0,0x200);
  local_b8 = 0x200;
  local_b0 = 0;
  local_98 = &local_a8;
  local_90 = &LAB_00658900;
  local_88 = &local_48;
  local_80 = FUN_00660b60;
  local_70 = &LAB_00694850;
  local_60 = &LAB_00658900;
  local_58 = &local_c0;
  local_50 = 0;
                    /* try { // try from 0069508b to 006950a8 has its CatchHandler @ 006951c9 */
  local_c0 = local_2c0;
  local_78 = uVar1;
  local_68 = uVar2;
  cVar3 = FUN_00658980(&local_58,&PTR_LAB_00710838,&DAT_001622b2,&local_98);
  if (cVar3 == '\0') {
    if (((local_50 != 0) && (1 < ((uint)local_50 & 3) - 2)) && ((local_50 & 3) != 0)) {
      (**(code **)(local_50 + 0x17))(local_50 - 1);
    }
    if (0x200 < local_b0) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(0,local_b0,0x200,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710ac8);
    }
    uVar6 = (**(code **)(local_38 + 0x38))(local_40,local_2c0);
  }
  else {
    if (local_50 == 0) {
                    /* try { // try from 006951af to 006951c6 has its CatchHandler @ 006951c9 */
                    /* WARNING: Subroutine does not return */
      FUN_00658950("a formatting trait implementation returned an error when the underlying stream did not"
                   ,0xad,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710820);
    }
    if ((1 < ((uint)local_50 & 3) - 2) && ((local_50 & 3) != 0)) {
      (**(code **)(local_50 + 0x17))(local_50 - 1);
    }
    local_98 = &local_a8;
    local_90 = &LAB_00658900;
    local_88 = &local_48;
    local_80 = FUN_00660b60;
    local_70 = &LAB_00694850;
    local_60 = &LAB_00658900;
    local_78 = uVar1;
    local_68 = uVar2;
    uVar6 = (**(code **)(local_38 + 0x48))(local_40,&DAT_001622b2,&local_98);
  }
  if (((uVar6 != 0) && (1 < ((uint)uVar6 & 3) - 2)) && ((uVar6 & 3) != 0)) {
    (**(code **)(uVar6 + 0x17))(uVar6 - 1);
  }
  return;
}

