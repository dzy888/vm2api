// FUN_006cc460

void FUN_006cc460(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  undefined4 uVar5;
  ulong uVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 *local_b8;
  undefined8 uStack_b0;
  undefined8 *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 *local_88;
  undefined1 *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  ulong local_58;
  undefined8 local_48;
  ulong local_40;
  undefined1 local_31;
  
  uVar5 = (*(code *)PTR_getpid_00713c38)();
  uVar6 = (*(code *)PTR_syscall_00713b00)(0x1b2,uVar5,0);
  puVar3 = PTR_sendmsg_00713cc8;
  puVar2 = PTR___errno_location_00713b48;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_78 = 1;
  local_70 = 0;
  local_a8 = (undefined8 *)0x0;
  uStack_a0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_98 = 0;
  local_b8 = &local_78;
  uStack_b0 = 1;
  if (-1 < (long)uVar6) {
    uStack_a0 = 0x18;
    local_a8 = &local_68;
    uStack_60 = 0x100000001;
    local_68 = 0x14;
    local_58 = uVar6 & 0xffffffff;
  }
  do {
    local_40 = (*(code *)puVar3)(param_1,&local_c8,0x80);
    if (local_40 != 0xffffffffffffffff) {
      if (local_40 == 0) {
        return;
      }
      local_48 = 0;
      goto LAB_006cc5a0;
    }
    piVar7 = (int *)(*(code *)puVar2)();
    iVar1 = *piVar7;
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    cVar4 = (**(code **)(PTR_PTR_00715df0 + 0x10))(iVar1);
  } while (cVar4 != '\0');
  local_40 = (long)iVar1 << 0x20 | 2;
  local_48 = 1;
LAB_006cc5a0:
  local_88 = &local_48;
  local_80 = &LAB_006ccc20;
                    /* try { // try from 006cc5bb to 006cc5d6 has its CatchHandler @ 006cc5dc */
  uVar8 = FUN_006948c0(&local_31,&DAT_001638fd,&local_88);
  FUN_00694980(uVar8);
                    /* WARNING: Subroutine does not return */
  FUN_006949b0();
}

