// FUN_0064f020

undefined ** FUN_0064f020(long param_1,ulong param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  ulong uVar5;
  int *piVar6;
  
  puVar3 = PTR_write_00713ba8;
  puVar2 = PTR___errno_location_00713b48;
  if (param_2 != 0) {
    do {
      uVar5 = (*(code *)puVar3)(2,param_1,param_2);
      if (uVar5 == 0xffffffffffffffff) {
        piVar6 = (int *)(*(code *)puVar2)();
        iVar1 = *piVar6;
        if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
          PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
        }
        cVar4 = (**(code **)(PTR_PTR_00715df0 + 0x10))(iVar1);
        if (cVar4 == '\0') {
          return (undefined **)((long)iVar1 << 0x20 | 2);
        }
      }
      else {
        if (uVar5 == 0) {
          return &PTR_s_failed_to_write_whole_buffer_00713220;
        }
        if (param_2 < uVar5) {
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(uVar5,param_2,param_2,&PTR_s__rustc_48a229ceaefd4985c50990b14_00713238);
        }
        param_1 = param_1 + uVar5;
        param_2 = param_2 - uVar5;
      }
    } while (param_2 != 0);
  }
  return (undefined **)0x0;
}

