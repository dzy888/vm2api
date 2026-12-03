// FUN_006cc610

bool FUN_006cc610(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_write_00713ba8)(param_1,param_2,8);
  if ((lVar1 == -1) &&
     ((*(code *)PTR___errno_location_00713b48)(param_1,param_2,0xffffffffffffffff),
     (undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8)) {
    PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
  }
  return lVar1 == -1;
}

