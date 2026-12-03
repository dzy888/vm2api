// FUN_00279f50

void FUN_00279f50(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  
  lVar3 = param_1[6];
  lVar1 = *param_1;
  lVar2 = param_1[1];
  (*(code *)PTR_memset_00713b30)(lVar1,0,0x1000);
  lVar6 = lVar2 + -0x1000;
  if (lVar6 != 0) {
    iVar5 = (*(code *)PTR_fallocate_00713b78)((int)lVar3,3,0x1000,lVar6);
    if (iVar5 != 0) {
      (*(code *)PTR___errno_location_00713b48)();
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00704150) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
      }
      (*(code *)PTR_madvise_00713b80)(lVar1 + 0x1000,lVar6,9);
    }
  }
  puVar4 = PTR_close_00713b10;
  (*(code *)PTR_close_00713b10)((int)lVar3);
  (*(code *)puVar4)(*(undefined4 *)((long)param_1 + 0x34));
  (*(code *)puVar4)((int)param_1[7]);
  (*(code *)puVar4)(*(undefined4 *)((long)param_1 + 0x3c));
  (*(code *)puVar4)((int)param_1[8]);
  (*(code *)PTR_munmap_00713b88)(lVar1,lVar2);
  return;
}

