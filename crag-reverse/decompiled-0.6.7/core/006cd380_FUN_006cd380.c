// FUN_006cd380

/* WARNING: Heritage AFTER dead removal. Example location: r0x007109f8 : 0x006cd3c6 */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_006cd380(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  ulong *local_30;
  code *local_28;
  ulong local_20;
  
  (*(code *)PTR_dirfd_00713fe8)();
  iVar2 = (*(code *)PTR_closedir_00713ff0)(param_1);
  if (iVar2 != 0) {
    piVar3 = (int *)(*(code *)PTR___errno_location_00713b48)();
    if ((undefined **)PTR_PTR_00715df0 == &PTR_LAB_007109e8) {
      cVar1 = (*DAT_007109f8)();
    }
    else {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      cVar1 = (*DAT_007109f8)(*piVar3);
    }
    if (cVar1 == '\0') {
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      }
      local_20 = (long)*piVar3 << 0x20 | 2;
      local_30 = &local_20;
      local_28 = FUN_0065cde0;
                    /* try { // try from 006cd419 to 006cd42f has its CatchHandler @ 006cd43b */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_00162694,&local_30,&PTR_s__rustc_48a229ceaefd4985c50990b14_007117e0);
    }
  }
  return;
}

