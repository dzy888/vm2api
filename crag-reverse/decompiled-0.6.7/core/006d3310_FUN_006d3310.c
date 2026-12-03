// FUN_006d3310

void FUN_006d3310(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long local_48;
  undefined1 *local_40;
  long local_38;
  
  FUN_00652250(&local_48);
  if (local_48 == -1) {
                    /* try { // try from 006d335d to 006d336a has its CatchHandler @ 006d3395 */
    FUN_006d3150(param_1,param_4,local_40);
    *local_40 = 0;
  }
  else {
    param_1[1] = &PTR_s_file_name_contained_an_unexpecte_00710a00;
    *param_1 = 1;
    local_38 = local_48;
  }
  if (local_38 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(local_40);
  return;
}

