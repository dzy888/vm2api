// FUN_004fe780

void FUN_004fe780(long *param_1)

{
  undefined4 uVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined8 local_28;
  
  lVar2 = *param_1;
  *(undefined8 *)(lVar2 + 0x40) = 0;
  *(undefined8 *)(lVar2 + 0x80) = 0;
  *(undefined8 *)(lVar2 + 0xc0) = 0;
  *(undefined8 *)(lVar2 + 0x100) = 0;
  *(undefined4 *)(lVar2 + 0x180) = 0;
  *(undefined4 *)(lVar2 + 0x184) = 0;
  local_28 = 0;
  lVar5 = (*(code *)PTR_read_00713b40)(*(undefined4 *)((long)param_1 + 0x34),&local_28,8);
  if (lVar5 < 0) {
    puVar6 = (undefined4 *)(*(code *)PTR___errno_location_00713b48)();
    uVar1 = *puVar6;
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00704150) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
    }
    cVar3 = (**(code **)(PTR_PTR_00715df0 + 8))(uVar1);
    if (cVar3 != '\r') {
      (**(code **)(PTR_PTR_00715df0 + 8))(uVar1);
    }
  }
  local_28 = 0;
  lVar5 = (*(code *)PTR_read_00713b40)((int)param_1[7],&local_28,8);
  if (lVar5 < 0) {
    puVar6 = (undefined4 *)(*(code *)PTR___errno_location_00713b48)();
    uVar1 = *puVar6;
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00704150) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
    }
    cVar3 = (**(code **)(PTR_PTR_00715df0 + 8))(uVar1);
    if (cVar3 != '\r') {
      (**(code **)(PTR_PTR_00715df0 + 8))(uVar1);
    }
  }
  local_28 = 0;
  lVar5 = (*(code *)PTR_read_00713b40)(*(undefined4 *)((long)param_1 + 0x3c),&local_28,8);
  if (lVar5 < 0) {
    puVar6 = (undefined4 *)(*(code *)PTR___errno_location_00713b48)();
    uVar1 = *puVar6;
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00704150) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
    }
    cVar3 = (**(code **)(PTR_PTR_00715df0 + 8))(uVar1);
    if (cVar3 != '\r') {
      (**(code **)(PTR_PTR_00715df0 + 8))(uVar1);
    }
  }
  local_28 = 0;
  lVar5 = (*(code *)PTR_read_00713b40)((int)param_1[8],&local_28,8);
  if (lVar5 < 0) {
    puVar6 = (undefined4 *)(*(code *)PTR___errno_location_00713b48)();
    uVar1 = *puVar6;
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00704150) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
    }
    cVar3 = (**(code **)(PTR_PTR_00715df0 + 8))(uVar1);
    if (cVar3 != '\r') {
      (**(code **)(PTR_PTR_00715df0 + 8))(uVar1);
    }
  }
  lVar5 = param_1[1] + -0x1000;
  if (lVar5 != 0) {
    iVar4 = (*(code *)PTR_fallocate_00713b78)((int)param_1[6],3,0x1000,lVar5);
    if (iVar4 != 0) {
      (*(code *)PTR___errno_location_00713b48)();
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00704150) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
      }
      (*(code *)PTR_madvise_00713b80)(lVar2 + 0x1000,lVar5,9);
      return;
    }
  }
  return;
}

