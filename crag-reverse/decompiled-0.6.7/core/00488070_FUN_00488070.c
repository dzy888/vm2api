// FUN_00488070

void FUN_00488070(undefined8 param_1,undefined8 *param_2)

{
  long local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  FUN_006c1ed0(&local_30,*param_2,param_2[1],"accounts",8);
                    /* try { // try from 004880b3 to 004880bd has its CatchHandler @ 004880e2 */
  FUN_006c1ed0(param_1,local_28,local_20,*(undefined8 *)(param_2[2] + 8),
               *(undefined8 *)(param_2[2] + 0x10));
  if (local_30 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(local_28);
  return;
}

