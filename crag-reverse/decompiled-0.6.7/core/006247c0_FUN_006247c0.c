// FUN_006247c0

ulong FUN_006247c0(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  ulong uVar4;
  long local_48;
  undefined1 *local_40;
  long local_38;
  
  FUN_00652040(&local_48);
  if (local_48 == -1) {
    uVar4 = 0;
    uVar2 = (*(code *)PTR_openat_00713d70)(param_1,local_40,0xa0800);
    if ((int)uVar2 < 0) {
      puVar3 = (undefined4 *)(*(code *)PTR___errno_location_00713b48)();
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00704150) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
      }
                    /* try { // try from 00624868 to 0062486a has its CatchHandler @ 006248a1 */
      cVar1 = (**(code **)(PTR_PTR_00715df0 + 8))(*puVar3);
      if (cVar1 != '\0') {
        *local_40 = 0;
        if (local_38 == 0) {
          return 0x301;
        }
        (*(code *)PTR_free_00713af8)(local_40);
        return 0x301;
      }
      uVar4 = 1;
      *local_40 = 0;
    }
    else {
      *local_40 = 0;
    }
    if (local_38 != 0) {
      (*(code *)PTR_free_00713af8)(local_40);
    }
    uVar4 = uVar4 | (ulong)uVar2 << 0x20;
  }
  else {
    if (local_48 != 0) {
      (*(code *)PTR_free_00713af8)(local_40);
    }
    uVar4 = 0x301;
  }
  return uVar4;
}

