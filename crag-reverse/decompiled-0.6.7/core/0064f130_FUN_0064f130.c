// FUN_0064f130

undefined ** FUN_0064f130(undefined4 param_1,long param_2,ulong param_3)

{
  int iVar1;
  undefined *puVar2;
  char cVar3;
  ulong uVar4;
  int *piVar5;
  
  puVar2 = PTR_send_00713d78;
  if (param_3 != 0) {
    do {
      uVar4 = (*(code *)puVar2)(param_1,param_2,param_3,0x4000);
      if (uVar4 == 0xffffffffffffffff) {
        piVar5 = (int *)(*(code *)PTR___errno_location_00713b48)();
        iVar1 = *piVar5;
        if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
          PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
        }
        cVar3 = (**(code **)(PTR_PTR_00715df0 + 0x10))(iVar1);
        if (cVar3 == '\0') {
          return (undefined **)((long)iVar1 << 0x20 | 2);
        }
      }
      else {
        if (uVar4 == 0) {
          return &PTR_s_failed_to_write_whole_buffer_00713220;
        }
        if (param_3 < uVar4) {
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(uVar4,param_3,param_3,&PTR_s__rustc_48a229ceaefd4985c50990b14_00713238);
        }
        param_2 = param_2 + uVar4;
        param_3 = param_3 - uVar4;
      }
    } while (param_3 != 0);
  }
  return (undefined **)0x0;
}

