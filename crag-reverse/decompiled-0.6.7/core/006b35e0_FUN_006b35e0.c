// FUN_006b35e0

bool FUN_006b35e0(undefined8 param_1,long param_2,undefined8 param_3,long param_4)

{
  undefined1 local_2950 [2336];
  undefined8 local_2030;
  undefined8 local_1030;
  long local_48;
  char local_40;
  long local_38;
  
  local_1030 = 0;
  local_2030 = 0;
  (*(code *)PTR_memset_00713b30)(local_2950,0,0x2905);
  FUN_0067ad48(&local_48,local_2950,param_1,param_2,param_3,param_4);
  return local_38 == param_4 && (local_48 == param_2 && local_40 == '\0');
}

