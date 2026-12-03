// FUN_006d3410

bool FUN_006d3410(undefined8 param_1,int param_2,undefined8 param_3)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_lseek64_00713c80)(param_1,param_3,param_2 * 2);
  if ((lVar1 == -1) &&
     ((*(code *)PTR___errno_location_00713b48)(),
     (undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8)) {
    PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
  }
  return lVar1 == -1;
}

